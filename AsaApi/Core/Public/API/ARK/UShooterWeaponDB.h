#pragma once
#include "BulkForward.h"
#include "UCachedDB.h"

struct UShooterWeaponDB : public UCachedDB
{
public:
	UShooterWeaponDB() = delete;
	~UShooterWeaponDB() = delete;
	UShooterWeaponDB(const UShooterWeaponDB&) = delete;
	UShooterWeaponDB& operator=(const UShooterWeaponDB&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UShooterWeaponDB"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UShooterWeaponDB"); }

	void AddAsset(UClass* WeaponClass) { NativeCall<void, UClass*>(this, ASAAPI_CACHED_FUNCTION("UShooterWeaponDB.AddAsset(UClass*)"), WeaponClass); }
	UClass* GetDBClass() { return NativeCall<UClass*>(this, ASAAPI_CACHED_FUNCTION("UShooterWeaponDB.GetDBClass()")); }
	bool HasAsset(UClass* ClassAsset) { return NativeCall<bool, UClass*>(this, ASAAPI_CACHED_FUNCTION("UShooterWeaponDB.HasAsset(UClass*)"), ClassAsset); }
	void RemoveAllAssets() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterWeaponDB.RemoveAllAssets()")); }
	void RemoveAsset(UClass* ClassAsset) { NativeCall<void, UClass*>(this, ASAAPI_CACHED_FUNCTION("UShooterWeaponDB.RemoveAsset(UClass*)"), ClassAsset); }
};
