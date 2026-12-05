#include "Hooks.h"

#include <algorithm>
#include <cstdint>
#include <optional>
#include <tlhelp32.h>

#include <detours/detours.h>
#include <Logger/Logger.h>

#include "ApiConfig.h"
#include "IBaseApi.h"
#include "Offsets.h"

namespace
{
	using Handle = std::unique_ptr<void, decltype(&CloseHandle)>;

	struct Thread
	{
		DWORD id;
		Handle handle;
	};

	class DetourTransaction
	{
	public:
		DetourTransaction() : status_(DetourTransactionBegin()), pending_(status_ == NO_ERROR) {}
		DetourTransaction(const DetourTransaction&) = delete;
		DetourTransaction& operator=(const DetourTransaction&) = delete;

		~DetourTransaction()
		{
			if (pending_)
				DetourTransactionAbort();
		}

		LONG Status() const { return status_; }

		LONG Commit()
		{
			const LONG result = DetourTransactionCommit();
			pending_ = false;
			return result;
		}

	private:
		LONG status_;
		bool pending_;
	};

	// Snapshot and open handles before the transaction suspends any server thread.
	bool VisitOtherThreads(auto&& visit)
	{
		const HANDLE raw_snapshot = CreateToolhelp32Snapshot(TH32CS_SNAPTHREAD, 0);
		if (raw_snapshot == INVALID_HANDLE_VALUE)
			return false;
		const Handle snapshot(raw_snapshot, CloseHandle);

		const auto process = GetCurrentProcessId();
		const auto self = GetCurrentThreadId();
		THREADENTRY32 entry{ sizeof(entry) };
		if (!Thread32First(snapshot.get(), &entry))
			return false;
		do
		{
			if (entry.th32OwnerProcessID == process && entry.th32ThreadID != self && !visit(entry.th32ThreadID))
				return false;
		}
		while (Thread32Next(snapshot.get(), &entry));
		return GetLastError() == ERROR_NO_MORE_FILES;
	}

	std::optional<std::vector<Thread>> OpenThreads()
	{
		std::vector<Thread> threads;
		if (!VisitOtherThreads([&](DWORD id)
		{
			Handle handle(OpenThread(THREAD_SUSPEND_RESUME | THREAD_GET_CONTEXT | THREAD_SET_CONTEXT |
				THREAD_QUERY_LIMITED_INFORMATION | SYNCHRONIZE, FALSE, id), CloseHandle);
			if (!handle)
				return GetLastError() == ERROR_INVALID_PARAMETER;
			if (GetProcessIdOfThread(handle.get()) != GetCurrentProcessId())
				return false;
			threads.push_back({ id, std::move(handle) });
			return true;
		}))
			return std::nullopt;
		return threads;
	}

	bool EnlistThreads(const std::vector<Thread>& threads)
	{
		for (const auto& thread : threads)
		{
			if (WaitForSingleObject(thread.handle.get(), 0) == WAIT_OBJECT_0)
				continue;
			if (DetourUpdateThread(thread.handle.get()) != NO_ERROR)
				return false;
		}

		// A still-running thread may have started another one before being suspended.
		return VisitOtherThreads([&](DWORD id)
		{
			return std::any_of(threads.begin(), threads.end(), [&](const Thread& thread)
			{
				return thread.id == id && WaitForSingleObject(thread.handle.get(), 0) == WAIT_TIMEOUT;
			});
		});
	}

	struct AddressRange
	{
		std::uintptr_t begin;
		std::size_t size;

		bool Contains(std::uintptr_t address) const
		{
			return address >= begin && address - begin < size;
		}
	};

	AddressRange ModuleRange(HMODULE module)
	{
		const auto base = reinterpret_cast<std::uintptr_t>(module);
		const auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(base);
		const auto* pe = reinterpret_cast<const IMAGE_NT_HEADERS*>(base + dos->e_lfanew);
		return { base, pe->OptionalHeader.SizeOfImage };
	}

	AddressRange FunctionRange(LPVOID address)
	{
		const auto pc = reinterpret_cast<std::uintptr_t>(address);
		DWORD64 image_base = 0;
		const auto* entry = RtlLookupFunctionEntry(pc, &image_base, nullptr);
		if (entry)
			return { image_base + entry->BeginAddress, entry->EndAddress - entry->BeginAddress };
		// A leaf may have no unwind record. Its containing region is a conservative bound.
		MEMORY_BASIC_INFORMATION region{};
		if (!VirtualQuery(address, &region, sizeof(region)))
			return {};
		return { reinterpret_cast<std::uintptr_t>(region.BaseAddress), region.RegionSize };
	}

	bool IsWatched(std::uintptr_t address, const std::vector<AddressRange>& ranges)
	{
		return std::any_of(ranges.begin(), ranges.end(), [&](const AddressRange& range) { return range.Contains(address); });
	}

	bool CurrentStackIsClear(const std::vector<AddressRange>& ranges)
	{
		void* frames[62];
		for (ULONG skip = 0; skip < 4096;)
		{
			const auto count = RtlCaptureStackBackTrace(skip, static_cast<DWORD>(std::size(frames)), frames, nullptr);
			for (USHORT i = 0; i < count; ++i)
				if (IsWatched(reinterpret_cast<std::uintptr_t>(frames[i]), ranges))
					return false;
			if (count < std::size(frames))
				return true;
			skip += count;
		}
		return false;
	}

	bool SuspendedStacksAreClear(const std::vector<Thread>& threads, const std::vector<AddressRange>& ranges)
	{
		for (const auto& thread : threads)
		{
			if (WaitForSingleObject(thread.handle.get(), 0) == WAIT_OBJECT_0)
				continue;

			CONTEXT context{};
			context.ContextFlags = CONTEXT_CONTROL;
			if (!GetThreadContext(thread.handle.get(), &context) || IsWatched(context.Rip, ranges))
				return false;

			// Include live return addresses even when a frame has no unwind metadata.
			// A stale address can defer removal, which leaves the chain and DLL intact.
			MEMORY_BASIC_INFORMATION stack{};
			auto cursor = static_cast<std::uintptr_t>(context.Rsp);
			if (!VirtualQuery(reinterpret_cast<void*>(cursor), &stack, sizeof(stack))
				|| stack.State != MEM_COMMIT || (stack.Protect & (PAGE_GUARD | PAGE_NOACCESS)))
				return false;

			const auto allocation = stack.AllocationBase;
			do
			{
				const auto end = reinterpret_cast<std::uintptr_t>(stack.BaseAddress) + stack.RegionSize;
				while (cursor < end)
				{
					std::uintptr_t words[256];
					const auto length = (std::min)(end - cursor, sizeof(words));
					if (!ReadProcessMemory(GetCurrentProcess(), reinterpret_cast<void*>(cursor), words, length, nullptr))
						return false;
					for (std::size_t i = 0; i < length / sizeof(words[0]); ++i)
						if (IsWatched(words[i], ranges))
							return false;
					cursor += length;
				}
				if (!VirtualQuery(reinterpret_cast<void*>(cursor), &stack, sizeof(stack)))
					return false;
			}
			while (stack.AllocationBase == allocation && stack.State == MEM_COMMIT
				&& !(stack.Protect & (PAGE_GUARD | PAGE_NOACCESS)));

			if (stack.AllocationBase == allocation)
				return false;
		}
		return true;
	}

	bool CheckQuiescence(const std::vector<AddressRange>& ranges)
	{
		if (!CurrentStackIsClear(ranges))
			return false;
		const auto threads = OpenThreads();
		if (!threads)
			return false;
		const DetourTransaction transaction;
		return transaction.Status() == NO_ERROR && EnlistThreads(*threads) && SuspendedStacksAreClear(*threads, ranges);
	}
}

namespace API
{
	Hooks::Hooks()
	{
		DetourSetRetainRegions(TRUE);
	}

	bool Hooks::SetHookInternal(const std::string& func_name, LPVOID detour, LPVOID* original)
	{
		HMODULE owner = nullptr;
		if (!detour || !original || !GetModuleHandleExW(
			GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
			reinterpret_cast<LPCWSTR>(detour), &owner))
			return false;

		HMODULE slot_owner = nullptr;
		if (!GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
			reinterpret_cast<LPCWSTR>(original), &slot_owner) || slot_owner != owner)
		{
			Log::GetLog()->error("The original hook slot for {} must belong to the detour's module", func_name);
			return false;
		}

		// Preserve the offset resolver's plugin-init diagnostics and configured missing-key policy.
		const auto target = Offsets::Get().GetAddress(func_name);
		if (!target)
			return false;

		MEMORY_BASIC_INFORMATION code{};
		constexpr DWORD executable = PAGE_EXECUTE | PAGE_EXECUTE_READ | PAGE_EXECUTE_READWRITE | PAGE_EXECUTE_WRITECOPY;
		if (!ModuleRange(GetModuleHandleW(nullptr)).Contains(reinterpret_cast<std::uintptr_t>(target))
			|| !VirtualQuery(target, &code, sizeof(code)) || code.State != MEM_COMMIT
			|| !(code.Protect & executable) || (code.Protect & PAGE_GUARD))
		{
			Log::GetLog()->error("Hook target {} is outside executable server code", func_name);
			return false;
		}

		std::lock_guard lock(mutex_);
		if (closing_modules_.contains(owner))
			return false;
		for (const auto& [address, chain] : targets_)
		{
			for (const auto& existing : chain)
			{
				const bool same_detour = address == target && existing->detour == detour;
				if (same_detour && existing->original == original)
					return true;
				if (same_detour || existing->original == original)
				{
					Log::GetLog()->error("Conflicting hook registration for {} (already registered for {})",
						func_name, existing->name);
					return false;
				}
			}
		}

		auto hook = std::make_unique<Hook>(Hook{ func_name, detour, original, owner, target });
		auto& chain = targets_[target];
		chain.reserve(chain.size() + 1);
		const auto threads = OpenThreads();
		if (!threads)
		{
			if (chain.empty())
				targets_.erase(target);
			Log::GetLog()->error("Could not enumerate server threads for {}", func_name);
			return false;
		}

		const auto install = [&]()
		{
			DetourTransaction transaction;
			if (transaction.Status() != NO_ERROR)
				return transaction.Status();
			PDETOUR_TRAMPOLINE trampoline = nullptr;
			const LONG result = DetourAttachEx(&hook->target, detour, &trampoline, nullptr, nullptr);
			if (result != NO_ERROR)
				return result;
			if (!trampoline || !EnlistThreads(*threads))
				return static_cast<LONG>(ERROR_BUSY);

			const LPVOID previous = *original;
			// Detours' x64 trampoline code starts at the address returned by DetourAttachEx.
			// Publish it before Detours resumes the threads that can reach the detour.
			*original = trampoline;
			const LONG committed = transaction.Commit();
			if (committed != NO_ERROR)
				*original = previous;
			return committed;
		};

		const LONG result = install();
		if (result != NO_ERROR)
		{
			if (chain.empty())
				targets_.erase(target);
			Log::GetLog()->error("Could not attach hook for {} (error {})", func_name, result);
			return false;
		}
		chain.push_back(std::move(hook));
		if (AsaApi::Config::Value(AsaApi::Config::Settings(), "ExtendedDebug", false))
			Log::GetLog()->info("Installed hook for {} (chain depth {})", func_name, chain.size());
		return true;
	}

	bool Hooks::Detach(const std::vector<Hook*>& hooks)
	{
		std::vector<AddressRange> watched;
		for (const auto* hook : hooks)
		{
			watched.push_back(FunctionRange(hook->detour));
			watched.push_back(FunctionRange(hook->target));
		}
		if (watched.empty())
			return true;
		if (std::any_of(watched.begin(), watched.end(), [](const AddressRange& range) { return range.size == 0; })
			|| !CurrentStackIsClear(watched))
			return false;

		const auto threads = OpenThreads();
		if (!threads)
			return false;

		DetourTransaction transaction;
		if (transaction.Status() != NO_ERROR)
			return false;

		// Detours commits in reverse order. For each chain we queue older hooks first.
		for (auto* hook : hooks)
			if (DetourDetach(&hook->target, hook->detour) != NO_ERROR)
				return false;
		if (!EnlistThreads(*threads) || !SuspendedStacksAreClear(*threads, watched))
			return false;
		if (transaction.Commit() != NO_ERROR)
			return false;

		for (auto* hook : hooks)
		{
			*hook->original = nullptr;
			hook->original = nullptr;
		}
		return true;
	}

	void Hooks::EraseDetached()
	{
		for (auto it = targets_.begin(); it != targets_.end();)
		{
			auto& chain = it->second;
			while (!chain.empty() && !chain.back()->original)
				chain.pop_back();
			if (chain.empty())
				it = targets_.erase(it);
			else
				++it;
		}
	}

	bool Hooks::DisableHook(const std::string& func_name, LPVOID detour)
	{
		if (!Offsets::Get().HasOffset(func_name))
			return false;
		const auto target = Offsets::Get().GetAddress(func_name);
		std::lock_guard lock(mutex_);
		const auto it = targets_.find(target);
		if (it == targets_.end() || it->second.empty() || it->second.back()->detour != detour)
			return false;

		const std::vector<Hook*> removal{ it->second.back().get() };
		if (!Detach(removal))
			return false;
		EraseDetached();
		if (AsaApi::Config::Value(AsaApi::Config::Settings(), "ExtendedDebug", false))
			Log::GetLog()->info("Detached hook for {}", func_name);
		return true;
	}

	bool Hooks::BeginModuleUnload(HMODULE module, bool retain_on_failure)
	{
		std::lock_guard lock(mutex_);
		const auto [closing, inserted] = closing_modules_.insert(module);
		if (!inserted)
			return false;

		try
		{
			std::vector<Hook*> removal;
			bool blocked = false;
			for (const auto& [address, chain] : targets_)
			{
				bool found_owner = false;
				for (const auto& hook : chain)
				{
					if (hook->owner == module)
					{
						found_owner = true;
						removal.push_back(hook.get());
					}
					else if (found_owner)
						blocked = true;
				}
			}
			if (!blocked && CurrentStackIsClear({ ModuleRange(module) }) && Detach(removal))
			{
				EraseDetached();
				return true;
			}
		}
		catch (...)
		{
			if (!retain_on_failure)
				closing_modules_.erase(closing);
			throw;
		}
		if (!retain_on_failure)
			closing_modules_.erase(closing);
		return false;
	}

	void Hooks::EndModuleUnload(HMODULE module)
	{
		std::lock_guard lock(mutex_);
		closing_modules_.erase(module);
	}

	bool Hooks::IsModuleQuiescent(HMODULE module)
	{
		return CheckQuiescence({ ModuleRange(module) });
	}

	bool Hooks::DisableAll()
	{
		std::lock_guard lock(mutex_);
		std::vector<Hook*> removal;
		for (const auto& [address, chain] : targets_)
			for (const auto& hook : chain)
				removal.push_back(hook.get());
		if (!Detach(removal))
			return false;
		targets_.clear();
		return true;
	}
} // namespace API

AsaApi::IHooks& AsaApi::GetHooks()
{
	return *API::game_api->GetHooks();
}
