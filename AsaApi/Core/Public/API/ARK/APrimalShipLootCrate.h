#pragma once
#include "GameplayForward.h"
#include "APrimalStructureItemContainer_SupplyCrate.h"

struct APrimalShipLootCrate : APrimalStructureItemContainer_SupplyCrate
{
public:
	APrimalShipLootCrate() = delete;
	~APrimalShipLootCrate() = delete;
	APrimalShipLootCrate(const APrimalShipLootCrate&) = delete;
	APrimalShipLootCrate& operator=(const APrimalShipLootCrate&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalShipLootCrate"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalShipLootCrate"); }

	float& ShipOverlapTimerField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalShipLootCrate.ShipOverlapTimer")); }
	float& CheckForShipsIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalShipLootCrate.CheckForShipsInterval")); }
	float& LootAutoPickupRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalShipLootCrate.LootAutoPickupRadius")); }

	void OnLootPickedUp() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalShipLootCrate.OnLootPickedUp()")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalShipLootCrate.Tick(float)"), DeltaSeconds); }
};
