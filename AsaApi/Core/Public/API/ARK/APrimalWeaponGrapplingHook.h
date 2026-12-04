#pragma once
#include "BulkForward.h"


struct APrimalWeaponGrapplingHook : AShooterWeapon_Projectile
{
	// Fields

	bool& bPreventReelingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponGrapplingHook.bPreventReeling")); }
	long double& LastTimeWithGrapHookField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponGrapplingHook.LastTimeWithGrapHook")); }
	USceneComponent*& CableAttach1PField() { return *GetNativePointerField<USceneComponent**>(this, ASAAPI_CACHED_FIELD("APrimalWeaponGrapplingHook.CableAttach1P")); }
	USceneComponent*& CableAttach3PField() { return *GetNativePointerField<USceneComponent**>(this, ASAAPI_CACHED_FIELD("APrimalWeaponGrapplingHook.CableAttach3P")); }
	USoundCue*& ReelInSoundCueField() { return *GetNativePointerField<USoundCue**>(this, ASAAPI_CACHED_FIELD("APrimalWeaponGrapplingHook.ReelInSoundCue")); }
	USoundCue*& ReelOutSoundCueField() { return *GetNativePointerField<USoundCue**>(this, ASAAPI_CACHED_FIELD("APrimalWeaponGrapplingHook.ReelOutSoundCue")); }

	// Bitfields

	// Functions

	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static UClass* StaticClass();
	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalWeaponGrapplingHook"); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponGrapplingHook.BeginPlay()")); }
	void StartFire(bool bFromGamepad) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponGrapplingHook.StartFire(bool)"), bFromGamepad); }
	void StopFire() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponGrapplingHook.StopFire()")); }
	void StartSecondaryAction() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponGrapplingHook.StartSecondaryAction()")); }
	void StopSecondaryAction() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponGrapplingHook.StopSecondaryAction()")); }
	void OnEquip() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponGrapplingHook.OnEquip()")); }
	void StartUnequip_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponGrapplingHook.StartUnequip_Implementation()")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponGrapplingHook.Tick(float)"), DeltaSeconds); }
	bool CanFire(bool bForceAllowSubmergedFiring) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponGrapplingHook.CanFire(bool)"), bForceAllowSubmergedFiring); }
	bool CanReload() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponGrapplingHook.CanReload()")); }
	bool CanTarget() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponGrapplingHook.CanTarget()")); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponGrapplingHook.Destroyed()")); }
	float PlayReloadAnimation() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponGrapplingHook.PlayReloadAnimation()")); }
	//FWeaponAnim* GetReloadAnim(FWeaponAnim* result, bool bOnlyCheckRegularReload) { return NativeCall<FWeaponAnim*, FWeaponAnim*, bool>(this, "APrimalWeaponGrapplingHook.GetReloadAnim(bool)", result, bOnlyCheckRegularReload); }

	bool& bDetachGrapHookOnUnequipField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponGrapplingHook.bDetachGrapHookOnUnequip")); }
	bool& bPullingRopeField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponGrapplingHook.bPullingRope")); }

	USceneComponent* GetCableAttachComponent() { return NativeCall<USceneComponent*>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponGrapplingHook.GetCableAttachComponent()")); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalWeaponGrapplingHook"); }
};