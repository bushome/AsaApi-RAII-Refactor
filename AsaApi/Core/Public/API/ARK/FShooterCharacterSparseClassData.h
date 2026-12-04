#pragma once


struct FShooterCharacterSparseClassData : FPrimalCharacterSparseClassData
{
	// Fields

	TSoftClassPtr<APrimalBuff>& CheckCancelEmoteBuffClassField() { return *GetNativePointerField<TSoftClassPtr<APrimalBuff>*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.CheckCancelEmoteBuffClass")); }
	float& MinimumDistanceThresholdToCrouchField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.MinimumDistanceThresholdToCrouch")); }
	float& MinimumDistanceThresholdToProneFromStandingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.MinimumDistanceThresholdToProneFromStanding")); }
	float& MinimumDistanceThresholdToProneFromCrouchField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.MinimumDistanceThresholdToProneFromCrouch")); }
	float& BobMaxMovementSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.BobMaxMovementSpeed")); }
	float& WeaponBobMaxMovementSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.WeaponBobMaxMovementSpeed")); }
	float& MinRunSpeedThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.MinRunSpeedThreshold")); }
	TSubclassOf<AShooterWeapon>& DefaultWeaponField() { return *GetNativePointerField<TSubclassOf<AShooterWeapon>*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.DefaultWeapon")); }
	TSubclassOf<AShooterWeapon>& MapWeaponField() { return *GetNativePointerField<TSubclassOf<AShooterWeapon>*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.MapWeapon")); }
	TSubclassOf<AShooterWeapon>& GPSWeaponField() { return *GetNativePointerField<TSubclassOf<AShooterWeapon>*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.GPSWeapon")); }
	TSubclassOf<AShooterWeapon>& CompassWeaponField() { return *GetNativePointerField<TSubclassOf<AShooterWeapon>*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.CompassWeapon")); }
	TArray<FName, TSizedDefaultAllocator<32> >& LowerBodyPartRootBonesField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.LowerBodyPartRootBones")); }
	//UPhysicsAsset*& FPVCameraAnimationPhysicsAssetField() { return *GetNativePointerField<UPhysicsAsset**>(this, "FShooterCharacterSparseClassData.FPVCameraAnimationPhysicsAsset"); }
	UAnimMontage*& DropItemAnimationField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.DropItemAnimation")); }
	UAnimMontage*& ThrowItemAnimationField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.ThrowItemAnimation")); }
	UAnimMontage*& PickupItemAnimationField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.PickupItemAnimation")); }
	UAnimMontage*& ActivateInventoryAnimationField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.ActivateInventoryAnimation")); }
	UE::Math::TVector<double>& GrapHookDefaultOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.GrapHookDefaultOffset")); }
	float& GrapHookCableWidthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.GrapHookCableWidth")); }
	UMaterialInterface*& GrapHookMaterialField() { return *GetNativePointerField<UMaterialInterface**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.GrapHookMaterial")); }
	float& LadderJumpVelocityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.LadderJumpVelocity")); }
	FName& WeaponAttachPointField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.WeaponAttachPoint")); }
	float& TargetingSpeedModifierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.TargetingSpeedModifier")); }
	USoundBase*& LowHealthSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.LowHealthSound")); }
	USoundBase*& FastTravelSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.FastTravelSound")); }
	UAnimMontage*& CallFollowAnimField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.CallFollowAnim")); }
	UAnimMontage*& CallStayAnimField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.CallStayAnim")); }
	UAnimMontage*& CallFollowAnimSingleField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.CallFollowAnimSingle")); }
	UAnimMontage*& CallStayAnimSingleField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.CallStayAnimSingle")); }
	UAnimMontage*& CallMoveToAnimField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.CallMoveToAnim")); }
	UAnimMontage*& CallAttackAnimField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.CallAttackAnim")); }
	float& CraftingMovementSpeedModifierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.CraftingMovementSpeedModifier")); }
	USoundBase*& StartCrouchSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.StartCrouchSound")); }
	USoundBase*& EndCrouchSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.EndCrouchSound")); }
	USoundBase*& StartProneSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.StartProneSound")); }
	USoundBase*& EndProneSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.EndProneSound")); }
	float& HealthBarOffsetYField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.HealthBarOffsetY")); }
	float& IndoorsHyperthermiaInsulationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.IndoorsHyperthermiaInsulation")); }
	float& IndoorsHypothermiaInsulationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.IndoorsHypothermiaInsulation")); }
	UAnimSequence*& ViewingInventoryAnimationField() { return *GetNativePointerField<UAnimSequence**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.ViewingInventoryAnimation")); }
	UAnimSequence*& DefaultDinoRidingAnimationField() { return *GetNativePointerField<UAnimSequence**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.DefaultDinoRidingAnimation")); }
	UAnimSequence*& DefaultDinoRidingMoveAnimationField() { return *GetNativePointerField<UAnimSequence**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.DefaultDinoRidingMoveAnimation")); }
	UAnimSequence*& DefaultSeatingAnimationField() { return *GetNativePointerField<UAnimSequence**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.DefaultSeatingAnimation")); }
	UAnimSequence*& DefaultShieldAnimationField() { return *GetNativePointerField<UAnimSequence**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.DefaultShieldAnimation")); }
	UAnimMontage*& ShieldCoverAnimationField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.ShieldCoverAnimation")); }
	UAnimMontage*& ShieldCoverAnimationForCrouchField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.ShieldCoverAnimationForCrouch")); }
	float& EnemyPlayerMaxCursorHUDDistanceProneField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.EnemyPlayerMaxCursorHUDDistanceProne")); }
	float& EnemyPlayerMaxCursorHUDDistanceCrouchedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.EnemyPlayerMaxCursorHUDDistanceCrouched")); }
	float& EnemyPlayerMaxCursorHUDDistanceStandingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.EnemyPlayerMaxCursorHUDDistanceStanding")); }
	float& LoggedOutTargetingDesirabilityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.LoggedOutTargetingDesirability")); }
	UAnimMontage*& SpawnAnimField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.SpawnAnim")); }
	UAnimMontage*& FirstSpawnAnimField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.FirstSpawnAnim")); }
	UAnimMontage*& SleepOutAnimField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.SleepOutAnim")); }
	USoundBase*& ThrowCharacterSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.ThrowCharacterSound")); }
	float& InventoryDragWeightScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.InventoryDragWeightScale")); }
	UAnimMontage*& MountedCarryingDinoAnimationField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.MountedCarryingDinoAnimation")); }
	UAnimMontage*& CuddleAnimationField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.CuddleAnimation")); }
	UAnimSequence*& CharacterAdditiveStandingAnimField() { return *GetNativePointerField<UAnimSequence**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.CharacterAdditiveStandingAnim")); }
	float& IntervalForFullHeadHairGrowthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.IntervalForFullHeadHairGrowth")); }
	float& IntervalForFullFacialHairGrowthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.IntervalForFullFacialHairGrowth")); }
	USoundBase*& ProneMoveSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.ProneMoveSound")); }
	float& AimMagnetismStrengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.AimMagnetismStrength")); }
	float& AimMagnetismOffsetDecaySpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.AimMagnetismOffsetDecaySpeed")); }
	float& AimMagnetismOffsetMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.AimMagnetismOffsetMultiplier")); }
	float& LocallyInterpolatedViewLocationZSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.LocallyInterpolatedViewLocationZSpeed")); }
	float& ClearRiderCameraTransitionInterpSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.ClearRiderCameraTransitionInterpSpeed")); }
	float& ClearRiderCameraTransitionInterpTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.ClearRiderCameraTransitionInterpTime")); }
	TObjectPtr<UTexture2D>& TribeManagementOptionsIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.TribeManagementOptionsIcon")); }
	TObjectPtr<UTexture2D>& RecruitToTribeIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.RecruitToTribeIcon")); }
	TObjectPtr<UTexture2D>& BanishFromTribeIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.BanishFromTribeIcon")); }
	TObjectPtr<UTexture2D>& PromoteToAdminIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.PromoteToAdminIcon")); }
	TObjectPtr<UTexture2D>& AcceptTribeInvitationIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.AcceptTribeInvitationIcon")); }
	TObjectPtr<UTexture2D>& MergeTribeAcceptInvitationIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.MergeTribeAcceptInvitationIcon")); }
	TObjectPtr<UTexture2D>& ViewTribeInfoIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.ViewTribeInfoIcon")); }
	TObjectPtr<UTexture2D>& TribeInvitationOptionsIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.TribeInvitationOptionsIcon")); }
	TObjectPtr<UTexture2D>& InviteToAllianceIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.InviteToAllianceIcon")); }
	TObjectPtr<UTexture2D>& CantInviteToAllianceIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.CantInviteToAllianceIcon")); }
	TObjectPtr<UTexture2D>& AcceptInviteToAllianceIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.AcceptInviteToAllianceIcon")); }
	TObjectPtr<UTexture2D>& CantAcceptInviteToAllianceIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.CantAcceptInviteToAllianceIcon")); }
	TObjectPtr<UTexture2D>& DeclareTribeWarIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.DeclareTribeWarIcon")); }
	TObjectPtr<UTexture2D>& AcceptTribeWarIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.AcceptTribeWarIcon")); }
	TObjectPtr<UTexture2D>& ShowUserPageIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.ShowUserPageIcon")); }
	FName& RightShoulderBoneNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.RightShoulderBoneName")); }
	FName& RightTipBoneNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.RightTipBoneName")); }
	FName& LeftShoulderBoneNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.LeftShoulderBoneName")); }
	FName& LeftTipBoneNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.LeftTipBoneName")); }
	FName& TorsoBoneNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.TorsoBoneName")); }
	float& ForwardBindingInterpSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.ForwardBindingInterpSpeed")); }
	float& bBendArmLengthFactorField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.bBendArmLengthFactor")); }
	float& BendMinAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.BendMinAngle")); }
	float& BendMaxAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.BendMaxAngle")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bIsFemaleField() { return { this, ASAAPI_CACHED_BITFIELD("FShooterCharacterSparseClassData.bIsFemale") }; }
	BitFieldValue<bool, unsigned __int32> bBPOverrideHealthBarOffsetField() { return { this, ASAAPI_CACHED_BITFIELD("FShooterCharacterSparseClassData.bBPOverrideHealthBarOffset") }; }
	BitFieldValue<bool, unsigned __int32> bUseCustomHealthBarColorField() { return { this, ASAAPI_CACHED_BITFIELD("FShooterCharacterSparseClassData.bUseCustomHealthBarColor") }; }
	BitFieldValue<bool, unsigned __int32> bTriggerBPUnstasisField() { return { this, ASAAPI_CACHED_BITFIELD("FShooterCharacterSparseClassData.bTriggerBPUnstasis") }; }
	BitFieldValue<bool, unsigned __int32> bAutoDestroyPlayerWeaponsField() { return { this, ASAAPI_CACHED_BITFIELD("FShooterCharacterSparseClassData.bAutoDestroyPlayerWeapons") }; }

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FShooterCharacterSparseClassData>(); }
	FShooterCharacterSparseClassData& operator=(const FShooterCharacterSparseClassData* __that) { return NativeCall<FShooterCharacterSparseClassData&, const FShooterCharacterSparseClassData*>(this, ASAAPI_CACHED_FUNCTION("FShooterCharacterSparseClassData.operator=(FShooterCharacterSparseClassData&)"), __that); }


	float& AquariumLedgeImpulseField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.AquariumLedgeImpulse")); }
	std::add_const_t<float>& AquariumLedgeImpulseField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.AquariumLedgeImpulse")); }
	std::add_const_t<float>& MinimumDistanceThresholdToCrouchField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.MinimumDistanceThresholdToCrouch")); }
	std::add_const_t<float>& MinimumDistanceThresholdToProneFromStandingField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.MinimumDistanceThresholdToProneFromStanding")); }
	std::add_const_t<float>& MinimumDistanceThresholdToProneFromCrouchField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.MinimumDistanceThresholdToProneFromCrouch")); }
	std::add_const_t<float>& BobMaxMovementSpeedField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.BobMaxMovementSpeed")); }
	std::add_const_t<float>& WeaponBobMaxMovementSpeedField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.WeaponBobMaxMovementSpeed")); }
	std::add_const_t<float>& MinRunSpeedThresholdField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.MinRunSpeedThreshold")); }
	std::add_const_t<TSubclassOf < AShooterWeapon >>& DefaultWeaponField() const { return *GetNativePointerField<TSubclassOf < AShooterWeapon >*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.DefaultWeapon")); }
	std::add_const_t<TSubclassOf < AShooterWeapon >>& MapWeaponField() const { return *GetNativePointerField<TSubclassOf < AShooterWeapon >*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.MapWeapon")); }
	std::add_const_t<TSubclassOf < AShooterWeapon >>& GPSWeaponField() const { return *GetNativePointerField<TSubclassOf < AShooterWeapon >*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.GPSWeapon")); }
	std::add_const_t<TSubclassOf < AShooterWeapon >>& CompassWeaponField() const { return *GetNativePointerField<TSubclassOf < AShooterWeapon >*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.CompassWeapon")); }
	std::add_const_t<TArray < FName , TSizedDefaultAllocator < 32 > >>& LowerBodyPartRootBonesField() const { return *GetNativePointerField<TArray < FName , TSizedDefaultAllocator < 32 > >*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.LowerBodyPartRootBones")); }

	UPhysicsAsset*& FPVCameraAnimationPhysicsAssetField() { return *GetNativePointerField<UPhysicsAsset**>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.FPVCameraAnimationPhysicsAsset")); }
	std::add_const_t<UPhysicsAsset *>& FPVCameraAnimationPhysicsAssetField() const { return *GetNativePointerField<UPhysicsAsset **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.FPVCameraAnimationPhysicsAsset")); }
	std::add_const_t<UAnimMontage *>& DropItemAnimationField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.DropItemAnimation")); }
	std::add_const_t<UAnimMontage *>& ThrowItemAnimationField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.ThrowItemAnimation")); }
	std::add_const_t<UAnimMontage *>& PickupItemAnimationField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.PickupItemAnimation")); }
	std::add_const_t<UAnimMontage *>& ActivateInventoryAnimationField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.ActivateInventoryAnimation")); }
	std::add_const_t<UE :: Math :: TVector < double >>& GrapHookDefaultOffsetField() const { return *GetNativePointerField<UE :: Math :: TVector < double >*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.GrapHookDefaultOffset")); }
	std::add_const_t<float>& GrapHookCableWidthField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.GrapHookCableWidth")); }
	std::add_const_t<UMaterialInterface *>& GrapHookMaterialField() const { return *GetNativePointerField<UMaterialInterface **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.GrapHookMaterial")); }
	std::add_const_t<float>& LadderJumpVelocityField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.LadderJumpVelocity")); }
	std::add_const_t<FName>& WeaponAttachPointField() const { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.WeaponAttachPoint")); }
	std::add_const_t<float>& TargetingSpeedModifierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.TargetingSpeedModifier")); }
	std::add_const_t<USoundBase *>& LowHealthSoundField() const { return *GetNativePointerField<USoundBase **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.LowHealthSound")); }
	std::add_const_t<USoundBase *>& FastTravelSoundField() const { return *GetNativePointerField<USoundBase **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.FastTravelSound")); }
	std::add_const_t<UAnimMontage *>& CallFollowAnimField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.CallFollowAnim")); }
	std::add_const_t<UAnimMontage *>& CallStayAnimField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.CallStayAnim")); }
	std::add_const_t<UAnimMontage *>& CallFollowAnimSingleField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.CallFollowAnimSingle")); }
	std::add_const_t<UAnimMontage *>& CallStayAnimSingleField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.CallStayAnimSingle")); }
	std::add_const_t<UAnimMontage *>& CallMoveToAnimField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.CallMoveToAnim")); }
	std::add_const_t<UAnimMontage *>& CallAttackAnimField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.CallAttackAnim")); }
	std::add_const_t<float>& CraftingMovementSpeedModifierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.CraftingMovementSpeedModifier")); }
	std::add_const_t<USoundBase *>& StartCrouchSoundField() const { return *GetNativePointerField<USoundBase **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.StartCrouchSound")); }
	std::add_const_t<USoundBase *>& EndCrouchSoundField() const { return *GetNativePointerField<USoundBase **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.EndCrouchSound")); }
	std::add_const_t<USoundBase *>& StartProneSoundField() const { return *GetNativePointerField<USoundBase **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.StartProneSound")); }
	std::add_const_t<USoundBase *>& EndProneSoundField() const { return *GetNativePointerField<USoundBase **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.EndProneSound")); }
	std::add_const_t<float>& HealthBarOffsetYField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.HealthBarOffsetY")); }
	std::add_const_t<float>& IndoorsHyperthermiaInsulationField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.IndoorsHyperthermiaInsulation")); }
	std::add_const_t<float>& IndoorsHypothermiaInsulationField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.IndoorsHypothermiaInsulation")); }
	std::add_const_t<UAnimSequence *>& ViewingInventoryAnimationField() const { return *GetNativePointerField<UAnimSequence **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.ViewingInventoryAnimation")); }
	std::add_const_t<UAnimSequence *>& DefaultDinoRidingAnimationField() const { return *GetNativePointerField<UAnimSequence **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.DefaultDinoRidingAnimation")); }
	std::add_const_t<UAnimSequence *>& DefaultDinoRidingMoveAnimationField() const { return *GetNativePointerField<UAnimSequence **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.DefaultDinoRidingMoveAnimation")); }
	std::add_const_t<UAnimSequence *>& DefaultSeatingAnimationField() const { return *GetNativePointerField<UAnimSequence **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.DefaultSeatingAnimation")); }
	std::add_const_t<UAnimSequence *>& DefaultShieldAnimationField() const { return *GetNativePointerField<UAnimSequence **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.DefaultShieldAnimation")); }
	std::add_const_t<UAnimMontage *>& ShieldCoverAnimationField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.ShieldCoverAnimation")); }
	std::add_const_t<UAnimMontage *>& ShieldCoverAnimationForCrouchField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.ShieldCoverAnimationForCrouch")); }
	std::add_const_t<float>& EnemyPlayerMaxCursorHUDDistanceProneField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.EnemyPlayerMaxCursorHUDDistanceProne")); }
	std::add_const_t<float>& EnemyPlayerMaxCursorHUDDistanceCrouchedField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.EnemyPlayerMaxCursorHUDDistanceCrouched")); }
	std::add_const_t<float>& EnemyPlayerMaxCursorHUDDistanceStandingField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.EnemyPlayerMaxCursorHUDDistanceStanding")); }
	std::add_const_t<float>& LoggedOutTargetingDesirabilityField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.LoggedOutTargetingDesirability")); }
	std::add_const_t<UAnimMontage *>& SpawnAnimField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.SpawnAnim")); }
	std::add_const_t<UAnimMontage *>& FirstSpawnAnimField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.FirstSpawnAnim")); }
	std::add_const_t<UAnimMontage *>& SleepOutAnimField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.SleepOutAnim")); }
	std::add_const_t<USoundBase *>& ThrowCharacterSoundField() const { return *GetNativePointerField<USoundBase **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.ThrowCharacterSound")); }
	std::add_const_t<float>& InventoryDragWeightScaleField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.InventoryDragWeightScale")); }
	std::add_const_t<UAnimMontage *>& MountedCarryingDinoAnimationField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.MountedCarryingDinoAnimation")); }
	std::add_const_t<UAnimMontage *>& CuddleAnimationField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.CuddleAnimation")); }
	std::add_const_t<UAnimSequence *>& CharacterAdditiveStandingAnimField() const { return *GetNativePointerField<UAnimSequence **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.CharacterAdditiveStandingAnim")); }
	std::add_const_t<float>& IntervalForFullHeadHairGrowthField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.IntervalForFullHeadHairGrowth")); }
	std::add_const_t<float>& IntervalForFullFacialHairGrowthField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.IntervalForFullFacialHairGrowth")); }
	std::add_const_t<USoundBase *>& ProneMoveSoundField() const { return *GetNativePointerField<USoundBase **>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.ProneMoveSound")); }
	std::add_const_t<float>& AimMagnetismStrengthField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.AimMagnetismStrength")); }
	std::add_const_t<float>& AimMagnetismOffsetDecaySpeedField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.AimMagnetismOffsetDecaySpeed")); }
	std::add_const_t<float>& AimMagnetismOffsetMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.AimMagnetismOffsetMultiplier")); }
	std::add_const_t<float>& LocallyInterpolatedViewLocationZSpeedField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.LocallyInterpolatedViewLocationZSpeed")); }
	std::add_const_t<float>& ClearRiderCameraTransitionInterpSpeedField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.ClearRiderCameraTransitionInterpSpeed")); }
	std::add_const_t<float>& ClearRiderCameraTransitionInterpTimeField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.ClearRiderCameraTransitionInterpTime")); }
	std::add_const_t<FName>& RightShoulderBoneNameField() const { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.RightShoulderBoneName")); }
	std::add_const_t<FName>& RightTipBoneNameField() const { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.RightTipBoneName")); }
	std::add_const_t<FName>& LeftShoulderBoneNameField() const { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.LeftShoulderBoneName")); }
	std::add_const_t<FName>& LeftTipBoneNameField() const { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.LeftTipBoneName")); }
	std::add_const_t<FName>& TorsoBoneNameField() const { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.TorsoBoneName")); }
	std::add_const_t<float>& ForwardBindingInterpSpeedField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.ForwardBindingInterpSpeed")); }
	std::add_const_t<float>& bBendArmLengthFactorField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.bBendArmLengthFactor")); }
	std::add_const_t<float>& BendMinAngleField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.BendMinAngle")); }
	std::add_const_t<float>& BendMaxAngleField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FShooterCharacterSparseClassData.BendMaxAngle")); }
};