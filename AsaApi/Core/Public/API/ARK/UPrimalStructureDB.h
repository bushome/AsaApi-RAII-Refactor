#pragma once
#include "BulkForward.h"
#include "UCachedDB.h"

struct UPrimalStructureDB : public UCachedDB
{
public:
	UPrimalStructureDB() = delete;
	~UPrimalStructureDB() = delete;
	UPrimalStructureDB(const UPrimalStructureDB&) = delete;
	UPrimalStructureDB& operator=(const UPrimalStructureDB&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalStructureDB"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalStructureDB"); }

	void AddAsset(UClass* StructureClass) { NativeCall<void, UClass*>(this, ASAAPI_CACHED_FUNCTION("UPrimalStructureDB.AddAsset(UClass*)"), StructureClass); }
	bool HasAsset(UClass* ClassAsset) { return NativeCall<bool, UClass*>(this, ASAAPI_CACHED_FUNCTION("UPrimalStructureDB.HasAsset(UClass*)"), ClassAsset); }
	UClass* GetDBClass() { return NativeCall<UClass*>(this, ASAAPI_CACHED_FUNCTION("UPrimalStructureDB.GetDBClass()")); }
	void RemoveAllAssets() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalStructureDB.RemoveAllAssets()")); }
	void RemoveAsset(UClass* ClassAsset) { NativeCall<void, UClass*>(this, ASAAPI_CACHED_FUNCTION("UPrimalStructureDB.RemoveAsset(UClass*)"), ClassAsset); }
};
