#pragma once
#include "BulkForward.h"


struct AShooterWeapon_Placer : AShooterWeapon
{
	// Fields

	TSubclassOf<APrimalStructure>& StructureToPlaceField() { return *GetNativePointerField<TSubclassOf<APrimalStructure>*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon_Placer.StructureToPlace")); }
	//FWeaponAnim& SecondaryActionAnimField() { return *GetNativePointerField<FWeaponAnim*>(this, "AShooterWeapon_Placer.SecondaryActionAnim"); }
	//FWeaponAnim& UnableToPlaceAnimField() { return *GetNativePointerField<FWeaponAnim*>(this, "AShooterWeapon_Placer.UnableToPlaceAnim"); }
	//FWeaponAnim& PlaceOnSelfAnimField() { return *GetNativePointerField<FWeaponAnim*>(this, "AShooterWeapon_Placer.PlaceOnSelfAnim"); }
	//FWeaponAnim& EquipItemAnimField() { return *GetNativePointerField<FWeaponAnim*>(this, "AShooterWeapon_Placer.EquipItemAnim"); }
	float& TimeToHideLeftArmFPVField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon_Placer.TimeToHideLeftArmFPV")); }
	FName& ExplosiveBoneNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon_Placer.ExplosiveBoneName")); }
	USkeletalMeshComponent*& ItemToPlace3PField() { return *GetNativePointerField<USkeletalMeshComponent**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon_Placer.ItemToPlace3P")); }
	FName& ItemAttachPoint3PField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon_Placer.ItemAttachPoint3P")); }
	float& DetonateExplosivesMaxRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon_Placer.DetonateExplosivesMaxRadius")); }
	bool& bHiddenExplosiveField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon_Placer.bHiddenExplosive")); }
	bool& bStructureCanBePlacedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon_Placer.bStructureCanBePlaced")); }
	float& PlacementWaitTimeFromEquipField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon_Placer.PlacementWaitTimeFromEquip")); }
	float& MinimumTimeBetweenPlacementsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon_Placer.MinimumTimeBetweenPlacements")); }
	FTimerHandle& RefreshLeftArmVisibilityHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon_Placer.RefreshLeftArmVisibilityHandle")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bCanDetonateExplosives() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon_Placer.bCanDetonateExplosives") }; }
	BitFieldValue<bool, unsigned __int32> bHideLeftArmFPVWhenNoAmmo() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon_Placer.bHideLeftArmFPVWhenNoAmmo") }; }
	BitFieldValue<bool, unsigned __int32> bPlaySecondaryActionAnim() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon_Placer.bPlaySecondaryActionAnim") }; }
	BitFieldValue<bool, unsigned __int32> bUseAnimNotifyToPlaceStructure() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon_Placer.bUseAnimNotifyToPlaceStructure") }; }
	BitFieldValue<bool, unsigned __int32> bModifyDetonatorMaterial() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon_Placer.bModifyDetonatorMaterial") }; }
	BitFieldValue<bool, unsigned __int32> bPlacingStructureConsumeItemAmmo() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon_Placer.bPlacingStructureConsumeItemAmmo") }; }
	BitFieldValue<bool, unsigned __int32> bDontPlaceStructureOnFire() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon_Placer.bDontPlaceStructureOnFire") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPSecondaryAction() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon_Placer.bUseBPSecondaryAction") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPPreFireAction() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon_Placer.bUseBPPreFireAction") }; }
	BitFieldValue<bool, unsigned __int32> bSkipStartPlacingCheatCheck() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon_Placer.bSkipStartPlacingCheatCheck") }; }

	// Functions

	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static UClass* StaticClass();
	static UClass* StaticClass() { return AsaApi::ResolveClass("AShooterWeapon_Placer"); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAShooterWeapon_Placer();
	void StartFire(bool bFromGamepad) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon_Placer.StartFire(bool)"), bFromGamepad); }
	void PlaceStructure() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon_Placer.PlaceStructure()")); }
	void ConfirmStructurePlacement(bool DoNotUseAmmo) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon_Placer.ConfirmStructurePlacement(bool)"), DoNotUseAmmo); }
	bool CanFire(bool bForceAllowSubmergedFiring) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon_Placer.CanFire(bool)"), bForceAllowSubmergedFiring); }
	void FireWeapon() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon_Placer.FireWeapon()")); }
	void StartReload(bool bFromReplication) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon_Placer.StartReload(bool)"), bFromReplication); }
	void StartSecondaryAction() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon_Placer.StartSecondaryAction()")); }
	void AnimNotifyCustomEvent(FName CustomEventName, USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, const UAnimNotify* AnimNotifyObject) { NativeCall<void, FName, USkeletalMeshComponent*, UAnimSequenceBase*, const UAnimNotify*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon_Placer.AnimNotifyCustomEvent(FName,USkeletalMeshComponent*,UAnimSequenceBase*,UAnimNotify*)"), CustomEventName, MeshComp, Animation, AnimNotifyObject); }
	void ServerDetonateExplosives_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon_Placer.ServerDetonateExplosives_Implementation()")); }
	void DetonateExplosives() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon_Placer.DetonateExplosives()")); }
	void UseAmmo(int UseAmmoAmountOverride) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon_Placer.UseAmmo(int)"), UseAmmoAmountOverride); }
	void OnEquip() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon_Placer.OnEquip()")); }
	void RefreshLeftArmVisibility() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon_Placer.RefreshLeftArmVisibility()")); }
	void UnHideLeftArm() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon_Placer.UnHideLeftArm()")); }
	void UpdateFirstPersonMeshes(bool bIsFirstPerson) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon_Placer.UpdateFirstPersonMeshes(bool)"), bIsFirstPerson); }
	void AttachOtherMeshes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon_Placer.AttachOtherMeshes()")); }
	void DetachOtherMeshes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon_Placer.DetachOtherMeshes()")); }
	void SetItemVisibility(bool bVisible) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon_Placer.SetItemVisibility(bool)"), bVisible); }
	void GetPlacementOrigin(UE::Math::TVector<double>* OriginLocation, UE::Math::TRotator<double>* OriginRotation) { NativeCall<void, UE::Math::TVector<double>*, UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon_Placer.GetPlacementOrigin(UE::Math::TVector<double>&,UE::Math::TRotator<double>&)"), OriginLocation, OriginRotation); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon_Placer.Tick(float)"), DeltaSeconds); }

	bool& ChangeMaterialDiffrentBehaviourField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon_Placer.ChangeMaterialDiffrentBehaviour")); }
	bool& bWaitingForPlacementField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon_Placer.bWaitingForPlacement")); }

	FWeaponAnim& SecondaryActionAnimField() { return *GetNativePointerField<FWeaponAnim*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon_Placer.SecondaryActionAnim")); }
	FWeaponAnim& UnableToPlaceAnimField() { return *GetNativePointerField<FWeaponAnim*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon_Placer.UnableToPlaceAnim")); }
	FWeaponAnim& PlaceOnSelfAnimField() { return *GetNativePointerField<FWeaponAnim*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon_Placer.PlaceOnSelfAnim")); }
	FWeaponAnim& EquipItemAnimField() { return *GetNativePointerField<FWeaponAnim*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon_Placer.EquipItemAnim")); }
	void PlaceStructureWithSecondaryAction() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon_Placer.PlaceStructureWithSecondaryAction()")); }
	bool BPSecondaryAction() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon_Placer.BPSecondaryAction()")); }
	void ServerDetonateExplosives() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon_Placer.ServerDetonateExplosives()")); }
	void BPPrefireAction() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon_Placer.BPPrefireAction()")); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AShooterWeapon_Placer"); }
};