#pragma once
#include "BulkForward.h"


struct AShooterWeapon : AActor
{
	float& EquipTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.EquipTime")); }
	UAnimMontage* OverrideProneInAnimField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.OverrideProneInAnim")); }
	UAnimMontage* OverrideProneOutAnimField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.OverrideProneOutAnim")); }
	UAnimMontage* OverrideJumpAnimField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.OverrideJumpAnim")); }
	UAnimMontage* OverrideLandedAnimField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.OverrideLandedAnim")); }
	TArray<UAnimSequence*> OverrideRiderAnimSequenceFromField() { return *GetNativePointerField<TArray<UAnimSequence*>*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.OverrideRiderAnimSequenceFrom")); }
	TArray<UAnimSequence*> OverrideRiderAnimSequenceToField() { return *GetNativePointerField<TArray<UAnimSequence*>*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.OverrideRiderAnimSequenceTo")); }
	float& ItemDurabilityToConsumePerMeleeHitField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.ItemDurabilityToConsumePerMeleeHit")); }
	float& AmmoIconsCountField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.AmmoIconsCount")); }
	float& TargetingTooltipCheckRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.TargetingTooltipCheckRange")); }
	int& PrimaryClipIconOffsetField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.PrimaryClipIconOffset")); }
	int& SecondaryClipIconOffsetField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.SecondaryClipIconOffset")); }
	FVector2D& TargetingInfoTooltipPaddingField() { return *GetNativePointerField<FVector2D*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.TargetingInfoTooltipPadding")); }
	FVector2D& TargetingInfoTooltipScaleField() { return *GetNativePointerField<FVector2D*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.TargetingInfoTooltipScale")); }
	bool& bOnlyPassiveDurabilityWhenAccessoryActiveField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bOnlyPassiveDurabilityWhenAccessoryActive")); }
	bool& bDisableShooterOnElectricStormField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bDisableShooterOnElectricStorm")); }
	FName& OverrideAttachPointField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.OverrideAttachPoint")); }
	FVector& FPVRelativeLocationField() { return *GetNativePointerField<FVector*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FPVRelativeLocation")); }
	FRotator& FPVRelativeRotationField() { return *GetNativePointerField<FRotator*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FPVRelativeRotation")); }
	FVector& FPVRelativeLocation_TargetingField() { return *GetNativePointerField<FVector*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FPVRelativeLocation_Targeting")); }
	FRotator& FPVRelativeRotation_TargetingField() { return *GetNativePointerField<FRotator*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FPVRelativeRotation_Targeting")); }
	float& FPVEnterTargetingInterpSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FPVEnterTargetingInterpSpeed")); }
	float& FPVExitTargetingInterpSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FPVExitTargetingInterpSpeed")); }
	float& EndDoMeleeSwingTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.EndDoMeleeSwingTime")); }
	FRotator& FPVLookAtMaximumOffsetField() { return *GetNativePointerField<FRotator*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FPVLookAtMaximumOffset")); }
	FRotator& FPVLookAtSpeedBaseField() { return *GetNativePointerField<FRotator*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FPVLookAtSpeedBase")); }
	FRotator& FPVLookAtInterpSpeedField() { return *GetNativePointerField<FRotator*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FPVLookAtInterpSpeed")); }
	FRotator& FPVLookAtMaximumOffset_TargetingField() { return *GetNativePointerField<FRotator*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FPVLookAtMaximumOffset_Targeting")); }
	FRotator& FPVLookAtSpeedBase_TargetingField() { return *GetNativePointerField<FRotator*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FPVLookAtSpeedBase_Targeting")); }
	FRotator& FPVLookAtInterpSpeed_TargetingField() { return *GetNativePointerField<FRotator*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FPVLookAtInterpSpeed_Targeting")); }
	FVector& FPVImmobilizedLocationOffsetField() { return *GetNativePointerField<FVector*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FPVImmobilizedLocationOffset")); }
	FRotator& FPVImmobilizedRotationOffsetField() { return *GetNativePointerField<FRotator*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FPVImmobilizedRotationOffset")); }
	float& FPVImmobilizedInterpSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FPVImmobilizedInterpSpeed")); }
	bool& bUseBlueprintAnimNotificationsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bUseBlueprintAnimNotifications")); }
	TArray<FName>& MeleeSwingSocketsField() { return *GetNativePointerField<TArray<FName>*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.MeleeSwingSockets")); }
	float& AllowMeleeTimeBeforeAnimationEndField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.AllowMeleeTimeBeforeAnimationEnd")); }
	UPrimalItem* AssociatedPrimalItemField() { return *GetNativePointerField<UPrimalItem**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.AssociatedPrimalItem")); }
	AMissionType* AssociatedMissionField() { return *GetNativePointerField<AMissionType**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.AssociatedMission")); }
	bool& bCanBeUsedAsEquipmentField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bCanBeUsedAsEquipment")); }
	FItemNetInfo& AssociatedItemNetInfoField() { return *GetNativePointerField<FItemNetInfo*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.AssociatedItemNetInfo")); }
	FWeaponData& WeaponConfigField() { return *GetNativePointerField<FWeaponData*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.WeaponConfig")); }
	TSubclassOf<UPrimalItem>& WeaponAmmoItemTemplateField() { return *GetNativePointerField<TSubclassOf<UPrimalItem>*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.WeaponAmmoItemTemplate")); }
	long double& NextAllowedMeleeTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.NextAllowedMeleeTime")); }
	TArray<FVector>& LastSocketPositionsField() { return *GetNativePointerField<TArray<FVector>*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.LastSocketPositions")); }
	TArray<AActor*> MeleeSwingHurtListField() { return *GetNativePointerField<TArray<AActor*>*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.MeleeSwingHurtList")); }
	long double& LastFPVRenderTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.LastFPVRenderTime")); }
	FRotator& LastCameraRotationField() { return *GetNativePointerField<FRotator*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.LastCameraRotation")); }
	FRotator& FPVAdditionalLookRotOffsetField() { return *GetNativePointerField<FRotator*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FPVAdditionalLookRotOffset")); }
	FVector& FPVLastLocOffsetField() { return *GetNativePointerField<FVector*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FPVLastLocOffset")); }
	FVector& FPVLastVROffsetField() { return *GetNativePointerField<FVector*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FPVLastVROffset")); }
	FVector& FPVRelativeLocationOffscreenOffsetField() { return *GetNativePointerField<FVector*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FPVRelativeLocationOffscreenOffset")); }
	FRotator& FPVLastRotOffsetField() { return *GetNativePointerField<FRotator*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FPVLastRotOffset")); }
	AShooterCharacter* MyPawnField() { return *GetNativePointerField<AShooterCharacter**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.MyPawn")); }
	UAudioComponent* FireACField() { return *GetNativePointerField<UAudioComponent**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FireAC")); }
	FName& MuzzleAttachPointField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.MuzzleAttachPoint")); }
	USoundCue* FireSoundField() { return *GetNativePointerField<USoundCue**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FireSound")); }
	USoundCue* AltFireSoundField() { return *GetNativePointerField<USoundCue**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.AltFireSound")); }
	USoundCue* FireFinishSoundField() { return *GetNativePointerField<USoundCue**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FireFinishSound")); }
	USoundCue* OutOfAmmoSoundField() { return *GetNativePointerField<USoundCue**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.OutOfAmmoSound")); }
	int& MeleeDamageAmountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.MeleeDamageAmount")); }
	float& TheMeleeSwingRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.TheMeleeSwingRadius")); }
	float& MeleeDamageImpulseField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.MeleeDamageImpulse")); }
	UAnimMontage* WeaponMesh3PReloadAnimField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.WeaponMesh3PReloadAnim")); }
	USoundCue* EquipSoundField() { return *GetNativePointerField<USoundCue**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.EquipSound")); }
	UAnimMontage* WeaponMesh3PFireAnimField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.WeaponMesh3PFireAnim")); }
	float& FPVMoveOffscreenWhenTurningMaxMoveWeaponSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FPVMoveOffscreenWhenTurningMaxMoveWeaponSpeed")); }
	float& FPVMoveOffscreenWhenTurningMinMoveWeaponSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FPVMoveOffscreenWhenTurningMinMoveWeaponSpeed")); }
	float& FPVMoveOffscreenWhenTurningMinViewRotSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FPVMoveOffscreenWhenTurningMinViewRotSpeed")); }
	float& FPVMoveOffscreenWhenTurningMaxViewRotSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FPVMoveOffscreenWhenTurningMaxViewRotSpeed")); }
	float& FPVMoveOffscreenIdleRestoreIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FPVMoveOffscreenIdleRestoreInterval")); }
	float& FPVMoveOffscreenIdleRestoreSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FPVMoveOffscreenIdleRestoreSpeed")); }
	float& FPVMoveOffscreenWhenTurningMaxOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FPVMoveOffscreenWhenTurningMaxOffset")); }
	long double& FPVStoppedTurningTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FPVStoppedTurningTime")); }
	float& ItemDestructionUnequipWeaponDelayField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.ItemDestructionUnequipWeaponDelay")); }
	float& WeaponUnequipDelayField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.WeaponUnequipDelay")); }
	EWeaponState::Type& CurrentStateField() { return *GetNativePointerField<EWeaponState::Type*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.CurrentState")); }
	long double& LastFireTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.LastFireTime")); }
	int& CurrentAmmoField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.CurrentAmmo")); }
	int& CurrentAmmoInClipField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.CurrentAmmoInClip")); }
	bool& bReplicateCurrentAmmoInClipToNonOwnersField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bReplicateCurrentAmmoInClipToNonOwners")); }
	bool& bUseBPAdjustAmmoPerShotField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bUseBPAdjustAmmoPerShot")); }
	FName& FPVAccessoryToggleComponentField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FPVAccessoryToggleComponent")); }
	FName& TPVAccessoryToggleComponentField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.TPVAccessoryToggleComponent")); }
	float& TimeToAutoReloadField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.TimeToAutoReload")); }
	USoundBase* ToggleAccessorySoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.ToggleAccessorySound")); }
	int& FiredLastNoAmmoShotField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FiredLastNoAmmoShot")); }
	long double& LastNotifyShotTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.LastNotifyShotTime")); }
	TSubclassOf<UDamageType>& MeleeDamageTypeField() { return *GetNativePointerField<TSubclassOf<UDamageType>*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.MeleeDamageType")); }
	FVector& VRTargetingModelOffsetField() { return *GetNativePointerField<FVector*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.VRTargetingModelOffset")); }
	FVector& VRTargetingAimOriginOffsetField() { return *GetNativePointerField<FVector*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.VRTargetingAimOriginOffset")); }
	UMaterialInterface* ScopeOverlayMIField() { return *GetNativePointerField<UMaterialInterface**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.ScopeOverlayMI")); }
	UMaterialInterface* ScopeCrosshairMIField() { return *GetNativePointerField<UMaterialInterface**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.ScopeCrosshairMI")); }
	float& ScopeCrosshairSizeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.ScopeCrosshairSize")); }
	FName& ScopeCrosshairColorParameterField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.ScopeCrosshairColorParameter")); }
	float& MinItemDurabilityPercentageForShotField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.MinItemDurabilityPercentageForShot")); }
	float& OverrideTargetingFOVField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.OverrideTargetingFOV")); }
	float& TargetingDelayTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.TargetingDelayTime")); }
	float& TargetingFOVInterpSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.TargetingFOVInterpSpeed")); }
	float& AimDriftYawAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.AimDriftYawAngle")); }
	float& AimDriftPitchAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.AimDriftPitchAngle")); }
	float& AimDriftYawFrequencyField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.AimDriftYawFrequency")); }
	float& AimDriftPitchFrequencyField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.AimDriftPitchFrequency")); }
	UAnimMontage* AlternateInventoryEquipAnimField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.AlternateInventoryEquipAnim")); }
	float& MeleeHitRandomChanceToDestroyItemField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.MeleeHitRandomChanceToDestroyItem")); }
	float& GlobalFireCameraShakeScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.GlobalFireCameraShakeScale")); }
	float& DurabilityCostToEquipField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.DurabilityCostToEquip")); }
	float& PassiveDurabilityCostPerIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.PassiveDurabilityCostPerInterval")); }
	float& PassiveDurabilityCostIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.PassiveDurabilityCostInterval")); }
	float& GlobalFireCameraShakeScaleTargetingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.GlobalFireCameraShakeScaleTargeting")); }
	float& MeleeCameraShakeSpeedScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.MeleeCameraShakeSpeedScale")); }
	float& ReloadCameraShakeSpeedScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.ReloadCameraShakeSpeedScale")); }
	float& MeleeConsumesStaminaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.MeleeConsumesStamina")); }
	float& HypoThermiaInsulationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.HypoThermiaInsulation")); }
	float& HyperThermiaInsulationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.HyperThermiaInsulation")); }
	float& InsulationRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.InsulationRange")); }
	long double& LastDurabilityConsumptionTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.LastDurabilityConsumptionTime")); }
	bool& bLastMeleeHitField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bLastMeleeHit")); }
	bool& bLastMeleeHitStationaryField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bLastMeleeHitStationary")); }
	bool& bClientAlreadyReloadedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bClientAlreadyReloaded")); }
	float& AutoReloadTimerField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.AutoReloadTimer")); }
	bool& bConsumedDurabilityForThisMeleeHitField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bConsumedDurabilityForThisMeleeHit")); }
	USoundCue* TargetingSoundField() { return *GetNativePointerField<USoundCue**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.TargetingSound")); }
	USoundCue* UntargetingSoundField() { return *GetNativePointerField<USoundCue**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.UntargetingSound")); }
	float& FPVMeleeTraceFXRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FPVMeleeTraceFXRange")); }
	TSubclassOf<UShooterDamageType>& MeleeAttackUsableHarvestDamageTypeField() { return *GetNativePointerField<TSubclassOf<UShooterDamageType>*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.MeleeAttackUsableHarvestDamageType")); }
	float& MeleeAttackHarvetUsableComponentsRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.MeleeAttackHarvetUsableComponentsRadius")); }
	float& MeleeAttackUsableHarvestDamageMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.MeleeAttackUsableHarvestDamageMultiplier")); }
	FieldArray<bool, 6> bColorizeRegionsField() { return { this, ASAAPI_CACHED_FIELD("AShooterWeapon.bColorizeRegions") }; }
	UAnimMontage* TPVForcePlayAnimField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.TPVForcePlayAnim")); }
	bool& bPreventOpeningInventoryField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bPreventOpeningInventory")); }
	bool& bAllowUseOnSeatingStructureField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bAllowUseOnSeatingStructure")); }
	bool& bOnlyUseOnSeatingStructureField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bOnlyUseOnSeatingStructure")); }
	bool& bBPDoClientCheckCanFireField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bBPDoClientCheckCanFire")); }
	bool& bRestrictTPVCameraYawField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bRestrictTPVCameraYaw")); }
	float& TPVCameraYawRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.TPVCameraYawRange")); }
	bool& bFoceSimulatedTickField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bFoceSimulatedTick")); }
	bool& bWasLastFireFromGamePadField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bWasLastFireFromGamePad")); }
	bool& bDisableWeaponCrosshairField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bDisableWeaponCrosshair")); }
	UStaticMesh* DyePreviewMeshOverrideSMField() { return *GetNativePointerField<UStaticMesh**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.DyePreviewMeshOverrideSM")); }
	bool& bBPOverrideAspectRatioField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bBPOverrideAspectRatio")); }
	bool& bBPOverrideFPVMasterPoseComponentField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bBPOverrideFPVMasterPoseComponent")); }
	bool& bForceAllowMountedWeaponryField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bForceAllowMountedWeaponry")); }
	float& FireCameraShakeSpreadScaleExponentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FireCameraShakeSpreadScaleExponent")); }
	float& FireCameraShakeSpreadScaleExponentLessThanField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FireCameraShakeSpreadScaleExponentLessThan")); }
	float& FireCameraShakeSpreadScaleMultiplierLessThanField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FireCameraShakeSpreadScaleMultiplierLessThan")); }
	float& FireCameraShakeSpreadScaleMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FireCameraShakeSpreadScaleMultiplier")); }
	bool& bUseFireCameraShakeScaleField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bUseFireCameraShakeScale")); }
	bool& bForceTickWithNoControllerField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bForceTickWithNoController")); }
	FInstantWeaponData& InstantConfigField() { return *GetNativePointerField<FInstantWeaponData*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.InstantConfig")); }
	float& CurrentFiringSpreadField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.CurrentFiringSpread")); }
	TSubclassOf<APrimalBuff>& ScopedBuffField() { return *GetNativePointerField<TSubclassOf<APrimalBuff>*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.ScopedBuff")); }
	TWeakObjectPtr<APrimalBuff>& MyScopedBuffField() { return *GetNativePointerField<TWeakObjectPtr<APrimalBuff>*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.MyScopedBuff")); }
	UAnimSequence* OverrideTPVShieldAnimationField() { return *GetNativePointerField<UAnimSequence**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.OverrideTPVShieldAnimation")); }
	bool& bAllowTargetingDuringMeleeSwingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bAllowTargetingDuringMeleeSwing")); }
	FVector& FPVMuzzleLocationOffsetField() { return *GetNativePointerField<FVector*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FPVMuzzleLocationOffset")); }
	FVector& TPVMuzzleLocationOffsetField() { return *GetNativePointerField<FVector*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.TPVMuzzleLocationOffset")); }
	bool& bForceTPV_EquippedWhileRidingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bForceTPV_EquippedWhileRiding")); }
	bool& bCutsEnemyGrapplingCableField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bCutsEnemyGrapplingCable")); }
	FVector& FPVInventoryReequipOffsetField() { return *GetNativePointerField<FVector*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FPVInventoryReequipOffset")); }
	long double& LocalInventoryViewingSkippedEquipAnimTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.LocalInventoryViewingSkippedEquipAnimTime")); }
	float& DraggingOffsetInterpField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.DraggingOffsetInterp")); }
	bool& bForceTPVCameraOffsetField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bForceTPVCameraOffset")); }
	bool& bUseBPSpawnMeleeEffectsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bUseBPSpawnMeleeEffects")); }

	// Bit fields

	BitFieldValue<bool, unsigned __int32> bUseDinoRangeForTooltip() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseDinoRangeForTooltip") }; }
	BitFieldValue<bool, unsigned __int32> bFPVUsingImmobilizedTransform() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bFPVUsingImmobilizedTransform") }; }
	BitFieldValue<bool, unsigned __int32> bOnlyUseFirstMeleeAnimWithShield() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bOnlyUseFirstMeleeAnimWithShield") }; }
	BitFieldValue<bool, unsigned __int32> bForceShowCrosshairWhileFiring() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bForceShowCrosshairWhileFiring") }; }
	BitFieldValue<bool, unsigned __int32> bIsFireActivelyHeld() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bIsFireActivelyHeld") }; }
	BitFieldValue<bool, unsigned __int32> bAllowSubmergedFiring() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bAllowSubmergedFiring") }; }
	BitFieldValue<bool, unsigned __int32> bIsInMeleeSwing() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bIsInMeleeSwing") }; }
	BitFieldValue<bool, unsigned __int32> bDoMeleeSwing() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bDoMeleeSwing") }; }
	BitFieldValue<bool, unsigned __int32> bPlayingCameraAnimFPV() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bPlayingCameraAnimFPV") }; }
	BitFieldValue<bool, unsigned __int32> bIsWeaponBreaking() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bIsWeaponBreaking") }; }
	BitFieldValue<bool, unsigned __int32> bHideFPVMesh() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bHideFPVMesh") }; }
	BitFieldValue<bool, unsigned __int32> bForceTargeting() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bForceTargeting") }; }
	BitFieldValue<bool, unsigned __int32> bCanAltFire() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bCanAltFire") }; }
	BitFieldValue<bool, unsigned __int32> bAltFireDoesMeleeAttack() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bAltFireDoesMeleeAttack") }; }
	BitFieldValue<bool, unsigned __int32> bAltFireDoesNotStopFire() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bAltFireDoesNotStopFire") }; }
	BitFieldValue<bool, unsigned __int32> bHideDamageSourceFromLogs() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bHideDamageSourceFromLogs") }; }
	BitFieldValue<bool, unsigned __int32> bUseTargetingFireAnim() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseTargetingFireAnim") }; }
	BitFieldValue<bool, unsigned __int32> bUseTargetingReloadAnim() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseTargetingReloadAnim") }; }
	BitFieldValue<bool, unsigned __int32> bUsePartialReloadAnim() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUsePartialReloadAnim") }; }
	BitFieldValue<bool, unsigned __int32> bUseEquipNoAmmoClipAnim() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseEquipNoAmmoClipAnim") }; }
	BitFieldValue<bool, unsigned __int32> bUseUnequipNoAmmoClipAnim() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseUnequipNoAmmoClipAnim") }; }
	BitFieldValue<bool, unsigned __int32> bUseMeleeNoAmmoClipAnim() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseMeleeNoAmmoClipAnim") }; }
	BitFieldValue<bool, unsigned __int32> bHideLeftArmFPV() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bHideLeftArmFPV") }; }
	BitFieldValue<bool, unsigned __int32> bLoopedMuzzleFX() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bLoopedMuzzleFX") }; }
	BitFieldValue<bool, unsigned __int32> bMeleeHitUseMuzzleFX() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bMeleeHitUseMuzzleFX") }; }
	BitFieldValue<bool, unsigned __int32> bUsePostUpdateTickForFPVParticles() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUsePostUpdateTickForFPVParticles") }; }
	BitFieldValue<bool, unsigned __int32> bFPVMoveOffscreenWhenTurning() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bFPVMoveOffscreenWhenTurning") }; }
	BitFieldValue<bool, unsigned __int32> bReloadAnimForceTickPoseOnServer() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bReloadAnimForceTickPoseOnServer") }; }
	BitFieldValue<bool, unsigned __int32> bLoopedFireSound() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bLoopedFireSound") }; }
	BitFieldValue<bool, unsigned __int32> bAllowTargetingWhileReloading() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bAllowTargetingWhileReloading") }; }
	BitFieldValue<bool, unsigned __int32> bMeleeHitColorizesStructures() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bMeleeHitColorizesStructures") }; }
	BitFieldValue<bool, unsigned __int32> bLoopedFireAnim() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bLoopedFireAnim") }; }
	BitFieldValue<bool, unsigned __int32> bPlayingFireAnim() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bPlayingFireAnim") }; }
	BitFieldValue<bool, unsigned __int32> bFPVWasTurning() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bFPVWasTurning") }; }
	BitFieldValue<bool, unsigned __int32> bAutoRefire() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bAutoRefire") }; }
	BitFieldValue<bool, unsigned __int32> bConsumeAmmoOnUseAmmo() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bConsumeAmmoOnUseAmmo") }; }
	BitFieldValue<bool, unsigned __int32> bTargetUnTargetWithClick() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bTargetUnTargetWithClick") }; }
	BitFieldValue<bool, unsigned __int32> bDontActuallyConsumeItemAmmo() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bDontActuallyConsumeItemAmmo") }; }
	BitFieldValue<bool, unsigned __int32> bBPUseWeaponCanFire() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bBPUseWeaponCanFire") }; }
	BitFieldValue<bool, unsigned __int32> bBPUseTargetingEvents() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bBPUseTargetingEvents") }; }
	BitFieldValue<bool, unsigned __int32> bIsEquipped() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bIsEquipped") }; }
	BitFieldValue<bool, unsigned __int32> bWantsToFire() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bWantsToFire") }; }
	BitFieldValue<bool, unsigned __int32> bWantsToAltFire() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bWantsToAltFire") }; }
	BitFieldValue<bool, unsigned __int32> bPendingReload() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bPendingReload") }; }
	BitFieldValue<bool, unsigned __int32> bPendingEquip() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bPendingEquip") }; }
	BitFieldValue<bool, unsigned __int32> bUnequipping() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUnequipping") }; }
	BitFieldValue<bool, unsigned __int32> bNotifiedOutOfAmmo() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bNotifiedOutOfAmmo") }; }
	BitFieldValue<bool, unsigned __int32> bPlayedTargetingSound() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bPlayedTargetingSound") }; }
	BitFieldValue<bool, unsigned __int32> bUseAmmoOnFiring() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseAmmoOnFiring") }; }
	BitFieldValue<bool, unsigned __int32> bUseAmmoServerOnly() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseAmmoServerOnly") }; }
	BitFieldValue<bool, unsigned __int32> bListenToAppliedForeces() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bListenToAppliedForeces") }; }
	BitFieldValue<bool, unsigned __int32> bOverrideAimOffsets() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bOverrideAimOffsets") }; }
	BitFieldValue<bool, unsigned __int32> bHasToggleableAccessory() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bHasToggleableAccessory") }; }
	BitFieldValue<bool, unsigned __int32> bToggleAccessoryUseAltMuzzleFX() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bToggleAccessoryUseAltMuzzleFX") }; }
	BitFieldValue<bool, unsigned __int32> bToggleAccessoryUseAltFireSound() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bToggleAccessoryUseAltFireSound") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPCanToggleAccessory() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBPCanToggleAccessory") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPOnScoped() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBPOnScoped") }; }
	BitFieldValue<bool, unsigned __int32> bIsDefaultWeapon() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bIsDefaultWeapon") }; }
	BitFieldValue<bool, unsigned __int32> bForceKeepEquippedWhileInInventory() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bForceKeepEquippedWhileInInventory") }; }
	BitFieldValue<bool, unsigned __int32> bOnlyAllowUseWhenRidingDino() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bOnlyAllowUseWhenRidingDino") }; }
	BitFieldValue<bool, unsigned __int32> bPrimaryFireDoesMeleeAttack() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bPrimaryFireDoesMeleeAttack") }; }
	BitFieldValue<bool, unsigned __int32> bMeleeHitCaptureDermis() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bMeleeHitCaptureDermis") }; }
	BitFieldValue<bool, unsigned __int32> bIsAccessoryActive() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bIsAccessoryActive") }; }
	BitFieldValue<bool, unsigned __int32> bCanAccessoryBeSetOn() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bCanAccessoryBeSetOn") }; }
	BitFieldValue<bool, unsigned __int32> bConsumeAmmoItemOnReload() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bConsumeAmmoItemOnReload") }; }
	BitFieldValue<bool, unsigned __int32> bUseAutoReload() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseAutoReload") }; }
	BitFieldValue<bool, unsigned __int32> bWantsToAutoReload() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bWantsToAutoReload") }; }
	BitFieldValue<bool, unsigned __int32> bHasPlayedReload() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bHasPlayedReload") }; }
	BitFieldValue<bool, unsigned __int32> bNetLoopedSimulatingWeaponFire() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bNetLoopedSimulatingWeaponFire") }; }
	BitFieldValue<bool, unsigned __int32> bClientLoopingSimulateWeaponFire() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bClientLoopingSimulateWeaponFire") }; }
	BitFieldValue<bool, unsigned __int32> bBPHandleMeleeAttack() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bBPHandleMeleeAttack") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPShouldDealDamage() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBPShouldDealDamage") }; }
	BitFieldValue<bool, unsigned __int32> bDoesntUsePrimalItem() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bDoesntUsePrimalItem") }; }
	BitFieldValue<bool, unsigned __int32> bUseCanAccessoryBeSetOn() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseCanAccessoryBeSetOn") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPGetActorForTargetingTooltip() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBPGetActorForTargetingTooltip") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPOverrideAimDirection() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBPOverrideAimDirection") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPIsValidUnstasisActor() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBPIsValidUnstasisActor") }; }
	BitFieldValue<bool, unsigned __int32> bLoopingSimulateWeaponFire() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bLoopingSimulateWeaponFire") }; }
	BitFieldValue<bool, unsigned __int32> bFiredFirstBurstShot() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bFiredFirstBurstShot") }; }
	BitFieldValue<bool, unsigned __int32> bClientTriggersHandleFiring() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bClientTriggersHandleFiring") }; }
	BitFieldValue<bool, unsigned __int32> bAllowUseHarvesting() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bAllowUseHarvesting") }; }
	BitFieldValue<bool, unsigned __int32> bPreventItemColors() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bPreventItemColors") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPGetSelectedMeleeAttackAnim() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBPGetSelectedMeleeAttackAnim") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPWeaponDealDamage() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBPWeaponDealDamage") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPOnWeaponAnimPlayedNotify() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBPOnWeaponAnimPlayedNotify") }; }
	BitFieldValue<bool, unsigned __int32> bColorCrosshairBasedOnTarget() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bColorCrosshairBasedOnTarget") }; }
	BitFieldValue<bool, unsigned __int32> bAllowTargeting() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bAllowTargeting") }; }
	BitFieldValue<bool, unsigned __int32> bAllowDropAndPickup() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bAllowDropAndPickup") }; }
	BitFieldValue<bool, unsigned __int32> bApplyAimDriftWhenTargeting() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bApplyAimDriftWhenTargeting") }; }
	BitFieldValue<bool, unsigned __int32> bUseScopeOverlay() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseScopeOverlay") }; }
	BitFieldValue<bool, unsigned __int32> bHideFPVMeshWhileTargeting() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bHideFPVMeshWhileTargeting") }; }
	BitFieldValue<bool, unsigned __int32> bGamepadRightIsSecondaryAction() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bGamepadRightIsSecondaryAction") }; }
	BitFieldValue<bool, unsigned __int32> bGamepadLeftIsPrimaryFire() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bGamepadLeftIsPrimaryFire") }; }
	BitFieldValue<bool, unsigned __int32> bDirectPrimaryFireToAltFire() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bDirectPrimaryFireToAltFire") }; }
	BitFieldValue<bool, unsigned __int32> bCanFire() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bCanFire") }; }
	BitFieldValue<bool, unsigned __int32> bForceTargetingOnDino() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bForceTargetingOnDino") }; }
	BitFieldValue<bool, unsigned __int32> bDirectTargetingToPrimaryFire() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bDirectTargetingToPrimaryFire") }; }
	BitFieldValue<bool, unsigned __int32> bDirectTargetingToAltFire() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bDirectTargetingToAltFire") }; }
	BitFieldValue<bool, unsigned __int32> bDirectTargetingToSecondaryAction() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bDirectTargetingToSecondaryAction") }; }
	BitFieldValue<bool, unsigned __int32> bPreventEquippingUnderwater() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bPreventEquippingUnderwater") }; }
	BitFieldValue<bool, unsigned __int32> bUseTPVWeaponMeshMeleeSockets() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseTPVWeaponMeshMeleeSockets") }; }
	BitFieldValue<bool, unsigned __int32> bTargetingForceTraceFloatingHUD() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bTargetingForceTraceFloatingHUD") }; }
	BitFieldValue<bool, unsigned __int32> bAllowRunning() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bAllowRunning") }; }
	BitFieldValue<bool, unsigned __int32> bAllowUseWhileRidingDino() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bAllowUseWhileRidingDino") }; }
	BitFieldValue<bool, unsigned __int32> bSupportsOffhandShield() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bSupportsOffhandShield") }; }
	BitFieldValue<bool, unsigned __int32> bMeleeAttackHarvetUsableComponents() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bMeleeAttackHarvetUsableComponents") }; }
	BitFieldValue<bool, unsigned __int32> bAllowSettingColorizeRegions() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bAllowSettingColorizeRegions") }; }
	BitFieldValue<bool, unsigned __int32> bAttemptToDyeWithMeleeAttack() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bAttemptToDyeWithMeleeAttack") }; }
	BitFieldValue<bool, unsigned __int32> bOnlyDamagePawns() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bOnlyDamagePawns") }; }
	BitFieldValue<bool, unsigned __int32> bUseCharacterMeleeDamageModifier() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseCharacterMeleeDamageModifier") }; }
	BitFieldValue<bool, unsigned __int32> bConsumeZoomInOut() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bConsumeZoomInOut") }; }
	BitFieldValue<bool, unsigned __int32> bClipScopeInY() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bClipScopeInY") }; }
	BitFieldValue<bool, unsigned __int32> bScopeFullscreen() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bScopeFullscreen") }; }
	BitFieldValue<bool, unsigned __int32> bAllowRunningWhileFiring() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bAllowRunningWhileFiring") }; }
	BitFieldValue<bool, unsigned __int32> bAllowRunningWhileReloading() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bAllowRunningWhileReloading") }; }
	BitFieldValue<bool, unsigned __int32> bAllowRunningWhileMeleeAttacking() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bAllowRunningWhileMeleeAttacking") }; }
	BitFieldValue<bool, unsigned __int32> bColorizeMuzzleFX() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bColorizeMuzzleFX") }; }
	BitFieldValue<bool, unsigned __int32> bForceFirstPersonWhileTargeting() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bForceFirstPersonWhileTargeting") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPStartEquippedNotify() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBPStartEquippedNotify") }; }
	BitFieldValue<bool, unsigned __int32> bDirectPrimaryFireToSecondaryAction() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bDirectPrimaryFireToSecondaryAction") }; }
	BitFieldValue<bool, unsigned __int32> bUseAlternateAimOffset() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseAlternateAimOffset") }; }
	BitFieldValue<bool, unsigned __int32> bOverrideStandingAnim() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bOverrideStandingAnim") }; }
	BitFieldValue<bool, unsigned __int32> bUseCustomSeatedAnim() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseCustomSeatedAnim") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPForceTPVTargetingAnimation() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBPForceTPVTargetingAnimation") }; }
	BitFieldValue<bool, unsigned __int32> bForcePreventUseWhileRidingDino() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bForcePreventUseWhileRidingDino") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPPreventSwitchingWeapon() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBPPreventSwitchingWeapon") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPCanEquip() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBPCanEquip") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPRemainEquipped() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBPRemainEquipped") }; }
	BitFieldValue<bool, unsigned __int32> bIsInDestruction() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bIsInDestruction") }; }
	BitFieldValue<bool, unsigned __int32> bForceReloadOnDestruction() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bForceReloadOnDestruction") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPModifyFOV() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBPModifyFOV") }; }
	BitFieldValue<bool, unsigned __int32> bServerIgnoreCheckCanFire() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bServerIgnoreCheckCanFire") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPGetTPVCameraOffset() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBPGetTPVCameraOffset") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPOverrideRootRotationOffset() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBPOverrideRootRotationOffset") }; }
	BitFieldValue<bool, unsigned __int32> bSpawnedByMission() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bSpawnedByMission") }; }
	BitFieldValue<bool, unsigned __int32> bForceAlwaysPlayEquipAnim() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bForceAlwaysPlayEquipAnim") }; }
	BitFieldValue<bool, unsigned __int32> bLastMeleeAttacked() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bLastMeleeAttacked") }; }
	BitFieldValue<bool, unsigned __int32> bIgnoreReloadState() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bIgnoreReloadState") }; }

	// Functions

	static UClass* StaticClass() { return AsaApi::ResolveClass("AShooterWeapon"); }
	UAnimSequence* GetStandingAnimation_Implementation(float& OutBlendInTime, float& OutBlendOutTime) { return NativeCall<UAnimSequence*, float&, float&>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetStandingAnimation_Implementation(float&,float&)"), OutBlendInTime, OutBlendOutTime); }
	//     bool IsPlayingCameraAnimFPV() { return NativeCall<bool>(this, "AShooterWeapon.IsPlayingCameraAnimFPV"); }
	// FUNCTION MISSING: AShooterWeapon.IsPlayingCameraAnimFPV
	USceneComponent* FindComponentByName(FName ComponentName) { return NativeCall<USceneComponent*, FName>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.FindComponentByName(FName)"), ComponentName); }
	void ZoomOut() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ZoomOut()")); }
	void ZoomIn() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ZoomIn()")); }
	bool UseAlternateAimOffsetAnim() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.UseAlternateAimOffsetAnim()")); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.PostInitializeComponents()")); }
	void DrawHUD(AShooterHUD* HUD) { NativeCall<void, AShooterHUD*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.DrawHUD(AShooterHUD*)"), HUD); }
	void UpdateFirstPersonMeshes(bool bIsFirstPerson) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.UpdateFirstPersonMeshes(bool)"), bIsFirstPerson); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.Destroyed()")); }
	bool IsValidUnStasisCaster() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.IsValidUnStasisCaster()")); }
	void OnEquip() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.OnEquip()")); }
	void OnEquipFinished() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.OnEquipFinished()")); }
	void StartUnequip_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.StartUnequip_Implementation()")); }
	void PlayUnequipAnimation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.PlayUnequipAnimation()")); }
	void AttachMeshToPawn() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.AttachMeshToPawn()")); }
	void ApplyPrimalItemSettingsToWeapon(bool bShallowUpdate) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ApplyPrimalItemSettingsToWeapon(bool)"), bShallowUpdate); }
	void DetachMeshFromPawn() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.DetachMeshFromPawn()")); }
	void ApplyCharacterSnapshot(UPrimalItem* SnapshotItem, AActor* To) { NativeCall<void, UPrimalItem*, AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ApplyCharacterSnapshot(UPrimalItem*,AActor*)"), SnapshotItem, To); }
	bool AllowedToFire(bool bForceAllowSubmergedFiring) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.AllowedToFire(bool)"), bForceAllowSubmergedFiring); }
	void StartFire(bool bFromGamepad) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.StartFire(bool)"), bFromGamepad); }
	void StopFire() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.StopFire()")); }
	void StartAltFire() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.StartAltFire()")); }
	void StartSecondaryAction() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.StartSecondaryAction()")); }
	void StopSecondaryAction() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.StopSecondaryAction()")); }
	void OnStartTargeting(bool bFromGamepadLeft) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.OnStartTargeting(bool)"), bFromGamepadLeft); }
	void OnStopTargeting(bool bFromGamepadLeft) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.OnStopTargeting(bool)"), bFromGamepadLeft); }
	//     bool CanToggleAccessory() { return NativeCall<bool>(this, "AShooterWeapon.CanToggleAccessory"); }
	// FUNCTION MISSING: AShooterWeapon.CanToggleAccessory
	void SetAccessoryEnabled(bool bEnabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.SetAccessoryEnabled(bool)"), bEnabled); }
	void ToggleAccessory() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ToggleAccessory()")); }
	void RefreshToggleAccessory() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.RefreshToggleAccessory()")); }
	bool CanMeleeAttack() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.CanMeleeAttack()")); }
	void DoMeleeAttack() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.DoMeleeAttack()")); }
	void StopAltFire() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.StopAltFire()")); }
	void CheckForMeleeAttack() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.CheckForMeleeAttack()")); }
	void StopCheckForMeleeAttack() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.StopCheckForMeleeAttack()")); }
	bool CanRun() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.CanRun()")); }
	void StartReload(bool bFromReplication) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.StartReload(bool)"), bFromReplication); }
	void ClearClientReload() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ClearClientReload()")); }
	float PlayReloadAnimation() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.PlayReloadAnimation()")); }
	void StopReloadAnimation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.StopReloadAnimation()")); }
	void ServerStartFire_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ServerStartFire_Implementation()")); }
	void ServerStopFire_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ServerStopFire_Implementation()")); }
	void ServerStartAltFire_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ServerStartAltFire_Implementation()")); }
	void ServerStopAltFire_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ServerStopAltFire_Implementation()")); }
	void ServerStartSecondaryAction_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ServerStartSecondaryAction_Implementation()")); }
	void ServerStopSecondaryAction_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ServerStopSecondaryAction_Implementation()")); }
	void ServerToggleAccessory_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ServerToggleAccessory_Implementation()")); }
	void ServerStartReload_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ServerStartReload_Implementation()")); }
	void ClientStartReload_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ClientStartReload_Implementation()")); }
	bool CanFire(bool bForceAllowSubmergedFiring) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.CanFire(bool)"), bForceAllowSubmergedFiring); }
	bool AllowFiring() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.AllowFiring()")); }
	bool CanReload() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.CanReload()")); }
	void UseAmmo(int UseAmmoAmountOverride) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.UseAmmo(int)"), UseAmmoAmountOverride); }
	float GetFireCameraShakeScale() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetFireCameraShakeScale()")); }
	void HandleFiring(bool bSentFromClient) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.HandleFiring(bool)"), bSentFromClient); }
	bool CanTarget() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.CanTarget()")); }
	float GetConsumeDurabilityPerShot() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetConsumeDurabilityPerShot()")); }
	void ReloadWeapon() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ReloadWeapon()")); }
	void RefreshAmmoItemQuantity() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.RefreshAmmoItemQuantity()")); }
	void ConsumeAmmoItem(int Quantity) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ConsumeAmmoItem(int)"), Quantity); }
	void SetWeaponState(EWeaponState::Type NewState) { NativeCall<void, EWeaponState::Type>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.SetWeaponState(EWeaponState::Type)"), NewState); }
	void DetermineWeaponState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.DetermineWeaponState()")); }
	void SetAutoReload() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.SetAutoReload()")); }
	void OnBurstStarted() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.OnBurstStarted()")); }
	void OnBurstFinished() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.OnBurstFinished()")); }
	bool IsSimulated() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.IsSimulated()")); }
	void ClientStopSimulatingWeaponFire_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ClientStopSimulatingWeaponFire_Implementation()")); }
	void ClientSimulateWeaponFire_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ClientSimulateWeaponFire_Implementation()")); }
	UAudioComponent* PlayWeaponSound(USoundCue* Sound) { return NativeCall<UAudioComponent*, USoundCue*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.PlayWeaponSound(USoundCue*)"), Sound); }
	float PlayCameraAnimationFPV(UAnimMontage* Animation1P) { return NativeCall<float, UAnimMontage*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.PlayCameraAnimationFPV(UAnimMontage*)"), Animation1P); }
	void StopCameraAnimationFPV(bool bLeaveHUDHidden) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.StopCameraAnimationFPV(bool)"), bLeaveHUDHidden); }
	void ClientPlayShieldHitAnim_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ClientPlayShieldHitAnim_Implementation()")); }
	FVector* GetAdjustedAim(FVector* result) { return NativeCall<FVector*, FVector*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetAdjustedAim()"), result); }
	FVector* GetCameraDamageStartLocation(FVector* result, FVector* AimDir) { if (!AimDir) throw std::invalid_argument("Null native reference parameter");  return NativeCall<FVector *, UE :: Math :: TVector < double > *, const UE :: Math :: TVector < double > &>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetCameraDamageStartLocation(UE::Math::TVector<double>&)"), result, (*AimDir));  }
	FVector* GetShootingCameraLocation(FVector* result) { return NativeCall<FVector*, FVector*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetShootingCameraLocation()"), result); }
	FVector* GetMuzzleLocation(FVector* result) { return NativeCall<FVector*, FVector*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetMuzzleLocation()"), result); }
	FVector* GetMuzzleDirection(FVector* result) { return NativeCall<FVector*, FVector*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetMuzzleDirection()"), result); }
	FHitResult* WeaponTrace(FHitResult* result, const UE::Math::TVector<double>& StartTrace, const UE::Math::TVector<double>& EndTrace) { return NativeCall<FHitResult*, FHitResult*, const UE::Math::TVector<double>&, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.WeaponTrace(UE::Math::TVector<double>&,UE::Math::TVector<double>&)"), result, StartTrace, EndTrace); }
	void WeaponTraceHits(TArray<FHitResult, TSizedDefaultAllocator<32> >& HitResults, const UE::Math::TVector<double>& StartTrace, const UE::Math::TVector<double>& EndTrace) { NativeCall<void, TArray<FHitResult, TSizedDefaultAllocator<32> >&, const UE::Math::TVector<double>&, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.WeaponTraceHits(TArray<FHitResult,TSizedDefaultAllocator<32>>&,UE::Math::TVector<double>&,UE::Math::TVector<double>&)"), HitResults, StartTrace, EndTrace); }
	void SetOwningPawn(AShooterCharacter* NewOwner) { NativeCall<void, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.SetOwningPawn(AShooterCharacter*)"), NewOwner); }
	void OnCameraUpdate(FVector* CameraLocation, FRotator* CameraRotation, FVector* WeaponBob) { if (!CameraLocation) throw std::invalid_argument("Null native reference parameter"); if (!CameraRotation) throw std::invalid_argument("Null native reference parameter"); if (!WeaponBob) throw std::invalid_argument("Null native reference parameter");  return NativeCall<void, const UE :: Math :: TVector < double > &, const UE :: Math :: TRotator < double > &, const UE :: Math :: TVector < double > &>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.OnCameraUpdate(UE::Math::TVector<double>&,UE::Math::TRotator<double>&,UE::Math::TVector<double>&)"), (*CameraLocation), (*CameraRotation), (*WeaponBob));  }
	void OnRep_MyPawn() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.OnRep_MyPawn()")); }
	void OnRep_AccessoryToggle() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.OnRep_AccessoryToggle()")); }
	void SimulateWeaponFire() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.SimulateWeaponFire()")); }
	void StartMuzzleFX() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.StartMuzzleFX()")); }
	void StopMuzzleFX() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.StopMuzzleFX()")); }
	void PlayFireAnimation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.PlayFireAnimation()")); }
	void StopSimulatingWeaponFire() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.StopSimulatingWeaponFire()")); }
	void GetLifetimeReplicatedProps(TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >& OutLifetimeProps) { NativeCall<void, TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetLifetimeReplicatedProps(TArray<FLifetimeProperty,TSizedDefaultAllocator<32>>&)"), OutLifetimeProps); }
	AShooterCharacter* GetPawnOwner() { return NativeCall<AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetPawnOwner()")); }
	EWeaponState::Type GetCurrentState() { return NativeCall<EWeaponState::Type>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetCurrentState()")); }
	int GetCurrentAmmo() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetCurrentAmmo()")); }
	int GetCurrentAmmoInClip() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetCurrentAmmoInClip()")); }
	bool UsesAmmo() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.UsesAmmo()")); }
	bool HasInfiniteAmmo() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.HasInfiniteAmmo()")); }
	void StartMeleeSwing() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.StartMeleeSwing()")); }
	void EndMeleeSwing() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.EndMeleeSwing()")); }
	void EndDoMeleeSwing() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.EndDoMeleeSwing()")); }
	bool AddToMeleeSwingHurtList(AActor* AnActor) { return NativeCall<bool, AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.AddToMeleeSwingHurtList(AActor*)"), AnActor); }
	bool ShouldDealDamage(AActor* TestActor) { return NativeCall<bool, AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ShouldDealDamage(AActor*)"), TestActor); }
	float DealDamage(const FHitResult& Impact, const UE::Math::TVector<double>& ShootDir, int DamageAmount, TSubclassOf<UDamageType> DamageType, float Impulse) { return NativeCall<float, const FHitResult&, const UE::Math::TVector<double>&, int, TSubclassOf<UDamageType>*, float>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.DealDamage(FHitResult&,UE::Math::TVector<double>&,int,TSubclassOf<UDamageType>,float)"), Impact, ShootDir, DamageAmount, &DamageType, Impulse); }
	float GetWeaponDamageMultiplier() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetWeaponDamageMultiplier()")); }
	void TickMeleeSwing(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.TickMeleeSwing(float)"), DeltaTime); }
	void ClientStartMuzzleFX_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ClientStartMuzzleFX_Implementation()")); }
	void CosumeMeleeHitDurability(float DurabilityConsumptionMultiplier, bool bFromHittingFoliage) { NativeCall<void, float, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.CosumeMeleeHitDurability(float,bool)"), DurabilityConsumptionMultiplier, bFromHittingFoliage); }
	void PlayWeaponBreakAnimation_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.PlayWeaponBreakAnimation_Implementation()")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.Tick(float)"), DeltaSeconds); }
	bool IsFiring() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.IsFiring()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BeginPlay()")); }
	void LocalPossessed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.LocalPossessed()")); }
	bool IsLocallyOwned() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.IsLocallyOwned()")); }
	void CheckItemAssocation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.CheckItemAssocation()")); }
	bool IsOwningClient() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.IsOwningClient()")); }
	void OnRep_CurrentAmmoInClip() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.OnRep_CurrentAmmoInClip()")); }
	//     void LoadedFromSaveGame() { NativeCall<void>(this, "AShooterWeapon.LoadedFromSaveGame"); }
	// FUNCTION MISSING: AShooterWeapon.LoadedFromSaveGame
	void PlayUseHarvestAnimation_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.PlayUseHarvestAnimation_Implementation()")); }
	void OwnerDied() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.OwnerDied()")); }
	void OnRep_NetLoopedWeaponFire() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.OnRep_NetLoopedWeaponFire()")); }
	void ClientSetClipAmmo_Implementation(int newClipAmmo, bool bOnlyUpdateItem) { NativeCall<void, int, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ClientSetClipAmmo_Implementation(int,bool)"), newClipAmmo, bOnlyUpdateItem); }
	void DoHandleFiring() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.DoHandleFiring()")); }
	bool IsFirstPersonMeshVisible() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.IsFirstPersonMeshVisible()")); }
	void ServerSetColorizeRegion_Implementation(int theRegion, bool bValToUse) { NativeCall<void, int, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ServerSetColorizeRegion_Implementation(int,bool)"), theRegion, bValToUse); }
	void DoReregisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.DoReregisterAllComponents()")); }
	bool ForceTPVTargetingAnimation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ForceTPVTargetingAnimation()")); }
	void FireWeapon() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.FireWeapon()")); }
	bool PreventSwitchingWeapon() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.PreventSwitchingWeapon()")); }
	bool ForceFirstPerson() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ForceFirstPerson()")); }
	bool TryFireWeapon() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.TryFireWeapon()")); }
	bool ForcesTPVCameraOffset_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ForcesTPVCameraOffset_Implementation()")); }
	void SetAmmoInClip(int newAmmo) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.SetAmmoInClip(int)"), newAmmo); }
	FString* GetDebugInfoString(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetDebugInfoString()"), result); }
	bool IsInMeleeAttack() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.IsInMeleeAttack()")); }
	void ClientSpawnMeleeEffects_Implementation(UE::Math::TVector<double>* Impact, UE::Math::TVector<double>* ShootDir) { if (!Impact) throw std::invalid_argument("Null native value parameter"); if (!ShootDir) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ClientSpawnMeleeEffects_Implementation(UE::Math::TVector<double>,UE::Math::TVector<double>)"), *Impact, *ShootDir); }
	FString* BPGetDebugInfoString(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPGetDebugInfoString()"), result); }
	float BPModifyFOV(float inFOV) { return NativeCall<float, float>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPModifyFOV(float)"), inFOV); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAShooterWeapon();
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static UClass* GetPrivateStaticClass(const wchar_t* Package);
	static UClass* GetPrivateStaticClass(const wchar_t* Package) = delete;
	bool AllowTargeting() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.AllowTargeting()")); }
	bool AllowUnequip() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.AllowUnequip()")); }
	void BP_OnReloadNotify() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BP_OnReloadNotify()")); }
	int BPAdjustAmmoPerShot() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPAdjustAmmoPerShot()")); }
	bool BPAllowNativeFireWeapon() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPAllowNativeFireWeapon()")); }
	void BPAppliedPrimalItemToWeapon() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPAppliedPrimalItemToWeapon()")); }
	bool BPCanEquip(AShooterCharacter* ByCharacter) { return NativeCall<bool, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPCanEquip(AShooterCharacter*)"), ByCharacter); }
	bool BPCanToggleAccessory() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPCanToggleAccessory()")); }
	bool BPConstrainAspectRatio(float* OutAspectRatio) { if (!OutAspectRatio) throw std::invalid_argument("Null native reference parameter");  return NativeCall<bool, float &>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPConstrainAspectRatio(float&)"), (*OutAspectRatio));  }
	void BPDrawHud(AShooterHUD* HUD) { NativeCall<void, AShooterHUD*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPDrawHud(AShooterHUD*)"), HUD); }
	void BPFiredWeapon() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPFiredWeapon()")); }
	void BPFireWeapon() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPFireWeapon()")); }
	bool BPForceTPVTargetingAnimation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPForceTPVTargetingAnimation()")); }
	AActor* BPGetActorForTargetingTooltip() { return NativeCall<AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPGetActorForTargetingTooltip()")); }
	UAnimSequence* BPGetSeatingAnimation() { return NativeCall<UAnimSequence*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPGetSeatingAnimation()")); }
	FText* BPGetTargetingTooltipInfoLabel(FText* result) { return NativeCall<FText*, FText*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPGetTargetingTooltipInfoLabel()"), result); }
	FVector* BPGetTPVCameraOffset(FVector* result) { return NativeCall<FVector*, FVector*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPGetTPVCameraOffset()"), result); }
	void BPGlobalFireWeapon() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPGlobalFireWeapon()")); }
	void BPHandleMeleeAttack() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPHandleMeleeAttack()")); }
	void BPLostController() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPLostController()")); }
	void BPMeleeAttackStarted() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPMeleeAttackStarted()")); }
	void BPOnScoped() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPOnScoped()")); }
	void BPOnStartTargeting(bool bFromGamepadLeft) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPOnStartTargeting(bool)"), bFromGamepadLeft); }
	void BPOnStopTargeting(bool bFromGamepadLeft) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPOnStopTargeting(bool)"), bFromGamepadLeft); }
	FVector* BPOverrideAimDirection(FVector* result, FVector* DesiredAimDirection) { if (!DesiredAimDirection) throw std::invalid_argument("Null native reference parameter");  return NativeCall<FVector *, UE :: Math :: TVector < double > *, const UE :: Math :: TVector < double > &>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPOverrideAimDirection(UE::Math::TVector<double>&)"), result, (*DesiredAimDirection));  }
	UE::Math::TRotator<double>* BPOverrideRootRotationOffset(UE::Math::TRotator<double>* result, UE::Math::TRotator<double>* InRootRotation) { return NativeCall<UE::Math::TRotator<double>*, UE::Math::TRotator<double>*, UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPOverrideRootRotationOffset(UE::Math::TRotator<double>)"), result, InRootRotation); }
	bool BPPreventSwitchingWeapon() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPPreventSwitchingWeapon()")); }
	bool BPRemainEquipped() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPRemainEquipped()")); }
	bool BPShouldDealDamage(AActor* TestActor) { return NativeCall<bool, AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPShouldDealDamage(AActor*)"), TestActor); }
	void BPSpawnMeleeEffects(UE::Math::TVector<double>* Impact, UE::Math::TVector<double>* ShootDir) { if (!Impact) throw std::invalid_argument("Null native value parameter"); if (!ShootDir) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPSpawnMeleeEffects(UE::Math::TVector<double>,UE::Math::TVector<double>)"), *Impact, *ShootDir); }
	void BPStartEquippedNotify() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPStartEquippedNotify()")); }
	void BPStopMeleeAttack() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPStopMeleeAttack()")); }
	void BPToggleAccessory() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPToggleAccessory()")); }
	void BPToggleAccessoryFailed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPToggleAccessoryFailed()")); }
	bool BPTryFireWeapon() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPTryFireWeapon()")); }
	bool BPWeaponCanFire() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPWeaponCanFire()")); }
	int BPWeaponDealDamage(const FHitResult& Impact, const UE::Math::TVector<double>& ShootDir, int DamageAmount, TSubclassOf<UDamageType> DamageType, float Impulse) { return NativeCall<int, const FHitResult&, const UE::Math::TVector<double>&, int, TSubclassOf<UDamageType>*, float>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPWeaponDealDamage(FHitResult&,UE::Math::TVector<double>&,int,TSubclassOf<UDamageType>,float)"), Impact, ShootDir, DamageAmount, &DamageType, Impulse); }
	void BPWeaponZoom(bool bZoomingIn) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPWeaponZoom(bool)"), bZoomingIn); }
	void ClientPlayShieldHitAnim() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ClientPlayShieldHitAnim()")); }
	void ClientSetClipAmmo(int newClipAmmo, bool bOnlyUpdateItem) { NativeCall<void, int, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ClientSetClipAmmo(int,bool)"), newClipAmmo, bOnlyUpdateItem); }
	void ClientSimulateWeaponFire() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ClientSimulateWeaponFire()")); }
	void ClientSpawnMeleeEffects(UE::Math::TVector<double>* Impact, UE::Math::TVector<double>* ShootDir) { if (!Impact) throw std::invalid_argument("Null native value parameter"); if (!ShootDir) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ClientSpawnMeleeEffects(UE::Math::TVector<double>,UE::Math::TVector<double>)"), *Impact, *ShootDir); }
	void ClientStartMuzzleFX() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ClientStartMuzzleFX()")); }
	void ClientStartReload() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ClientStartReload()")); }
	void ClientStopSimulatingWeaponFire() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ClientStopSimulatingWeaponFire()")); }
	bool ForcesTPVCameraOffset() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ForcesTPVCameraOffset()")); }
	UAnimSequence* GetStandingAnimation(float* OutBlendInTime, float* OutBlendOutTime) { if (!OutBlendInTime) throw std::invalid_argument("Null native reference parameter"); if (!OutBlendOutTime) throw std::invalid_argument("Null native reference parameter");  return NativeCall<UAnimSequence *, float &, float &>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetStandingAnimation(float&,float&)"), (*OutBlendInTime), (*OutBlendOutTime));  }
	void OnInstigatorPlayDyingEvent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.OnInstigatorPlayDyingEvent()")); }
	void PlayUseHarvestAnimation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.PlayUseHarvestAnimation()")); }
	void PlayWeaponBreakAnimation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.PlayWeaponBreakAnimation()")); }
	void ServerSetColorizeRegion(int theRegion, bool bValToUse) { NativeCall<void, int, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ServerSetColorizeRegion(int,bool)"), theRegion, bValToUse); }
	void ServerStartAltFire() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ServerStartAltFire()")); }
	void ServerStartFire() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ServerStartFire()")); }
	void ServerStartReload() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ServerStartReload()")); }
	void ServerStartSecondaryAction() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ServerStartSecondaryAction()")); }
	void ServerStopAltFire() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ServerStopAltFire()")); }
	void ServerStopFire() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ServerStopFire()")); }
	void ServerToggleAccessory() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ServerToggleAccessory()")); }
	void StartSecondaryActionEvent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.StartSecondaryActionEvent()")); }
	void StartUnequip() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.StartUnequip()")); }
	void StartUnequipEvent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.StartUnequipEvent()")); }
	void StopSecondaryActionEvent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.StopSecondaryActionEvent()")); }

	bool& bIsWeaponPingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bIsWeaponPing")); }
	bool& bIsWeaponTrackerField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bIsWeaponTracker")); }
	bool& bPreventLeftShoulderField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bPreventLeftShoulder")); }
	bool& bPreventRightShoulderField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bPreventRightShoulder")); }
	float& TheMeleeSwingRadiusScalarWhenRidingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.TheMeleeSwingRadiusScalarWhenRiding")); }
	float& TheMeleeSwingInteractionRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.TheMeleeSwingInteractionRadius")); }
	int& clientTrashFramesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.clientTrashFrames")); }
	float& OverrideMuzzleFXAlphaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.OverrideMuzzleFXAlpha")); }
	bool& bAllowDedicatedThirdPersonWeaponMeshTickField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bAllowDedicatedThirdPersonWeaponMeshTick")); }
	bool& bDisableGamepadAimAssistField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bDisableGamepadAimAssist")); }
	float& AimAssistStrengthWeaponField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.AimAssistStrengthWeapon")); }
	bool& bBlockCameraAnimFPVField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bBlockCameraAnimFPV")); }
	int& AmmoInClipOnReloadField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.AmmoInClipOnReload")); }
	int& LastAmmoToConsumeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.LastAmmoToConsume")); }
	int& CachedSelectedMeleeAnimField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.CachedSelectedMeleeAnim")); }
	bool& bFPVScopedTargetingHidesNonWeaponHUDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bFPVScopedTargetingHidesNonWeaponHUD")); }
	int& LastSelectedMeleeAnimField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.LastSelectedMeleeAnim")); }
	float& WeaponDurabilityPercentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.WeaponDurabilityPercent")); }
	float& WeaponDurabilityPercentUpdateIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.WeaponDurabilityPercentUpdateInterval")); }
	float& FluidSimSplashStrengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FluidSimSplashStrength")); }
	bool& bAllowSeattingWhileEquippedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.bAllowSeattingWhileEquipped")); }
	float& ReloadBeforeAnimFinishesTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.ReloadBeforeAnimFinishesTime")); }
	unsigned char& ColorizeMuzzleVFXUseColorRegionField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.ColorizeMuzzleVFXUseColorRegion")); }

	FTimerHandle& OnEquipFinishedHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.OnEquipFinishedHandle")); }
	FTimerHandle& ReloadWeaponHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.ReloadWeaponHandle")); }
	const FTriggerEffectLibraryEntry*& TriggerEffectField() { return *GetNativePointerField<const FTriggerEffectLibraryEntry**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.TriggerEffect")); }
	FCanvasIcon& PrimaryIconField() { return *GetNativePointerField<FCanvasIcon*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.PrimaryIcon")); }
	FCanvasIcon& SecondaryIconField() { return *GetNativePointerField<FCanvasIcon*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.SecondaryIcon")); }
	FCanvasIcon& PrimaryClipIconField() { return *GetNativePointerField<FCanvasIcon*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.PrimaryClipIcon")); }
	FCanvasIcon& SecondaryClipIconField() { return *GetNativePointerField<FCanvasIcon*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.SecondaryClipIcon")); }
	FTimerHandle& EndMeleeSwingHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.EndMeleeSwingHandle")); }
	USkeletalMeshComponentWithSoftRef*& Mesh3PField() { return *GetNativePointerField<USkeletalMeshComponentWithSoftRef**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.Mesh3P")); }
	ACameraActor*& AnimatedCameraField() { return *GetNativePointerField<ACameraActor**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.AnimatedCamera")); }
	USkeletalMeshComponentWithSoftRef*& Mesh1PField() { return *GetNativePointerField<USkeletalMeshComponentWithSoftRef**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.Mesh1P")); }
	UParticleSystem*& MuzzleFXField() { return *GetNativePointerField<UParticleSystem**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.MuzzleFX")); }
	UParticleSystem*& MuzzleFX_FPVField() { return *GetNativePointerField<UParticleSystem**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.MuzzleFX_FPV")); }
	UParticleSystem*& AltMuzzleFXField() { return *GetNativePointerField<UParticleSystem**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.AltMuzzleFX")); }
	UParticleSystem*& AltMuzzleFX_FPVField() { return *GetNativePointerField<UParticleSystem**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.AltMuzzleFX_FPV")); }
	UNiagaraSystem*& NiagaraMuzzleFXField() { return *GetNativePointerField<UNiagaraSystem**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.NiagaraMuzzleFX")); }
	UNiagaraSystem*& NiagaraMuzzleFX_FPVField() { return *GetNativePointerField<UNiagaraSystem**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.NiagaraMuzzleFX_FPV")); }
	UNiagaraSystem*& NiagaraAltMuzzleFXField() { return *GetNativePointerField<UNiagaraSystem**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.NiagaraAltMuzzleFX")); }
	UNiagaraSystem*& NiagaraAltMuzzleFX_FPVField() { return *GetNativePointerField<UNiagaraSystem**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.NiagaraAltMuzzleFX_FPV")); }
	UNiagaraComponent*& NiagaraMuzzlePSCField() { return *GetNativePointerField<UNiagaraComponent**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.NiagaraMuzzlePSC")); }
	UNiagaraComponent*& NiagaraMuzzlePSCSecondaryField() { return *GetNativePointerField<UNiagaraComponent**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.NiagaraMuzzlePSCSecondary")); }
	UParticleSystemComponent*& MuzzlePSCField() { return *GetNativePointerField<UParticleSystemComponent**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.MuzzlePSC")); }
	UParticleSystemComponent*& MuzzlePSCSecondaryField() { return *GetNativePointerField<UParticleSystemComponent**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.MuzzlePSCSecondary")); }
	UForceFeedbackEffect*& FireForceFeedbackField() { return *GetNativePointerField<UForceFeedbackEffect**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FireForceFeedback")); }
	FWeaponAnim& ReloadAnimField() { return *GetNativePointerField<FWeaponAnim*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.ReloadAnim")); }
	UAnimMontage*& ProneTPVReloadAnimField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.ProneTPVReloadAnim")); }
	FWeaponAnim& PartialReloadAnimField() { return *GetNativePointerField<FWeaponAnim*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.PartialReloadAnim")); }
	UAnimMontage*& ProneTPVPartialReloadAnimField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.ProneTPVPartialReloadAnim")); }
	FWeaponAnim& HarvestAnimField() { return *GetNativePointerField<FWeaponAnim*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.HarvestAnim")); }
	FWeaponAnim& WeaponBreakAnimField() { return *GetNativePointerField<FWeaponAnim*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.WeaponBreakAnim")); }
	FWeaponAnim& EquipAnimField() { return *GetNativePointerField<FWeaponAnim*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.EquipAnim")); }
	FWeaponAnim& EquipNoAmmoClipAnimField() { return *GetNativePointerField<FWeaponAnim*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.EquipNoAmmoClipAnim")); }
	FWeaponAnim& UnequipAnimField() { return *GetNativePointerField<FWeaponAnim*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.UnequipAnim")); }
	FWeaponAnim& UnequipNoAmmoClipAnimField() { return *GetNativePointerField<FWeaponAnim*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.UnequipNoAmmoClipAnim")); }
	FWeaponAnim& FireAnimField() { return *GetNativePointerField<FWeaponAnim*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FireAnim")); }
	FWeaponAnim& NoAmmoFireAnimField() { return *GetNativePointerField<FWeaponAnim*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.NoAmmoFireAnim")); }
	FWeaponAnim& TargetingNoAmmoFireAnimField() { return *GetNativePointerField<FWeaponAnim*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.TargetingNoAmmoFireAnim")); }
	FWeaponAnim& MeleeAnimField() { return *GetNativePointerField<FWeaponAnim*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.MeleeAnim")); }
	FWeaponAnim& MeleeNoAmmoClipAnimField() { return *GetNativePointerField<FWeaponAnim*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.MeleeNoAmmoClipAnim")); }
	FWeaponAnim& ShieldHitAnimField() { return *GetNativePointerField<FWeaponAnim*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.ShieldHitAnim")); }
	FWeaponAnim& TargetingFireAnimField() { return *GetNativePointerField<FWeaponAnim*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.TargetingFireAnim")); }
	FWeaponAnim& TargetingReloadAnimField() { return *GetNativePointerField<FWeaponAnim*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.TargetingReloadAnim")); }
	UAnimMontage*& ProneTPVTargetingReloadAnimField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.ProneTPVTargetingReloadAnim")); }
	FTimerHandle& DoHandleFiringHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.DoHandleFiringHandle")); }
	UMaterialInstanceDynamic*& ScopeCrosshairMIDField() { return *GetNativePointerField<UMaterialInstanceDynamic**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.ScopeCrosshairMID")); }
	FWeaponAnim& OpenInventoryAnimField() { return *GetNativePointerField<FWeaponAnim*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.OpenInventoryAnim")); }
	FTimerHandle& CheckForMeleeAttackHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.CheckForMeleeAttackHandle")); }
	USkeletalMesh*& DyePreviewMeshOverrideSKField() { return *GetNativePointerField<USkeletalMesh**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.DyePreviewMeshOverrideSK")); }
	FTimerHandle& SlowAccuracyResetHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.SlowAccuracyResetHandle")); }
	FWeaponAnim& StartBurstAnimField() { return *GetNativePointerField<FWeaponAnim*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.StartBurstAnim")); }
	FWeaponAnim& FinishBurstAnimField() { return *GetNativePointerField<FWeaponAnim*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FinishBurstAnim")); }
	EWeaponAmmoReloadState& AmmoReloadStateField() { return *GetNativePointerField<EWeaponAmmoReloadState*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.AmmoReloadState")); }
	UPrimalCameraConfig_WeaponOverride*& CurrentWeaponCameraSettingsOverrideField() { return *GetNativePointerField<UPrimalCameraConfig_WeaponOverride**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.CurrentWeaponCameraSettingsOverride")); }
	TArray<FName, TSizedDefaultAllocator<32> >& MeleeAnimListImpactFXAttachSockets1PField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.MeleeAnimListImpactFXAttachSockets1P")); }
	TArray<FName, TSizedDefaultAllocator<32> >& MeleeAnimListImpactFXAttachSockets3PField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.MeleeAnimListImpactFXAttachSockets3P")); }
	UNiagaraSystem*& FluidSimSplashTemplateOverrideField() { return *GetNativePointerField<UNiagaraSystem**>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.FluidSimSplashTemplateOverride")); }
	FName& LeftHandIkSkeletalMeshSocketNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.LeftHandIkSkeletalMeshSocketName")); }
	FName& RightHandIkSkeletalMeshSocketNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AShooterWeapon.RightHandIkSkeletalMeshSocketName")); }
	BitFieldValue<bool, unsigned __int32> bEnableFrameGenDuringCameraAnimation() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bEnableFrameGenDuringCameraAnimation")}; }
	BitFieldValue<bool, unsigned char> bCloseRadialWheelOnAltFire() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bCloseRadialWheelOnAltFire")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPUpdateFirstPersonMeshes() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBPUpdateFirstPersonMeshes")}; }
	BitFieldValue<bool, unsigned __int32> bDontDeactivateWeaponInstigatorBuffsOnUnequip() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bDontDeactivateWeaponInstigatorBuffsOnUnequip")}; }
	BitFieldValue<bool, unsigned __int32> HasFluidSimSplashedThisSwing() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.HasFluidSimSplashedThisSwing")}; }
	BitFieldValue<bool, unsigned char> bIsSpyglass() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bIsSpyglass")}; }
	BitFieldValue<bool, unsigned char> bUseBPGetExtraPreviewMeshes() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBPGetExtraPreviewMeshes")}; }
	BitFieldValue<bool, unsigned char> bUseBPOverridePerShotDurability() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBPOverridePerShotDurability")}; }
	BitFieldValue<bool, unsigned char> bAllowEmptyAmmoClipOnFire() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bAllowEmptyAmmoClipOnFire")}; }
	BitFieldValue<bool, unsigned char> bUseBPCanMeleeAttack() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBPCanMeleeAttack")}; }
	BitFieldValue<bool, unsigned char> bUseBPCanFire() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBPCanFire")}; }
	BitFieldValue<bool, unsigned char> bIgnoreTargetingFOV() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bIgnoreTargetingFOV")}; }
	BitFieldValue<bool, unsigned char> bAllowDropAndPickupOnReload() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bAllowDropAndPickupOnReload")}; }
	BitFieldValue<bool, unsigned char> bDirectAltFireToSeconaryAction() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bDirectAltFireToSeconaryAction")}; }
	BitFieldValue<bool, unsigned char> bDurabilityUseWeaponMaterial() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bDurabilityUseWeaponMaterial")}; }
	BitFieldValue<bool, unsigned char> bAllowFullClipReload() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bAllowFullClipReload")}; }
	BitFieldValue<bool, unsigned char> bForceAllowPassengerTPV() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bForceAllowPassengerTPV")}; }
	BitFieldValue<bool, unsigned char> bPreventCarriedZoomInOut() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bPreventCarriedZoomInOut")}; }
	BitFieldValue<bool, unsigned char> bInstantAccuracyReset() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bInstantAccuracyReset")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPPostSpawnMuzzleEffect() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBPPostSpawnMuzzleEffect")}; }
	BitFieldValue<bool, unsigned char> bUseBPGetCrosshairColor() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBPGetCrosshairColor")}; }
	BitFieldValue<bool, unsigned char> bIgnorePlayerReload() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bIgnorePlayerReload")}; }
	BitFieldValue<bool, unsigned char> bUseAmmoReloadState() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseAmmoReloadState")}; }
	BitFieldValue<bool, unsigned __int32> bInstantReloadRequested() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bInstantReloadRequested")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPOnBurstStarted() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBPOnBurstStarted")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPOnBurstFinished() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBPOnBurstFinished")}; }
	BitFieldValue<bool, unsigned __int32> bUseBurstStartAnim() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBurstStartAnim")}; }
	BitFieldValue<bool, unsigned __int32> bUseBurstFinishAnim() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBurstFinishAnim")}; }
	BitFieldValue<bool, unsigned __int32> bSecondaryActionStopsFire() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bSecondaryActionStopsFire")}; }
	BitFieldValue<bool, unsigned __int32> bUseAmmoSupportsAdjustedAmmoPerShot() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseAmmoSupportsAdjustedAmmoPerShot")}; }
	BitFieldValue<bool, unsigned __int32> bIsMeleeWeapon() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bIsMeleeWeapon")}; }
	BitFieldValue<bool, unsigned __int32> bUseTargetingAimDownSightsExposureAdjustment() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseTargetingAimDownSightsExposureAdjustment")}; }
	BitFieldValue<bool, unsigned __int32> bAutoDestroyPlayerWeaponWhenSleeping() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bAutoDestroyPlayerWeaponWhenSleeping")}; }
	BitFieldValue<bool, unsigned __int32> bForceOwnerControllerHighQualityViewerReplication() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bForceOwnerControllerHighQualityViewerReplication")}; }
	BitFieldValue<bool, unsigned __int32> bTargetingForceOwnerControllerHighQualityViewerReplication() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bTargetingForceOwnerControllerHighQualityViewerReplication")}; }
	BitFieldValue<bool, unsigned __int32> bAlternateStandingAnimBypassLayeredBlend() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bAlternateStandingAnimBypassLayeredBlend")}; }
	BitFieldValue<bool, unsigned char> bImpactAttachFXUsesPawnMesh() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bImpactAttachFXUsesPawnMesh")}; }
	BitFieldValue<bool, unsigned char> bUseBPOverrideMeleeSwingSockets() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBPOverrideMeleeSwingSockets")}; }
	BitFieldValue<bool, unsigned char> bUseBPOnMaxDurability() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBPOnMaxDurability")}; }
	BitFieldValue<bool, unsigned char> bUseAbsoluteScaleOnAttach() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseAbsoluteScaleOnAttach")}; }
	BitFieldValue<bool, unsigned char> bConsiderWeaponScaleOnAttach() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bConsiderWeaponScaleOnAttach")}; }
	BitFieldValue<bool, unsigned char> bUseBPAnimNotifyCustomState_Tick() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBPAnimNotifyCustomState_Tick")}; }
	BitFieldValue<bool, unsigned char> bDontUseNativeTickMeleeSwing() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bDontUseNativeTickMeleeSwing")}; }
	BitFieldValue<bool, unsigned char> bUseBPForceFirstPerson() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBPForceFirstPerson")}; }
	BitFieldValue<bool, unsigned char> bUseHandIk() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseHandIk")}; }
	BitFieldValue<bool, unsigned char> bFPVNonDefaultWeaponBonesHidden() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bFPVNonDefaultWeaponBonesHidden")}; }
	BitFieldValue<bool, unsigned char> bIsLastAmmoInClip() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bIsLastAmmoInClip")}; }
	BitFieldValue<bool, unsigned char> bCheckBuffOverrideWeaponFireTransform() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bCheckBuffOverrideWeaponFireTransform")}; }
	BitFieldValue<bool, unsigned char> bIsChainsawWeapon() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bIsChainsawWeapon")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPOverrideDamageImpactLocation() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bUseBPOverrideDamageImpactLocation")}; }
	BitFieldValue<bool, unsigned char> bPreventCrosshairDraw() { return { this, ASAAPI_CACHED_BITFIELD("AShooterWeapon.bPreventCrosshairDraw")}; }
	void OnAttachedToPawn() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.OnAttachedToPawn()")); }
	float PlayWeaponAnimation(const FWeaponAnim& Animation, bool bPlayBothFirstAndThirdPerson, bool bReplicate, bool bReplicateToInstigator, bool bPauseOnFinish1P, bool bForceTickPoseAndServerUpdateMesh, bool bForceTickPoseOnServer) { return NativeCall<float, const FWeaponAnim&, bool, bool, bool, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.PlayWeaponAnimation(FWeaponAnim&,bool,bool,bool,bool,bool,bool)"), Animation, bPlayBothFirstAndThirdPerson, bReplicate, bReplicateToInstigator, bPauseOnFinish1P, bForceTickPoseAndServerUpdateMesh, bForceTickPoseOnServer); }
	void ClientClearPendingReload() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ClientClearPendingReload()")); }
	void NetSetLastAttackMontage_Implementation(int Index) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.NetSetLastAttackMontage_Implementation(int)"), Index); }
	bool CanPlayFireEffects() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.CanPlayFireEffects()")); }
	static void SetMyPawn_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("AShooterWeapon.SetMyPawn_WrapperImpl(void*,void*)"), Object, InValue); }
	bool BPForceFirstPerson() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPForceFirstPerson()")); }
	void BPPostSpawnNiagaraMuzzleEffect(UNiagaraComponent* NewNiagaraMuzzlePSC) { NativeCall<void, UNiagaraComponent*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPPostSpawnNiagaraMuzzleEffect(UNiagaraComponent*)"), NewNiagaraMuzzlePSC); }
	bool GetIsUnequipping() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetIsUnequipping()")); }
	static void GetMyPawn_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetMyPawn_WrapperImpl(void*,void*)"), Object, OutValue); }
	AActor* GetActorForTargetingTooltip(FAttachedInstancedHarvestingElement** OutHarvestingElement) { return NativeCall<AActor*, FAttachedInstancedHarvestingElement**>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetActorForTargetingTooltip(FAttachedInstancedHarvestingElement**)"), OutHarvestingElement); }
	void BPOnBurstFinished() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPOnBurstFinished()")); }
	float BPOverridePerShotDurabilityCost(int AmmoPerShot) { return NativeCall<float, int>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPOverridePerShotDurabilityCost(int)"), AmmoPerShot); }
	void TickMeleeSwing_SingleTraceInFront(float DeltaTime, bool SingleTraceInFront) { NativeCall<void, float, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.TickMeleeSwing_SingleTraceInFront(float,bool)"), DeltaTime, SingleTraceInFront); }
	void AnimNotifyCustomState_Begin(FName CustomEventName, USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, float TotalDuration, const UAnimNotifyState* AnimNotifyObject) { NativeCall<void, FName, USkeletalMeshComponent*, UAnimSequenceBase*, float, const UAnimNotifyState*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.AnimNotifyCustomState_Begin(FName,USkeletalMeshComponent*,UAnimSequenceBase*,float,UAnimNotifyState*)"), CustomEventName, MeshComp, Animation, TotalDuration, AnimNotifyObject); }
	bool BPHandleOutOfAmmo() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPHandleOutOfAmmo()")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon._getUObject()")); }
	USkeletalMeshComponent* BPOverrideFPVMasterPoseComponent() { return NativeCall<USkeletalMeshComponent*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPOverrideFPVMasterPoseComponent()")); }
	float GetWeaponAttackPlayRate() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetWeaponAttackPlayRate()")); }
	void BPAnimNotifyCustomState_Begin(FName CustomEventName, USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, float TotalDuration, const UAnimNotifyState* AnimNotifyObject) { NativeCall<void, FName, USkeletalMeshComponent*, UAnimSequenceBase*, float, const UAnimNotifyState*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPAnimNotifyCustomState_Begin(FName,USkeletalMeshComponent*,UAnimSequenceBase*,float,UAnimNotifyState*)"), CustomEventName, MeshComp, Animation, TotalDuration, AnimNotifyObject); }
	void ServerSetMeleeAnimIndex(int SelectedMeleeAnim) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ServerSetMeleeAnimIndex(int)"), SelectedMeleeAnim); }
	void BPAnimNotifyCustomState_Tick(FName CustomEventName, USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, float FrameDeltaTime, const UAnimNotifyState* AnimNotifyObject) { NativeCall<void, FName, USkeletalMeshComponent*, UAnimSequenceBase*, float, const UAnimNotifyState*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPAnimNotifyCustomState_Tick(FName,USkeletalMeshComponent*,UAnimSequenceBase*,float,UAnimNotifyState*)"), CustomEventName, MeshComp, Animation, FrameDeltaTime, AnimNotifyObject); }
	bool GetColorizeRegionActivated(int index) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetColorizeRegionActivated(int)"), index); }
	bool BPCanFire(bool bForceAllowSubmergedFiring) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPCanFire(bool)"), bForceAllowSubmergedFiring); }
	void BPEndMeleeSwing() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPEndMeleeSwing()")); }
	bool ShouldCheckAmmoReloadState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ShouldCheckAmmoReloadState()")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void BPGetExtraPreviewMeshes(TArray<UStaticMesh*, TSizedDefaultAllocator<32> >& OutMeshes) { NativeCall<void, TArray<UStaticMesh*, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPGetExtraPreviewMeshes(TArray<UStaticMesh*,TSizedDefaultAllocator<32>>&)"), OutMeshes); }
	void ProcessEvent(UFunction* Function, void* Parms) { NativeCall<void, UFunction*, void*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ProcessEvent(UFunction*,void*)"), Function, Parms); }
	void StopOwnerEffects() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.StopOwnerEffects()")); }
	void AttachOtherMeshes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.AttachOtherMeshes()")); }
	static void GetWeaponDurabilityPercent_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetWeaponDurabilityPercent_WrapperImpl(void*,void*)"), Object, OutValue); }
	void AnimNotifyCustomState_End(FName CustomEventName, USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, const UAnimNotifyState* AnimNotifyObject) { NativeCall<void, FName, USkeletalMeshComponent*, UAnimSequenceBase*, const UAnimNotifyState*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.AnimNotifyCustomState_End(FName,USkeletalMeshComponent*,UAnimSequenceBase*,UAnimNotifyState*)"), CustomEventName, MeshComp, Animation, AnimNotifyObject); }
	void StopWeaponAnimation(const FWeaponAnim& Animation, bool bReplicate, bool bReplicateToInstigator) { NativeCall<void, const FWeaponAnim&, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.StopWeaponAnimation(FWeaponAnim&,bool,bool)"), Animation, bReplicate, bReplicateToInstigator); }
	void SlowAccuracyReset() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.SlowAccuracyReset()")); }
	void PostAttachOtherMeshes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.PostAttachOtherMeshes()")); }
	FColor BPGetCrosshairColor() { using AsaReturnType = FColor; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPGetCrosshairColor()"), AsaReturnPointer); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	void ClientClearPendingReload_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ClientClearPendingReload_Implementation()")); }
	FName BPOverrideMeleeSwingSocket(FName FromSocket) { using AsaReturnType = FName; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*, FName>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPOverrideMeleeSwingSocket(FName)"), AsaReturnPointer, FromSocket); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	void BPRequestReload() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPRequestReload()")); }
	void DetachOtherMeshes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.DetachOtherMeshes()")); }
	bool AllowStatusRecovery() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.AllowStatusRecovery()")); }
	void PreMeleeAttackCheck() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.PreMeleeAttackCheck()")); }
	bool AllowTargeting_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.AllowTargeting_Implementation()")); }
	static void GetAssociatedMission_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetAssociatedMission_WrapperImpl(void*,void*)"), Object, OutValue); }
	float GetAimAssistStrength() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetAimAssistStrength()")); }
	void ManageClientTrashFrames() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ManageClientTrashFrames()")); }
	static void SetCurrentAmmo_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("AShooterWeapon.SetCurrentAmmo_WrapperImpl(void*,void*)"), Object, InValue); }
	bool ShouldOverrideOpenInventory() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ShouldOverrideOpenInventory()")); }
	void BPToggleAccessoryFailed_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPToggleAccessoryFailed_Implementation()")); }
	void SetAmmoReloadState(EWeaponAmmoReloadState NewState) { NativeCall<void, EWeaponAmmoReloadState>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.SetAmmoReloadState(EWeaponAmmoReloadState)"), NewState); }
	bool CanHarvestHitInstance(const FHitResult& HitResult) { return NativeCall<bool, const FHitResult&>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.CanHarvestHitInstance(FHitResult&)"), HitResult); }
	void TriggerMeleeTickIfNoneWereOnHurtList(bool GeneralCloseRangeInFront) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.TriggerMeleeTickIfNoneWereOnHurtList(bool)"), GeneralCloseRangeInFront); }
	bool AllowUnequip_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.AllowUnequip_Implementation()")); }
	EWeaponAmmoReloadState GetAmmoReloadState() { return NativeCall<EWeaponAmmoReloadState>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetAmmoReloadState()")); }
	float GetCameraShakeScale() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetCameraShakeScale()")); }
	static void SetbNetLoopedSimulatingWeaponFire_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("AShooterWeapon.SetbNetLoopedSimulatingWeaponFire_WrapperImpl(void*,void*)"), Object, InValue); }
	void UpdateDurabilityMaterialParams() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.UpdateDurabilityMaterialParams()")); }
	void BPAnimNotifyCustomState_End(FName CustomEventName, USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, const UAnimNotifyState* AnimNotifyObject) { NativeCall<void, FName, USkeletalMeshComponent*, UAnimSequenceBase*, const UAnimNotifyState*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPAnimNotifyCustomState_End(FName,USkeletalMeshComponent*,UAnimSequenceBase*,UAnimNotifyState*)"), CustomEventName, MeshComp, Animation, AnimNotifyObject); }
	void BPOnMaxDurability() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPOnMaxDurability()")); }
	FName GetAttackerDamageImpactFXAttachSocket() { using AsaReturnType = FName; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetAttackerDamageImpactFXAttachSocket()"), AsaReturnPointer); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	static void SetCurrentAmmoInClip_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("AShooterWeapon.SetCurrentAmmoInClip_WrapperImpl(void*,void*)"), Object, InValue); }
	bool IsShooterWeapon() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.IsShooterWeapon()")); }
	const FWeaponAnim* GetOpenInventoryAnim() { return NativeCall<const FWeaponAnim*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetOpenInventoryAnim()")); }
	void ConsumeStamina(float StaminaConsumption) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ConsumeStamina(float)"), StaminaConsumption); }
	bool GetAimOffsets(float DeltaTime, UE::Math::TRotator<double>& RootRotOffset, float& RootYawSpeed, float MaxYawAimClamp, UE::Math::TVector<double>& RootLocOffset, UE::Math::TRotator<double>& CurrentAimRot, UE::Math::TVector<double>& CurrentRootLoc, UE::Math::TVector<double>& TargetRootLoc, UE::Math::TRotator<double>& TargetAimRot) { return NativeCall<bool, float, UE::Math::TRotator<double>&, float&, float, UE::Math::TVector<double>&, UE::Math::TRotator<double>&, UE::Math::TVector<double>&, UE::Math::TVector<double>&, UE::Math::TRotator<double>&>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetAimOffsets(float,UE::Math::TRotator<double>&,float&,float,UE::Math::TVector<double>&,UE::Math::TRotator<double>&,UE::Math::TVector<double>&,UE::Math::TVector<double>&,UE::Math::TRotator<double>&)"), DeltaTime, RootRotOffset, RootYawSpeed, MaxYawAimClamp, RootLocOffset, CurrentAimRot, CurrentRootLoc, TargetRootLoc, TargetAimRot); }
	static void GetbCanAccessoryBeSetOn_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetbCanAccessoryBeSetOn_WrapperImpl(void*,void*)"), Object, OutValue); }
	float GetMeleeSwingInteractionRadius() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetMeleeSwingInteractionRadius()")); }
	void BPAnimNotifyCustomEvent(FName CustomEventName, USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, const UAnimNotify* AnimNotifyObject) { NativeCall<void, FName, USkeletalMeshComponent*, UAnimSequenceBase*, const UAnimNotify*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPAnimNotifyCustomEvent(FName,USkeletalMeshComponent*,UAnimSequenceBase*,UAnimNotify*)"), CustomEventName, MeshComp, Animation, AnimNotifyObject); }
	void UpdateAmmoReloadState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.UpdateAmmoReloadState()")); }
	static void GetbIsAccessoryActive_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetbIsAccessoryActive_WrapperImpl(void*,void*)"), Object, OutValue); }
	static void SetAssociatedMission_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("AShooterWeapon.SetAssociatedMission_WrapperImpl(void*,void*)"), Object, InValue); }
	void AnimNotifyCustomEvent(FName CustomEventName, USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, const UAnimNotify* AnimNotifyObject) { NativeCall<void, FName, USkeletalMeshComponent*, UAnimSequenceBase*, const UAnimNotify*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.AnimNotifyCustomEvent(FName,USkeletalMeshComponent*,UAnimSequenceBase*,UAnimNotify*)"), CustomEventName, MeshComp, Animation, AnimNotifyObject); }
	bool BPAllowNativeFireWeapon_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPAllowNativeFireWeapon_Implementation()")); }
	static void SetbIsAccessoryActive_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("AShooterWeapon.SetbIsAccessoryActive_WrapperImpl(void*,void*)"), Object, InValue); }
	void OnDeserializedByGame(EOnDeserializationType::Type DeserializationType) { NativeCall<void, EOnDeserializationType::Type>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.OnDeserializedByGame(EOnDeserializationType::Type)"), DeserializationType); }
	void OnInstigatorSleepingStateChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.OnInstigatorSleepingStateChanged()")); }
	void OnDurabilityChanged(float NewDurabilityPercent, bool bForceUpdate) { NativeCall<void, float, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.OnDurabilityChanged(float,bool)"), NewDurabilityPercent, bForceUpdate); }
	void OnRep_WeaponDurabilityPercent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.OnRep_WeaponDurabilityPercent()")); }
	void AnimNotifyCustomState_Tick(FName CustomEventName, USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, float FrameDeltaTime, const UAnimNotifyState* AnimNotifyObject) { NativeCall<void, FName, USkeletalMeshComponent*, UAnimSequenceBase*, float, const UAnimNotifyState*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.AnimNotifyCustomState_Tick(FName,USkeletalMeshComponent*,UAnimSequenceBase*,float,UAnimNotifyState*)"), CustomEventName, MeshComp, Animation, FrameDeltaTime, AnimNotifyObject); }
	bool BPTryFireWeapon_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPTryFireWeapon_Implementation()")); }
	float PlayWeaponAnimationEx_v2(const FWeaponAnim& Animation, UAnimMontage* Weapon3pAnimMontage, float InPlayRate, bool bPlayBothFirstAndThirdPerson, bool bReplicate, bool bReplicateToInstigator, bool bPauseOnFinish1P, bool bForceTickPoseAndServerUpdateMesh, bool bForceTickPoseOnServer) { return NativeCall<float, const FWeaponAnim&, UAnimMontage*, float, bool, bool, bool, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.PlayWeaponAnimationEx_v2(FWeaponAnim&,UAnimMontage*,float,bool,bool,bool,bool,bool,bool)"), Animation, Weapon3pAnimMontage, InPlayRate, bPlayBothFirstAndThirdPerson, bReplicate, bReplicateToInstigator, bPauseOnFinish1P, bForceTickPoseAndServerUpdateMesh, bForceTickPoseOnServer); }
	void ClearMeleeSwingHurtList() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ClearMeleeSwingHurtList()")); }
	bool FindAndDamageNearbyHarvestingElements(UE::Math::TVector<double>* BoxCenter, UE::Math::TVector<double>* BoxExtent) { if (!BoxCenter) throw std::invalid_argument("Null native value parameter"); if (!BoxExtent) throw std::invalid_argument("Null native value parameter"); return NativeCall<bool, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.FindAndDamageNearbyHarvestingElements(UE::Math::TVector<double>,UE::Math::TVector<double>)"), *BoxCenter, *BoxExtent); }
	void BPPostSpawnMuzzleEffect(UParticleSystemComponent* NewMuzzlePSC) { NativeCall<void, UParticleSystemComponent*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPPostSpawnMuzzleEffect(UParticleSystemComponent*)"), NewMuzzlePSC); }
	void OwnerSleepingStateChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.OwnerSleepingStateChanged()")); }
	void OnFPVMeshForceRefreshTimer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.OnFPVMeshForceRefreshTimer()")); }
	bool BPCanMeleeAttack() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPCanMeleeAttack()")); }
	bool BPHandleOutOfAmmo_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPHandleOutOfAmmo_Implementation()")); }
	int GetAmmoPerClip() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetAmmoPerClip()")); }
	bool IsClimbing() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.IsClimbing()")); }
	float GetMeleeSwingRadius() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetMeleeSwingRadius()")); }
	void PreApplyAccumulatedForces(float DeltaSeconds, UE::Math::TVector<double>& PendingImpulseToApply, UE::Math::TVector<double>& PendingForceToApply) { NativeCall<void, float, UE::Math::TVector<double>&, UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.PreApplyAccumulatedForces(float,UE::Math::TVector<double>&,UE::Math::TVector<double>&)"), DeltaSeconds, PendingImpulseToApply, PendingForceToApply); }
	void NetSetLastAttackMontage(int Index) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.NetSetLastAttackMontage(int)"), Index); }
	float GetTimeBetweenShots() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetTimeBetweenShots()")); }
	void ForceMeshUpdate(bool bIsFirstPerson) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ForceMeshUpdate(bool)"), bIsFirstPerson); }
	UPrimalCameraConfig_WeaponOverride* GetWeaponCameraSettingsOverride() { return NativeCall<UPrimalCameraConfig_WeaponOverride*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetWeaponCameraSettingsOverride()")); }
	bool IsPlayingWeaponAnimMontage(const FWeaponAnim& WeaponAnim, float TimeFromEndToConsiderFinished, bool bCheckOnlyFPV, bool bCheckOnlyTPV) { return NativeCall<bool, const FWeaponAnim&, float, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.IsPlayingWeaponAnimMontage(FWeaponAnim&,float,bool,bool)"), WeaponAnim, TimeFromEndToConsiderFinished, bCheckOnlyFPV, bCheckOnlyTPV); }
	static void GetAssociatedItemNetInfo_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetAssociatedItemNetInfo_WrapperImpl(void*,void*)"), Object, OutValue); }
	static void SetbCanAccessoryBeSetOn_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("AShooterWeapon.SetbCanAccessoryBeSetOn_WrapperImpl(void*,void*)"), Object, InValue); }
	void ForceUpdateClientAmmo() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ForceUpdateClientAmmo()")); }
	static void SetWeaponDurabilityPercent_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("AShooterWeapon.SetWeaponDurabilityPercent_WrapperImpl(void*,void*)"), Object, InValue); }
	void SetMeleeHitActor(APrimalCharacter* HitActor) { NativeCall<void, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.SetMeleeHitActor(APrimalCharacter*)"), HitActor); }
	void BPOnWeaponAnimPlayedNotify(const FWeaponAnim& Animation, float InPlayRate, bool bPlayBothFirstAndThirdPerson, bool bReplicate, bool bReplicateToInstigator, bool bPauseOnFinish1P, bool bForceTickPoseAndServerUpdateMesh, bool bForceTickPoseOnServer) { NativeCall<void, const FWeaponAnim&, float, bool, bool, bool, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPOnWeaponAnimPlayedNotify(FWeaponAnim&,float,bool,bool,bool,bool,bool,bool)"), Animation, InPlayRate, bPlayBothFirstAndThirdPerson, bReplicate, bReplicateToInstigator, bPauseOnFinish1P, bForceTickPoseAndServerUpdateMesh, bForceTickPoseOnServer); }
	bool IsMeleeSwingHurtListEmpty() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.IsMeleeSwingHurtListEmpty()")); }
	static void GetbNetLoopedSimulatingWeaponFire_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetbNetLoopedSimulatingWeaponFire_WrapperImpl(void*,void*)"), Object, OutValue); }
	float PlayWeaponAnimationEx(const FWeaponAnim& Animation, float InPlayRate, bool bPlayBothFirstAndThirdPerson, bool bReplicate, bool bReplicateToInstigator, bool bPauseOnFinish1P, bool bForceTickPoseAndServerUpdateMesh, bool bForceTickPoseOnServer) { return NativeCall<float, const FWeaponAnim&, float, bool, bool, bool, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.PlayWeaponAnimationEx(FWeaponAnim&,float,bool,bool,bool,bool,bool,bool)"), Animation, InPlayRate, bPlayBothFirstAndThirdPerson, bReplicate, bReplicateToInstigator, bPauseOnFinish1P, bForceTickPoseAndServerUpdateMesh, bForceTickPoseOnServer); }
	void ServerSetMeleeAnimIndex_Implementation(int SelectedMeleeAnim) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ServerSetMeleeAnimIndex_Implementation(int)"), SelectedMeleeAnim); }
	static void SetAssociatedItemNetInfo_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("AShooterWeapon.SetAssociatedItemNetInfo_WrapperImpl(void*,void*)"), Object, InValue); }
	bool ValidateFire() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.ValidateFire()")); }
	USkeletalMeshComponent* GetSkeletalMeshComponent() { return NativeCall<USkeletalMeshComponent*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetSkeletalMeshComponent()")); }
	void BPOnBurstStarted() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPOnBurstStarted()")); }
	bool BPIsValidUnStasisCaster() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPIsValidUnStasisCaster()")); }
	void BPUpdateFirstPersonMeshes(bool bIsFirstPerson) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.BPUpdateFirstPersonMeshes(bool)"), bIsFirstPerson); }
	USkeletalMeshComponent* GetWeaponMesh() { return NativeCall<USkeletalMeshComponent*>(this, ASAAPI_CACHED_FUNCTION("AShooterWeapon.GetWeaponMesh()")); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AShooterWeapon"); }
};