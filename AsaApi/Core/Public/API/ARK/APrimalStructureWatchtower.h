#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "APrimalStructureItemContainer.h"

struct APrimalStructureWatchtower : APrimalStructureItemContainer
{
public:
	APrimalStructureWatchtower() = delete;
	~APrimalStructureWatchtower() = delete;
	APrimalStructureWatchtower(const APrimalStructureWatchtower&) = delete;
	APrimalStructureWatchtower& operator=(const APrimalStructureWatchtower&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalStructureWatchtower"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalStructureWatchtower"); }



	void OnActivated(AShooterPlayerController* PC) { NativeCall<void, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWatchtower.OnActivated(AShooterPlayerController*)"), PC); }
	bool TryMultiUse(APlayerController* ForPC, int UseIndex, int hitBodyIndex) { return NativeCall<bool, APlayerController*, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWatchtower.TryMultiUse(APlayerController*,int,int)"), ForPC, UseIndex, hitBodyIndex); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWatchtower._getUObject()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWatchtower.BeginPlay()")); }
	void OnDeactivated(AShooterPlayerController* PC) { NativeCall<void, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWatchtower.OnDeactivated(AShooterPlayerController*)"), PC); }

	USphereComponent*& StasisComponentField() { return *GetNativePointerField<USphereComponent**>(this, ASAAPI_CACHED_FIELD("APrimalStructureWatchtower.StasisComponent")); }
	UPlayerActivatableComponent*& PlayerActivatableField() { return *GetNativePointerField<UPlayerActivatableComponent**>(this, ASAAPI_CACHED_FIELD("APrimalStructureWatchtower.PlayerActivatable")); }

	FGuid& UuidField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("APrimalStructureWatchtower.Uuid")); }
	FGuid* GetStableGUID_Implementation(FGuid* result) { return NativeCall<FGuid*, FGuid*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWatchtower.GetStableGUID_Implementation()"), result); }
	FGuid* GetGUID(FGuid* result) { return NativeCall<FGuid*, FGuid*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWatchtower.GetGUID()"), result); }
	bool GetStaticMinimapData_Implementation(FMinimapMarkerStaticData& OutData) { return NativeCall<bool, FMinimapMarkerStaticData&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWatchtower.GetStaticMinimapData_Implementation(FMinimapMarkerStaticData&)"), OutData); }
};
