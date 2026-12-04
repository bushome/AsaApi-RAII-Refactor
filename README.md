# AsaApi fmt/spdlog testing

This standalone, test-only repository evaluates the logging SDK update for **ARK: Survival Ascended**. It uses AsaApi 2.11 as its baseline and tracks the experiments discussed in [ArkServerApi/AsaApi#105](https://github.com/ArkServerApi/AsaApi/issues/105).

For the official API and upstream contributions, see [ArkServerApi/AsaApi](https://github.com/ArkServerApi/AsaApi). The maintained 2.11-based fork and its production releases are at [bushome/AsaApi](https://github.com/bushome/AsaApi).

## Logging SDK and plugin compatibility

The test SDK bundles **spdlog 1.17.0** and **fmt 12.2.1**. Plugins built for the legacy logging SDK must be rebuilt against these headers and the matching `AsaApi.lib`. The API still reports version `2.11`, and the new logging interface is exported as `GetLogSinksV2`. A plugin's `MinApiVersion` check alone cannot identify which logging interface it needs.

The branch also includes resolved-offset caching, a cache for the calling DLL path used by messaging, and background console logging. Set `"AsyncConsoleLog": false` under `settings` in `config.json` to test synchronous console output. See the [logging SDK notes](AsaApi/Core/Public/Logger/README.md) for build details.

## Build and test

1. Open [`AsaApi.sln`](AsaApi.sln) in Visual Studio 2026 with the `v145` toolset and vcpkg manifest support. Build **Release | x64**.
2. Point plugin builds at this checkout, use the import library from the same API build, and enable `/utf-8` in MSVC.
3. Run the API and rebuilt plugins together on an ASA test server. Use matching OpenSSL DLLs for the test package.

The [testing notes](TESTING.md) record the earlier 2.11 baseline tests and logging benchmarks.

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
