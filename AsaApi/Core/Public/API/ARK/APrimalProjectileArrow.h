#pragma once
#include "BulkForward.h"


struct APrimalProjectileArrow : AShooterProjectile
{
	// Fields

	float& PickUpRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileArrow.PickUpRadius")); }
	TSubclassOf<UPrimalItem>& PickupItemClassField() { return *GetNativePointerField<TSubclassOf<UPrimalItem>*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileArrow.PickupItemClass")); }
	int& PickUpQuantityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileArrow.PickUpQuantity")); }
	float& PercentChanceToBreakOnImpactField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileArrow.PercentChanceToBreakOnImpact")); }
	TSubclassOf<UPrimalItem>& PickItemClassApplySkinField() { return *GetNativePointerField<TSubclassOf<UPrimalItem>*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileArrow.PickItemClassApplySkin")); }
	USoundBase*& ArrowPickedUpSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("APrimalProjectileArrow.ArrowPickedUpSound")); }

	// Bitfields

	// Functions

	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalProjectileArrow"); }
	void PickedUp(AShooterCharacter* ByCharacter) { NativeCall<void, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalProjectileArrow.PickedUp(AShooterCharacter*)"), ByCharacter); }
	void PickUpCheck() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalProjectileArrow.PickUpCheck()")); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAPrimalProjectileArrow();
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalProjectileArrow.BeginPlay()")); }
	void OnImpact_Implementation(const FHitResult* HitResult, bool bFromReplication) { NativeCall<void, const FHitResult*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalProjectileArrow.OnImpact_Implementation(FHitResult&,bool)"), HitResult, bFromReplication); }
	void PickUpCheck_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalProjectileArrow.PickUpCheck_Implementation()")); }
	void PickedUp_Implementation(AShooterCharacter* ByCharacter) { NativeCall<void, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalProjectileArrow.PickedUp_Implementation(AShooterCharacter*)"), ByCharacter); }

	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalProjectileArrow"); }

	FTimerHandle& ArrowPickupTimerHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileArrow.ArrowPickupTimerHandle")); }
	void ClearPickupItemClass() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalProjectileArrow.ClearPickupItemClass()")); }
	bool Destroy(bool bNetForce, bool bShouldModifyLevel) { return NativeCall<bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalProjectileArrow.Destroy(bool,bool)"), bNetForce, bShouldModifyLevel); }
};