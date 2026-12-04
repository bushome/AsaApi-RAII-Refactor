#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "APrimalShip.h"

struct APrimalPlayerFollowingShip : APrimalShip
{
public:
	APrimalPlayerFollowingShip() = delete;
	~APrimalPlayerFollowingShip() = delete;
	APrimalPlayerFollowingShip(const APrimalPlayerFollowingShip&) = delete;
	APrimalPlayerFollowingShip& operator=(const APrimalPlayerFollowingShip&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalPlayerFollowingShip"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalPlayerFollowingShip"); }

	float& ShipScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalPlayerFollowingShip.ShipScale")); }
	int& LevelColorBandRegionField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalPlayerFollowingShip.LevelColorBandRegion")); }
	int& NumLevelColorBandsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalPlayerFollowingShip.NumLevelColorBands")); }

	void RefreshColorization(bool bForceRefresh) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalPlayerFollowingShip.RefreshColorization(bool)"), bForceRefresh); }
	void Unstasis() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalPlayerFollowingShip.Unstasis()")); }
	float GetThrottleForceMultiplier() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalPlayerFollowingShip.GetThrottleForceMultiplier()")); }
	void SnapToOceanSurface() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalPlayerFollowingShip.SnapToOceanSurface()")); }
	void FireAtPlayer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalPlayerFollowingShip.FireAtPlayer()")); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalPlayerFollowingShip.PostInitializeComponents()")); }
	bool AlwaysAutoPilot() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalPlayerFollowingShip.AlwaysAutoPilot()")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalPlayerFollowingShip.Tick(float)"), DeltaSeconds); }
	void SetupColorization() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalPlayerFollowingShip.SetupColorization()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalPlayerFollowingShip.BeginPlay()")); }

	BitFieldValue<bool, unsigned char> bUseLevelColorBands() { return { this, ASAAPI_CACHED_BITFIELD("APrimalPlayerFollowingShip.bUseLevelColorBands")}; }

	FLinearColor& SailColorOverrideField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("APrimalPlayerFollowingShip.SailColorOverride")); }
};
