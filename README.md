# AsaApi RAII refactor

This test repository updates the hook lifecycle and cache validation for **ARK: Survival Ascended**. It starts from the AsaApi 2.11 logging experiment discussed in [ArkServerApi/AsaApi#105](https://github.com/ArkServerApi/AsaApi/issues/105).

For the official API and upstream contributions, see [ArkServerApi/AsaApi](https://github.com/ArkServerApi/AsaApi). The maintained 2.11-based fork and its production releases are at [bushome/AsaApi](https://github.com/bushome/AsaApi).

## Logging SDK and plugin compatibility

The test SDK bundles **spdlog 1.17.0** and **fmt 12.2.1**. Plugins built for the legacy logging SDK must be rebuilt against these headers and the matching `AsaApi.lib`. The API still reports version `2.11`, and the new logging interface is exported as `GetLogSinksV2`. A plugin's `MinApiVersion` check alone cannot identify which logging interface it needs.

The branch also includes resolved-offset caching, a cache for the calling DLL path used by messaging, and background console logging. Set `"AsyncConsoleLog": false` under `settings` in `config.json` to test synchronous console output. See the [logging SDK notes](AsaApi/Core/Public/Logger/README.md) for build details.

## Build and test

1. Open [`AsaApi.sln`](AsaApi.sln) in Visual Studio 2026 with the `v145` toolset and vcpkg manifest support. Build **Release | x64**.
2. Point plugin builds at this checkout, use the import library from the same API build, and enable `/utf-8` in MSVC.
3. Run the API and rebuilt plugins together on an ASA test server. Use matching OpenSSL DLLs for the test package.

The [testing notes](TESTING.md) record the earlier 2.11 baseline tests and logging benchmarks.

## SDK and cache compatibility

The verified SDK target is ASA 98.28, Steam build 27074209. The public SDK identity header defines the Steam build, executable hash, and logging ABI generation. Define ASAAPI_EXPECTED_STEAM_BUILD_ID and ASAAPI_EXPECTED_PLUGIN_ABI_GENERATION in a plugin build to enforce a specific pairing. The API project accepts AsaApiExpectedSteamBuildId as an MSBuild property. [BuildIdentity.h](AsaApi/Core/Public/API/BuildIdentity.h)

AsaApi checks the executable SHA-256 and both cache payload hashes before accepting the verified build's cache. For other executables, use AutomaticCacheDownload to refresh an older cache once. New local cache metadata records the executable and payload hashes and detects later file changes. The checksum for a new download measures what the configured cache source supplied. Only the verified 98.28 payloads have independent pins in this checkout. Last-Modified drives automatic refresh. The archive format supplies offsets and bitfields. Native type widths, complete layouts, signatures, enums, and virtual slots require independent evidence.

### Known SDK gaps

The preserved server cache for Steam build 27074209 lacks the native key for UPrimalItem::GetInstanceOverrideByValue_IsCursedItem. The SDK marks that wrapper deprecated. The sparse-data manager exposes a different interface. The cache confirms offsets for mirrors such as UE::FTimeout but does not provide native type size or field type metadata. Confirm native layouts, enum values, virtual slots, and hidden return conventions before using those declarations across the game boundary.

## Plugin lifecycle

The loader looks for the exported, optional, no-argument Plugin_Init and Plugin_Unload entry points. Load and unload run on the game thread. Stop any plugin-owned threads in Plugin_Unload before it returns. Code used by an async timer or native hook must stay valid until the callback finishes.

The plugin directory can contain PluginInfo.json with FullName and Description strings, numeric Version and MinApiVersion, an optional integer ApiAbiGeneration (2 for this SDK), a Dependencies array of plugin names, and a PreventUnloading boolean. The framework's config.json settings are listed in the distributed sample. Plugin-specific configuration is owned by each plugin. [Framework config](Configs/config.json)

Keep the hook's original-function slot in writable module storage for the lifetime of the registration. Call the original through that slot. Removal clears the slot after the transaction completes. If an active detour or a newer hook prevents removal, the server leaves the chain installed. Detach newer hooks first or restart to apply the update. If teardown has begun and a DLL cannot safely unmap, it stays mapped until restart.

The Release x64 API links the x64-windows-static-md vcpkg triplet. Packaging uses x64-windows for the standalone OpenSSL DLLs. Release CI checks the import surface against the logging ABI generation 2 baseline.

## Upstream PR status

Checked December 4, 2026. These are AsaApi baseline changes and related work tracked in the upstream repository.

| Status | Upstream work |
| --- | --- |
| Merged | [#89](https://github.com/ArkServerApi/AsaApi/pull/89) C++20 concept declaration, [#94](https://github.com/ArkServerApi/AsaApi/pull/94) `FNPCSpawnEntry::EscortClass`, [#95](https://github.com/ArkServerApi/AsaApi/pull/95) script-struct lookup cache, [#101](https://github.com/ArkServerApi/AsaApi/pull/101) default messaging manager |
| Open | [#97](https://github.com/ArkServerApi/AsaApi/pull/97) server ID input validation, [#98](https://github.com/ArkServerApi/AsaApi/pull/98) config setting locations, [#99](https://github.com/ArkServerApi/AsaApi/pull/99) timer synchronization, [#102](https://github.com/ArkServerApi/AsaApi/pull/102) HTTP worker exception handling |
| Open | [#106](https://github.com/ArkServerApi/AsaApi/pull/106) background console logging |
| Closed | [#104](https://github.com/ArkServerApi/AsaApi/pull/104) combined maintenance proposal. Parts were resubmitted individually and remain open in [#108](https://github.com/ArkServerApi/AsaApi/pull/108) offset lookups, [#109](https://github.com/ArkServerApi/AsaApi/pull/109) cache parsing, [#110](https://github.com/ArkServerApi/AsaApi/pull/110) vcpkg and Unicode cache paths, [#111](https://github.com/ArkServerApi/AsaApi/pull/111) JSON update, and [#112](https://github.com/ArkServerApi/AsaApi/pull/112) build warning fixes. |

## License

AsaApi is distributed under the [MIT license](LICENSE). The [upstream project](https://github.com/ArkServerApi/AsaApi) continues the work originally developed under Game Servers Hub and derives from [Michidu's ARK Server API](https://github.com/Michidu/ARK-Server-API). Studio Wildcard retains ownership of the game and server files.
