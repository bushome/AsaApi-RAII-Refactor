#pragma once
#include "BulkForward.h"
#include "UCachedDB.h"

struct UPrimalMissionDB : public UCachedDB
{
public:
	UPrimalMissionDB() = delete;
	~UPrimalMissionDB() = delete;
	UPrimalMissionDB(const UPrimalMissionDB&) = delete;
	UPrimalMissionDB& operator=(const UPrimalMissionDB&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalMissionDB"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalMissionDB"); }

	void AddAsset(UClass* MissionClass) { NativeCall<void, UClass*>(this, ASAAPI_CACHED_FUNCTION("UPrimalMissionDB.AddAsset(UClass*)"), MissionClass); }
	UClass* GetDBClass() { return NativeCall<UClass*>(this, ASAAPI_CACHED_FUNCTION("UPrimalMissionDB.GetDBClass()")); }
	bool HasAsset(UClass* ClassAsset) { return NativeCall<bool, UClass*>(this, ASAAPI_CACHED_FUNCTION("UPrimalMissionDB.HasAsset(UClass*)"), ClassAsset); }
	void RemoveAllAssets() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalMissionDB.RemoveAllAssets()")); }
	void RemoveAsset(UClass* ClassAsset) { NativeCall<void, UClass*>(this, ASAAPI_CACHED_FUNCTION("UPrimalMissionDB.RemoveAsset(UClass*)"), ClassAsset); }
};
