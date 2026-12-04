#pragma once
#include "BulkForward.h"
#include "SparseForward.h"


struct AShooterCharacter : APrimalCharacter
{
	// Fields

	FTimerHandle& OnReloadHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.OnReloadHandle")); }
	UParticleSystemComponent*& ListenServerBoundsPSCField() { return *GetNativePointerField<UParticleSystemComponent**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.ListenServerBoundsPSC")); }
	FTimerHandle& FinishSpawnIntroHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.FinishSpawnIntroHandle")); }
	UAnimMontage*& SpawnIntroAnim1PField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.SpawnIntroAnim1P")); }
	UAnimMontage*& RespawnIntroAnim1PField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.RespawnIntroAnim1P")); }
	UAnimMontage*& ProneInAnimField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.ProneInAnim")); }
	UAnimMontage*& ProneOutAnimField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.ProneOutAnim")); }
	UAnimMontage*& StartRidingAnimField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.StartRidingAnim")); }
	UAnimMontage*& StopRidingAnimField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.StopRidingAnim")); }
	UAnimMontage*& TalkingAnimField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.TalkingAnim")); }
	UAnimMontage*& VoiceTalkingAnimField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.VoiceTalkingAnim")); }
	TArray<TSoftObjectPtr<UAnimMontage>, TSizedDefaultAllocator<32> >& EmoteAnimsField() { return *GetNativePointerField<TArray<TSoftObjectPtr<UAnimMontage>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.EmoteAnims")); }
	UAnimMontage*& FireBallistaAnimationField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.FireBallistaAnimation")); }
	UAnimMontage*& ReloadBallistaAnimationField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.ReloadBallistaAnimation")); }
	UAnimMontage*& DraggingCharacterAnimField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.DraggingCharacterAnim")); }
	
	int& CurrentVoiceModeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.CurrentVoiceMode")); }
	//TDelegate<void __cdecl(TSharedRef<FUniqueNetId const, 1>, bool), FDefaultDelegateUserPolicy>& OnPlayerTalkingStateChangedDelegateField() { return *GetNativePointerField<TDelegate<void __cdecl(TSharedRef<FUniqueNetId const, 1>, bool), FDefaultDelegateUserPolicy>*>(this, "AShooterCharacter.OnPlayerTalkingStateChangedDelegate"); }
	// Unavailable in UE 5.8.3: current overload already exists; this old accessor is disabled
	// bool& bIsPreviewCharacterField();
	long double& DontTargetUntilTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.DontTargetUntilTime")); }
	float& OriginalCollisionHeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.OriginalCollisionHeight")); }
	float& WalkBobMagnitudeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.WalkBobMagnitude")); }
	float& WalkBobInterpSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.WalkBobInterpSpeed")); }
	
	
	
	float& TargetingTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.TargetingTime")); }
	
	
	
	long double& LastCheckSevenField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastCheckSeven")); }
	long double& LastCheckSevenHitField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastCheckSevenHit")); }
	long double& LastCheckSevenTransmissionField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastCheckSevenTransmission")); }
	long double& LastValidCheckSevenField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastValidCheckSeven")); }
	long double& LastCheckSevenTeleportField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastCheckSevenTeleport")); }
	UE::Math::TVector<double>& LastCheckSevenLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastCheckSevenLocation")); }
	LocationQueue& PreviousValidLocationsField() { return *GetNativePointerField<LocationQueue*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.PreviousValidLocations")); }
	
	TSubclassOf<AShooterWeapon>& OverrideDefaultWeaponField() { return *GetNativePointerField<TSubclassOf<AShooterWeapon>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.OverrideDefaultWeapon")); }
	
	
	
	TWeakObjectPtr<APrimalStructureLadder>& ClimbingLadderField() { return *GetNativePointerField<TWeakObjectPtr<APrimalStructureLadder>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.ClimbingLadder")); }
	FString& PlayerNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.PlayerName")); }
	TWeakObjectPtr<APrimalDinoCharacter>& RidingDinoField() { return *GetNativePointerField<TWeakObjectPtr<APrimalDinoCharacter>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.RidingDino")); }
	USkeletalMeshComponent*& Mesh1PField() { return *GetNativePointerField<USkeletalMeshComponent**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.Mesh1P")); }
	
	//UPhysicsAsset*& FPVCameraAnimationPhysicsAssetField() { return *GetNativePointerField<UPhysicsAsset**>(this, "AShooterCharacter.FPVCameraAnimationPhysicsAsset"); }
	
	
	
	
	USkeletalMeshComponent*& SurvivorProfilePreviewMeshField() { return *GetNativePointerField<USkeletalMeshComponent**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.SurvivorProfilePreviewMesh")); }
	UE::Math::TRotator<double>& LastDinoAimRotationOffsetField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastDinoAimRotationOffset")); }
	UE::Math::TRotator<double>& LastAimRotOffsetField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastAimRotOffset")); }
	APrimalProjectileBoomerang*& LastFiredBoomerangField() { return *GetNativePointerField<APrimalProjectileBoomerang**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastFiredBoomerang")); }
	APrimalProjectileGrapplingHook*& LastFiredGrapHookField() { return *GetNativePointerField<APrimalProjectileGrapplingHook**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastFiredGrapHook")); }
	UPrimalCableComponent*& GrapplingHookCableField() { return *GetNativePointerField<UPrimalCableComponent**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.GrapplingHookCable")); }
	UAudioComponent*& LastGrapHookACField() { return *GetNativePointerField<UAudioComponent**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastGrapHookAC")); }
	int& _GrapHookCableObjectCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter._GrapHookCableObjectCount")); }
	
	
	
	
	float& GrapHookPulledRopeDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.GrapHookPulledRopeDistance")); }
	float& GrapHookSyncTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.GrapHookSyncTime")); }
	long double& LastTimeDestroyedWeaponField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastTimeDestroyedWeapon")); }
	FName& SplitScreenCameraStyleOverrideField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.SplitScreenCameraStyleOverride")); }
	FString& PlatformProfileNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.PlatformProfileName")); }
	FUniqueNetIdRepl& PlatformProfileIDField() { return *GetNativePointerField<FUniqueNetIdRepl*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.PlatformProfileID")); }
	//TArray<FPlayerStatusStateCharacterSound, TSizedDefaultAllocator<32> >& CharacterStatusStateSoundsField() { return *GetNativePointerField<TArray<FPlayerStatusStateCharacterSound, TSizedDefaultAllocator<32> >*>(this, "AShooterCharacter.CharacterStatusStateSounds"); }
	UAudioComponent*& CharacterStatusStateSoundComponentField() { return *GetNativePointerField<UAudioComponent**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.CharacterStatusStateSoundComponent")); }
	long double& LastUncrouchTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastUncrouchTime")); }
	long double& LastUnproneTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastUnproneTime")); }
	long double& LastTimeStartedCrouchOrProneTransitionField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastTimeStartedCrouchOrProneTransition")); }
	float& CurrentWeaponBobSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.CurrentWeaponBobSpeed")); }
	float& WalkBobOldSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.WalkBobOldSpeed")); }
	float& AppliedBobField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.AppliedBob")); }
	float& BobTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.BobTime")); }
	long double& LastPressReloadTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastPressReloadTime")); }
	long double& LastReleaseReloadTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastReleaseReloadTime")); }
	long double& LastReloadToggledAccessoryTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastReloadToggledAccessoryTime")); }
	long double& lastSubmergedTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.lastSubmergedTime")); }
	//TSubclassOf<UAnimInstance>& DefaultTPVAnimBlueprintField() { return *GetNativePointerField<TSubclassOf<UAnimInstance>*>(this, "AShooterCharacter.DefaultTPVAnimBlueprint"); }
	
	
	
	
	
	
	
	
	
	
	UAudioComponent*& LowHealthWarningPlayerField() { return *GetNativePointerField<UAudioComponent**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LowHealthWarningPlayer")); }
	FItemNetID& NextWeaponItemIDField() { return *GetNativePointerField<FItemNetID*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.NextWeaponItemID")); }
	float& WeaponBobTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.WeaponBobTime")); }
	float& CurrentAimBlendingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.CurrentAimBlending")); }
	long double& InterpLastCrouchProneStateChangeTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.InterpLastCrouchProneStateChangeTime")); }
	
	UE::Math::TVector<double>& WeaponBobMagnitudesField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.WeaponBobMagnitudes")); }
	UE::Math::TVector<double>& WeaponBobPeriodsField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.WeaponBobPeriods")); }
	UE::Math::TVector<double>& WeaponBobOffsetsField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.WeaponBobOffsets")); }
	UE::Math::TVector<double>& WeaponBobMagnitudes_TargetingField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.WeaponBobMagnitudes_Targeting")); }
	UE::Math::TVector<double>& WeaponBobPeriods_TargetingField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.WeaponBobPeriods_Targeting")); }
	UE::Math::TVector<double>& WeaponBobOffsets_TargetingField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.WeaponBobOffsets_Targeting")); }
	float& WeaponBobMinimumSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.WeaponBobMinimumSpeed")); }
	float& WeaponBobSpeedBaseField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.WeaponBobSpeedBase")); }
	float& WeaponBobSpeedBaseFallingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.WeaponBobSpeedBaseFalling")); }
	float& WeaponBobTargetingBlendField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.WeaponBobTargetingBlend")); }
	TArray<FItemAttachmentInfo, TSizedDefaultAllocator<32> >& DefaultAttachmentInfosField() { return *GetNativePointerField<TArray<FItemAttachmentInfo, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.DefaultAttachmentInfos")); }
	
	
	
	
	TSubclassOf<AShooterWeapon>& NextInventoryWeaponField() { return *GetNativePointerField<TSubclassOf<AShooterWeapon>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.NextInventoryWeapon")); }
	FItemNetID& PreMapWeaponItemNetIDField() { return *GetNativePointerField<FItemNetID*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.PreMapWeaponItemNetID")); }
	FItemNetID& CurrentWeaponItemIDField() { return *GetNativePointerField<FItemNetID*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.CurrentWeaponItemID")); }
	float& ServerSeatedViewRotationYawField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.ServerSeatedViewRotationYaw")); }
	float& ServerSeatedViewRotationPitchField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.ServerSeatedViewRotationPitch")); }
	AShooterWeapon*& CurrentWeaponField() { return *GetNativePointerField<AShooterWeapon**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.CurrentWeapon")); }
	FTimerHandle& GiveDefaultWeaponTimerHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.GiveDefaultWeaponTimerHandle")); }
	
	unsigned __int64& LinkedPlayerDataIDField() { return *GetNativePointerField<unsigned __int64*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LinkedPlayerDataID")); }
	FTimerHandle& FinishWeaponSwitchHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.FinishWeaponSwitchHandle")); }
	long double& LastTimeInFallingField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastTimeInFalling")); }
	long double& StartedRidingTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.StartedRidingTime")); }
	long double& TimeSinceLastControllerField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.TimeSinceLastController")); }
	TWeakObjectPtr<AController>& LastControllerField() { return *GetNativePointerField<TWeakObjectPtr<AController>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastController")); }
	TWeakObjectPtr<AShooterPlayerController>& LastValidPlayerControllerField() { return *GetNativePointerField<TWeakObjectPtr<AShooterPlayerController>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastValidPlayerController")); }
	UAnimMontage*& DrinkingAnimationField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.DrinkingAnimation")); }
	long double& LastRequestedTribeTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastRequestedTribeTime")); }
	int& LastRequestedTribeIDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastRequestedTribeID")); }
	FString& LastRequestedTribeNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastRequestedTribeName")); }
	TWeakObjectPtr<AShooterCharacter>& LastRequestedTribePlayerCharacterField() { return *GetNativePointerField<TWeakObjectPtr<AShooterCharacter>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastRequestedTribePlayerCharacter")); }
	
	
	float& IndoorCheckIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.IndoorCheckInterval")); }
	long double& LastIndoorCheckTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastIndoorCheckTime")); }
	FItemNetID& PreRidingWeaponItemNetIDField() { return *GetNativePointerField<FItemNetID*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.PreRidingWeaponItemNetID")); }
	FItemNetID& PreInventoryWeaponItemNetIDField() { return *GetNativePointerField<FItemNetID*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.PreInventoryWeaponItemNetID")); }
	TArray<FOverrideAnimBlueprintEntry, TSizedDefaultAllocator<32> >& OverrideAnimBlueprintsField() { return *GetNativePointerField<TArray<FOverrideAnimBlueprintEntry, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.OverrideAnimBlueprints")); }
	
	
	
	
	
	
	
	
	
	
	long double& ForceSleepRagdollUntilTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.ForceSleepRagdollUntilTime")); }
	FSaddlePassengerSeatDefinition& CurrentPassengerSeatDefinitionField() { return *GetNativePointerField<FSaddlePassengerSeatDefinition*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.CurrentPassengerSeatDefinition")); }
	TArray<TSoftObjectPtr<UAnimMontage>, TSizedDefaultAllocator<32> >& AnimsOverrideFromField() { return *GetNativePointerField<TArray<TSoftObjectPtr<UAnimMontage>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.AnimsOverrideFrom")); }
	TArray<TSoftObjectPtr<UAnimMontage>, TSizedDefaultAllocator<32> >& AnimOverrideToField() { return *GetNativePointerField<TArray<TSoftObjectPtr<UAnimMontage>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.AnimOverrideTo")); }
	TArray<TSoftObjectPtr<UAnimSequence>, TSizedDefaultAllocator<32> >& AnimSequencesOverrideFromField() { return *GetNativePointerField<TArray<TSoftObjectPtr<UAnimSequence>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.AnimSequencesOverrideFrom")); }
	TArray<TSoftObjectPtr<UAnimSequence>, TSizedDefaultAllocator<32> >& AnimSequenceOverrideToField() { return *GetNativePointerField<TArray<TSoftObjectPtr<UAnimSequence>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.AnimSequenceOverrideTo")); }
	float& PreviousRootYawSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.PreviousRootYawSpeed")); }
	FieldArray<FLinearColor, 4> BodyColorsField() { return { this, ASAAPI_CACHED_FIELD("AShooterCharacter.BodyColors") }; }
	unsigned __int8& HeadHairIndexField() { return *GetNativePointerField<unsigned __int8*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.HeadHairIndex")); }
	FieldArray<float, 26> RawBoneModifiersField() { return { this, ASAAPI_CACHED_FIELD("AShooterCharacter.RawBoneModifiers") }; }
	TArray<FBoneModifier, TSizedDefaultAllocator<32> >& BoneModifiersField() { return *GetNativePointerField<TArray<FBoneModifier, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.BoneModifiers")); }
	TArray<FBoneModifier, TSizedDefaultAllocator<32> >& BoneModifiers_FemaleField() { return *GetNativePointerField<TArray<FBoneModifier, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.BoneModifiers_Female")); }
	FieldArray<unsigned __int8, 50> DynamicMaterialBytesField() { return { this, ASAAPI_CACHED_FIELD("AShooterCharacter.DynamicMaterialBytes") }; }
	FieldArray<unsigned __int8, 4> DynamicOverrideHairDyeBytesField() { return { this, ASAAPI_CACHED_FIELD("AShooterCharacter.DynamicOverrideHairDyeBytes") }; }
	UPrimaryDataAsset*& Player_Voice_CollectionField() { return *GetNativePointerField<UPrimaryDataAsset**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.Player_Voice_Collection")); }
	
	long double& LastAttackTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastAttackTime")); }
	// Unavailable in UE 5.8.3: current overload already exists; this old accessor is disabled
	// bool& bWasLocallyControlledField();
	// Unavailable in UE 5.8.3: current overload already exists; this old accessor is disabled
	// bool& bWasLocalPossessedByControlledField();
	unsigned int& UniqueNetIdTypeHashField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.UniqueNetIdTypeHash")); }
	unsigned int& SplitscreenMainPlayerUniqueNetIdTypeHashField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.SplitscreenMainPlayerUniqueNetIdTypeHash")); }
	long double& LastUseHarvestTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastUseHarvestTime")); }
	long double& StopRidingTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.StopRidingTime")); }
	
	
	
	long double& LocalLastViewingInventoryTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LocalLastViewingInventoryTime")); }
	UE::Math::TVector<double>& LastStasisCastPositionField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastStasisCastPosition")); }
	TArray<UPrimalItem*, TSizedDefaultAllocator<32> >& OldItemSlotsField() { return *GetNativePointerField<TArray<UPrimalItem*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.OldItemSlots")); }
	FTimerHandle& RequestFastInventoryHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.RequestFastInventoryHandle")); }
	int& FastInventoryLastIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.FastInventoryLastIndex")); }
	int& FastInventoryLastMaxRowField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.FastInventoryLastMaxRow")); }
	int& FastInventoryQuantitySlotsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.FastInventoryQuantitySlots")); }
	FString& CustomFolderFastInventoryField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.CustomFolderFastInventory")); }
	long double& SavedLastTimeHadControllerField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.SavedLastTimeHadController")); }
	long double& LastTimeHadControllerField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastTimeHadController")); }
	float& LastTaggedTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastTaggedTime")); }
	float& LastTaggedTimeExtraField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastTaggedTimeExtra")); }
	float& LastTaggedTimeThirdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastTaggedTimeThird")); }
	float& ExtraFloatVarField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.ExtraFloatVar")); }
	UE::Math::TVector<double>& ExtraVectorVarField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.ExtraVectorVar")); }
	UE::Math::TVector<double>& ExtraExtraVectorVarField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.ExtraExtraVectorVar")); }
	FName& ExtraNameVarField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.ExtraNameVar")); }
	// Unavailable in UE 5.8.3: current overload already exists; this old accessor is disabled
	// bool& bIsControllingBallistaField();
	float& CurrentControlledBallistaYawField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.CurrentControlledBallistaYaw")); }
	TWeakObjectPtr<APrimalStructureSeating>& SeatingStructureField() { return *GetNativePointerField<TWeakObjectPtr<APrimalStructureSeating>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.SeatingStructure")); }
	int& SeatingStructureSeatNumberField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.SeatingStructureSeatNumber")); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// long double& NextPlayerUndergroundCheckField();
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// int& PlayerNumUnderGroundFailField();
	float& LastSweepCapsuleHeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastSweepCapsuleHeight")); }
	float& LastSweepCapsuleRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastSweepCapsuleRadius")); }
	
	float& ClientSeatedViewRotationPitchField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.ClientSeatedViewRotationPitch")); }
	float& ClientSeatedViewRotationYawField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.ClientSeatedViewRotationYaw")); }
	long double& LastReleaseSeatingStructureTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastReleaseSeatingStructureTime")); }
	// Unavailable in UE 5.8.3: current overload already exists; this old accessor is disabled
	// bool& bShouldInvertTurnInputField();
	TWeakObjectPtr<APrimalCharacter>& LastGrappledToCharacterField() { return *GetNativePointerField<TWeakObjectPtr<APrimalCharacter>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastGrappledToCharacter")); }
	TWeakObjectPtr<APrimalCharacter>& CurrentGrappledToCharacterField() { return *GetNativePointerField<TWeakObjectPtr<APrimalCharacter>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.CurrentGrappledToCharacter")); }
	int& AllianceInviteRequestingTeamField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.AllianceInviteRequestingTeam")); }
	unsigned int& AllianceInviteIDField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.AllianceInviteID")); }
	FString& AllianceInviteNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.AllianceInviteName")); }
	long double& AllianceInviteTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.AllianceInviteTime")); }
	
	
	
	long double& LastUpdatedAimActorsTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastUpdatedAimActorsTime")); }
	UE::Math::TVector<double>& UpdateHyperThermalInsulationPositionField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.UpdateHyperThermalInsulationPosition")); }
	UE::Math::TVector<double>& UpdateHypoThermalInsulationPositionField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.UpdateHypoThermalInsulationPosition")); }
	long double& NextUpdateHyperThermalInsulationTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.NextUpdateHyperThermalInsulationTime")); }
	long double& NextUpdateHypoThermalInsulationTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.NextUpdateHypoThermalInsulationTime")); }
	float& LastAdditionalHypoThermalInsulationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastAdditionalHypoThermalInsulation")); }
	float& LastAdditionalHyperThermalInsulationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastAdditionalHyperThermalInsulation")); }
	float& WaterLossRateMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.WaterLossRateMultiplier")); }
	
	long double& LastTryAccessInventoryFailTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastTryAccessInventoryFailTime")); }
	long double& LastEmotePlayTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastEmotePlayTime")); }
	USkeletalMeshComponent*& HeadHairComponentField() { return *GetNativePointerField<USkeletalMeshComponent**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.HeadHairComponent")); }
	USkeletalMeshComponent*& FacialHairComponentField() { return *GetNativePointerField<USkeletalMeshComponent**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.FacialHairComponent")); }
	USkeletalMeshComponent*& EyebrowsComponentField() { return *GetNativePointerField<USkeletalMeshComponent**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.EyebrowsComponent")); }
	USkeletalMeshComponent*& EyelashesComponentField() { return *GetNativePointerField<USkeletalMeshComponent**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.EyelashesComponent")); }
	
	
	float& PercentOfFullFacialHairGrowthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.PercentOfFullFacialHairGrowth")); }
	float& PercentOfFullHeadHairGrowthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.PercentOfFullHeadHairGrowth")); }
	FLinearColor& OriginalHairColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.OriginalHairColor")); }
	//FShooterCharacterPostUpdateTickFunction& PostUpdateTickField() { return *GetNativePointerField<FShooterCharacterPostUpdateTickFunction*>(this, "AShooterCharacter.PostUpdateTick"); }
	long double& LastEmoteTryPlayTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastEmoteTryPlayTime")); }
	int& IgnoreCollisionSweepUntilFrameNumberField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.IgnoreCollisionSweepUntilFrameNumber")); }
	float& ReplicatedWeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.ReplicatedWeight")); }
	long double& LastPoopTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastPoopTime")); }
	UParticleSystemComponent*& LocalCorpseEmitterField() { return *GetNativePointerField<UParticleSystemComponent**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LocalCorpseEmitter")); }
	long double& LocalDiedAtTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LocalDiedAtTime")); }
	long double& LastNotStuckTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastNotStuckTime")); }
	
	long double& UploadEarliestValidTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.UploadEarliestValidTime")); }
	long double& LastCollisionStuckTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastCollisionStuckTime")); }
	int& SimulatedLastFrameProcessedForceUpdateAimedActorsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.SimulatedLastFrameProcessedForceUpdateAimedActors")); }
	TWeakObjectPtr<AController>& SpawnedForControllerField() { return *GetNativePointerField<TWeakObjectPtr<AController>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.SpawnedForController")); }
	UParticleSystemComponent*& JunctionLinkCableParticleField() { return *GetNativePointerField<UParticleSystemComponent**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.JunctionLinkCableParticle")); }
	UE::Math::TVector<double>& OriginalLastHitWallSweepCheckLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.OriginalLastHitWallSweepCheckLocation")); }
	int& LastCapsuleAttachmentChangedIncrementField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastCapsuleAttachmentChangedIncrement")); }
	int& LastMeshAttachmentChangedIncrementField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastMeshAttachmentChangedIncrement")); }
	int& LastCameraAttachmentChangedIncrementField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastCameraAttachmentChangedIncrement")); }
	TEnumAsByte<enum EPrimalStatsValueTypes::Type>& BestInstantShotResultField() { return *GetNativePointerField<TEnumAsByte<enum EPrimalStatsValueTypes::Type>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.BestInstantShotResult")); }
	TWeakObjectPtr<APrimalStructure>& CurrentItemBalloonField() { return *GetNativePointerField<TWeakObjectPtr<APrimalStructure>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.CurrentItemBalloon")); }
	FWeaponEvent& NotifyWeaponUnequippedField() { return *GetNativePointerField<FWeaponEvent*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.NotifyWeaponUnequipped")); }
	FWeaponEvent& NotifyWeaponEquippedField() { return *GetNativePointerField<FWeaponEvent*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.NotifyWeaponEquipped")); }
	FWeaponEvent& NotifyWeaponFiredField() { return *GetNativePointerField<FWeaponEvent*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.NotifyWeaponFired")); }
	FWeaponEvent& NotifyOnWeaponEquipField() { return *GetNativePointerField<FWeaponEvent*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.NotifyOnWeaponEquip")); }
	int& PlayerHexagonCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.PlayerHexagonCount")); }
	int& DefaultHexagonAmountEarnedOnMissionCompletionField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.DefaultHexagonAmountEarnedOnMissionCompletion")); }
	float& fAutoMoveField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.fAutoMove")); }
	float& fAutoStrafeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.fAutoStrafe")); }
	float& fAutoTurnField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.fAutoTurn")); }
	// Unavailable in UE 5.8.3: current overload already exists; this old accessor is disabled
	// bool& bAutoFireField();
	// Unavailable in UE 5.8.3: current overload already exists; this old accessor is disabled
	// bool& bAutoProneField();
	FTimerHandle& AutoPlayerHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.AutoPlayerHandle")); }
	FTimerHandle& AutoMoveHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.AutoMoveHandle")); }
	FTimerHandle& AutoTurnHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.AutoTurnHandle")); }
	FTimerHandle& AutoJumpHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.AutoJumpHandle")); }
	FTimerHandle& AutoFireHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.AutoFireHandle")); }
	float& MeshHeightAdjustmentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.MeshHeightAdjustment")); }
	float& BuffExtraDamageMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.BuffExtraDamageMultiplier")); }
	FTimerHandle& UnlockHeadPositionHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.UnlockHeadPositionHandle")); }
	FTimerHandle& ForceStreamComponentsHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.ForceStreamComponentsHandle")); }
	unsigned int& ExpectedBaseIDField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.ExpectedBaseID")); }
	long double& LastExpectedBaseTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastExpectedBaseTime")); }
	// Unavailable in UE 5.8.3: current overload already exists; this old accessor is disabled
	// bool& bBlockSpawnIntroField();
	TWeakObjectPtr<APrimalDinoCharacter>& SavedRidingDinoField() { return *GetNativePointerField<TWeakObjectPtr<APrimalDinoCharacter>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.SavedRidingDino")); }
	UAudioComponent*& DialogueSoundComponentField() { return *GetNativePointerField<UAudioComponent**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.DialogueSoundComponent")); }
	TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >& CachedPlayerMaterialsField() { return *GetNativePointerField<TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.CachedPlayerMaterials")); }
	TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >& CachedAttachmentMaterialsField() { return *GetNativePointerField<TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.CachedAttachmentMaterials")); }
	long double& CurrentShadowOpactiyField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.CurrentShadowOpactiy")); }
	long double& FPVShadowThresholdField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.FPVShadowThreshold")); }
	long double& FPVShadowFadeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.FPVShadowFade")); }
	UAnimationAsset*& ReplicatedSleepAnimField() { return *GetNativePointerField<UAnimationAsset**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.ReplicatedSleepAnim")); }
	TSoftObjectPtr<UAnimationAsset>& SavedSleepAnimField() { return *GetNativePointerField<TSoftObjectPtr<UAnimationAsset>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.SavedSleepAnim")); }
	
	
	
	TMap<int, AShooterProjectile*, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<int, AShooterProjectile*, 0> >& FiredProjectilesCacheField() { return *GetNativePointerField<TMap<int, AShooterProjectile*, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<int, AShooterProjectile*, 0> >*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.FiredProjectilesCache")); }
	long double& LastUpdatedLocallyInterpolatedViewLocationXField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastUpdatedLocallyInterpolatedViewLocationX")); }
	long double& LocallyInterpolatedViewLocationXField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LocallyInterpolatedViewLocationX")); }
	long double& LastUpdatedLocallyInterpolatedViewLocationYField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastUpdatedLocallyInterpolatedViewLocationY")); }
	long double& LocallyInterpolatedViewLocationYField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LocallyInterpolatedViewLocationY")); }
	long double& LastUpdatedLocallyInterpolatedViewLocationZField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastUpdatedLocallyInterpolatedViewLocationZ")); }
	long double& LocallyInterpolatedViewLocationZField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LocallyInterpolatedViewLocationZ")); }
	
	long double& LastTimeInThirdPersonField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastTimeInThirdPerson")); }
	float& DefaultPercentOfFullHeadHairGrowthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.DefaultPercentOfFullHeadHairGrowth")); }
	int& DefaultHeadHairIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.DefaultHeadHairIndex")); }
	float& DefaultPercentOfFullFacialHairGrowthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.DefaultPercentOfFullFacialHairGrowth")); }
	int& DefaultFacialHairIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.DefaultFacialHairIndex")); }
	unsigned __int8& bIsPlayingSleepAnimField() { return *GetNativePointerField<unsigned __int8*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.bIsPlayingSleepAnim")); }
	long double& LastTimeDetectedSleepingAnimWhileAwakeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastTimeDetectedSleepingAnimWhileAwake")); }
	
	
	float& TPVCameraExtraCollisionZOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.TPVCameraExtraCollisionZOffset")); }
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// float& EquippedArmorDurabilityPercent3Field();
	float& EquippedArmorDurabilityPercent4Field() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.EquippedArmorDurabilityPercent4")); }
	float& EquippedArmorDurabilityPercent5Field() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.EquippedArmorDurabilityPercent5")); }
	float& EquippedArmorDurabilityPercent6Field() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.EquippedArmorDurabilityPercent6")); }
	unsigned int& bSetInitialControlPitchField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.bSetInitialControlPitch")); }
	long double& LastTimePushedField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastTimePushed")); }
	long double& LastTimeHadPreviousInterpolatedRootLocField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastTimeHadPreviousInterpolatedRootLoc")); }
	UE::Math::TVector<double>& PreviousInterpolatedRootLocField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.PreviousInterpolatedRootLoc")); }
	int& LastPushedDirectionField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastPushedDirection")); }
	float& VisualVelocitySizeWhenPushedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.VisualVelocitySizeWhenPushed")); }
	long double& LastPushedTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastPushedTime")); }
	long double& LastTimeMulticastedAttachmentReplicationField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastTimeMulticastedAttachmentReplication")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bIsTargeting() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bIsTargeting") }; }
	BitFieldValue<bool, unsigned __int32> bIsCrafting() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bIsCrafting") }; }
	BitFieldValue<bool, unsigned __int32> bIsRiding() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bIsRiding") }; }
	BitFieldValue<bool, unsigned __int32> bIsIndoors() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bIsIndoors") }; }
	BitFieldValue<bool, unsigned __int32> bIsClimbing() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bIsClimbing") }; }
	BitFieldValue<bool, unsigned __int32> bIsViewingInventory() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bIsViewingInventory") }; }
	BitFieldValue<bool, unsigned __int32> bUseAlternateFallBlendspace() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bUseAlternateFallBlendspace") }; }
	
	BitFieldValue<bool, unsigned __int32> bPlaySpawnAnim() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bPlaySpawnAnim") }; }
	BitFieldValue<bool, unsigned __int32> bPlayFirstSpawnAnim() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bPlayFirstSpawnAnim") }; }
	BitFieldValue<bool, unsigned __int32> bNoPhysics() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bNoPhysics") }; }
	BitFieldValue<bool, unsigned __int32> bPossessionDontUnsleep() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bPossessionDontUnsleep") }; }
	BitFieldValue<bool, unsigned __int32> bLastViewingInventory() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bLastViewingInventory") }; }
	BitFieldValue<bool, unsigned __int32> bPlayedSpawnIntro() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bPlayedSpawnIntro") }; }
	BitFieldValue<bool, unsigned __int32> bWasSubmerged() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bWasSubmerged") }; }
	BitFieldValue<bool, unsigned __int32> bCheckPushedThroughWallsWasSeatingStructure() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bCheckPushedThroughWallsWasSeatingStructure") }; }
	BitFieldValue<bool, unsigned __int32> bGaveInitialItems() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bGaveInitialItems") }; }
	BitFieldValue<bool, unsigned __int32> bReceivedGenesisSeasonPassItems() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bReceivedGenesisSeasonPassItems") }; }
	BitFieldValue<bool, unsigned __int32> bHadGrapHookAttachActor() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bHadGrapHookAttachActor") }; }
	BitFieldValue<bool, unsigned __int32> bAddedToActivePlayerList() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bAddedToActivePlayerList") }; }
	BitFieldValue<bool, unsigned __int32> bDrawHealthBar() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bDrawHealthBar") }; }
	
	
	BitFieldValue<bool, unsigned __int32> bDisableLookYaw() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bDisableLookYaw") }; }
	BitFieldValue<bool, unsigned __int32> bPlayingShieldCoverAnimation() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bPlayingShieldCoverAnimation") }; }
	BitFieldValue<bool, unsigned __int32> bPlayingShieldCoverAnimationForCrouch() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bPlayingShieldCoverAnimationForCrouch") }; }
	
	BitFieldValue<bool, unsigned __int32> bWasFirstPerson() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bWasFirstPerson") }; }
	BitFieldValue<bool, unsigned __int32> bLastLocInterpProne() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bLastLocInterpProne") }; }
	BitFieldValue<bool, unsigned __int32> bLastLocInterpCrouched() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bLastLocInterpCrouched") }; }
	BitFieldValue<bool, unsigned __int32> bHatHidden() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bHatHidden") }; }
	BitFieldValue<bool, unsigned __int32> bBeganPlay() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bBeganPlay") }; }
	BitFieldValue<bool, unsigned __int32> bAllowDPC() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bAllowDPC") }; }
	BitFieldValue<bool, unsigned __int32> bHadWeaponWhenStartedClimbingLadder() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bHadWeaponWhenStartedClimbingLadder") }; }
	BitFieldValue<bool, unsigned __int32> bIsConnected() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bIsConnected") }; }
	BitFieldValue<bool, unsigned __int32> bRefreshDefaultAttachmentsHadEquippedItems() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bRefreshDefaultAttachmentsHadEquippedItems") }; }
	BitFieldValue<bool, unsigned __int32> bHasShooterCharacterTicked() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bHasShooterCharacterTicked") }; }
	BitFieldValue<bool, unsigned __int32> bLockedToSeatingStructure() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bLockedToSeatingStructure") }; }
	BitFieldValue<bool, unsigned __int32> bPreventAllWeapons() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bPreventAllWeapons") }; }
	BitFieldValue<bool, unsigned __int32> bForceBuffAimOverride() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bForceBuffAimOverride") }; }
	BitFieldValue<bool, unsigned __int32> bIsHidingFPVMesh() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bIsHidingFPVMesh") }; }
	BitFieldValue<bool, unsigned __int32> bHideFloatingHUD() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bHideFloatingHUD") }; }
	BitFieldValue<bool, unsigned __int32> bForceDrawHUD() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bForceDrawHUD") }; }
	BitFieldValue<bool, unsigned __int32> bForceSeatingAnim() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bForceSeatingAnim") }; }
	BitFieldValue<bool, unsigned __int32> bIsPressingRunning() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bIsPressingRunning") }; }
	
	BitFieldValue<bool, unsigned __int32> bDebugCheckDinoPawnsOctree() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bDebugCheckDinoPawnsOctree") }; }
	BitFieldValue<bool, unsigned __int32> bUseDefaultWeaponWhenOpeningInventory() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bUseDefaultWeaponWhenOpeningInventory") }; }
	BitFieldValue<bool, unsigned __int32> bNeedsHairOrBodyUpdate() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bNeedsHairOrBodyUpdate") }; }
	BitFieldValue<bool, unsigned __int32> bSKDynamicMatsHaveBeenRecentlyChangedAndNeedUpdatingOnTheAnimbp() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bSKDynamicMatsHaveBeenRecentlyChangedAndNeedUpdatingOnTheAnimbp") }; }

	// Functions

	// Unavailable in UE 5.8.3: dependent class factory unavailable
	// static UClass* GetPrivateStaticClass();
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AShooterCharacter"); }
	void ClientNetEndClimbingLadder() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ClientNetEndClimbingLadder()")); }
	void DetachFromLadder() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.DetachFromLadder()")); }
	void DetachGrapHookCable() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.DetachGrapHookCable()")); }
	void GameStateHandleEvent(FName NameParam, UE::Math::TVector<double>* VecParam) { NativeCall<void, FName, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GameStateHandleEvent(FName,UE::Math::TVector<double>)"), NameParam, VecParam); }
	bool IsPlayingUpperBodyCallAnimation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsPlayingUpperBodyCallAnimation()")); }
	void NetSetFacialHairPercent(float thePercent, int newFacialHairIndex) { NativeCall<void, float, int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.NetSetFacialHairPercent(float,int,__int64)"), thePercent, newFacialHairIndex); }
	void NetSetHeadHairPercent(float thePercent, int newHeadHairIndex) { NativeCall<void, float, int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.NetSetHeadHairPercent(float,int,__int64)"), thePercent, newHeadHairIndex); }
	void RenamePlayer(const FString* NewName) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.RenamePlayer(FString&)"), NewName); }
	void ServerDetachGrapHookCable(bool bDoUpwardsJump, float UpwardsJumpYaw) { NativeCall<void, bool, float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerDetachGrapHookCable(bool,float)"), bDoUpwardsJump, UpwardsJumpYaw); }
	void ServerPlayFireBallistaAnimation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerPlayFireBallistaAnimation()")); }
	void ServerSeatingStructureAction(unsigned __int8 ActionNumber) { NativeCall<void, unsigned __int8>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerSeatingStructureAction(unsignedchar)"), ActionNumber); }
	void ServerSetBallistaNewRotation(float Pitch, float Yaw) { NativeCall<void, float, float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerSetBallistaNewRotation(float,float)"), Pitch, Yaw); }
	void ServerSetViewingInventory(bool bIsViewing, bool bMulticast) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerSetViewingInventory(bool,bool)"), bIsViewing, bMulticast); }
	void ServerStartSurfaceCameraForPassenger(float yaw, float pitch, float roll, bool bShouldInvertInput) { NativeCall<void, float, float, float, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerStartSurfaceCameraForPassenger(float,float,float,bool)"), yaw, pitch, roll, bShouldInvertInput); }
	void ServerStopFireBallista() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerStopFireBallista()")); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAShooterCharacter();
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static UClass* StaticClass();
	static UClass* StaticClass() { return AsaApi::ResolveClass("AShooterCharacter"); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void ValidateGeneratedRepEnums(const TArray<FRepRecord, TSizedDefaultAllocator<32> >* ClassReps);
	void Serialize(FStructuredArchiveRecord Record) { NativeCall<void, FStructuredArchiveRecord>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.Serialize(FStructuredArchiveRecord)"), Record); }
	unsigned int GetUniqueNetIdTypeHash() { return NativeCall<unsigned int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetUniqueNetIdTypeHash()")); }
	bool IsVoiceWhispering() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsVoiceWhispering()")); }
	bool IsVoiceYelling() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsVoiceYelling()")); }
	bool IsVoiceSilent() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsVoiceSilent()")); }
	bool IsRider() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsRider()")); }
	bool IsSitting(bool bIgnoreLockedToSeat) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsSitting(bool)"), bIgnoreLockedToSeat); }
	bool IsProneOrSitting(bool bIgnoreLockedToSeat) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsProneOrSitting(bool)"), bIgnoreLockedToSeat); }
	void EmitPoop() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.EmitPoop()")); }
	unsigned __int64 GetLinkedPlayerDataID() { return NativeCall<unsigned __int64>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetLinkedPlayerDataID()")); }
	bool IsVoiceTalking() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsVoiceTalking()")); }
	bool BuffsPreventFirstPerson() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.BuffsPreventFirstPerson()")); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.PostInitializeComponents()")); }
	void AuthPostSpawnInit() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.AuthPostSpawnInit()")); }
	//     void CheckFallFromLadder() { NativeCall<void>(this, "AShooterCharacter.CheckFallFromLadder()"); }
	// FUNCTION MISSING: AShooterCharacter.CheckFallFromLadder()
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.Destroyed()")); }
	void OnRep_RawBoneModifiers() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnRep_RawBoneModifiers()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.BeginPlay()")); }
	void DoSetActorLocation(const UE::Math::TVector<double>* NewLocation) { NativeCall<void, const UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.DoSetActorLocation(UE::Math::TVector<double>&,ETeleportType)"), NewLocation); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void PlaySpawnAnim();
	void ClearSpawnAnim() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ClearSpawnAnim()")); }
	void PlayJumpAnim() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.PlayJumpAnim()")); }
	void PlayLandedAnim() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.PlayLandedAnim()")); }
	void DedicatedServerBoneFixup() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.DedicatedServerBoneFixup()")); }
	void ControllerLeavingGame(AShooterPlayerController* theController) { NativeCall<void, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ControllerLeavingGame(AShooterPlayerController*)"), theController); }
	void ModifyFirstPersonCameraLocation(UE::Math::TVector<double>* Loc, float DeltaTime) { NativeCall<void, UE::Math::TVector<double>*, float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ModifyFirstPersonCameraLocation(UE::Math::TVector<double>&,float)"), Loc, DeltaTime); }
	void PossessedBy(AController* InController) { NativeCall<void, AController*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.PossessedBy(AController*)"), InController); }
	void LocalPossessedBy(APlayerController* ByController) { NativeCall<void, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.LocalPossessedBy(APlayerController*)"), ByController); }
	void ForceStreamComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ForceStreamComponents()")); }
	void DoForceStreamComponents(bool bFirstPerson, bool bForceMaxTexturesOnConsole) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.DoForceStreamComponents(bool,bool)"), bFirstPerson, bForceMaxTexturesOnConsole); }
	void OnRep_PlayerState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnRep_PlayerState()")); }
	void ServerDetachGrapHookCable_Implementation(bool bDoUpwardsJump, float UpwardsJumpYaw) { NativeCall<void, bool, float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerDetachGrapHookCable_Implementation(bool,float)"), bDoUpwardsJump, UpwardsJumpYaw); }
	void ServerReleaseGrapHookCable_Implementation(bool bReleasing) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerReleaseGrapHookCable_Implementation(bool)"), bReleasing); }
	void DetachGrapHookCable_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.DetachGrapHookCable_Implementation()")); }
	void SyncGrapHookDistance_Implementation(float Distance) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.SyncGrapHookDistance_Implementation(float)"), Distance); }
	void UpdateGrapHook(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.UpdateGrapHook(float)"), DeltaSeconds); }
	void SetCarriedPitchYaw_Implementation(float NewCarriedPitch, float NewCarriedYaw) { NativeCall<void, float, float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.SetCarriedPitchYaw_Implementation(float,float)"), NewCarriedPitch, NewCarriedYaw); }
	void UpdatePawnMeshes(bool bForceThirdPerson, bool bForceFlush) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.UpdatePawnMeshes(bool,bool)"), bForceThirdPerson, bForceFlush); }
	void OnCameraUpdate(const UE::Math::TVector<double>* CameraLocation, const UE::Math::TRotator<double>* CameraRotation) { NativeCall<void, const UE::Math::TVector<double>*, const UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnCameraUpdate(UE::Math::TVector<double>&,UE::Math::TRotator<double>&)"), CameraLocation, CameraRotation); }
	void ToggleWeapon() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ToggleWeapon()")); }
	void GiveDefaultWeapon(bool bForceGiveDefaultWeapon) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GiveDefaultWeapon(bool)"), bForceGiveDefaultWeapon); }
	void GiveMapWeapon() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GiveMapWeapon()")); }
	void SwitchMap() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.SwitchMap()")); }
	bool PreventArmorSuitHUD() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.PreventArmorSuitHUD()")); }
	void DelayGiveDefaultWeapon(float DelayTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.DelayGiveDefaultWeapon(float)"), DelayTime); }
	void ServerSwitchMap_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerSwitchMap_Implementation()")); }
	void ServerGiveDefaultWeapon_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerGiveDefaultWeapon_Implementation()")); }
	void GivePrimalItemWeapon(UPrimalItem* aPrimalItem) { NativeCall<void, UPrimalItem*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GivePrimalItemWeapon(UPrimalItem*)"), aPrimalItem); }
	AShooterWeapon* GivePrimalItemWeaponForMission(UPrimalItem* aPrimalItem, AMissionType* AssociatedMission) { return NativeCall<AShooterWeapon*, UPrimalItem*, AMissionType*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GivePrimalItemWeaponForMission(UPrimalItem*,AMissionType*)"), aPrimalItem, AssociatedMission); }
	bool CanStartWeaponSwitch(UPrimalItem* aPrimalItem) { return NativeCall<bool, UPrimalItem*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.CanStartWeaponSwitch(UPrimalItem*)"), aPrimalItem); }
	void StartWeaponSwitch(UPrimalItem* aPrimalItem, bool bDontClearLastWeapon) { NativeCall<void, UPrimalItem*, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.StartWeaponSwitch(UPrimalItem*,bool)"), aPrimalItem, bDontClearLastWeapon); }
	void FinishWeaponSwitch() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.FinishWeaponSwitch()")); }
	//     float GetMaxCursorHUDDistance(AShooterPlayerController* PC) { return NativeCall<float, AShooterPlayerController*>(this, "AShooterCharacter.GetMaxCursorHUDDistance(AShooterPlayerController*)", PC); }
	// FUNCTION MISSING: AShooterCharacter.GetMaxCursorHUDDistance(AShooterPlayerController*)
	bool IsSplitPlayer(int* SSIndex) { return NativeCall<bool, int*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsSplitPlayer(int*)"), SSIndex); }
	void DrawFloatingHUD(AShooterHUD* HUD) { NativeCall<void, AShooterHUD*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.DrawFloatingHUD(AShooterHUD*)"), HUD); }
	void SetCurrentWeapon(AShooterWeapon* NewWeapon, AShooterWeapon* LastWeapon) { NativeCall<void, AShooterWeapon*, AShooterWeapon*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.SetCurrentWeapon(AShooterWeapon*,AShooterWeapon*)"), NewWeapon, LastWeapon); }
	//TSubclassOf<UAnimInstance>* GetOverridenAnimBlueprint(TSubclassOf<UAnimInstance>* result, TSubclassOf<UAnimInstance> fromBPClass) { return NativeCall<TSubclassOf<UAnimInstance> *, TSubclassOf<UAnimInstance>*, TSubclassOf<UAnimInstance>>(this, "AShooterCharacter.GetOverridenAnimBlueprint(TSubclassOf<UAnimInstance>)", result, fromBPClass); }
	void Serialize(FArchive* Ar) { NativeCall<void, FArchive*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.Serialize(FArchive&)"), Ar); }
	void ForceSleep() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ForceSleep()")); }
	bool CanFire() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.CanFire()")); }
	void SetTargeting(bool bNewTargeting) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.SetTargeting(bool)"), bNewTargeting); }
	void ServerSetTargeting_Implementation(bool bNewTargeting) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerSetTargeting_Implementation(bool)"), bNewTargeting); }
	void ZoomIn() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ZoomIn()")); }
	void ZoomOut() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ZoomOut()")); }
	bool CanCrouch() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.CanCrouch()")); }
	bool ShouldBlockCrouch() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ShouldBlockCrouch()")); }
	bool CanProne() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.CanProne()")); }
	void SetupPlayerInputComponent(UInputComponent* WithInputComponent) { NativeCall<void, UInputComponent*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.SetupPlayerInputComponent(UInputComponent*)"), WithInputComponent); }
	void OnPressCrouch() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnPressCrouch()")); }
	void Crouch(bool bClientSimulation) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.Crouch(bool)"), bClientSimulation); }
	void Prone(bool bClientSimulation) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.Prone(bool)"), bClientSimulation); }
	void OnPressProne() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnPressProne()")); }
	void OnPressCrouchProneToggle() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnPressCrouchProneToggle()")); }
	void OnReleaseCrouchProneToggle() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnReleaseCrouchProneToggle()")); }
	void OnEndCrouch(float HalfHeightAdjust, float ScaledHalfHeightAdjust) { NativeCall<void, float, float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnEndCrouch(float,float)"), HalfHeightAdjust, ScaledHalfHeightAdjust); }
	void OnStartCrouch(float HalfHeightAdjust, float ScaledHalfHeightAdjust) { NativeCall<void, float, float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnStartCrouch(float,float)"), HalfHeightAdjust, ScaledHalfHeightAdjust); }
	void OnStartFire() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnStartFire()")); }
	void OnStopFire() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnStopFire()")); }
	void OnStartTargeting() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnStartTargeting()")); }
	void OnStopTargeting() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnStopTargeting()")); }
	void OnStartAltFire() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnStartAltFire()")); }
	void OnStopAltFire() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnStopAltFire()")); }
	void OnPressReload() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnPressReload()")); }
	void OnReleaseReload() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnReleaseReload()")); }
	void OnHoldingReload() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnHoldingReload()")); }
	void OnReload() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnReload()")); }
	void OnStartRunning() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnStartRunning()")); }
	void OnStopRunning() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnStopRunning()")); }
	bool IsTurningTooFastToRun(const UE::Math::TVector<double>* Velocity, const UE::Math::TRotator<double>* Rotation) { return NativeCall<bool, const UE::Math::TVector<double>*, const UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsTurningTooFastToRun(UE::Math::TVector<double>&,UE::Math::TRotator<double>&)"), Velocity, Rotation); }
	bool IsRunning() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsRunning()")); }
	void SetSleeping(bool bSleeping, bool bUseRagdollLocationOffset, bool bPreserveSavedAnim) { NativeCall<void, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.SetSleeping(bool,bool,bool)"), bSleeping, bUseRagdollLocationOffset, bPreserveSavedAnim); }
	bool IsValidUnStasisCaster() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsValidUnStasisCaster()")); }
	void CheckAndHandleBasedPlayersBeingPushedThroughWalls() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.CheckAndHandleBasedPlayersBeingPushedThroughWalls()")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.Tick(float)"), DeltaSeconds); }
	void CalculateTetheringForSplitScreen() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.CalculateTetheringForSplitScreen()")); }
	void UpdateCarriedLocationAndRotation(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.UpdateCarriedLocationAndRotation(float)"), DeltaSeconds); }
	float GetCarryingSocketYaw(bool RefreshBones) { return NativeCall<float, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetCarryingSocketYaw(bool)"), RefreshBones); }
	bool CanBeCarried(APrimalCharacter* ByCarrier) { return NativeCall<bool, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.CanBeCarried(APrimalCharacter*)"), ByCarrier); }
	void GetLifetimeReplicatedProps(TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >* OutLifetimeProps) { NativeCall<void, TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetLifetimeReplicatedProps(TArray<FLifetimeProperty,TSizedDefaultAllocator<32>>&)"), OutLifetimeProps); }
	//Deprecated
	//bool IsTargeting() { return NativeCall<bool>(this, "AShooterCharacter.IsTargeting()"); }
	bool IsFirstPerson() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsFirstPerson()")); }
	bool IsFirstPersonCamera() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsFirstPersonCamera()")); }
	void SetActorHiddenInGame(bool bNewHidden) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.SetActorHiddenInGame(bool)"), bNewHidden); }
	bool AllowFirstPerson() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.AllowFirstPerson()")); }
	void SetCameraMode(bool bFirstperson, bool bIgnoreSettingFirstPersonRiding, bool bForce) { NativeCall<void, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.SetCameraMode(bool,bool,bool)"), bFirstperson, bIgnoreSettingFirstPersonRiding, bForce); }
	void PlaySpawnIntro() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.PlaySpawnIntro()")); }
	void FinishSpawnIntro() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.FinishSpawnIntro()")); }
	void AnimNotifyCustomEvent(FName CustomEventName, USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, const UAnimNotify* AnimNotifyObject) { NativeCall<void, FName, USkeletalMeshComponent*, UAnimSequenceBase*, const UAnimNotify*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.AnimNotifyCustomEvent(FName,USkeletalMeshComponent*,UAnimSequenceBase*,UAnimNotify*)"), CustomEventName, MeshComp, Animation, AnimNotifyObject); }
	void AnimNotifyCustomState_Begin(FName CustomEventName, USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, float TotalDuration, const UAnimNotifyState* AnimNotifyObject) { NativeCall<void, FName, USkeletalMeshComponent*, UAnimSequenceBase*, float, const UAnimNotifyState*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.AnimNotifyCustomState_Begin(FName,USkeletalMeshComponent*,UAnimSequenceBase*,float,UAnimNotifyState*)"), CustomEventName, MeshComp, Animation, TotalDuration, AnimNotifyObject); }
	void AnimNotifyCustomState_Tick(FName CustomEventName, USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, float FrameDeltaTime, const UAnimNotifyState* AnimNotifyObject) { NativeCall<void, FName, USkeletalMeshComponent*, UAnimSequenceBase*, float, const UAnimNotifyState*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.AnimNotifyCustomState_Tick(FName,USkeletalMeshComponent*,UAnimSequenceBase*,float,UAnimNotifyState*)"), CustomEventName, MeshComp, Animation, FrameDeltaTime, AnimNotifyObject); }
	void AnimNotifyCustomState_End(FName CustomEventName, USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, const UAnimNotifyState* AnimNotifyObject) { NativeCall<void, FName, USkeletalMeshComponent*, UAnimSequenceBase*, const UAnimNotifyState*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.AnimNotifyCustomState_End(FName,USkeletalMeshComponent*,UAnimSequenceBase*,UAnimNotifyState*)"), CustomEventName, MeshComp, Animation, AnimNotifyObject); }
	bool ValidToRestoreForPC(AShooterPlayerController* aPC) { return NativeCall<bool, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ValidToRestoreForPC(AShooterPlayerController*)"), aPC); }
	static AShooterCharacter* FindForPlayerController(AShooterPlayerController* aPC) { return NativeCall<AShooterCharacter*, AShooterPlayerController*>(nullptr, ASAAPI_CACHED_FUNCTION("AShooterCharacter.FindForPlayerController(AShooterPlayerController*)"), aPC); }
	FString* GetDescriptiveName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetDescriptiveName()"), result); }
	FString* GetShortName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetShortName()"), result); }
	UPrimalPlayerData* GetPlayerData() { return NativeCall<UPrimalPlayerData*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetPlayerData()")); }
	void PlayDying(float KillingDamage, const FDamageEvent* DamageEvent, APawn* InstigatingPawn, AActor* DamageCauser) { NativeCall<void, float, const FDamageEvent*, APawn*, AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.PlayDying(float,FDamageEvent&,APawn*,AActor*)"), KillingDamage, DamageEvent, InstigatingPawn, DamageCauser); }
	bool IsUsingShield() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsUsingShield()")); }
	bool IsBlockingWithShield() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsBlockingWithShield()")); }
	void NetSimulatedForceUpdateAimedActors_Implementation(float OverrideMaxDistance) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.NetSimulatedForceUpdateAimedActors_Implementation(float)"), OverrideMaxDistance); }
	void ServerForceUpdatedAimedActors(float OverrideMaxDistance, bool bReplicateToSimulatedClients) { NativeCall<void, float, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerForceUpdatedAimedActors(float,bool)"), OverrideMaxDistance, bReplicateToSimulatedClients); }
	void ServerSetBallistaNewRotation_Implementation(float Pitch, float Yaw) { NativeCall<void, float, float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerSetBallistaNewRotation_Implementation(float,float)"), Pitch, Yaw); }
	void ServerNotifyBallistaShot_Implementation(FHitResult* Impact, FVector_NetQuantizeNormal* ShootDir) { NativeCall<void, FHitResult*, FVector_NetQuantizeNormal*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerNotifyBallistaShot_Implementation(FHitResult,FVector_NetQuantizeNormal)"), Impact, ShootDir); }
	float GetMaxSpeedModifier(bool bIgnoreRunning) { return NativeCall<float, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetMaxSpeedModifier(bool)"), bIgnoreRunning); }
	USkeletalMeshComponent* GetFirstPersonHandsMesh() { return NativeCall<USkeletalMeshComponent*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetFirstPersonHandsMesh()")); }
	AShooterWeapon* GetCurrentWeapon() { return NativeCall<AShooterWeapon*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetCurrentWeapon()")); }
	void SetRidingDino(APrimalDinoCharacter* aDino) { NativeCall<void, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.SetRidingDino(APrimalDinoCharacter*)"), aDino); }
	void ServerReceiveTribeInvite_Implementation(AShooterPlayerController* playerSendingInvite) { NativeCall<void, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerReceiveTribeInvite_Implementation(AShooterPlayerController*)"), playerSendingInvite); }
	void ClearRidingDino(bool bFromDino, int OverrideUnboardDirection, bool bForceEvenIfBuffPreventsClear) { NativeCall<void, bool, int, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ClearRidingDino(bool,int,bool)"), bFromDino, OverrideUnboardDirection, bForceEvenIfBuffPreventsClear); }
	void SetCarryingDino(APrimalDinoCharacter* aDino) { NativeCall<void, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.SetCarryingDino(APrimalDinoCharacter*)"), aDino); }
	void ClearCarryingDino(bool bFromDino, bool bCancelAnyCarryBuffs) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ClearCarryingDino(bool,bool)"), bFromDino, bCancelAnyCarryBuffs); }
	void SetRidingDinoAsPassenger(APrimalDinoCharacter* aDino, const FSaddlePassengerSeatDefinition* SeatDefinition) { NativeCall<void, APrimalDinoCharacter*, const FSaddlePassengerSeatDefinition*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.SetRidingDinoAsPassenger(APrimalDinoCharacter*,FSaddlePassengerSeatDefinition&)"), aDino, SeatDefinition); }
	void ClearRidingDinoAsPassenger(bool bFromDino) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ClearRidingDinoAsPassenger(bool)"), bFromDino); }
	void ServerLaunchMountedDino_Implementation(bool bIsSecondary) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerLaunchMountedDino_Implementation(bool)"), bIsSecondary); }
	void ServerPrepareMountedDinoForLaunch_Implementation(UE::Math::TVector<double>* viewLoc, UE::Math::TVector<double>* viewDir, bool bIsSecondary) { if (!viewLoc) throw std::invalid_argument("Null native value parameter"); if (!viewDir) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerPrepareMountedDinoForLaunch_Implementation(UE::Math::TVector<double>,UE::Math::TVector<double>,bool)"), *viewLoc, *viewDir, bIsSecondary); }
	void ClientPlayHarvestAnim_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ClientPlayHarvestAnim_Implementation()")); }
	void LaunchMountedDino(bool bIsSecondary) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.LaunchMountedDino(bool)"), bIsSecondary); }
	void OnPrimalCharacterSleeped() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnPrimalCharacterSleeped()")); }
	bool Die(float KillingDamage, const FDamageEvent* DamageEvent, AController* Killer, AActor* DamageCauser) { return NativeCall<bool, float, const FDamageEvent*, AController*, AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.Die(float,FDamageEvent&,AController*,AActor*)"), KillingDamage, DamageEvent, Killer, DamageCauser); }
	void ApplyDamageMomentum(float DamageTaken, const FDamageEvent* DamageEvent, APawn* PawnInstigator, AActor* DamageCauser) { NativeCall<void, float, const FDamageEvent*, APawn*, AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ApplyDamageMomentum(float,FDamageEvent&,APawn*,AActor*)"), DamageTaken, DamageEvent, PawnInstigator, DamageCauser); }
	bool CanJumpInternal_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.CanJumpInternal_Implementation()")); }
	bool CanProneInternal(__int16 a2) { return NativeCall<bool, __int16>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.CanProneInternal()"), a2); }
	bool IsCrafting() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsCrafting()")); }
	void RemoveAttachments(AActor* From, bool bIsSnapshot) { NativeCall<void, AActor*, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.RemoveAttachments(AActor*,bool)"), From, bIsSnapshot); }
	void NotifyEquippedItems() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.NotifyEquippedItems()")); }
	void NotifyUnequippedItems() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.NotifyUnequippedItems()")); }
	void RefreshAttachmentsAndBody() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.RefreshAttachmentsAndBody()")); }
	void RefreshDefaultAttachments(AActor* UseOtherActor, bool bIsSnapshot) { NativeCall<void, AActor*, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.RefreshDefaultAttachments(AActor*,bool)"), UseOtherActor, bIsSnapshot); }
	void GetMultiUseEntries(APlayerController* ForPC, TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >* MultiUseEntries, int hitBodyIndex) { NativeCall<void, APlayerController*, TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >*, int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetMultiUseEntries(APlayerController*,TArray<FMultiUseEntry,TSizedDefaultAllocator<32>>&,int)"), ForPC, MultiUseEntries, hitBodyIndex); }
	void GetMultiUseEntriesFromBuffs(APlayerController* ForPC, TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >* MultiUseEntries) { NativeCall<void, APlayerController*, TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetMultiUseEntriesFromBuffs(APlayerController*,TArray<FMultiUseEntry,TSizedDefaultAllocator<32>>&)"), ForPC, MultiUseEntries); }
	void ClientMultiUse(APlayerController* ForPC, int UseIndex, int hitBodyIndex) { NativeCall<void, APlayerController*, int, int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ClientMultiUse(APlayerController*,int,int)"), ForPC, UseIndex, hitBodyIndex); }
	bool TryMultiUse(APlayerController* ForPC, int UseIndex, int hitBodyIndex) { return NativeCall<bool, APlayerController*, int, int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.TryMultiUse(APlayerController*,int,int)"), ForPC, UseIndex, hitBodyIndex); }
	void RefreshTribeName() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.RefreshTribeName()")); }
	void ChangeActorTeam(int NewTeam) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ChangeActorTeam(int)"), NewTeam); }
	void ClientClearTribeRequest_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ClientClearTribeRequest_Implementation()")); }
	void ClientNotifyTribeRequest_Implementation(const FString* RequestTribeName, AShooterCharacter* PlayerCharacter) { NativeCall<void, const FString*, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ClientNotifyTribeRequest_Implementation(FString&,AShooterCharacter*)"), RequestTribeName, PlayerCharacter); }
	//void PlayDrinkingAnimation() { NativeCall<void, __int64, __int64>(this, "AShooterCharacter.PlayDrinkingAnimation()"); }
	float GetCharacterAdditionalHypothermiaInsulationValue() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetCharacterAdditionalHypothermiaInsulationValue()")); }
	//     bool CalcIsIndoors() { return NativeCall<bool>(this, "AShooterCharacter.CalcIsIndoors()"); }
	// FUNCTION MISSING: AShooterCharacter.CalcIsIndoors()
	static bool IsIndoorsAtLoc(UWorld* theWorld, const UE::Math::TVector<double>* actorLoc) { return NativeCall<bool, UWorld*, const UE::Math::TVector<double>*>(nullptr, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsIndoorsAtLoc(UWorld*,UE::Math::TVector<double>&)"), theWorld, actorLoc); }
	float GetInsulationFromItem(const FHitResult* HitOut, EPrimalItemStat::Type TypeInsulation) { return NativeCall<float, const FHitResult*, EPrimalItemStat::Type>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetInsulationFromItem(FHitResult&,EPrimalItemStat::Type)"), HitOut, TypeInsulation); }
	float GetCharacterAdditionalInsulationValueFromStructure(UWorld* theWorld, const UE::Math::TVector<double>* actorLoc, EPrimalItemStat::Type TypeInsulation) { return NativeCall<float, UWorld*, const UE::Math::TVector<double>*, EPrimalItemStat::Type>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetCharacterAdditionalInsulationValueFromStructure(UWorld*,UE::Math::TVector<double>&,EPrimalItemStat::Type)"), theWorld, actorLoc, TypeInsulation); }
	float GetCharacterAdditionalHyperthermiaInsulationValue() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetCharacterAdditionalHyperthermiaInsulationValue()")); }
	void PreInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.PreInitializeComponents()")); }
	void OnMovementModeChanged(EMovementMode PrevMovementMode, unsigned __int8 PreviousCustomMode) { NativeCall<void, EMovementMode, unsigned __int8>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnMovementModeChanged(EMovementMode,unsignedchar)"), PrevMovementMode, PreviousCustomMode); }
	void PreApplyAccumulatedForces(float DeltaSeconds, UE::Math::TVector<double>* PendingImpulseToApply, UE::Math::TVector<double>* PendingForceToApply) { NativeCall<void, float, UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.PreApplyAccumulatedForces(float,UE::Math::TVector<double>&,UE::Math::TVector<double>&)"), DeltaSeconds, PendingImpulseToApply, PendingForceToApply); }
	void OnBeginDrag_Implementation(APrimalCharacter* Dragged, int BoneIndex, bool bWithGrapHook) { NativeCall<void, APrimalCharacter*, int, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnBeginDrag_Implementation(APrimalCharacter*,int,bool)"), Dragged, BoneIndex, bWithGrapHook); }
	void OnEndDrag_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnEndDrag_Implementation()")); }
	bool IsSubmerged(bool bDontCheckSwimming, bool bUseHalfThreshold, bool bForceCheck, bool bFromVolumeChange) { return NativeCall<bool, bool, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsSubmerged(bool,bool,bool,bool)"), bDontCheckSwimming, bUseHalfThreshold, bForceCheck, bFromVolumeChange); }
	void UpdateSwimmingState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.UpdateSwimmingState()")); }
	void SetCharacterMeshesMaterialScalarParamValue(FName ParamName, float Value) { NativeCall<void, FName, float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.SetCharacterMeshesMaterialScalarParamValue(FName,float)"), ParamName, Value); }
	void RefreshRiderSocket() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.RefreshRiderSocket()")); }
	float GetRidingDinoAnimSpeedRatio() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetRidingDinoAnimSpeedRatio()")); }
	UAnimSequence* GetDinoRidingAnimation() { return NativeCall<UAnimSequence*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetDinoRidingAnimation()")); }
	UAnimSequence* GetDinoRidingMoveAnimation() { return NativeCall<UAnimSequence*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetDinoRidingMoveAnimation()")); }
	UAnimSequence* GetSeatingAnimation() { return NativeCall<UAnimSequence*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetSeatingAnimation()")); }
	float GetBaseTargetingDesire(const ITargetableInterface* Attacker) { return NativeCall<float, const ITargetableInterface*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetBaseTargetingDesire(ITargetableInterface*)"), Attacker); }
	void ApplyBodyColors() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ApplyBodyColors()")); }
	void ApplyBodyColors(USkeletalMeshComponent* toMesh) { NativeCall<void, USkeletalMeshComponent*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ApplyBodyColors(USkeletalMeshComponent*)"), toMesh); }
	void ApplyBoneModifiers(int a2) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ApplyBoneModifiers()"), a2); }
	void CaptureCharacterSnapshot(UPrimalItem* Item) { NativeCall<void, UPrimalItem*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.CaptureCharacterSnapshot(UPrimalItem*)"), Item); }
	void ApplyCharacterSnapshot(UPrimalItem* Item, AActor* To, UE::Math::TVector<double>* Offset, float MaxExtent, int Pose, bool bCollisionOn, FPrimalSnapshotPose* SnapshotOverride) { if (!Offset) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UPrimalItem *, AActor *, UE :: Math :: TVector < double >, float, int, bool, FPrimalSnapshotPose *>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ApplyCharacterSnapshot(UPrimalItem*,AActor*,UE::Math::TVector<double>,float,int,bool,FPrimalSnapshotPose*)"), Item, To, *Offset, MaxExtent, Pose, bCollisionOn, SnapshotOverride); }
	void RemoveCharacterSnapshot(UPrimalItem* Item, AActor* From) { NativeCall<void, UPrimalItem*, AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.RemoveCharacterSnapshot(UPrimalItem*,AActor*)"), Item, From); }
	float GetTargetingDesirability(const ITargetableInterface* Attacker) { return NativeCall<float, const ITargetableInterface*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetTargetingDesirability(ITargetableInterface*)"), Attacker); }
	UAnimMontage* GetOverridenMontage(UAnimMontage* AnimMontage) { return NativeCall<UAnimMontage*, UAnimMontage*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetOverridenMontage(UAnimMontage*)"), AnimMontage); }
	UAnimSequence* GetOverridenAnimSequence(UAnimSequence* AnimSeq) { return NativeCall<UAnimSequence*, UAnimSequence*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetOverridenAnimSequence(UAnimSequence*)"), AnimSeq); }
	bool IsWatered() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsWatered()")); }
	void AdjustDamage(float* Damage, const FDamageEvent* DamageEvent, AController* EventInstigator, AActor* DamageCauser) { NativeCall<void, float*, const FDamageEvent*, AController*, AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.AdjustDamage(float&,FDamageEvent&,AController*,AActor*)"), Damage, DamageEvent, EventInstigator, DamageCauser); }
	bool IsBlockedByShield(const FHitResult* HitInfo, const UE::Math::TVector<double>* ShotDirection, bool bBlockAllPointDamage) { return NativeCall<bool, const FHitResult*, const UE::Math::TVector<double>*, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsBlockedByShield(FHitResult&,UE::Math::TVector<double>&,bool)"), HitInfo, ShotDirection, bBlockAllPointDamage); }
	void ClientNotifyLevelUp_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ClientNotifyLevelUp_Implementation()")); }
	void StartedFiringWeapon(bool bPrimaryFire) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.StartedFiringWeapon(bool)"), bPrimaryFire); }
	void FiredWeapon() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.FiredWeapon()")); }
	void OrbitCamOn() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OrbitCamOn()")); }
	void OrbitCamToggle() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OrbitCamToggle()")); }
	void SetRagdollPhysics(bool bUseRagdollLocationOffset, bool bForceRecreateBones, bool bForLoading) { NativeCall<void, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.SetRagdollPhysics(bool,bool,bool)"), bUseRagdollLocationOffset, bForceRecreateBones, bForLoading); }
	bool IsPlayingUpperBodyCallAnimation_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsPlayingUpperBodyCallAnimation_Implementation()")); }
	void ServerCallFollow_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerCallFollow_Implementation()")); }
	void ServerCallFollowOne_Implementation(APrimalDinoCharacter* ForDinoChar) { NativeCall<void, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerCallFollowOne_Implementation(APrimalDinoCharacter*)"), ForDinoChar); }
	void ServerCallStay_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerCallStay_Implementation()")); }
	void ServerCallStayOne_Implementation(APrimalDinoCharacter* ForDinoChar) { NativeCall<void, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerCallStayOne_Implementation(APrimalDinoCharacter*)"), ForDinoChar); }
	void ServerCallFollowDistanceCycleOne_Implementation(APrimalDinoCharacter* ForDinoChar) { NativeCall<void, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerCallFollowDistanceCycleOne_Implementation(APrimalDinoCharacter*)"), ForDinoChar); }
	void ServerCallAggressive_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerCallAggressive_Implementation()")); }
	void ServerCallAttackTargetNew_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerCallAttackTargetNew_Implementation()")); }
	void ServerCallNeutral_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerCallNeutral_Implementation()")); }
	void ServerCallPassive_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerCallPassive_Implementation()")); }
	void ServerCallPassiveFlee_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerCallPassiveFlee_Implementation()")); }
	void ServerCallSetAggressive_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerCallSetAggressive_Implementation()")); }
	void ServerCallAttackTarget_Implementation(AActor* TheTarget) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerCallAttackTarget_Implementation(AActor*)"), TheTarget); }
	void ServerCallMoveTo_Implementation(UE::Math::TVector<double>* MoveToLoc) { NativeCall<void, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerCallMoveTo_Implementation(UE::Math::TVector<double>)"), MoveToLoc); }
	void ServerCallLandFlyerOne_Implementation(APrimalDinoCharacter* ForDinoChar) { NativeCall<void, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerCallLandFlyerOne_Implementation(APrimalDinoCharacter*)"), ForDinoChar); }
	bool TryAccessInventory() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.TryAccessInventory()")); }
	void TryLaunchMountedDino(bool bIsSecondary) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.TryLaunchMountedDino(bool)"), bIsSecondary); }
	bool TemplateAllowActorSpawn(UWorld* World, const UE::Math::TVector<double>* AtLocation, const UE::Math::TRotator<double>* AtRotation, const FActorSpawnParameters* SpawnParameters) { return NativeCall<bool, UWorld*, const UE::Math::TVector<double>*, const UE::Math::TRotator<double>*, const FActorSpawnParameters*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.TemplateAllowActorSpawn(UWorld*,UE::Math::TVector<double>&,UE::Math::TRotator<double>&,FActorSpawnParameters&)"), World, AtLocation, AtRotation, SpawnParameters); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// bool WillPlayEmote(unsigned __int8 EmoteIndex);
	void PlayEmoteAnimation_Implementation(unsigned char EmoteIndex, bool bInvertGender) { NativeCall<void, unsigned char, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.PlayEmoteAnimation_Implementation(unsignedchar,bool)"), EmoteIndex, bInvertGender); }
	void OnVoiceTalkingStateChanged(bool talking, bool InbIsMuted) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnVoiceTalkingStateChanged(bool,bool)"), talking, InbIsMuted); }
	void OnPlayerTalkingStateChanged(TSharedRef<FUniqueNetId const>* TalkingPlayerId, bool bIsTalking) { NativeCall<void, TSharedRef<FUniqueNetId const>*, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnPlayerTalkingStateChanged(TSharedRef<FUniqueNetId,1>,bool)"), TalkingPlayerId, bIsTalking); }
	APrimalCharacter* GetTalkerCharacter() { return NativeCall<APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetTalkerCharacter()")); }
	void OnFailedJumped() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnFailedJumped()")); }
	float GetRecoilMultiplier() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetRecoilMultiplier()")); }
	void StasisingCharacter() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.StasisingCharacter()")); }
	bool UseAdditiveStandingAnim() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.UseAdditiveStandingAnim()")); }
	UAnimSequence* GetAdditiveStandingAnim(float* OutBlendInTime, float* OutBlendOutTime) { return NativeCall<UAnimSequence*, float*, float*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetAdditiveStandingAnim(float&,float&)"), OutBlendInTime, OutBlendOutTime); }
	void ServerSetViewingInventory_Implementation(bool bIsViewing, bool bMulticast) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerSetViewingInventory_Implementation(bool,bool)"), bIsViewing, bMulticast); }
	void ServerCheckDrinkingWater_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerCheckDrinkingWater_Implementation()")); }
	void SetFastInventoryMode(bool Activate) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.SetFastInventoryMode(bool)"), Activate); }
	void CycleFastInventory(bool bRefresh, bool bNext) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.CycleFastInventory(bool,bool)"), bRefresh, bNext); }
	void ClientUpdatedInventory_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ClientUpdatedInventory_Implementation()")); }
	void RequestFastInventory() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.RequestFastInventory()")); }
	TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >* GetWeaponAmmoWheelEntries(TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >*, TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetWeaponAmmoWheelEntries()"), result); }
	void TrySwitchFastInventory() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.TrySwitchFastInventory()")); }
	void GameStateHandleEvent_Implementation(FName NameParam, UE::Math::TVector<double>* VecParam) { NativeCall<void, FName, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GameStateHandleEvent_Implementation(FName,UE::Math::TVector<double>)"), NameParam, VecParam); }
	APrimalDinoCharacter* GetRidingDino() { return NativeCall<APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetRidingDino()")); }
	void AttachToLadder_Implementation(USceneComponent* Parent) { NativeCall<void, USceneComponent*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.AttachToLadder_Implementation(USceneComponent*)"), Parent); }
	void DetachFromLadder_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.DetachFromLadder_Implementation()")); }
	bool IsValidForStatusRecovery() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsValidForStatusRecovery()")); }
	bool IsOnSeatingStructure() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsOnSeatingStructure()")); }
	bool IsControllingBallistaTurret() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsControllingBallistaTurret()")); }
	APrimalStructureTurretBallista* GetControlledTurretBallista() { return NativeCall<APrimalStructureTurretBallista*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetControlledTurretBallista()")); }
	AMissionType* GetActiveMission() { return NativeCall<AMissionType*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetActiveMission()")); }
	bool IsInMission() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsInMission()")); }
	bool IsInSingletonMission() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsInSingletonMission()")); }
	void OnDetachedFromSeatingStructure(APrimalStructureSeating* InSeatingStructure) { NativeCall<void, APrimalStructureSeating*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnDetachedFromSeatingStructure(APrimalStructureSeating*)"), InSeatingStructure); }
	void TakeSeatingStructure(APrimalStructureSeating* InSeatingStructure, int SeatNumber, bool bLockedToSeat) { NativeCall<void, APrimalStructureSeating*, int, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.TakeSeatingStructure(APrimalStructureSeating*,int,bool)"), InSeatingStructure, SeatNumber, bLockedToSeat); }
	void ReleaseSeatingStructure(APrimalStructureSeating* InSeatingStructure, UE::Math::TVector<double>* PrevRelativeLocation) { NativeCall<void, APrimalStructureSeating*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ReleaseSeatingStructure(APrimalStructureSeating*,UE::Math::TVector<double>)"), InSeatingStructure, PrevRelativeLocation); }
	bool IsUsingClimbingPick() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsUsingClimbingPick()")); }
	void ServerSetBallistaTargeting_Implementation(bool StartTargeting) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerSetBallistaTargeting_Implementation(bool)"), StartTargeting); }
	void ServerPlayFireBallistaAnimation_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerPlayFireBallistaAnimation_Implementation()")); }
	void ServerStopFireBallista_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerStopFireBallista_Implementation()")); }
	void ServerSwitchBallistaAmmo_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerSwitchBallistaAmmo_Implementation()")); }
	void ServerToClientsPlayFireBallistaAnimation_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerToClientsPlayFireBallistaAnimation_Implementation()")); }
	void ServerFireBallistaProjectile_Implementation(UE::Math::TVector<double>* Origin, FVector_NetQuantizeNormal* ShootDir) { NativeCall<void, UE::Math::TVector<double>*, FVector_NetQuantizeNormal*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerFireBallistaProjectile_Implementation(UE::Math::TVector<double>,FVector_NetQuantizeNormal)"), Origin, ShootDir); }
	void ServerSeatingStructureAction_Implementation(unsigned __int8 ActionNumber) { NativeCall<void, unsigned __int8>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerSeatingStructureAction_Implementation(unsignedchar)"), ActionNumber); }
	void WasPushed(ACharacter* ByOtherCharacter, UE::Math::TVector<double>* PushDirection) { NativeCall<void, ACharacter*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.WasPushed(ACharacter*,UE::Math::TVector<double>)"), ByOtherCharacter, PushDirection); }
	void ClientWasPushed_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ClientWasPushed_Implementation()")); }
	void NotifyBumpedPawn(APawn* BumpedPawn) { NativeCall<void, APawn*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.NotifyBumpedPawn(APawn*)"), BumpedPawn); }
	void ClientNetEndClimbingLadder_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ClientNetEndClimbingLadder_Implementation()")); }
	void ServerNetEndClimbingLadder_Implementation(bool bIsClimbOver, UE::Math::TVector<double>* ClimbOverLoc, UE::Math::TVector<double>* JumpDir) { NativeCall<void, bool, UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerNetEndClimbingLadder_Implementation(bool,UE::Math::TVector<double>,UE::Math::TVector<double>)"), bIsClimbOver, ClimbOverLoc, JumpDir); }
	void RenamePlayer_Implementation(const FString* NewName) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.RenamePlayer_Implementation(FString&)"), NewName); }
	bool AllowDinoTargetingRange(const UE::Math::TVector<double>& AtLoc, float TargetingRange, APrimalDinoCharacter* ByDino) { return NativeCall<bool, const UE::Math::TVector<double>&, float, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.AllowDinoTargetingRange(UE::Math::TVector<double>&,float,APrimalDinoCharacter*)"), AtLoc, TargetingRange, ByDino); }
	bool IsCarriedAsPassenger() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsCarriedAsPassenger()")); }
	void ClientInviteToAlliance_Implementation(int RequestingTeam, unsigned int AllianceID, const FString* AllianceName, const FString* InviteeName) { NativeCall<void, int, unsigned int, const FString*, const FString*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ClientInviteToAlliance_Implementation(int,unsignedint,FString&,FString&)"), RequestingTeam, AllianceID, AllianceName, InviteeName); }
	void InviteToAlliance(int RequestingTeam, unsigned int AllianceID, FString* AllianceName, FString* InviterName) { NativeCall<void, int, unsigned int, FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.InviteToAlliance(int,unsignedint,FString,FString)"), RequestingTeam, AllianceID, AllianceName, InviterName); }
	bool CanDragCharacter(APrimalCharacter* Character, bool bIgnoreWeight) { return NativeCall<bool, APrimalCharacter*, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.CanDragCharacter(APrimalCharacter*,bool)"), Character, bIgnoreWeight); }
	bool HasEnoughWeightToDragCharacter(APrimalCharacter* Character) { return NativeCall<bool, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.HasEnoughWeightToDragCharacter(APrimalCharacter*)"), Character); }
	void GiveDefaultWeaponTimer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GiveDefaultWeaponTimer()")); }
	bool IsCarryingSomething(bool bNotForRunning) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsCarryingSomething(bool)"), bNotForRunning); }
	void ForceGiveDefaultWeapon() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ForceGiveDefaultWeapon()")); }
	APrimalDinoCharacter* GetBasedOnDino(bool bUseReplicatedData, bool bOnlyConsciousDino) { return NativeCall<APrimalDinoCharacter*, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetBasedOnDino(bool,bool)"), bUseReplicatedData, bOnlyConsciousDino); }
	bool AllowParallelAnimations(USkeletalMeshComponent* forComp) { return NativeCall<bool, USkeletalMeshComponent*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.AllowParallelAnimations(USkeletalMeshComponent*)"), forComp); }
	void ServerStartSurfaceCameraForPassenger_Implementation(float yaw, float roll, float pitch, bool bShouldInvertInput) { NativeCall<void, float, float, float, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerStartSurfaceCameraForPassenger_Implementation(float,float,float,bool)"), yaw, roll, pitch, bShouldInvertInput); }
	float ModifyAirControl(float AirControlIn) { return NativeCall<float, float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ModifyAirControl(float)"), AirControlIn); }
	float GetPercentageOfHeadHairGrowth() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetPercentageOfHeadHairGrowth()")); }
	float GetPercentageOfFacialHairGrowth() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetPercentageOfFacialHairGrowth()")); }
	void NetSetHeadHairPercent_Implementation(float thePercent, int newHeadHairIndex) { NativeCall<void, float, int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.NetSetHeadHairPercent_Implementation(float,int,__int64)"), thePercent, newHeadHairIndex); }
	void NetSetFacialHairPercent_Implementation(float thePercent, int newFacialHairIndex) { NativeCall<void, float, int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.NetSetFacialHairPercent_Implementation(float,int,__int64)"), thePercent, newFacialHairIndex); }
	void NetSetEyebrowStyle_Implementation(int newEyebrowIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.NetSetEyebrowStyle_Implementation(int,__int64)"), newEyebrowIndex); }
	void UpdateHair() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.UpdateHair(bool)")); }
	//void SetHairOnComponent(USkeletalMeshComponent* HairComponent, USkeletalMeshComponent* LeaderPoseComponent, TSoftObjectPtr<USkeletalMesh>* HairMesh, TSubclassOf<UAnimInstance> AnimBlueprint, TSoftObjectPtr<UMaterialInterface>* FemaleHairOverride) { NativeCall<void, USkeletalMeshComponent*, USkeletalMeshComponent*, TSoftObjectPtr<USkeletalMesh>*, TSubclassOf<UAnimInstance>, TSoftObjectPtr<UMaterialInterface>*>(this, "AShooterCharacter.SetHairOnComponent(USkeletalMeshComponent*,USkeletalMeshComponent*,TSoftObjectPtr<USkeletalMesh>,TSubclassOf<UAnimInstance>,TSoftObjectPtr<UMaterialInterface>)", HairComponent, LeaderPoseComponent, HairMesh, AnimBlueprint, FemaleHairOverride); }
	void NetSetOverrideHeadHairColor_Implementation(unsigned __int8 HairColor, int ToIndex) { NativeCall<void, unsigned __int8, int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.NetSetOverrideHeadHairColor_Implementation(unsignedchar,int)"), HairColor, ToIndex); }
	void NetSetOverrideFacialHairColor_Implementation(unsigned __int8 HairColor, int ToIndex) { NativeCall<void, unsigned __int8, int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.NetSetOverrideFacialHairColor_Implementation(unsignedchar,int)"), HairColor, ToIndex); }
	void Unstasis() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.Unstasis()")); }
	void RegisterActorTickFunctions(bool bRegister, bool bSaveAndRestoreTickState) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.RegisterActorTickFunctions(bool,bool)"), bRegister, bSaveAndRestoreTickState); }
	void OnRep_HatHidden() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnRep_HatHidden()")); }
	static float ComputeHeadHairMorphTargetValue(bool bFemale, unsigned __int8 HairIndex, float PercentOfGrowth) { return NativeCall<float, bool, unsigned __int8, float>(nullptr, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ComputeHeadHairMorphTargetValue(bool,unsignedchar,__int64,float)"), bFemale, HairIndex, PercentOfGrowth); }
	static float ComputeFacialHairMorphTargetValue(bool bFemale, unsigned __int8 HairIndex, float PercentOfGrowth) { return NativeCall<float, bool, unsigned __int8, float>(nullptr, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ComputeFacialHairMorphTargetValue(bool,unsignedchar,__int64,float)"), bFemale, HairIndex, PercentOfGrowth); }
	void TempDampenInputAcceleration() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.TempDampenInputAcceleration()")); }
	bool Poop(bool bForcePoop) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.Poop(bool)"), bForcePoop); }
	AActor* StructurePlacementUseAlternateOriginActor() { return NativeCall<AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.StructurePlacementUseAlternateOriginActor()")); }
	USceneComponent* GetActorSoundAttachmentComponentOverride(USceneComponent* ForComponent) { return NativeCall<USceneComponent*, USceneComponent*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetActorSoundAttachmentComponentOverride(USceneComponent*)"), ForComponent); }
	bool AllowGrappling_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.AllowGrappling_Implementation()")); }
	void TryCutEnemyGrapplingCable() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.TryCutEnemyGrapplingCable()")); }
	void FinalLoadedFromSaveGame() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.FinalLoadedFromSaveGame()")); }
	AActor* GetSecondaryMountedActor() { return NativeCall<AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetSecondaryMountedActor()")); }
	void FaceRotation(UE::Math::TRotator<double>* NewControlRotation, float DeltaTime) { NativeCall<void, UE::Math::TRotator<double>*, float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.FaceRotation(UE::Math::TRotator<double>,float,bool)"), NewControlRotation, DeltaTime); }
	bool IsGameInputAllowed() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsGameInputAllowed()")); }
	bool IsReadyToUpload(UWorld* theWorld) { return NativeCall<bool, UWorld*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsReadyToUpload(UWorld*)"), theWorld); }
	void ServerClearSwitchingWeapon_Implementation(bool bOnlyIfDefaultWeapon, bool bClientRequestNextWeaponID) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerClearSwitchingWeapon_Implementation(bool,bool)"), bOnlyIfDefaultWeapon, bClientRequestNextWeaponID); }
	void ClientReceiveNextWeaponID_Implementation(FItemNetID theItemID) { NativeCall<void, FItemNetID>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ClientReceiveNextWeaponID_Implementation(FItemNetID)"), theItemID); }
	void DoCharacterDetachment(bool bIncludeRiding, bool bIncludeCarrying, APrimalBuff* BuffToIgnore) { NativeCall<void, bool, bool, APrimalBuff*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.DoCharacterDetachment(bool,bool,APrimalBuff*)"), bIncludeRiding, bIncludeCarrying, BuffToIgnore); }
	bool IsCharacterHardAttached(bool bIgnoreRiding, bool bIgnoreCarried) { return NativeCall<bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsCharacterHardAttached(bool,bool)"), bIgnoreRiding, bIgnoreCarried); }
	bool IsGrapplingAttachedToMe() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsGrapplingAttachedToMe()")); }
	bool IsGrapplingHardAttached() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsGrapplingHardAttached()")); }
	bool TeleportTo(const UE::Math::TVector<double>* DestLocation, const UE::Math::TRotator<double>* DestRotation, bool bIsATest, bool bNoCheck) { return NativeCall<bool, const UE::Math::TVector<double>*, const UE::Math::TRotator<double>*, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.TeleportTo(UE::Math::TVector<double>&,UE::Math::TRotator<double>&,bool,bool)"), DestLocation, DestRotation, bIsATest, bNoCheck); }
	FString* GetDebugInfoString(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetDebugInfoString()"), result); }
	bool ForceCrosshair() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ForceCrosshair()")); }
	AActor* GetUnstasisViewerSiblingActor() { return NativeCall<AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetUnstasisViewerSiblingActor()")); }
	void UpdateAutoPlayer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.UpdateAutoPlayer()")); }
	void UpdateAutoMove() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.UpdateAutoMove()")); }
	void UpdateAutoTurn() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.UpdateAutoTurn()")); }
	void UpdateAutoJump() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.UpdateAutoJump()")); }
	void UpdateAutoFire() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.UpdateAutoFire()")); }
	float PlayAnimMontage(UAnimMontage* AnimMontage, float InPlayRate, FName StartSectionName, bool bForceTickPoseAndServerUpdateMesh, bool bForceTickPoseOnServer, float BlendInTime, float BlendOutTime) { return NativeCall<float, UAnimMontage*, float, FName, bool, bool, float, float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.PlayAnimMontage(UAnimMontage*,float,FName,bool,bool,float,float)"), AnimMontage, InPlayRate, StartSectionName, bForceTickPoseAndServerUpdateMesh, bForceTickPoseOnServer, BlendInTime, BlendOutTime); }
	bool GetAllAttachedCharsInternal(TSet<APrimalCharacter*, DefaultKeyFuncs<APrimalCharacter*, 0>, FDefaultSetAllocator>* AttachedChars, const APrimalCharacter* OriginalChar, bool* bIncludeBased, const bool bIncludePassengers, const bool bIncludeCarried) { return NativeCall<bool, TSet<APrimalCharacter*, DefaultKeyFuncs<APrimalCharacter*, 0>, FDefaultSetAllocator>*, const APrimalCharacter*, bool*, const bool, const bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetAllAttachedCharsInternal(TSet<APrimalCharacter*,DefaultKeyFuncs<APrimalCharacter*,0>,FDefaultSetAllocator>&,APrimalCharacter*,bool,bool,bool)"), AttachedChars, OriginalChar, bIncludeBased, bIncludePassengers, bIncludeCarried); }
	__int64 GiveHexagons(int NumHexagons, int TriggerIndex, float OverrideHexGainFalloffRate, int OverrideHexGainFalloffMin, float OverrideCollectSFXVolume, UE::Math::TVector<double>* OverrideVfxSpawnLoc, int OverrideHexagonVFXActorCount, bool VFXImmediatelyAttracts) { return NativeCall<__int64, int, int, float, int, float, UE::Math::TVector<double>*, int, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GiveHexagons(int,int,float,int,float,UE::Math::TVector<double>,int,bool)"), NumHexagons, TriggerIndex, OverrideHexGainFalloffRate, OverrideHexGainFalloffMin, OverrideCollectSFXVolume, OverrideVfxSpawnLoc, OverrideHexagonVFXActorCount, VFXImmediatelyAttracts); }
	bool SetPlayerHexagonCount(int NewHexagonCount) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.SetPlayerHexagonCount(int)"), NewHexagonCount); }
	int GetPlayerHexagonCount() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetPlayerHexagonCount()")); }
	void ServerRequestHexagonTrade_Implementation(int RequestedTradableItemIndex, int Quantity) { NativeCall<void, int, int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerRequestHexagonTrade_Implementation(int,int)"), RequestedTradableItemIndex, Quantity); }
	void PlayHatHiddenAnim() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.PlayHatHiddenAnim()")); }
	void UnlockHeadPosition() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.UnlockHeadPosition()")); }
	void ClientSetExpectedBase_Implementation(unsigned int BaseID) { NativeCall<void, unsigned int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ClientSetExpectedBase_Implementation(unsignedint)"), BaseID); }
	void NotifyItemQuantityUpdated(UPrimalItem* anItem, int amount) { NativeCall<void, UPrimalItem*, int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.NotifyItemQuantityUpdated(UPrimalItem*,int)"), anItem, amount); }
	void NotifyItemAdded(UPrimalItem* anItem, bool bEquipItem) { NativeCall<void, UPrimalItem*, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.NotifyItemAdded(UPrimalItem*,bool)"), anItem, bEquipItem); }
	void NotifyItemRemoved(UPrimalItem* anItem) { NativeCall<void, UPrimalItem*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.NotifyItemRemoved(UPrimalItem*)"), anItem); }
	UAudioComponent* PlayFootstep() { return NativeCall<UAudioComponent*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.PlayFootstep()")); }
	void DoInitialMeshingCheck() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.DoInitialMeshingCheck()")); }
	void RemoveProjectileFromCache(int ProjectileID) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.RemoveProjectileFromCache(int)"), ProjectileID); }
	bool IsProjectileInCache(int ProjectileID) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsProjectileInCache(int)"), ProjectileID); }
	void ServerNotifyProjectileImpact_Implementation(const FHitResult* HitResult, bool bFromReplication, int FromProjectileID) { NativeCall<void, const FHitResult*, bool, int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerNotifyProjectileImpact_Implementation(FHitResult&,bool,int)"), HitResult, bFromReplication, FromProjectileID); }
	void UpdateProjectileCache() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.UpdateProjectileCache()")); }
	float GetRiddenStasisRangeMultiplier() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetRiddenStasisRangeMultiplier()")); }
	FString* GetUniqueNetIdAsString(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetUniqueNetIdAsString()"), result); }
	bool BPCanImplantSuicide() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.BPCanImplantSuicide()")); }
	void SetImplantSuicideCooldownStartTime(long double StartTime) { NativeCall<void, long double>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.SetImplantSuicideCooldownStartTime(double)"), StartTime); }
	//void UpdateAllyRadarDatas_Implementation(const TArray<FAllyRadarDatas, TSizedDefaultAllocator<32> >* newDatas) { NativeCall<void, const TArray<FAllyRadarDatas, TSizedDefaultAllocator<32> >*>(this, "AShooterCharacter.UpdateAllyRadarDatas_Implementation(TArray<FAllyRadarDatas,TSizedDefaultAllocator<32>>&)", newDatas); }
	bool ShouldASACameraSwitchToOld(bool bDontCheckForTargeting) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ShouldASACameraSwitchToOld(bool)"), bDontCheckForTargeting); }
	bool ShouldUseSlowInterpToOldCamera() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ShouldUseSlowInterpToOldCamera()")); }
	UAnimationAsset* GetDeathAnim_Implementation(float KillingDamage, const UE::Math::TVector<double>* ImpactVelocity, APawn* InstigatingPawn, AActor* DamageCauser) { return NativeCall<UAnimationAsset*, float, const UE::Math::TVector<double>*, APawn*, AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetDeathAnim_Implementation(float,UE::Math::TVector<double>&,APawn*,AActor*)"), KillingDamage, ImpactVelocity, InstigatingPawn, DamageCauser); }
	void OnDraggingStarted() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnDraggingStarted()")); }
	TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >* GetShoulderDinoWheelEntries(TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >*, TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetShoulderDinoWheelEntries()"), result); }
	bool ShouldHideNonWeaponHUD() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ShouldHideNonWeaponHUD()")); }
	void UpdateLocallyInterpolatedViewLocationX() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.UpdateLocallyInterpolatedViewLocationX()")); }
	void UpdateLocallyInterpolatedViewLocationY() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.UpdateLocallyInterpolatedViewLocationY()")); }
	void UpdateLocallyInterpolatedViewLocationZ() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.UpdateLocallyInterpolatedViewLocationZ()")); }
	void GetActorEyesViewPoint(UE::Math::TVector<double>* Location, UE::Math::TRotator<double>* Rotation) { NativeCall<void, UE::Math::TVector<double>*, UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetActorEyesViewPoint(UE::Math::TVector<double>&,UE::Math::TRotator<double>&)"), Location, Rotation); }
	bool ShouldSkipPhysicsUpdateOnAttachmentReplication() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ShouldSkipPhysicsUpdateOnAttachmentReplication()")); }
	FName* GetAttackerDamageImpactFXAttachSocket(FName* result, UE::Math::TVector<double>* HitLoc) { return NativeCall<FName*, FName*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetAttackerDamageImpactFXAttachSocket(UE::Math::TVector<double>)"), result, HitLoc); }
	int GetCurrentCameraModeIndex() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetCurrentCameraModeIndex()")); }
	UTexture2D* GetPlatformIcon() { return NativeCall<UTexture2D*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetPlatformIcon()")); }
	float GetEquippedItemDurabilityPercent(FItemNetID itemID) { return NativeCall<float, FItemNetID>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetEquippedItemDurabilityPercent(FItemNetID)"), itemID); }
	void SetEquippedItemDurabilityPercent(FItemNetID itemID, float ItemDurabilityPercentage) { NativeCall<void, FItemNetID, float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.SetEquippedItemDurabilityPercent(FItemNetID,float)"), itemID, ItemDurabilityPercentage); }
	void ReplicateDurabilityForEquippedItem(FItemNetID itemID) { NativeCall<void, FItemNetID>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ReplicateDurabilityForEquippedItem(FItemNetID)"), itemID); }
	bool ShouldUseDurabilityVar(int VarIndex) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ShouldUseDurabilityVar(int)"), VarIndex); }
	bool ShouldUseDurabilityVarForItemType(TEnumAsByte<EPrimalEquipmentType::Type> TheItemType) { return NativeCall<bool, TEnumAsByte<EPrimalEquipmentType::Type>>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ShouldUseDurabilityVarForItemType(TEnumAsByte<EPrimalEquipmentType::Type>)"), TheItemType); }
	void TickBeingDragged(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.TickBeingDragged(float)"), DeltaSeconds); }
	void OnEndDragged(APrimalCharacter* Dragger) { NativeCall<void, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnEndDragged(APrimalCharacter*)"), Dragger); }
	void UnCrouch(bool bClientSimulation) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.UnCrouch(bool)"), bClientSimulation); }
	void UnProne(bool bClientSimulation) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.UnProne(bool)"), bClientSimulation); }
	//     UPrimalItem* GetShieldItem() { return NativeCall<UPrimalItem*>(this, "AShooterCharacter.GetShieldItem()"); }
	// FUNCTION MISSING: AShooterCharacter.GetShieldItem()
	FShooterCharacterSparseClassData* GetShooterCharacterSparseClassData() const
	{
		return GetShooterCharacterSparseClassData(EGetSparseClassDataMethod::CreateIfNull);
	}
	FShooterCharacterSparseClassData* GetShooterCharacterSparseClassData(EGetSparseClassDataMethod GetMethod) const
	{
		return (FShooterCharacterSparseClassData*)const_cast<AShooterCharacter*>(this)->ClassPrivateField()->GetSparseClassData(GetMethod);
	}

	int& LastValidCharacterVersionField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastValidCharacterVersion")); }
	int& SavedLastValidCharacterVersionField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.SavedLastValidCharacterVersion")); }
	unsigned __int64& RepDiscordUserIdField() { return *GetNativePointerField<unsigned __int64*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.RepDiscordUserId")); }
	double& LastDismountedByOtherNetworkTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastDismountedByOtherNetworkTime")); }
	bool& bDismountFromInputField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.bDismountFromInput")); }
	double& LastTimeHadMountedWeaponAnimField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastTimeHadMountedWeaponAnim")); }
	double& LastNetSoundPlayedTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastNetSoundPlayedTime")); }
	double& LastLocalUpdateCharsInRangeTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastLocalUpdateCharsInRangeTime")); }
	double& LastRequestBallistaActionTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastRequestBallistaActionTime")); }
	__int64& FacialHairCustomCosmeticModIDField() { return *GetNativePointerField<__int64*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.FacialHairCustomCosmeticModID")); }
	__int64& HeadHairCustomCosmeticModIDField() { return *GetNativePointerField<__int64*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.HeadHairCustomCosmeticModID")); }
	__int64& EyebrowCustomCosmeticModIDField() { return *GetNativePointerField<__int64*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.EyebrowCustomCosmeticModID")); }
	float& CurrentControlledBallistaPitchField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.CurrentControlledBallistaPitch")); }
	float& LocalUpdateCharsInRangeIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LocalUpdateCharsInRangeInterval")); }
	float& ForwardBindingAlphaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.ForwardBindingAlpha")); }
	float& CurrentForwardBindingAlphaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.CurrentForwardBindingAlpha")); }
	int& NetSoundSpamCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.NetSoundSpamCount")); }
	unsigned char& PlayerBadgeGroupField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.PlayerBadgeGroup")); }
	unsigned char& FacialHairIndexField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.FacialHairIndex")); }
	unsigned char& EyebrowIndexField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.EyebrowIndex")); }
	bool& bDetatchingGraplingHookField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.bDetatchingGraplingHook")); }
	double& LastHexagonChangeTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastHexagonChangeTime")); }

	FShooterCharacterSparseClassData* GetMutableShooterCharacterSparseClassData() { return const_cast<FShooterCharacterSparseClassData*>(GetShooterCharacterSparseClassData(EGetSparseClassDataMethod::CreateIfNull)); }

	FShooterCharacterPostUpdateTickFunction& PostUpdateTickField() { return *GetNativePointerField<FShooterCharacterPostUpdateTickFunction*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.PostUpdateTick")); }
	FHandIkTarget& LeftHandIkTargetField() { return *GetNativePointerField<FHandIkTarget*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LeftHandIkTarget")); }
	FHandIkTarget& RightHandIkTargetField() { return *GetNativePointerField<FHandIkTarget*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.RightHandIkTarget")); }
	FDiscordUniqueID& DiscordUserIDField() { return *GetNativePointerField<FDiscordUniqueID*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.DiscordUserID")); }
	FString& PlayerTitleField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.PlayerTitle")); }
	FTimerHandle& OnHoldingReloadHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.OnHoldingReloadHandle")); }
	FTimerHandle& EmotePlayLengthTimerField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.EmotePlayLengthTimer")); }
	FTimerHandle& LocalRefreshRidingRotationTimerField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LocalRefreshRidingRotationTimer")); }
	FTimerHandle& PendingMarketPaymentRecheckHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.PendingMarketPaymentRecheckHandle")); }
	FTimerHandle& AquariumLedgeJumpHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.AquariumLedgeJumpHandle")); }
	FOnFirstPersonCameraView& OnFirstPersonCameraViewField() { return *GetNativePointerField<FOnFirstPersonCameraView*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.OnFirstPersonCameraView")); }
	FOnThirdPersonCameraView& OnThirdPersonCameraViewField() { return *GetNativePointerField<FOnThirdPersonCameraView*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.OnThirdPersonCameraView")); }
	FOnCameraStateChanged& OnCameraStateChangedField() { return *GetNativePointerField<FOnCameraStateChanged*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.OnCameraStateChanged")); }
	TWeakObjectPtr<UAnimMontage, FWeakObjectPtr>& RidingTransitionMontageField() { return *GetNativePointerField<TWeakObjectPtr<UAnimMontage, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.RidingTransitionMontage")); }
	TWeakObjectPtr<APrimalStructure, FWeakObjectPtr>& LastSponsoredStructureStoreField() { return *GetNativePointerField<TWeakObjectPtr<APrimalStructure, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.LastSponsoredStructureStore")); }
	UNiagaraComponent*& DataChannelVFXComponentField() { return *GetNativePointerField<UNiagaraComponent**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.DataChannelVFXComponent")); }
	UE::Math::TVector2<double>& AppliedCustomCosmeticAttachmentZOffsetField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.AppliedCustomCosmeticAttachmentZOffset")); }
	FName& UnderwearOverrideTagField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.UnderwearOverrideTag")); }
	TWeakObjectPtr<APrimalShip const , FWeakObjectPtr>& CurrentPrimalShipField() { return *GetNativePointerField<TWeakObjectPtr<APrimalShip const , FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.CurrentPrimalShip")); }
	UMotionWarpingComponent*& MyMotionWarpingComponentField() { return *GetNativePointerField<UMotionWarpingComponent**>(this, ASAAPI_CACHED_FIELD("AShooterCharacter.MyMotionWarpingComponent")); }
	BitFieldValue<bool, unsigned char> bWasProne() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bWasProne")}; }
	BitFieldValue<bool, unsigned char> bIsPreviewCharacter() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bIsPreviewCharacter")}; }
	BitFieldValue<bool, unsigned char> bReleasingGrapHook() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bReleasingGrapHook")}; }
	BitFieldValue<bool, unsigned char> bHasBoneModifiersOverride() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bHasBoneModifiersOverride")}; }
	BitFieldValue<bool, unsigned char> bHasBoneModifiersOverride_UsingPlayerProportions() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bHasBoneModifiersOverride_UsingPlayerProportions")}; }
	BitFieldValue<bool, unsigned char> bIsRainWatered() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bIsRainWatered")}; }
	BitFieldValue<bool, unsigned char> bIsFastInventoryActivated() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bIsFastInventoryActivated")}; }
	BitFieldValue<bool, unsigned char> bIsOnSeatingStructure() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bIsOnSeatingStructure")}; }
	BitFieldValue<bool, unsigned char> bIsControllingBallista() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bIsControllingBallista")}; }
	BitFieldValue<bool, unsigned char> bIsPilotingShip() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bIsPilotingShip")}; }
	BitFieldValue<bool, unsigned char> bUseBallistaAimOffset() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bUseBallistaAimOffset")}; }
	BitFieldValue<bool, unsigned char> bUseBallistaAimOffset_StandingTurret() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bUseBallistaAimOffset_StandingTurret")}; }
	BitFieldValue<bool, unsigned char> bIsServerAdmin() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bIsServerAdmin")}; }
	BitFieldValue<bool, unsigned char> bShouldInvertTurnInput() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bShouldInvertTurnInput")}; }
	BitFieldValue<bool, unsigned char> bPreventWeaponMovementAnims() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bPreventWeaponMovementAnims")}; }
	BitFieldValue<bool, unsigned char> bNormalizeHeadPosition() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bNormalizeHeadPosition")}; }
	BitFieldValue<bool, unsigned char> bPreventShowHUDOnSpawnIntroCompletion() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bPreventShowHUDOnSpawnIntroCompletion")}; }
	BitFieldValue<bool, unsigned char> bStartedBossFight() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bStartedBossFight")}; }
	BitFieldValue<bool, unsigned char> bIsAlternateShooterCharacter() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bIsAlternateShooterCharacter")}; }
	BitFieldValue<bool, unsigned char> bPreventLaunchMountedDinoWhileRiding() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bPreventLaunchMountedDinoWhileRiding")}; }
	BitFieldValue<bool, unsigned char> bBlockSpawnIntro() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bBlockSpawnIntro")}; }
	BitFieldValue<bool, unsigned char> bCacheRidingDinoWeapon() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bCacheRidingDinoWeapon")}; }
	BitFieldValue<bool, unsigned char> bWasLocallyControlled() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bWasLocallyControlled")}; }
	BitFieldValue<bool, unsigned char> bWasPlayerSplitScreen() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bWasPlayerSplitScreen")}; }
	BitFieldValue<bool, unsigned char> bWasLocalPossessedByControlled() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bWasLocalPossessedByControlled")}; }
	BitFieldValue<bool, unsigned char> bWasHostPlayer() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bWasHostPlayer")}; }
	BitFieldValue<bool, unsigned char> bIsLocallyInterpolatingViewLocX() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bIsLocallyInterpolatingViewLocX")}; }
	BitFieldValue<bool, unsigned char> bIsLocallyInterpolatingViewLocY() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bIsLocallyInterpolatingViewLocY")}; }
	BitFieldValue<bool, unsigned char> bIsLocallyInterpolatngViewLocZ() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bIsLocallyInterpolatngViewLocZ")}; }
	BitFieldValue<bool, unsigned char> bWantsMeshVisibilityReset() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bWantsMeshVisibilityReset")}; }
	BitFieldValue<bool, unsigned char> bIsHidingWeaponForMontage() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bIsHidingWeaponForMontage")}; }
	BitFieldValue<bool, unsigned char> bUsingWeaponHandIK() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bUsingWeaponHandIK")}; }
	BitFieldValue<bool, unsigned char> bUsingGenderOverride() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bUsingGenderOverride")}; }
	BitFieldValue<bool, unsigned char> bPendingGenderOverrideRefresh() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bPendingGenderOverrideRefresh")}; }
	BitFieldValue<bool, unsigned char> bApplyDeferredBodyMaskTextures() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bApplyDeferredBodyMaskTextures")}; }
	BitFieldValue<bool, unsigned char> bUseDefaultMaterialFatProportions() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bUseDefaultMaterialFatProportions")}; }
	BitFieldValue<bool, unsigned char> bAutoPlayer() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bAutoPlayer")}; }
	BitFieldValue<bool, unsigned char> bAutoJump() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bAutoJump")}; }
	BitFieldValue<bool, unsigned char> bAutoFire() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bAutoFire")}; }
	BitFieldValue<bool, unsigned char> bAutoFireTarget() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bAutoFireTarget")}; }
	BitFieldValue<bool, unsigned char> bAutoProne() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bAutoProne")}; }
	BitFieldValue<bool, unsigned char> bHasAppliedCosmeticAttachmentZOffset() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bHasAppliedCosmeticAttachmentZOffset")}; }
	BitFieldValue<bool, unsigned char> bHasRunLevelCheck() { return { this, ASAAPI_CACHED_BITFIELD("AShooterCharacter.bHasRunLevelCheck")}; }
	bool CanReload() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.CanReload()")); }
	void BPSuicide_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.BPSuicide_Implementation()")); }
	void ServerRequestSkillCooldowns() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerRequestSkillCooldowns()")); }
	bool CanCrouchInternal() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.CanCrouchInternal()")); }
	void SyncGrapHookDistance(float Distance) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.SyncGrapHookDistance(float)"), Distance); }
	void UpdateSeatingStructureHandIK() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.UpdateSeatingStructureHandIK()")); }
	bool ShouldTickIfViewportsOnly() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ShouldTickIfViewportsOnly()")); }
	void SpawnDefaultController() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.SpawnDefaultController()")); }
	void BPUpdatePawnMeshes(bool bForceThirdPerson, bool bForceFlush) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.BPUpdatePawnMeshes(bool,bool)"), bForceThirdPerson, bForceFlush); }
	FName GetUsedWeaponAttachPoint() { using AsaReturnType = FName; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetUsedWeaponAttachPoint()"), AsaReturnPointer); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	UE::Math::TRotator<double>* CalculateForwarBendingAngle(UE::Math::TRotator<double>* result) { return NativeCall<UE::Math::TRotator<double>*, UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.CalculateForwarBendingAngle()"), result); }
	void RemoveCurrentWeaponItem() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.RemoveCurrentWeaponItem()")); }
	void OnStopFire_Code(bool InterceptInput) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnStopFire_Code(bool)"), InterceptInput); }
	void ServerPrepareMountedDinoForLaunch(UE::Math::TVector<double>* viewLoc, UE::Math::TVector<double>* viewDir, bool bIsSecondary) { if (!viewLoc) throw std::invalid_argument("Null native value parameter"); if (!viewDir) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerPrepareMountedDinoForLaunch(UE::Math::TVector<double>,UE::Math::TVector<double>,bool)"), *viewLoc, *viewDir, bIsSecondary); }
	TArray<unsigned char, TSizedDefaultAllocator<32> >* GetDynamicFaceIndex(TArray<unsigned char, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<unsigned char, TSizedDefaultAllocator<32> >*, TArray<unsigned char, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetDynamicFaceIndex()"), result); }
	void ServerNetEndClimbingLadder(bool bIsClimbOver, UE::Math::TVector<double>* ClimbOverLoc, UE::Math::TVector<double>* JumpDir) { if (!ClimbOverLoc) throw std::invalid_argument("Null native value parameter"); if (!JumpDir) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, bool, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerNetEndClimbingLadder(bool,UE::Math::TVector<double>,UE::Math::TVector<double>)"), bIsClimbOver, *ClimbOverLoc, *JumpDir); }
	void MulticastOnVoiceTalkingStateChanged(bool isTalking, bool isMuted) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.MulticastOnVoiceTalkingStateChanged(bool,bool)"), isTalking, isMuted); }
	bool IsSkillReadyToUse(FName SkillName) { return NativeCall<bool, FName>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsSkillReadyToUse(FName)"), SkillName); }
	void SetEnableHandIK(bool bLeft, bool bRight, bool bBindForwad) { NativeCall<void, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.SetEnableHandIK(bool,bool,bool)"), bLeft, bRight, bBindForwad); }
	void TakeSeatingStructureHandIK() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.TakeSeatingStructureHandIK()")); }
	void ServerSwitchBallistaAmmo() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerSwitchBallistaAmmo()")); }
	void HandleNearLedgeImpulse(float DeltaSeconds, bool bIsCurrentlySubMerged) { NativeCall<void, float, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.HandleNearLedgeImpulse(float,bool)"), DeltaSeconds, bIsCurrentlySubMerged); }
	UE::Math::TVector<double>* GetPawnViewLocation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetPawnViewLocation()"), result); }
	APrimalDinoCharacter* GetRidingOn() { return NativeCall<APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetRidingOn()")); }
	bool CanDestroyByMeshing() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.CanDestroyByMeshing()")); }
	void StandingMountedTurret_ServerFireAtTarget(AActor* Target, UE::Math::TVector<double>* ShootDir, int MissileIndex) { if (!ShootDir) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, AActor *, UE :: Math :: TVector < double >, int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.StandingMountedTurret_ServerFireAtTarget(AActor*,UE::Math::TVector<double>,int)"), Target, *ShootDir, MissileIndex); }
	void BreakGrapple() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.BreakGrapple()")); }
	UE::Math::TVector<double>* CalculateLookAtHeadLocation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.CalculateLookAtHeadLocation()"), result); }
	bool IsNearTopOfLadder() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsNearTopOfLadder()")); }
	UE::Math::TVector<double>* GetVisualVelocity(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetVisualVelocity()"), result); }
	void ClientSetExpectedBase(unsigned int BaseID) { NativeCall<void, unsigned int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ClientSetExpectedBase(unsignedint)"), BaseID); }
	bool UseAlternateStandingAnim() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.UseAlternateStandingAnim()")); }
	void ServerRequestSkillCooldowns_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerRequestSkillCooldowns_Implementation()")); }
	void CancelWeaponHideForEmote() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.CancelWeaponHideForEmote()")); }
	bool AllowTreadWater() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.AllowTreadWater()")); }
	bool IsProne() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsProne()")); }
	void ClientNotifyLevelUp_AllLevels() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ClientNotifyLevelUp_AllLevels()")); }
	void BPAddSkillCooldown(FName SkillName, float CooldownTime) { NativeCall<void, FName, float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.BPAddSkillCooldown(FName,float)"), SkillName, CooldownTime); }
	int GiveHexagonsOnMissionReward(FName MissionTag, int BonusEarnedHexagons, int HexagonAmountOverride) { return NativeCall<int, FName, int, int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GiveHexagonsOnMissionReward(FName,int,int)"), MissionTag, BonusEarnedHexagons, HexagonAmountOverride); }
	void ServerSwitchMap() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerSwitchMap()")); }
	int GetEyebrowIndex() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetEyebrowIndex()")); }
	bool ShouldReplicateRotPitch() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ShouldReplicateRotPitch()")); }
	UPrimalInventoryComponent* GetInventoryComponent(AActor* UseOtherActor) { return NativeCall<UPrimalInventoryComponent*, AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetInventoryComponent(AActor*)"), UseOtherActor); }
	UE::Math::TVector<double>* GetTargetingLocation(UE::Math::TVector<double>* result, const AActor* Attacker) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, const AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetTargetingLocation(AActor*)"), result, Attacker); }
	float GetUsedMaxCursorHUDDistance(AShooterPlayerController* PC) { return NativeCall<float, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetUsedMaxCursorHUDDistance(AShooterPlayerController*)"), PC); }
	static UTexture2D* GetPlatformIconStatic(const FString& localPlatform, ECrossplayPlatform::Type otherPlayerPlatform) { return NativeCall<UTexture2D*, const FString&, ECrossplayPlatform::Type>(nullptr, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetPlatformIconStatic(FString&,ECrossplayPlatform::Type)"), localPlatform, otherPlayerPlatform); }
	void LocalRefreshRidingRotation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.LocalRefreshRidingRotation()")); }
	bool ShouldUseAnimationUpdateRateOptimizations() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ShouldUseAnimationUpdateRateOptimizations()")); }
	bool IsFiring() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsFiring()")); }
	bool IsCurrentPassengerLimitCameraYaw() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsCurrentPassengerLimitCameraYaw()")); }
	void ClosedInventoryUI() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ClosedInventoryUI()")); }
	bool CanEverProne() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.CanEverProne()")); }
	void RegisterFiredProjectile(AShooterProjectile* Projectile) { NativeCall<void, AShooterProjectile*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.RegisterFiredProjectile(AShooterProjectile*)"), Projectile); }
	bool GetSkillModifier(FName SkillName, FName ModifierName, float& OutValue) { return NativeCall<bool, FName, FName, float&>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetSkillModifier(FName,FName,float&)"), SkillName, ModifierName, OutValue); }
	float GetTimeLeftSuicideCooldown() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetTimeLeftSuicideCooldown()")); }
	void ServerReceiveTribeInvite(AShooterPlayerController* playerSendingInvite) { NativeCall<void, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerReceiveTribeInvite(AShooterPlayerController*)"), playerSendingInvite); }
	void BPSetFirstPersonMasterPoseComponent(USkeletalMeshComponent* firstPersonMasterPosecomponent) { NativeCall<void, USkeletalMeshComponent*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.BPSetFirstPersonMasterPoseComponent(USkeletalMeshComponent*)"), firstPersonMasterPosecomponent); }
	void OnEmoteFinished() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnEmoteFinished()")); }
	void OnRep_LastPushedDirection() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnRep_LastPushedDirection()")); }
	void OnAsPassengerMovedToSeat(int FromIndex, int ToIndex) { NativeCall<void, int, int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnAsPassengerMovedToSeat(int,int)"), FromIndex, ToIndex); }
	void OnRichPresenceUpdated(UDiscordClientResult* Result) { NativeCall<void, UDiscordClientResult*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnRichPresenceUpdated(UDiscordClientResult*)"), Result); }
	void CycleFastInventoryNext(bool Next) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.CycleFastInventoryNext(bool)"), Next); }
	void ResetRootAimRotation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ResetRootAimRotation()")); }
	bool CanDoUsableHarvesting() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.CanDoUsableHarvesting()")); }
	void BPUnlockedAllBTTExplorerNotes(int exp) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.BPUnlockedAllBTTExplorerNotes(int)"), exp); }
	int BPGetPlayerHexagonCount() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.BPGetPlayerHexagonCount()")); }
	void SetPreventEquipAllWeapons(bool bPrevent) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.SetPreventEquipAllWeapons(bool)"), bPrevent); }
	void HideWeaponForEmote(unsigned char EmoteIndex) { NativeCall<void, unsigned char>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.HideWeaponForEmote(unsignedchar)"), EmoteIndex); }
	double GetLastSkillUsedTime(FName SkillName) { return NativeCall<double, FName>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetLastSkillUsedTime(FName)"), SkillName); }
	bool AllowHurtAnimation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.AllowHurtAnimation()")); }
	void ServerLaunchMountedDino(bool bIsSecondary) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerLaunchMountedDino(bool)"), bIsSecondary); }
	void CheckGenderOverrideRefreshComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.CheckGenderOverrideRefreshComponents()")); }
	bool IsSkillUnlocked(FName SkillName, int& OutRank) { return NativeCall<bool, FName, int&>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsSkillUnlocked(FName,int&)"), SkillName, OutRank); }
	AShooterWeapon* GetWeapon() { return NativeCall<AShooterWeapon*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetWeapon()")); }
	void RebuildReplicatedSkills() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.RebuildReplicatedSkills()")); }
	void ClientNotifyTribeRequest(const FString& RequestTribeName, AShooterCharacter* PlayerCharacter) { NativeCall<void, const FString&, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ClientNotifyTribeRequest(FString&,AShooterCharacter*)"), RequestTribeName, PlayerCharacter); }
	void OnWeaponEquipped(AShooterWeapon* NewWeapon) { NativeCall<void, AShooterWeapon*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnWeaponEquipped(AShooterWeapon*)"), NewWeapon); }
	APrimalDinoCharacter* GetBasedOnDinoConst() { return NativeCall<APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetBasedOnDinoConst()")); }
	void BPSetupFirstPersonHandsMesh() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.BPSetupFirstPersonHandsMesh()")); }
	__int64 GetHeadHairCosmeticModID() { return NativeCall<__int64>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetHeadHairCosmeticModID()")); }
	TArray<unsigned char, TSizedDefaultAllocator<32> >* GetDynamicFaceMaterialBytes(TArray<unsigned char, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<unsigned char, TSizedDefaultAllocator<32> >*, TArray<unsigned char, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetDynamicFaceMaterialBytes()"), result); }
	float GetHeadHairMorphTargetValue() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetHeadHairMorphTargetValue()")); }
	void WeaponUnequipped(AShooterWeapon* OldWeapon) { NativeCall<void, AShooterWeapon*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.WeaponUnequipped(AShooterWeapon*)"), OldWeapon); }
	void AddStoredCounter(const FString& CounterName, double StoredTime, int Count) { NativeCall<void, const FString&, double, int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.AddStoredCounter(FString&,double,int)"), CounterName, StoredTime, Count); }
	void UpdateExpectedBase() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.UpdateExpectedBase()")); }
	float GetSkillCooldownTimeRemaining(FName SkillName) { return NativeCall<float, FName>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetSkillCooldownTimeRemaining(FName)"), SkillName); }
	void OnStartFire_Code(bool InterceptInput) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnStartFire_Code(bool)"), InterceptInput); }
	void BPUnstasis() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.BPUnstasis()")); }
	void AddHostileStacks(int NumStacksToAdd, bool bShareWithTribeMembers, bool bShareWithOfflineMembers) { NativeCall<void, int, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.AddHostileStacks(int,bool,bool)"), NumStacksToAdd, bShareWithTribeMembers, bShareWithOfflineMembers); }
	FString* LinkedPlayerIDString(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.LinkedPlayerIDString()"), result); }
	UAnimSequence* GetAlternateStandingAnim(float& OutBlendInTime, float& OutBlendOutTime) { return NativeCall<UAnimSequence*, float&, float&>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetAlternateStandingAnim(float&,float&)"), OutBlendInTime, OutBlendOutTime); }
	void StartCameraTransition(float Duration) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.StartCameraTransition(float)"), Duration); }
	void RemoveCharacterSnapshotEquipmentForItem(UPrimalInventoryComponent* Inventory, UPrimalItem* ForItem, AActor* To) { NativeCall<void, UPrimalInventoryComponent*, UPrimalItem*, AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.RemoveCharacterSnapshotEquipmentForItem(UPrimalInventoryComponent*,UPrimalItem*,AActor*)"), Inventory, ForItem, To); }
	void ClientClearTribeRequest() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ClientClearTribeRequest()")); }
	float GetTargetingSpeedModifier() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetTargetingSpeedModifier()")); }
	bool BPSetPlayerHexagonCount_Implementation(int NewHexagonCount) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.BPSetPlayerHexagonCount_Implementation(int)"), NewHexagonCount); }
	bool IsOutside() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsOutside()")); }
	void ClientInviteToAlliance(int RequestingTeam, unsigned int AllianceID, const FString& AllianceName, const FString& InviteeName) { NativeCall<void, int, unsigned int, const FString&, const FString&>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ClientInviteToAlliance(int,unsignedint,FString&,FString&)"), RequestingTeam, AllianceID, AllianceName, InviteeName); }
	void MulticastOnVoiceTalkingStateChanged_Implementation(bool isTalking, bool isMuted) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.MulticastOnVoiceTalkingStateChanged_Implementation(bool,bool)"), isTalking, isMuted); }
	bool GetBlockingShieldOffsets(UE::Math::TVector<double>& OutBlockingShieldFPVTranslation, UE::Math::TRotator<double>& OutBlockingShieldFPVRotation) { return NativeCall<bool, UE::Math::TVector<double>&, UE::Math::TRotator<double>&>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetBlockingShieldOffsets(UE::Math::TVector<double>&,UE::Math::TRotator<double>&)"), OutBlockingShieldFPVTranslation, OutBlockingShieldFPVRotation); }
	void OpenedInventoryUI() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OpenedInventoryUI()")); }
	float GetFacialHairMorphTargetValue() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetFacialHairMorphTargetValue()")); }
	USkeletalMeshComponent* GetSpecifcPawnMesh(bool WantFirstPerson) { return NativeCall<USkeletalMeshComponent*, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetSpecifcPawnMesh(bool)"), WantFirstPerson); }
	bool InterceptUseAction() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.InterceptUseAction()")); }
	void ClientWasPushed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ClientWasPushed()")); }
	TWeakObjectPtr<APrimalStructureSeating, FWeakObjectPtr> GetSeatingStructure() { using AsaReturnType = TWeakObjectPtr < APrimalStructureSeating , FWeakObjectPtr >; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetSeatingStructure()"), AsaReturnPointer); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	void CopyBoneModifiersToMesh(USkeletalMeshComponent* ToMesh) { NativeCall<void, USkeletalMeshComponent*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.CopyBoneModifiersToMesh(USkeletalMeshComponent*)"), ToMesh); }
	UE::Math::TVector<double>* GetLastSweepLocation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetLastSweepLocation()"), result); }
	UE::Math::TVector<double>* GetTPVCameraOffset(UE::Math::TVector<double>* result, bool bForASACamera) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetTPVCameraOffset(bool)"), result, bForASACamera); }
	bool IsPlayingRepawnAnim() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsPlayingRepawnAnim()")); }
	void PlayTalkingAnimation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.PlayTalkingAnimation()")); }
	void ReleaseSeatingStructureHandIK() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ReleaseSeatingStructureHandIK()")); }
	bool GetAdditiveStandingAnimNonAdditive() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetAdditiveStandingAnimNonAdditive()")); }
	int GetFacialHairIndex() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetFacialHairIndex()")); }
	void PlayDrinkingAnimation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.PlayDrinkingAnimation()")); }
	void ClearBoneModifiersOverride() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ClearBoneModifiersOverride()")); }
	UE::Math::TVector<double>* BPGetHealthBarColor(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.BPGetHealthBarColor()"), result); }
	void SetOverrideGender() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.SetOverrideGender()")); }
	bool GetStoredCounter(const FString& CounterName, FStoredCounter& StoredCounter) { return NativeCall<bool, const FString&, FStoredCounter&>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetStoredCounter(FString&,FStoredCounter&)"), CounterName, StoredCounter); }
	void NetUpdateCharacterConfig() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.NetUpdateCharacterConfig()")); }
	void HideWeaponForEmote_Implementation(unsigned char EmoteIndex) { NativeCall<void, unsigned char>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.HideWeaponForEmote_Implementation(unsignedchar)"), EmoteIndex); }
	void PlayeReloadBallistaAnimation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.PlayeReloadBallistaAnimation()")); }
	UE::Math::TVector<double>* GetOrbitCamTargetLocation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetOrbitCamTargetLocation()"), result); }
	void PreReplication(IRepChangedPropertyTracker& ChangedPropertyTracker) { NativeCall<void, IRepChangedPropertyTracker&>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.PreReplication(IRepChangedPropertyTracker&)"), ChangedPropertyTracker); }
	AActor* GetOtherActorToIgnore() { return NativeCall<AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetOtherActorToIgnore()")); }
	void BPUnlockedAllExplorerNotes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.BPUnlockedAllExplorerNotes()")); }
	__int64 GetEyebrowCosmeticModID() { return NativeCall<__int64>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetEyebrowCosmeticModID()")); }
	void ServerSetTargeting(bool bNewTargeting) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerSetTargeting(bool)"), bNewTargeting); }
	void ServerSetBallistaTargeting(bool StartTargeting) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerSetBallistaTargeting(bool)"), StartTargeting); }
	bool CanEquipWeapons() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.CanEquipWeapons()")); }
	void FellOutOfWorld(const UDamageType& dmgType) { NativeCall<void, const UDamageType&>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.FellOutOfWorld(UDamageType&)"), dmgType); }
	void DoLevelFixup(bool bForceCheck, bool bForceFixup) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.DoLevelFixup(bool,bool)"), bForceCheck, bForceFixup); }
	void ClearOverrideGender() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ClearOverrideGender()")); }
	void BPRefreshSkinAndHair() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.BPRefreshSkinAndHair()")); }
	void OnHairCosmeticDownloadCompleteSnapshot(bool bSuccess, const FInstalledMod& InstalledMod, UPrimalItem* Item, AActor* To, UE::Math::TVector<double>* Offset, float MaxExtent, int Pose, bool bCollisionOn) { if (!Offset) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, bool, const FInstalledMod &, UPrimalItem *, AActor *, UE :: Math :: TVector < double >, float, int, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnHairCosmeticDownloadCompleteSnapshot(bool,FInstalledMod&,UPrimalItem*,AActor*,UE::Math::TVector<double>,float,int,bool)"), bSuccess, InstalledMod, Item, To, *Offset, MaxExtent, Pose, bCollisionOn); }
	AActor* GetTertiaryMountedActor() { return NativeCall<AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetTertiaryMountedActor()")); }
	void NetSimulatedForceUpdateAimedActors(float OverrideMaxDistance) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.NetSimulatedForceUpdateAimedActors(float)"), OverrideMaxDistance); }
	void DoPlayIntroVO() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.DoPlayIntroVO()")); }
	void SetCustomCosmeticAttachmentZOffset(const UE::Math::TVector2<double>& NewOffset) { NativeCall<void, const UE::Math::TVector2<double>&>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.SetCustomCosmeticAttachmentZOffset(UE::Math::TVector2<double>&)"), NewOffset); }
	bool IsPreInventoryItem(UPrimalItem* TheItem) { return NativeCall<bool, UPrimalItem*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsPreInventoryItem(UPrimalItem*)"), TheItem); }
	void ClientsSpawnHexagonVFX_Implementation(int NumHexagons, float OverrideCollectSFXVolume, UE::Math::TVector<double>* OverrideVfxSpawnLoc, int OverrideHexagonVFXActorCount, bool VFXImmediatelyAttracts) { if (!OverrideVfxSpawnLoc) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, int, float, UE :: Math :: TVector < double >, int, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ClientsSpawnHexagonVFX_Implementation(int,float,UE::Math::TVector<double>,int,bool)"), NumHexagons, OverrideCollectSFXVolume, *OverrideVfxSpawnLoc, OverrideHexagonVFXActorCount, VFXImmediatelyAttracts); }
	void SetCarriedPitchYaw(float NewCarriedPitch, float NewCarriedYaw) { NativeCall<void, float, float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.SetCarriedPitchYaw(float,float)"), NewCarriedPitch, NewCarriedYaw); }
	bool UseHighQualityMovement() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.UseHighQualityMovement()")); }
	void OnHairCosmeticDownloadComplete(bool bSuccess, const FInstalledMod& InstalledMod, bool bForceUpdate) { NativeCall<void, bool, const FInstalledMod&, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnHairCosmeticDownloadComplete(bool,FInstalledMod&,bool)"), bSuccess, InstalledMod, bForceUpdate); }
	bool UnstasisCheckRagdollGround() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.UnstasisCheckRagdollGround()")); }
	AStandingMountedTurret* GetControlledStandingMountedTurret() { return NativeCall<AStandingMountedTurret*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetControlledStandingMountedTurret()")); }
	bool GetSkillCooldown(FName SkillName, FSkillCooldown& OutCooldown) { return NativeCall<bool, FName, FSkillCooldown&>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetSkillCooldown(FName,FSkillCooldown&)"), SkillName, OutCooldown); }
	void ServerRequestHexagonTrade(int RequestedTradableItemIndex, int Quantity) { NativeCall<void, int, int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerRequestHexagonTrade(int,int)"), RequestedTradableItemIndex, Quantity); }
	void CallGameStateHandleEvent(FName NameParam, UE::Math::TVector<double>* VecParam) { if (!VecParam) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, FName, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.CallGameStateHandleEvent(FName,UE::Math::TVector<double>)"), NameParam, *VecParam); }
	void UpdateLocallyInterpolatedViewLocation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.UpdateLocallyInterpolatedViewLocation()")); }
	void BPApplyBodyColors(USkeletalMeshComponent* toMesh) { NativeCall<void, USkeletalMeshComponent*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.BPApplyBodyColors(USkeletalMeshComponent*)"), toMesh); }
	UE::Math::TVector<double>* GetFPVShadowMeshOffset(UE::Math::TVector<double>* result, bool bReturnMeshLocation) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetFPVShadowMeshOffset(bool)"), result, bReturnMeshLocation); }
	UE::Math::TRotator<double>* GetAimOffsets(UE::Math::TRotator<double>* result, float DeltaTime, UE::Math::TRotator<double>& RootRotOffset, float& RootYawSpeed, float MaxYawAimClamp, UE::Math::TVector<double>& RootLocOffset, bool bInterpolationStep) { return NativeCall<UE::Math::TRotator<double>*, UE::Math::TRotator<double>*, float, UE::Math::TRotator<double>&, float&, float, UE::Math::TVector<double>&, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetAimOffsets(float,UE::Math::TRotator<double>&,float&,float,UE::Math::TVector<double>&,bool)"), result, DeltaTime, RootRotOffset, RootYawSpeed, MaxYawAimClamp, RootLocOffset, bInterpolationStep); }
	float GetActualTargetingFOV(float DefaultTargetingFOV) { return NativeCall<float, float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetActualTargetingFOV(float)"), DefaultTargetingFOV); }
	void OnJoinSessionComplete(FName SessionName, EOnJoinSessionCompleteResult::Type SessionType) { NativeCall<void, FName, EOnJoinSessionCompleteResult::Type>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnJoinSessionComplete(FName,EOnJoinSessionCompleteResult::Type)"), SessionName, SessionType); }
	void ServerToClientsPlayFireBallistaAnimation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerToClientsPlayFireBallistaAnimation()")); }
	bool CanBeTetheredByPlayer() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.CanBeTetheredByPlayer()")); }
	APrimalShip* GetBasedOnRaft(bool bOnlyCountDirectBase, bool bOnlyCountIndirectBase) { return NativeCall<APrimalShip*, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetBasedOnRaft(bool,bool)"), bOnlyCountDirectBase, bOnlyCountIndirectBase); }
	float GetTimeSinceLastUsedSkill(FName SkillName) { return NativeCall<float, FName>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetTimeSinceLastUsedSkill(FName)"), SkillName); }
	void TickUpdateHandIK(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.TickUpdateHandIK(float)"), DeltaSeconds); }
	bool HasAnyOtherBuffsUsingConsolidatedMultiUse(APrimalBuff* BuffToSkip) { return NativeCall<bool, APrimalBuff*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.HasAnyOtherBuffsUsingConsolidatedMultiUse(APrimalBuff*)"), BuffToSkip); }
	float BPOverrideHealthBarOffset(APlayerController* forPC) { return NativeCall<float, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.BPOverrideHealthBarOffset(APlayerController*)"), forPC); }
	void UpdateDiscordRichPresence() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.UpdateDiscordRichPresence()")); }
	void UpdateWeaponHandIK() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.UpdateWeaponHandIK()")); }
	void StandingMountedTurret_ServerFireAtTarget_Implementation(AActor* Target, UE::Math::TVector<double>* ShootDir, int MissileIndex) { if (!ShootDir) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, AActor *, UE :: Math :: TVector < double >, int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.StandingMountedTurret_ServerFireAtTarget_Implementation(AActor*,UE::Math::TVector<double>,int)"), Target, *ShootDir, MissileIndex); }
	void SetAutoPlayer(bool bEnable) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.SetAutoPlayer(bool)"), bEnable); }
	float GetPrimalCameraDesiredArmLength(const FPrimalCameraParams* ForCameraParams, float CurrentCameraArmLength, float DefaultCameraArmLength) { return NativeCall<float, const FPrimalCameraParams*, float, float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetPrimalCameraDesiredArmLength(FPrimalCameraParams*,float,float)"), ForCameraParams, CurrentCameraArmLength, DefaultCameraArmLength); }
	bool IsWatchingExplorerNote() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsWatchingExplorerNote()")); }
	bool IsPlayingInitialSpawnAnim() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsPlayingInitialSpawnAnim()")); }
	void UpdateCharacterSnapshotMaterialData(UPrimalInventoryComponent* Inventory, AActor* To) { NativeCall<void, UPrimalInventoryComponent*, AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.UpdateCharacterSnapshotMaterialData(UPrimalInventoryComponent*,AActor*)"), Inventory, To); }
	void ClearStoredCounter(const FString& CounterName) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ClearStoredCounter(FString&)"), CounterName); }
	void ClientUpdatedInventory() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ClientUpdatedInventory()")); }
	UE::Math::TVector<double>* GetTalkerLocation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetTalkerLocation()"), result); }
	void ProcessEvent(UFunction* Function, void* parms) { NativeCall<void, UFunction*, void*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ProcessEvent(UFunction*,void*)"), Function, parms); }
	void OrbitCamOff() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OrbitCamOff()")); }
	void ServerNotifyProjectileImpact(const FHitResult& HitResult, bool bFromReplication, int FromProjectileID) { NativeCall<void, const FHitResult&, bool, int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerNotifyProjectileImpact(FHitResult&,bool,int)"), HitResult, bFromReplication, FromProjectileID); }
	int GetHostileStacks() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetHostileStacks()")); }
	void TryGiveGenesisSeasonPassItems(int AppID) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.TryGiveGenesisSeasonPassItems(int)"), AppID); }
	void NotifyControllerChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.NotifyControllerChanged()")); }
	void OnAttachedToSeatingStructure() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnAttachedToSeatingStructure()")); }
	float GetCharacterCreatorDynamicMatValue(int GameData_DefaultDynamicMaterialByteFloats_index, FPlayerDynamicMaterialFloat& AssociatedDynamicMatModifierRange) { return NativeCall<float, int, FPlayerDynamicMaterialFloat&>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetCharacterCreatorDynamicMatValue(int,FPlayerDynamicMaterialFloat&)"), GameData_DefaultDynamicMaterialByteFloats_index, AssociatedDynamicMatModifierRange); }
	void AddSkillCooldown(FName SkillName, float CooldownTime) { NativeCall<void, FName, float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.AddSkillCooldown(FName,float)"), SkillName, CooldownTime); }
	void OnRep_bIsClimbing() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnRep_bIsClimbing()")); }
	void ApplyCharacterSnapshotEquipmentForItem(UPrimalInventoryComponent* Inventory, UPrimalItem* ForItem, AActor* To) { NativeCall<void, UPrimalInventoryComponent*, UPrimalItem*, AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ApplyCharacterSnapshotEquipmentForItem(UPrimalInventoryComponent*,UPrimalItem*,AActor*)"), Inventory, ForItem, To); }
	void SetStoredCooldownPerClass(FName Name, double Value) { NativeCall<void, FName, double>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.SetStoredCooldownPerClass(FName,double)"), Name, Value); }
	int GetHeadHairIndex() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetHeadHairIndex()")); }
	void ClearPreInventoryWeaponItemNetID() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ClearPreInventoryWeaponItemNetID()")); }
	bool ApplyPendingMarketPayment() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ApplyPendingMarketPayment()")); }
	void ApplyCharacterSnapshotEquipment(UPrimalInventoryComponent* Inventory, AActor* To) { NativeCall<void, UPrimalInventoryComponent*, AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ApplyCharacterSnapshotEquipment(UPrimalInventoryComponent*,AActor*)"), Inventory, To); }
	int BPGetPlayerHexagonCount_Implementation() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.BPGetPlayerHexagonCount_Implementation()")); }
	void RecheckPendingMarketPayment() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.RecheckPendingMarketPayment()")); }
	__int64 GetFacialHairCosmeticModID() { return NativeCall<__int64>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetFacialHairCosmeticModID()")); }
	void OnRep_DiscordUserID() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnRep_DiscordUserID()")); }
	bool UseAltAimOffsetAnim() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.UseAltAimOffsetAnim()")); }
	bool BPSetPlayerHexagonCount(int NewHexagonCount) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.BPSetPlayerHexagonCount(int)"), NewHexagonCount); }
	bool AnimUseAimOffset() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.AnimUseAimOffset()")); }
	double GetLastAttackTime() { return NativeCall<double>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetLastAttackTime()")); }
	UE::Math::TRotator<double>* GetPassengerAttachedRotation(UE::Math::TRotator<double>* result) { return NativeCall<UE::Math::TRotator<double>*, UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetPassengerAttachedRotation()"), result); }
	void OnAquariumLedgeJumpEnded() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnAquariumLedgeJumpEnded()")); }
	AShooterPlayerController* GetSpawnedForController() { return NativeCall<AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetSpawnedForController()")); }
	void ServerReleaseGrapHookCable(bool bReleasing) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerReleaseGrapHookCable(bool)"), bReleasing); }
	bool ShouldEvaluatePostProcessAnimBP(int LODLevel, int PostProcessAnimBPLODThreshold) { return NativeCall<bool, int, int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ShouldEvaluatePostProcessAnimBP(int,int)"), LODLevel, PostProcessAnimBPLODThreshold); }
	float GetDistanceBetweenBones(USkeletalMeshComponent* SkelMesh, FName TipBoneName, FName ShoulderBoneName) { return NativeCall<float, USkeletalMeshComponent*, FName, FName>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetDistanceBetweenBones(USkeletalMeshComponent*,FName,FName)"), SkelMesh, TipBoneName, ShoulderBoneName); }
	float PlayAnimMontage_ByAngle(UAnimMontage* AnimMontage, float InPlayRate, FName StartSectionName, bool bForceTickPoseAndServerUpdateMesh, bool bForceTickPoseOnServer, float BlendInTime, float BlendOutTime) { return NativeCall<float, UAnimMontage*, float, FName, bool, bool, float, float>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.PlayAnimMontage_ByAngle(UAnimMontage*,float,FName,bool,bool,float,float)"), AnimMontage, InPlayRate, StartSectionName, bForceTickPoseAndServerUpdateMesh, bForceTickPoseOnServer, BlendInTime, BlendOutTime); }
	ECrossplayPlatform::Type GetCrossplayPlatform() { return NativeCall<ECrossplayPlatform::Type>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetCrossplayPlatform()")); }
	void ShowWeapon() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ShowWeapon()")); }
	void OnRep_CurrentWeapon(AShooterWeapon* LastWeapon) { NativeCall<void, AShooterWeapon*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnRep_CurrentWeapon(AShooterWeapon*)"), LastWeapon); }
	float GetCurrentSkillCooldownDuration(FName SkillName) { return NativeCall<float, FName>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetCurrentSkillCooldownDuration(FName)"), SkillName); }
	void AttachToLadder(USceneComponent* Parent) { NativeCall<void, USceneComponent*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.AttachToLadder(USceneComponent*)"), Parent); }
	bool StoreAppliedCosmetics(bool bDontSavePlayerData) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.StoreAppliedCosmetics(bool)"), bDontSavePlayerData); }
	UPrimalItem* GetHotbarSkillItemForSkill(FName SkillName) { return NativeCall<UPrimalItem*, FName>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetHotbarSkillItemForSkill(FName)"), SkillName); }
	void NetForceCallEmoteFinished_Implementation(bool bSkipOwner) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.NetForceCallEmoteFinished_Implementation(bool)"), bSkipOwner); }
	void WeaponEquipped(AShooterWeapon* NewWeapon) { NativeCall<void, AShooterWeapon*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.WeaponEquipped(AShooterWeapon*)"), NewWeapon); }
	bool IsFemale() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsFemale()")); }
	void ClientsSpawnHexagonVFX(int NumHexagons, float OverrideCollectSFXVolume, UE::Math::TVector<double>* OverrideVfxSpawnLoc, int OverrideHexagonVFXActorCount, bool VFXImmediatelyAttracts) { if (!OverrideVfxSpawnLoc) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, int, float, UE :: Math :: TVector < double >, int, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ClientsSpawnHexagonVFX(int,float,UE::Math::TVector<double>,int,bool)"), NumHexagons, OverrideCollectSFXVolume, *OverrideVfxSpawnLoc, OverrideHexagonVFXActorCount, VFXImmediatelyAttracts); }
	float GetDynamicMaterialBytesFloatValueByIndex(int index) { return NativeCall<float, int>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetDynamicMaterialBytesFloatValueByIndex(int)"), index); }
	void SetExpectedBase(APrimalStructure* BaseStructure) { NativeCall<void, APrimalStructure*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.SetExpectedBase(APrimalStructure*)"), BaseStructure); }
	void NetUpdateCharacterConfig_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.NetUpdateCharacterConfig_Implementation()")); }
	double GetStoredCooldownPerClass(FName Name, double DefaultValue) { return NativeCall<double, FName, double>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.GetStoredCooldownPerClass(FName,double)"), Name, DefaultValue); }
	bool IsTargeting() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsTargeting()")); }
	void OnWeaponUnequipped(AShooterWeapon* OldWeapon) { NativeCall<void, AShooterWeapon*>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnWeaponUnequipped(AShooterWeapon*)"), OldWeapon); }
	bool IsControllingStandingMountedTurret() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.IsControllingStandingMountedTurret()")); }
	void ClientNotifyLevelUp_AllLevels_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ClientNotifyLevelUp_AllLevels_Implementation()")); }
	void ClientPlayHarvestAnim() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ClientPlayHarvestAnim()")); }
	void ServerCheckDrinkingWater() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.ServerCheckDrinkingWater()")); }
	void HideWeapon() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.HideWeapon()")); }
	void OnRep_AttachmentReplication() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterCharacter.OnRep_AttachmentReplication()")); }
};