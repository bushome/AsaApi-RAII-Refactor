#pragma once

// Verified server and SDK identity. Update the executable and cache hashes together.
#define ASAAPI_SDK_STEAM_BUILD_ID 27074209
#define ASAAPI_SDK_GAME_EXE_SHA256 "190035eb4844c9d223c41210d069b7823f175c2ee82d1065fb9e4b2efb3816a1"
#define ASAAPI_PLUGIN_ABI_GENERATION 2

#if defined(ASAAPI_EXPECTED_STEAM_BUILD_ID) && ASAAPI_EXPECTED_STEAM_BUILD_ID != ASAAPI_SDK_STEAM_BUILD_ID
#error This AsaApi SDK targets a different Steam server build
#endif
#if defined(ASAAPI_EXPECTED_PLUGIN_ABI_GENERATION) && ASAAPI_EXPECTED_PLUGIN_ABI_GENERATION != ASAAPI_PLUGIN_ABI_GENERATION
#error This AsaApi SDK uses a different plugin ABI generation
#endif
