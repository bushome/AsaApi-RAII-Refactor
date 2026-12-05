#include "PluginManager.h"
#include "API/BuildIdentity.h"

#include <filesystem>
#include <fstream>
#include <sstream>

#include <Logger/Logger.h>
#include "Tools.h"

#include "../IBaseApi.h"
#include "../Commands.h"
#include "../Hooks.h"
#include <Timer.h>
#include "../Ark/ApiUtils.h"
#include "EssentialPlugins.h"
#include "Requests.h"
#include "../ApiConfig.h"

namespace
{
	bool UnmapPlugin(HMODULE module)
	{
		API::EssentialPlugins::LibraryLoadGuard library_guard;
		if (!FreeLibrary(module))
			return false;

		HMODULE remaining = nullptr;
		return !GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
			reinterpret_cast<LPCWSTR>(module), &remaining);
	}

	class PluginTransition
	{
	public:
		explicit PluginTransition(bool& active) : active_(active)
		{
			if (active_)
				throw std::runtime_error("A plugin load or unload is already in progress");
			active_ = true;
		}

		~PluginTransition() { active_ = false; }
		PluginTransition(const PluginTransition&) = delete;
		PluginTransition& operator=(const PluginTransition&) = delete;

	private:
		bool& active_;
	};
}

namespace API
{
	PluginManager& PluginManager::Get()
	{
		static PluginManager instance;
		return instance;
	}

	void PluginManager::LoadAllPlugins()
	{
		game_thread_.store(GetCurrentThreadId());
		namespace fs = std::filesystem;

		const std::string dir_path = Tools::GetCurrentDir() + "/" + game_api->GetApiName() + "/Plugins";

		EssentialPlugins::BeginWebhookReport();

		for (const auto& dir_name : fs::directory_iterator(dir_path))
		{
			const auto& path = dir_name.path();
			if (!is_directory(path))
			{
				continue;
			}

			const auto filename = path.filename().stem().generic_string();

			const std::string dir_file_path = Tools::GetCurrentDir() + "/" + game_api->GetApiName() + "/Plugins/" +
				filename;
			const std::string full_dll_path = dir_file_path + "/" + filename + ".dll";
			const std::string new_full_dll_path = dir_file_path + "/" + filename + ".dll.ArkApi";

			try
			{
				// Loads the new .dll.ArkApi if it exists on startup as well
				if (fs::exists(new_full_dll_path))
				{
					copy_file(new_full_dll_path, full_dll_path, fs::copy_options::overwrite_existing);
					fs::remove(new_full_dll_path);
				}

				if (EssentialPlugins::ShouldSkipQuarantined(full_dll_path))
					continue;

				std::stringstream stream;

				auto plugin = LoadPlugin(filename);

				stream << "Loaded plugin " << (plugin->full_name.empty() ? plugin->name : plugin->full_name) << " V" <<
					plugin->version << " (" << plugin->description << ")";

				Log::GetLog()->info(stream.str());
			}
			catch (const std::exception& error)
			{
				Log::GetLog()->warn("({}) {}", __FUNCTION__, error.what());
			}
		}

		EssentialPlugins::SendWebhookReport();

		CheckPluginsDependencies();

		// Set auto plugins reloading
		const nlohmann::json& settings = AsaApi::Config::Settings();

		enable_plugin_reload_ = AsaApi::Config::Value(settings, "AutomaticPluginReloading", false);
		if (enable_plugin_reload_)
		{
			reload_sleep_seconds_ = AsaApi::Config::Value(settings, "AutomaticPluginReloadSeconds", 5);
			save_world_before_reload_ = AsaApi::Config::Value(settings, "SaveWorldBeforePluginReload", true);
		}

		Log::GetLog()->info("Loaded all plugins\n");
	}

	std::shared_ptr<Plugin> PluginManager::LoadPlugin(const std::string& plugin_name)
	{
		RequireGameThread();
		const PluginTransition transition(transition_active_);

		namespace fs = std::filesystem;
		const std::string dir_path = Tools::GetCurrentDir() + "/" + game_api->GetApiName() + "/Plugins/" + plugin_name;
		const std::string full_dll_path = dir_path + "/" + plugin_name + ".dll";
		if (!fs::exists(full_dll_path))
			throw std::runtime_error("Plugin " + plugin_name + " does not exist");
		if (IsPluginLoaded(plugin_name))
			throw std::runtime_error("Plugin " + plugin_name + " was already loaded");
		if (retained_plugins_.contains(plugin_name))
			throw std::runtime_error("Plugin " + plugin_name + " is still mapped. Restart the server to load it again.");

		const auto plugin_info = ReadPluginInfo(plugin_name);
		const auto required_abi = plugin_info["ApiAbiGeneration"].get<unsigned int>();
		if (required_abi != 0 && required_abi != ASAAPI_PLUGIN_ABI_GENERATION)
			throw std::runtime_error("Plugin " + plugin_name + " requires AsaApi ABI generation " + std::to_string(required_abi)
				+ "; this API provides " + std::to_string(ASAAPI_PLUGIN_ABI_GENERATION));
		const auto required_version = static_cast<float>(plugin_info["MinApiVersion"]);
		if (required_version != 0.0f && game_api->GetVersion() < required_version)
			throw std::runtime_error("Plugin " + plugin_name + " requires a newer API version");

		auto plugin = std::make_shared<Plugin>(nullptr, plugin_name, plugin_info["FullName"],
			plugin_info["Description"], plugin_info["Version"], plugin_info["MinApiVersion"],
			plugin_info["Dependencies"], plugin_info["PreventUnloading"]);
		{
			std::lock_guard lock(plugins_mutex_);
			loaded_plugins_.reserve(loaded_plugins_.size() + 1);
		}

		if (!dll_search_initialized_)
		{
			SetDefaultDllDirectories(LOAD_LIBRARY_SEARCH_DEFAULT_DIRS | LOAD_LIBRARY_SEARCH_USER_DIRS);
			dll_search_initialized_ = true;
		}

		const std::wstring wfull(full_dll_path.begin(), full_dll_path.end());
		const std::wstring wdir(dir_path.begin(), dir_path.end());
		DllDirectory directory(AddDllDirectory(wdir.c_str()), RemoveDllDirectory);
		if (!directory)
			Log::GetLog()->warn("AddDllDirectory failed for '{}' (error {})", dir_path, GetLastError());
		dll_dir_cookies_.try_emplace(plugin_name, std::move(directory));

		try
		{
			// Allocate the retention record before running any plugin code.
			retained_plugins_.insert(plugin_name);
			{
				EssentialPlugins::LibraryLoadGuard library_guard;
				plugin->h_module = LoadLibraryExW(wfull.c_str(), nullptr,
					LOAD_LIBRARY_SEARCH_DEFAULT_DIRS | LOAD_LIBRARY_SEARCH_USER_DIRS);
			}
			if (!plugin->h_module)
			{
				const DWORD error = GetLastError();
				throw std::runtime_error("Failed to load plugin - " + plugin_name + " (Windows error " + std::to_string(error) + ")");
			}

			// Keep C++ linkage so MSVC preserves the exception handlers around Plugin_Init.
			using EntryPoint = void(__fastcall*)();
			auto init = reinterpret_cast<EntryPoint>(reinterpret_cast<void*>(GetProcAddress(plugin->h_module, "Plugin_Init")));
			if (init)
			{
				EssentialPlugins::PluginLoadGuard load_guard(plugin_name);
				bool init_threw = false;
				std::string init_error;
				try
				{
					init();
				}
				catch (const std::exception& error)
				{
					init_threw = true;
					init_error = error.what();
				}
				catch (...)
				{
					init_threw = true;
				}

				const auto failure = load_guard.TakeFailure();
				if (!failure.symbol.empty())
				{
					const std::string message = "Skipped plugin " + plugin_name + " - missing "
						+ EssentialPlugins::SymbolKindName(failure.kind) + " '" + failure.symbol + "' (not in EssentialPlugins)";
					EssentialPlugins::SendWebhookMessage(message);
					throw std::runtime_error(message);
				}
				if (init_threw)
					throw std::runtime_error("Plugin " + plugin_name + " failed in Plugin_Init"
						+ (init_error.empty() ? std::string{} : " - " + init_error));
			}

			EssentialPlugins::ClearCrashMarker(dir_path);
			{
				std::lock_guard lock(plugins_mutex_);
				loaded_plugins_.push_back(plugin);
			}
			retained_plugins_.erase(plugin_name);
			return plugin;
		}
		catch (...)
		{
			if (plugin->h_module)
			{
				try
				{
					EvictFailedPlugin(plugin->h_module, plugin_name, full_dll_path);
				}
				catch (...)
				{
					Log::GetLog()->error("Failed to clean up '{}'; its DLL will stay mapped until restart", plugin_name);
				}
			}
			else
			{
				retained_plugins_.erase(plugin_name);
				ReleaseDllDirectory(plugin_name);
			}
			throw;
		}
	}

	void PluginManager::UnloadPlugin(const std::string& plugin_name)
	{
		RequireGameThread();
		const PluginTransition transition(transition_active_);
		const auto iter = FindPlugin(plugin_name);
		if (iter == loaded_plugins_.end())
			throw std::runtime_error("Plugin " + plugin_name + " is not loaded");

		const auto plugin = *iter;
		if (plugin->prevent_unloading)
			throw std::runtime_error("unloading is disabled (PreventUnloading=true)");
		const std::string path = Tools::GetCurrentDir() + "/" + game_api->GetApiName()
			+ "/Plugins/" + plugin_name + "/" + plugin_name + ".dll";
		if (!std::filesystem::exists(path))
			throw std::runtime_error("Plugin " + plugin_name + " does not exist");

		auto& hooks = static_cast<Hooks&>(*game_api->GetHooks());
		retained_plugins_.insert(plugin_name);
		bool hooks_removed = false;
		try
		{
			hooks_removed = hooks.BeginModuleUnload(plugin->h_module);
		}
		catch (...)
		{
			retained_plugins_.erase(plugin_name);
			throw;
		}
		if (!hooks_removed)
		{
			retained_plugins_.erase(plugin_name);
			throw std::runtime_error("Plugin " + plugin_name
				+ " is still active or its hooks are covered by another plugin. Retry when idle or restart the server.");
		}

		try
		{
			using EntryPoint = void(__fastcall*)();
			const auto unload = reinterpret_cast<EntryPoint>(reinterpret_cast<void*>(GetProcAddress(plugin->h_module, "Plugin_Unload")));
			try
			{
				if (unload)
					unload();
			}
			catch (const std::exception& error)
			{
				// Keep the module mapped and preserve only the host-owned error text.
				throw std::runtime_error(std::string("Plugin_Unload failed: ") + error.what());
			}
			catch (...)
			{
				throw std::runtime_error("Plugin_Unload failed");
			}

			CleanupModuleArtifacts(plugin->h_module, path);
			if (!WaitForAsyncTimers(plugin_name, path) || !hooks.IsModuleQuiescent(plugin->h_module))
				throw std::runtime_error("Plugin " + plugin_name + " still has executing code");
			if (!UnmapPlugin(plugin->h_module))
				throw std::runtime_error("Failed to unmap plugin " + plugin_name);
			hooks.EndModuleUnload(plugin->h_module);
			retained_plugins_.erase(plugin_name);
			ReleaseDllDirectory(plugin_name);
		}
		catch (...)
		{
			// Cleanup is idempotent and must still be attempted if Plugin_Unload threw.
			try
			{
				CleanupModuleArtifacts(plugin->h_module, path);
			}
			catch (...)
			{
				Log::GetLog()->error("Could not finish callback cleanup for '{}'", plugin_name);
			}
			{
				std::lock_guard lock(plugins_mutex_);
				loaded_plugins_.erase(iter);
			}
			prevent_unload_warned_plugins_.erase(plugin_name);
			throw std::runtime_error("Plugin " + plugin_name + " was taken out of service but its DLL stays mapped until restart");
		}

		{
			std::lock_guard lock(plugins_mutex_);
			loaded_plugins_.erase(iter);
		}
		prevent_unload_warned_plugins_.erase(plugin_name);
	}

	void PluginManager::RequireGameThread() const
	{
		if (game_thread_.load() != GetCurrentThreadId())
			throw std::runtime_error("Plugin load and unload must run on the game thread");
	}

	void PluginManager::CleanupModuleArtifacts(HINSTANCE h_module, const std::string& full_dll_path)
	{
		// Cleans up all pending callbacks to prevent a server crash due to stale invocations after the plugin is unloaded.
		API::Requests::Get().UnregisterCallbacksForModule(h_module);

		const FString module_path = FString(full_dll_path).Replace(L"/", L"\\");
		API::Timer::Get().UnloadTimersFromModule(module_path);
		dynamic_cast<AsaApi::ApiUtils&>(*API::game_api->GetApiUtils()).RemoveMessagingManagerInternal(module_path);

		dynamic_cast<AsaApi::Commands&>(*API::game_api->GetCommands()).RemoveAllCommandsFromModule(h_module);

	}

	void PluginManager::EvictFailedPlugin(HINSTANCE h_module, const std::string& plugin_name, const std::string& full_dll_path)
	{
		auto& hooks = static_cast<Hooks&>(*game_api->GetHooks());
		const bool hooks_removed = hooks.BeginModuleUnload(h_module, true);
		CleanupModuleArtifacts(h_module, full_dll_path);

		if (!hooks_removed || !WaitForAsyncTimers(plugin_name, full_dll_path) || !hooks.IsModuleQuiescent(h_module))
		{
			Log::GetLog()->error("Failed plugin '{}' could not be safely unmapped; restart to clear it", plugin_name);
			return;
		}

		if (!UnmapPlugin(h_module))
		{
			Log::GetLog()->error("Could not unmap failed plugin '{}'; restart to clear it", plugin_name);
			return;
		}
		hooks.EndModuleUnload(h_module);
		retained_plugins_.erase(plugin_name);
		ReleaseDllDirectory(plugin_name);
	}

	bool PluginManager::WaitForAsyncTimers(const std::string& plugin_name, const std::string& full_dll_path)
	{
		// UnloadTimersFromModule (in CleanupModuleArtifacts) has told the plugin's async timers to stop. A callback
		// that is running finishes first; freeing the DLL under it would crash the server, so wait a few seconds,
		// and if it still hasn't finished, leave the DLL in memory until the server restarts.
		constexpr auto async_timer_unload_wait = std::chrono::seconds(5);

		const FString module_path = FString(full_dll_path).Replace(L"/", L"\\");
		if (API::Timer::Get().WaitForAsyncTimers(module_path, async_timer_unload_wait))
			return true;

		Log::GetLog()->warn("Plugin {}: an async timer callback was still running {} seconds after unload. The plugin "
			"is unloaded but its DLL stays in memory until the server restarts, so it can't be loaded or updated until then.",
			plugin_name, async_timer_unload_wait.count());
		return false;
	}

	void PluginManager::ReleaseDllDirectory(const std::string& plugin_name)
	{
		dll_dir_cookies_.erase(plugin_name);
	}

	nlohmann::json PluginManager::ReadPluginInfo(const std::string& plugin_name)
	{
		nlohmann::json plugin_info_result = nlohmann::json::object();
		nlohmann::json plugin_info = nlohmann::json::object();

		const std::string dir_path = Tools::GetCurrentDir() + "/" + game_api->GetApiName() + "/Plugins/" + plugin_name;
		const std::string config_path = dir_path + "/PluginInfo.json";

		std::ifstream file{ config_path };
		if (file.is_open())
		{
			file >> plugin_info;
			file.close();
		}

		try
		{
			plugin_info_result["FullName"] = plugin_info.value("FullName", "");
			plugin_info_result["Description"] = plugin_info.value("Description", "No description");
			plugin_info_result["Version"] = plugin_info.value("Version", 1.00f);
			plugin_info_result["MinApiVersion"] = plugin_info.value("MinApiVersion", .0f);
			plugin_info_result["ApiAbiGeneration"] = plugin_info.value("ApiAbiGeneration", 0U);
			plugin_info_result["Dependencies"] = plugin_info.value("Dependencies", std::vector<std::string>{});
			plugin_info_result["PreventUnloading"] = plugin_info.value("PreventUnloading", false);
		}
		catch (const std::exception& error)
		{
			Log::GetLog()->warn("({}) {}", __FUNCTION__, error.what());
		}

		return plugin_info_result;
	}

	void PluginManager::CheckPluginsDependencies()
	{
		for (const auto& plugin : loaded_plugins_)
		{
			if (plugin->dependencies.empty())
			{
				continue;
			}

			for (const std::string& dependency : plugin->dependencies)
			{
				if (!IsPluginLoaded(dependency))
				{
					Log::GetLog()->error("'{}' is missing a required plugin dependency: '{}'. The plugin may not function correctly", plugin->name, dependency);
				}
			}
		}
	}

	std::vector<std::shared_ptr<Plugin>>::const_iterator PluginManager::FindPlugin(const std::string& plugin_name)
	{
		const auto iter = std::find_if(loaded_plugins_.begin(), loaded_plugins_.end(),
			[plugin_name](const std::shared_ptr<Plugin>& plugin) -> bool
			{
				return plugin->name == plugin_name;
			});

		return iter;
	}

	bool PluginManager::IsPluginLoaded(const std::string& plugin_name)
	{
		std::lock_guard lock(plugins_mutex_);
		return FindPlugin(plugin_name) != loaded_plugins_.end();
	}

	void PluginManager::DetectPluginChangesTimerCallback()
	{
		auto& pluginManager = Get();
		if (pluginManager.game_thread_.load() != GetCurrentThreadId())
			return;

		const time_t now = time(nullptr);
		if (now < pluginManager.next_reload_check_
			|| !pluginManager.enable_plugin_reload_)
		{
			return;
		}

		pluginManager.next_reload_check_ = now + pluginManager.reload_sleep_seconds_;

		pluginManager.DetectPluginChanges();
	}

	void PluginManager::DetectPluginChanges()
	{
		namespace fs = std::filesystem;

		// Prevents saving world multiple times if multiple plugins are queued to be reloaded
		bool save_world = save_world_before_reload_;

		for (const auto& dir_name : fs::directory_iterator(
			Tools::GetCurrentDir() + "/" + game_api->GetApiName() + "/Plugins"))
		{
			const auto& path = dir_name.path();
			if (!is_directory(path))
			{
				continue;
			}

			const auto filename = path.filename().stem().generic_string();

			const std::string plugin_folder = path.generic_string() + "/";

			const std::string plugin_file_path = plugin_folder + filename + ".dll";
			const std::string new_plugin_file_path = plugin_folder + filename + ".dll.ArkApi";

			const auto plugin_iter = FindPlugin(filename);
			if (fs::exists(new_plugin_file_path) && plugin_iter != loaded_plugins_.end())
			{
				// Reads the loaded plugin's flag, not the pending .dll.ArkApi update
				if ((*plugin_iter)->prevent_unloading)
				{
					if (prevent_unload_warned_plugins_.insert(filename).second)
					{
						Log::GetLog()->warn(
							"Plugin '{}' has PreventUnloading=true. "
							"Update pending - restart the server to apply {}.dll.ArkApi.",
							filename, filename);
					}
					continue;
				}

#ifndef ATLAS_GAME // not on ATLAS
				// Save the world in case the unload/load procedure causes crash
				if (save_world)
				{
					Log::GetLog()->info("Saving world before reloading plugins");
					AsaApi::GetApiUtils().GetShooterGameMode()->SaveWorld(true, true, false);
					Log::GetLog()->info("World saved.");

					save_world = false; // do not save again if multiple plugins are reloaded in this loop
				}
#endif
				try
				{
					UnloadPlugin(filename);

					copy_file(new_plugin_file_path, plugin_file_path, fs::copy_options::overwrite_existing);
					fs::remove(new_plugin_file_path);

					LoadPlugin(filename);

					Log::GetLog()->info("Reloaded plugin - {}", filename);
				}
				catch (const std::exception& error)
				{
					Log::GetLog()->warn("({}) {}", __FUNCTION__, error.what());
					continue;
				}
			}
		}
	}

} // namespace API