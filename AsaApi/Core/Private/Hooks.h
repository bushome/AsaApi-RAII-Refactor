#pragma once

#include <IHooks.h>
#include <memory>
#include <mutex>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>

namespace API
{
	class Hooks : public AsaApi::IHooks
	{
	public:
		Hooks();
		bool SetHookInternal(const std::string& func_name, LPVOID detour, LPVOID* original) override;
		bool DisableHook(const std::string& func_name, LPVOID detour) override;

		// Closing a module blocks new registrations until its unload is finished or canceled.
		bool BeginModuleUnload(HMODULE module, bool retain_on_failure = false);
		void EndModuleUnload(HMODULE module);
		bool IsModuleQuiescent(HMODULE module);
		bool DisableAll();

	private:
		struct Hook
		{
			std::string name;
			LPVOID detour;
			LPVOID* original;
			HMODULE owner;
			LPVOID target;
		};

		using Chain = std::vector<std::unique_ptr<Hook>>;
		bool Detach(const std::vector<Hook*>& hooks);
		void EraseDetached();

		std::mutex mutex_;
		std::unordered_map<LPVOID, Chain> targets_;
		std::unordered_set<HMODULE> closing_modules_;
	};
} // namespace API
