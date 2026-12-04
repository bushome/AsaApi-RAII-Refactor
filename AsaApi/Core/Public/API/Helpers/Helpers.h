#pragma once
#include "API/UE/Containers/UnrealString.h"
#include "API/ARK/Ark.h"

// The inline static belongs to the caller's DLL. Its path remains the key used by
// messaging registration and plugin unload, including when a replacement DLL loads.
inline const FString& GetCachedDllName()
{
	static const FString name = []
	{
		static int module_anchor;
		HMODULE module = nullptr;
		if (!GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
			reinterpret_cast<LPCWSTR>(&module_anchor), &module))
			return FString();

		std::wstring path(MAX_PATH, L'\0');
		for (;;)
		{
			const DWORD length = GetModuleFileNameW(module, path.data(), static_cast<DWORD>(path.size()));
			if (length == 0)
				return FString();
			if (length < path.size())
				return FString(path.c_str());
			path.resize(path.size() * 2);
		}
	}();
	return name;
}

FORCEINLINE FString GetDllName()
{
	return GetCachedDllName();
}
