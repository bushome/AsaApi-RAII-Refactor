#pragma once
#include "BulkForward.h"
#include "UCachedDB.h"

struct UPrimalDinoDB : public UCachedDB
{
public:
	UPrimalDinoDB() = delete;
	~UPrimalDinoDB() = delete;
	UPrimalDinoDB(const UPrimalDinoDB&) = delete;
	UPrimalDinoDB& operator=(const UPrimalDinoDB&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalDinoDB"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalDinoDB"); }

	bool HasAsset(UClass* ClassAsset) { return NativeCall<bool, UClass*>(this, ASAAPI_CACHED_FUNCTION("UPrimalDinoDB.HasAsset(UClass*)"), ClassAsset); }
	void RemoveAllAssets() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalDinoDB.RemoveAllAssets()")); }
	UClass* GetDBClass() { return NativeCall<UClass*>(this, ASAAPI_CACHED_FUNCTION("UPrimalDinoDB.GetDBClass()")); }
	void AddAsset(UClass* DinoClass) { NativeCall<void, UClass*>(this, ASAAPI_CACHED_FUNCTION("UPrimalDinoDB.AddAsset(UClass*)"), DinoClass); }
	void RemoveAsset(UClass* ClassAsset) { NativeCall<void, UClass*>(this, ASAAPI_CACHED_FUNCTION("UPrimalDinoDB.RemoveAsset(UClass*)"), ClassAsset); }
};
