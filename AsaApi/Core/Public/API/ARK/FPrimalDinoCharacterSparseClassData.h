#pragma once


struct FPrimalDinoCharacterSparseClassData : FPrimalCharacterSparseClassData
{
	// Fields

	UE::Math::TVector<double>& RidingAttackExtraVelocityField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RidingAttackExtraVelocity")); }
	UAnimMontage*& StartChargeAnimationField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StartChargeAnimation")); }
	TArray<float, TSizedDefaultAllocator<32> >& AttackAnimationsTimeFromEndToConsiderFinishedField() { return *GetNativePointerField<TArray<float, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.AttackAnimationsTimeFromEndToConsiderFinished")); }
	TEnumAsByte<enum EEngramGroup::Type>& RequiresDLCField() { return *GetNativePointerField<TEnumAsByte<enum EEngramGroup::Type>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RequiresDLC")); }
	float& ColorizationIntensityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ColorizationIntensity")); }
	float& BabyChanceOfTwinsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.BabyChanceOfTwins")); }
	float& BabyGestationSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.BabyGestationSpeed")); }
	float& AutoFadeOutAfterTameTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.AutoFadeOutAfterTameTime")); }
	float& ExtraBabyGestationSpeedMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ExtraBabyGestationSpeedMultiplier")); }
	TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >& FemaleMaterialOverridesField() { return *GetNativePointerField<TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.FemaleMaterialOverrides")); }
	float& PaintConsumptionMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.PaintConsumptionMultiplier")); }
	float& ChargingBlockedStopTimeThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ChargingBlockedStopTimeThreshold")); }
	TArray<FName, TSizedDefaultAllocator<32> >& MeleeSwingSocketsField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MeleeSwingSockets")); }
	float& FinalNPCLevelMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.FinalNPCLevelMultiplier")); }
	float& LandingTraceMaxDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.LandingTraceMaxDistance")); }
	float& FlyingWanderFixedDistanceAmountField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.FlyingWanderFixedDistanceAmount")); }
	float& FlyingWanderRandomDistanceAmountField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.FlyingWanderRandomDistanceAmount")); }
	float& AcceptableLandingRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.AcceptableLandingRadius")); }
	float& MaxLandingTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MaxLandingTime")); }
	FieldArray<float, 2>& GenderSpeedMultipliersField() { return *GetNativePointerField<FieldArray<float, 2>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.GenderSpeedMultipliers")); }
	float& ChargeSpeedMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ChargeSpeedMultiplier")); }
	UAnimMontage*& ChargingAnimField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ChargingAnim")); }
	float& ChargingStaminaPerSecondDrainField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ChargingStaminaPerSecondDrain")); }
	float& ChargingStopDotTresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ChargingStopDotTreshold")); }
	FString& SaddleSlotNameOverrideField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.SaddleSlotNameOverride")); }
	float& WhistleTraceOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WhistleTraceOffset")); }
	UE::Math::TVector<double>& RidingFirstPersonViewLocationOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RidingFirstPersonViewLocationOffset")); }
	float& BasedCameraSpeedMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.BasedCameraSpeedMultiplier")); }
	float& WildBabyAgeWeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WildBabyAgeWeight")); }
	bool& bUntamedUseOverlapEventsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.bUntamedUseOverlapEvents")); }
	float& BabyChanceOfTripletsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.BabyChanceOfTriplets")); }
	FString& HideBonesStringField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.HideBonesString")); }
	UE::Math::TVector<double>& WaterSurfaceExtraJumpVectorField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WaterSurfaceExtraJumpVector")); }
	float& OpenDoorDelayField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.OpenDoorDelay")); }
	float& TamedWanderHarvestIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.TamedWanderHarvestInterval")); }
	float& TamedWanderHarvestSearchRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.TamedWanderHarvestSearchRange")); }
	float& TamedWanderHarvestCollectRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.TamedWanderHarvestCollectRadius")); }
	UE::Math::TVector<double>& TamedWanderHarvestCollectOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.TamedWanderHarvestCollectOffset")); }
	float& PlatformSaddleMaxStructureBuildDistance2DField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.PlatformSaddleMaxStructureBuildDistance2D")); }
	UAnimMontage*& PlayAnimBelowHealthField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.PlayAnimBelowHealth")); }
	USoundBase*& LowHealthExitSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.LowHealthExitSound")); }
	USoundBase*& LowHealthEnterSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.LowHealthEnterSound")); }
	TSubclassOf<UPrimalDinoSettings>& LowHealthDinoSettingsField() { return *GetNativePointerField<TSubclassOf<UPrimalDinoSettings>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.LowHealthDinoSettings")); }
	float& SwimOffsetInterpSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.SwimOffsetInterpSpeed")); }
	FieldArray<unsigned char, 6>& PreventColorizationRegionsField() { return *GetNativePointerField<FieldArray<unsigned char, 6>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.PreventColorizationRegions")); }
	FieldArray<float, 6>& ColorSetIntensityMultipliersField() { return *GetNativePointerField<FieldArray<float, 6>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ColorSetIntensityMultipliers")); }
	float& MeleeAttackStaminaCostField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MeleeAttackStaminaCost")); }
	UAnimMontage*& WakingTameAnimationField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WakingTameAnimation")); }
	TArray<float, TSizedDefaultAllocator<32> >& DeathGiveItemChanceToBeBlueprintField() { return *GetNativePointerField<TArray<float, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DeathGiveItemChanceToBeBlueprint")); }
	float& DeathGiveItemQualityMinField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DeathGiveItemQualityMin")); }
	float& DeathGiveItemQualityMaxField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DeathGiveItemQualityMax")); }
	FString& DeathGiveAchievementField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DeathGiveAchievement")); }
	float& RiderExtraMaxSpeedModifierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RiderExtraMaxSpeedModifier")); }
	TSoftObjectPtr<UAnimMontage>& TamedUnsleepAnimField() { return *GetNativePointerField<TSoftObjectPtr<UAnimMontage>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.TamedUnsleepAnim")); }
	TSoftObjectPtr<UAnimMontage>& WildUnsleepAnimField() { return *GetNativePointerField<TSoftObjectPtr<UAnimMontage>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WildUnsleepAnim")); }
	UAnimMontage*& OpenDoorAnimField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.OpenDoorAnim")); }
	float& ControlFacePitchInterpSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ControlFacePitchInterpSpeed")); }
	float& DeathInventoryQualityPerLevelMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DeathInventoryQualityPerLevelMultiplier")); }
	TSet<TSoftClassPtr<APrimalDinoCharacter>, DefaultKeyFuncs<TSoftClassPtr<APrimalDinoCharacter>, 0>, FDefaultSetAllocator>& AdditionalMatingClassesField() { return *GetNativePointerField<TSet<TSoftClassPtr<APrimalDinoCharacter>, DefaultKeyFuncs<TSoftClassPtr<APrimalDinoCharacter>, 0>, FDefaultSetAllocator>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.AdditionalMatingClasses")); }
	FName& PassengerBoneNameOverrideField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.PassengerBoneNameOverride")); }
	bool& bUseBPIsValidUnStasisCasterField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.bUseBPIsValidUnStasisCaster")); }
	int& MaxSaddleStructuresHeightField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MaxSaddleStructuresHeight")); }
	bool& CalculateStructureHeightFromSaddleField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.CalculateStructureHeightFromSaddle")); }
	bool& CalculateStructureDistanceFromSaddleField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.CalculateStructureDistanceFromSaddle")); }
	int& SaddlePivotOffsetField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.SaddlePivotOffset")); }
	int& MaxSaddleStructuresNumField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MaxSaddleStructuresNum")); }
	float& DediForceAttackAnimTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DediForceAttackAnimTime")); }
	float& DediForceStartAttackAfterAnimTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DediForceStartAttackAfterAnimTime")); }
	float& UntamedPoopTimeMinIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.UntamedPoopTimeMinInterval")); }
	float& UntamedPoopTimeMaxIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.UntamedPoopTimeMaxInterval")); }
	float& MeleeHarvestDamageMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MeleeHarvestDamageMultiplier")); }
	TSubclassOf<UPrimalItem>& BaseEggClassField() { return *GetNativePointerField<TSubclassOf<UPrimalItem>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.BaseEggClass")); }
	float& FertilizedEggChanceToUseMateClassField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.FertilizedEggChanceToUseMateClass")); }
	float& EggIntervalBetweenUnstasisChancesField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.EggIntervalBetweenUnstasisChances")); }
	float& EggRangeMaximumNumberFromSameDinoTypeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.EggRangeMaximumNumberFromSameDinoType")); }
	int& EggMaximumNumberFromSameDinoTypeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.EggMaximumNumberFromSameDinoType")); }
	float& EggRangeMaximumNumberField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.EggRangeMaximumNumber")); }
	int& EggMaximumNumberField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.EggMaximumNumber")); }
	FName& EggSpawnSocketNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.EggSpawnSocketName")); }
	UAnimMontage*& EggLayingAnimationField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.EggLayingAnimation")); }
	UAnimSequence*& TurningRightRiderAnimOverrideField() { return *GetNativePointerField<UAnimSequence**>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.TurningRightRiderAnimOverride")); }
	UAnimSequence*& TurningLeftRiderAnimOverrideField() { return *GetNativePointerField<UAnimSequence**>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.TurningLeftRiderAnimOverride")); }
	UAnimSequence*& LatchedRiderAnimOverrideField() { return *GetNativePointerField<UAnimSequence**>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.LatchedRiderAnimOverride")); }
	float& RidingAnimSpeedFactorField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RidingAnimSpeedFactor")); }
	UAnimMontage*& StartRidingAnimOverrideField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StartRidingAnimOverride")); }
	UAnimMontage*& StopRidingAnimOverrideField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StopRidingAnimOverride")); }
	float& OutsideOriginalNPCVolumeStasisDestroyIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.OutsideOriginalNPCVolumeStasisDestroyInterval")); }
	float& StasisedDestroyIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StasisedDestroyInterval")); }
	float& TamedAllowNamingTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.TamedAllowNamingTime")); }
	float& MovementSpeedScalingRotationRatePowerField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MovementSpeedScalingRotationRatePower")); }
	float& AttackNoStaminaTorpidityMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.AttackNoStaminaTorpidityMultiplier")); }
	float& DecayDestructionPeriodField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DecayDestructionPeriod")); }
	float& LocInterpolationSnapDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.LocInterpolationSnapDistance")); }
	float& MateBoostDamageReceiveMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MateBoostDamageReceiveMultiplier")); }
	float& MateBoostDamageGiveMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MateBoostDamageGiveMultiplier")); }
	float& MateBoostRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MateBoostRange")); }
	float& RidingAttackExtraVelocityDelayField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RidingAttackExtraVelocityDelay")); }
	float& StepDamageFootDamageIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StepDamageFootDamageInterval")); }
	float& StepDamageFootDamageRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StepDamageFootDamageRadius")); }
	float& StepDamageFootDamageAmountField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StepDamageFootDamageAmount")); }
	float& DurationBeforeMovingStuckPawnField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DurationBeforeMovingStuckPawn")); }
	UAnimMontage*& StartledAnimationLeftField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StartledAnimationLeft")); }
	TArray<UAnimMontage*, TSizedDefaultAllocator<32> >& WanderIdleAnimationsField() { return *GetNativePointerField<TArray<UAnimMontage*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WanderIdleAnimations")); }
	TArray<UAnimMontage*, TSizedDefaultAllocator<32> >& StartledAnimationsField() { return *GetNativePointerField<TArray<UAnimMontage*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StartledAnimations")); }
	UAnimMontage*& FlyingStartledAnimationField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.FlyingStartledAnimation")); }
	float& RandomPlayStartledAnimIntervalMinField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RandomPlayStartledAnimIntervalMin")); }
	float& RandomPlayStartledAnimIntervalMaxField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RandomPlayStartledAnimIntervalMax")); }
	float& StartledAnimationCooldownField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StartledAnimationCooldown")); }
	float& DefaultActivateAttackRangeOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DefaultActivateAttackRangeOffset")); }
	float& CorpseTargetingMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.CorpseTargetingMultiplier")); }
	float& MinStaminaForRiderField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MinStaminaForRider")); }
	float& LoseStaminaWithRiderRateField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.LoseStaminaWithRiderRate")); }
	float& MaxDinoKillerTransferWeightPercentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MaxDinoKillerTransferWeightPercent")); }
	float& NPCZoneVolumeCountWeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.NPCZoneVolumeCountWeight")); }
	TSubclassOf<UPrimalItem>& RepairRequirementsItemField() { return *GetNativePointerField<TSubclassOf<UPrimalItem>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RepairRequirementsItem")); }
	float& RepairCheckIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RepairCheckInterval")); }
	float& RepairPercentPerIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RepairPercentPerInterval")); }
	float& WakingTameAllowFeedingFoodPercentageField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WakingTameAllowFeedingFoodPercentage")); }
	float& WakingTameFoodAffinityMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WakingTameFoodAffinityMultiplier")); }
	float& CheckForWildAmbientHarvestingIntervalMinField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.CheckForWildAmbientHarvestingIntervalMin")); }
	float& CheckForWildAmbientHarvestingIntervalMaxField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.CheckForWildAmbientHarvestingIntervalMax")); }
	float& WildAmbientHarvestingRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WildAmbientHarvestingRadius")); }
	TSubclassOf<UDamageType>& TamedHarvestDamageTypeField() { return *GetNativePointerField<TSubclassOf<UDamageType>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.TamedHarvestDamageType")); }
	float& HasRiderPoopAnimIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.HasRiderPoopAnimInterval")); }
	//TSubclassOf<ULegacyCameraShake>& LightEndChargingShakeField() { return *GetNativePointerField<TSubclassOf<ULegacyCameraShake>*>(this, "FPrimalDinoCharacterSparseClassData.LightEndChargingShake"); }
	//TSubclassOf<ULegacyCameraShake>& HardEndChargingShakeField() { return *GetNativePointerField<TSubclassOf<ULegacyCameraShake>*>(this, "FPrimalDinoCharacterSparseClassData.HardEndChargingShake"); }
	float& ChargeBumpDamageField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ChargeBumpDamage")); }
	TSubclassOf<UDamageType>& ChargeBumpDamageTypeField() { return *GetNativePointerField<TSubclassOf<UDamageType>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ChargeBumpDamageType")); }
	float& ChargeBumpImpulseField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ChargeBumpImpulse")); }
	float& MinChargeIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MinChargeInterval")); }
	UAnimMontage*& MountCharacterAnimationField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MountCharacterAnimation")); }
	UAnimMontage*& UnmountCharacterAnimationField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.UnmountCharacterAnimation")); }
	float& ChargingAnimDelayField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ChargingAnimDelay")); }
	float& ChargingActivationRequiresStaminaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ChargingActivationRequiresStamina")); }
	float& ChargingActivationConsumesStaminaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ChargingActivationConsumesStamina")); }
	float& FlyerHardBreakingOverrideField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.FlyerHardBreakingOverride")); }
	float& WanderAroundActorMaxDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WanderAroundActorMaxDistance")); }
	float& FemaleMatingRangeAdditionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.FemaleMatingRangeAddition")); }
	float& FemaleMatingTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.FemaleMatingTime")); }
	UAnimMontage*& MatingAnimationMaleField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MatingAnimationMale")); }
	USkeletalMesh*& DefaultHarnessSaddleMeshField() { return *GetNativePointerField<USkeletalMesh**>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DefaultHarnessSaddleMesh")); }
	USkeletalMesh*& DefaultCarriageSaddleMeshField() { return *GetNativePointerField<USkeletalMesh**>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DefaultCarriageSaddleMesh")); }
	float& NewFemaleMinTimeBetweenMatingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.NewFemaleMinTimeBetweenMating")); }
	float& NewFemaleMaxTimeBetweenMatingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.NewFemaleMaxTimeBetweenMating")); }
	TArray<TSoftClassPtr<APrimalBuff>, TSizedDefaultAllocator<32> >& DefaultTamedBuffsField() { return *GetNativePointerField<TArray<TSoftClassPtr<APrimalBuff>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DefaultTamedBuffs")); }
	float& HyperThermiaInsulationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.HyperThermiaInsulation")); }
	float& HypoThermiaInsulationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.HypoThermiaInsulation")); }
	float& InsulationRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.InsulationRange")); }
	float& GangDamageResistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.GangDamageResistance")); }
	float& GangDamageField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.GangDamage")); }
	int& MaxGangCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MaxGangCount")); }
	float& HeldJumpSlowFallingGravityZScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.HeldJumpSlowFallingGravityZScale")); }
	UAnimMontage*& SlowFallingAnimField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.SlowFallingAnim")); }
	float& SlowFallingStaminaCostPerSecondField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.SlowFallingStaminaCostPerSecond")); }
	float& NoRiderRotationModifierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.NoRiderRotationModifier")); }
	FName& RiderLatchedFPVCameraUseSocketNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RiderLatchedFPVCameraUseSocketName")); }
	TArray<FName, TSizedDefaultAllocator<32> >& FPVRiderBoneNamesToHideField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.FPVRiderBoneNamesToHide")); }
	float& RiderMovementSpeedScalingRotationRatePowerMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RiderMovementSpeedScalingRotationRatePowerMultiplier")); }
	float& HighQualityLedgeDetectionExtraTraceDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.HighQualityLedgeDetectionExtraTraceDistance")); }
	float& ForwardPlatformSaddleStructureDamageToDinoMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ForwardPlatformSaddleStructureDamageToDinoMultiplier")); }
	FName& ForwardPlatformSaddleStructurePointDamageToBoneField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ForwardPlatformSaddleStructurePointDamageToBone")); }
	int& LoadDestroyWildDinosUnderVersionField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.LoadDestroyWildDinosUnderVersion")); }
	float& AllowWaterSurfaceExtraJumpStaminaCostField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.AllowWaterSurfaceExtraJumpStaminaCost")); }
	USoundBase*& PlayKillLocalSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.PlayKillLocalSound")); }
	float& BabyMinCuddleIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.BabyMinCuddleInterval")); }
	float& BabyMaxCuddleIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.BabyMaxCuddleInterval")); }
	float& BabyCuddleWalkDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.BabyCuddleWalkDistance")); }
	float& RiderMaxImprintingQualityDamageReductionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RiderMaxImprintingQualityDamageReduction")); }
	float& RiderMaxImprintingQualityDamageMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RiderMaxImprintingQualityDamageMultiplier")); }
	float& BabyImprintingQualityTotalMaturationTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.BabyImprintingQualityTotalMaturationTime")); }
	float& WakingTameMaxDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WakingTameMaxDistance")); }
	float& WakingTameDisableDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WakingTameDisableDistance")); }
	float& StepDamageFootDamageRunningMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StepDamageFootDamageRunningMultiplier")); }
	float& StepRadialDamageOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StepRadialDamageOffset")); }
	float& ForcePawnBigPushingForTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ForcePawnBigPushingForTime")); }
	float& AIDinoForceActiveUntasisingRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.AIDinoForceActiveUntasisingRange")); }
	float& TamedSwimmingRotationRateModifierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.TamedSwimmingRotationRateModifier")); }
	float& WildSwimmingRotationRateModifierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WildSwimmingRotationRateModifier")); }
	float& RiderFlyingRotationRateModifierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RiderFlyingRotationRateModifier")); }
	TEnumAsByte<enum EFilterInterpolationType>& MountedBlendFilterSmoothTypeField() { return *GetNativePointerField<TEnumAsByte<enum EFilterInterpolationType>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MountedBlendFilterSmoothType")); }
	TEnumAsByte<enum EFilterInterpolationType>& UnMountedBlendFilterSmoothTypeField() { return *GetNativePointerField<TEnumAsByte<enum EFilterInterpolationType>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.UnMountedBlendFilterSmoothType")); }
	float& SetAttackTargetTraceWidthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.SetAttackTargetTraceWidth")); }
	UAnimMontage*& PlayerMountedCarryAnimationField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.PlayerMountedCarryAnimation")); }
	float& GainStaminaWhenLatchedRateField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.GainStaminaWhenLatchedRate")); }
	int& DeathGivesDossierIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DeathGivesDossierIndex")); }
	float& DeathGivesDossierDelayField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DeathGivesDossierDelay")); }
	bool& TameGivesDossierField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.TameGivesDossier")); }
	FName& SaddleRiderMovementTraceThruSocketNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.SaddleRiderMovementTraceThruSocketName")); }
	float& RidingSwimmingRunSpeedModifierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RidingSwimmingRunSpeedModifier")); }
	int& RandomMutationRollsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RandomMutationRolls")); }
	float& RandomMutationChanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RandomMutationChance")); }
	float& RandomMutationGivePointsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RandomMutationGivePoints")); }
	FName& WakingTameDistanceSocketNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WakingTameDistanceSocketName")); }
	int& WakingTameConsumeEntireStackMaxQuantityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WakingTameConsumeEntireStackMaxQuantity")); }
	float& AttackPlayerDesirabilityMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.AttackPlayerDesirabilityMultiplier")); }
	float& FlyerAttachedExplosiveSpeedMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.FlyerAttachedExplosiveSpeedMultiplier")); }
	TArray<TSubclassOf<UPrimalItem>, TSizedDefaultAllocator<32> >& DeathGiveEngramClassesField() { return *GetNativePointerField<TArray<TSubclassOf<UPrimalItem>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DeathGiveEngramClasses")); }
	float& SinglePlayerOutgoingDamageModifierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.SinglePlayerOutgoingDamageModifier")); }
	float& SinglePlayerIncomingDamageModifierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.SinglePlayerIncomingDamageModifier")); }
	TArray<TSubclassOf<AActor>, TSizedDefaultAllocator<32> >& DamageVictimClassesIgnoreBlockingGeomtryTraceField() { return *GetNativePointerField<TArray<TSubclassOf<AActor>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DamageVictimClassesIgnoreBlockingGeomtryTrace")); }
	UE::Math::TVector<double>& UnboardLocationTraceOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.UnboardLocationTraceOffset")); }
	FName& AttackLineOfSightMeshSocketNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.AttackLineOfSightMeshSocketName")); }
	float& AttackForceWalkDistanceMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.AttackForceWalkDistanceMultiplier")); }
	float& AttackForceWalkRotationRateMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.AttackForceWalkRotationRateMultiplier")); }
	int& OverrideDinoTameSoundIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.OverrideDinoTameSoundIndex")); }
	USoundBase*& SwimSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.SwimSound")); }
	float& SwimSoundIntervalPerHundredSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.SwimSoundIntervalPerHundredSpeed")); }
	float& PersonalTamedDinosSaddleStructureCostMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.PersonalTamedDinosSaddleStructureCostMultiplier")); }
	float& StasisAutoDestroyIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StasisAutoDestroyInterval")); }
	float& CarryCameraYawOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.CarryCameraYawOffset")); }
	float& ExtraTamedBaseHealthMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ExtraTamedBaseHealthMultiplier")); }
	float& AttackRangeOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.AttackRangeOffset")); }
	float& DinoExtraIncreasePlayerCollisionActivationDistanceSquaredField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DinoExtraIncreasePlayerCollisionActivationDistanceSquared")); }
	float& OverrideApproachRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.OverrideApproachRadius")); }
	float& TamedOverrideStasisComponentRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.TamedOverrideStasisComponentRadius")); }
	UStaticMesh*& UniqueDino_MapMarkerMeshField() { return *GetNativePointerField<UStaticMesh**>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.UniqueDino_MapMarkerMesh")); }
	FColor& UniqueDino_MapMarkerColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.UniqueDino_MapMarkerColor")); }
	float& OverrideDinoMaxExperiencePointsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.OverrideDinoMaxExperiencePoints")); }
	int& MaxDinoTameLevelsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MaxDinoTameLevels")); }
	int& DestroyTamesOverLevelClampOffsetField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DestroyTamesOverLevelClampOffset")); }
	TArray<TSubclassOf<UPrimalItem>, TSizedDefaultAllocator<32> >& ForceAllowFoodAsConsumableListField() { return *GetNativePointerField<TArray<TSubclassOf<UPrimalItem>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ForceAllowFoodAsConsumableList")); }
	float& UseBedCooldownTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.UseBedCooldownTime")); }
	float& MutagenBaseCostField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MutagenBaseCost")); }
	int& PaintTextureResolutionField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.PaintTextureResolution")); }
	bool& bOnlyDrawFloatingHUDAsLocalPlayerControllerField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.bOnlyDrawFloatingHUDAsLocalPlayerController")); }
	float& RiddenStasisRangeMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RiddenStasisRangeMultiplier")); }
	float& DieIfLeftWaterSpawnCapsuleDepthMultiField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DieIfLeftWaterSpawnCapsuleDepthMulti")); }
	FName& RestrictNonAlliedCarriedPlayerYawSocketField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RestrictNonAlliedCarriedPlayerYawSocket")); }
	TObjectPtr<UTexture2D>& RideIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RideIcon")); }
	TObjectPtr<UTexture2D>& DriveIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DriveIcon")); }
	TObjectPtr<UTexture2D>& EquipSaddleToRideIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.EquipSaddleToRideIcon")); }
	TObjectPtr<UTexture2D>& PassangerSeatsGenericIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.PassangerSeatsGenericIcon")); }
	TObjectPtr<UTexture2D>& EnablePublicSeatingIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.EnablePublicSeatingIcon")); }
	TObjectPtr<UTexture2D>& DisablePublicSeatingIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DisablePublicSeatingIcon")); }
	TObjectPtr<UTexture2D>& FlyingMountsDisabledIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.FlyingMountsDisabledIcon")); }
	TObjectPtr<UTexture2D>& RequiresEngramToMountIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RequiresEngramToMountIcon")); }
	TObjectPtr<UTexture2D>& RequiresDLCIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RequiresDLCIcon")); }
	TObjectPtr<UTexture2D>& OptionsIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.OptionsIcon")); }
	TObjectPtr<UTexture2D>& BehaviourIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.BehaviourIcon")); }
	TObjectPtr<UTexture2D>& PickUpIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.PickUpIcon")); }
	TObjectPtr<UTexture2D>& NeuterIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.NeuterIcon")); }
	TObjectPtr<UTexture2D>& ExportIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ExportIcon")); }
	TObjectPtr<UTexture2D>& AllowSpecialAttacksIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.AllowSpecialAttacksIcon")); }
	TObjectPtr<UTexture2D>& DisableSpecialAttacksIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DisableSpecialAttacksIcon")); }
	TObjectPtr<UTexture2D>& EnableTurretModeIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.EnableTurretModeIcon")); }
	TObjectPtr<UTexture2D>& DisableTurretModeIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DisableTurretModeIcon")); }
	TObjectPtr<UTexture2D>& HideBoneIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.HideBoneIcon")); }
	TObjectPtr<UTexture2D>& UnhideBoneIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.UnhideBoneIcon")); }
	TObjectPtr<UTexture2D>& RepairIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RepairIcon")); }
	TObjectPtr<UTexture2D>& CantRepairIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.CantRepairIcon")); }
	TObjectPtr<UTexture2D>& RenameIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RenameIcon")); }
	TObjectPtr<UTexture2D>& DemolishIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DemolishIcon")); }
	TObjectPtr<UTexture2D>& ImprintOnIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ImprintOnIcon")); }
	TObjectPtr<UTexture2D>& WantsToCuddleIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WantsToCuddleIcon")); }
	TObjectPtr<UTexture2D>& WantsToGoOnAWalkIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WantsToGoOnAWalkIcon")); }
	TObjectPtr<UTexture2D>& WantsCareIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WantsCareIcon")); }
	TObjectPtr<UTexture2D>& FeedToComfortIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.FeedToComfortIcon")); }
	TObjectPtr<UTexture2D>& FeedToTameIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.FeedToTameIcon")); }
	TObjectPtr<UTexture2D>& PutItemInLastSlotToTameIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.PutItemInLastSlotToTameIcon")); }
	TObjectPtr<UTexture2D>& PutTamingFoodInLastSlotToTameIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.PutTamingFoodInLastSlotToTameIcon")); }
	TObjectPtr<UTexture2D>& DoesNotWantToBeTamedIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DoesNotWantToBeTamedIcon")); }
	TObjectPtr<UTexture2D>& NeedLevelToFeedIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.NeedLevelToFeedIcon")); }
	TObjectPtr<UTexture2D>& WaitUntilHungryIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WaitUntilHungryIcon")); }
	TObjectPtr<UTexture2D>& ClaimIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ClaimIcon")); }
	TObjectPtr<UTexture2D>& UnclaimIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.UnclaimIcon")); }
	TObjectPtr<UTexture2D>& HarvestSettingIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.HarvestSettingIcon")); }
	TObjectPtr<UTexture2D>& DisableResourceHarvestingIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DisableResourceHarvestingIcon")); }
	TObjectPtr<UTexture2D>& EnableResourceHarvestingIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.EnableResourceHarvestingIcon")); }
	TObjectPtr<UTexture2D>& DisableVictimItemCollectionIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DisableVictimItemCollectionIcon")); }
	TObjectPtr<UTexture2D>& EnableVictimItemCollectionIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.EnableVictimItemCollectionIcon")); }
	TObjectPtr<UTexture2D>& OrderGroupSettingsIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.OrderGroupSettingsIcon")); }
	TObjectPtr<UTexture2D>& AddTameToGroupIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.AddTameToGroupIcon")); }
	TArray<TObjectPtr<UTexture2D>, TSizedDefaultAllocator<32> >& AddTameToGroupSelectionIconsField() { return *GetNativePointerField<TArray<TObjectPtr<UTexture2D>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.AddTameToGroupSelectionIcons")); }
	TObjectPtr<UTexture2D>& RemoveTameFromGroupsIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RemoveTameFromGroupsIcon")); }
	TArray<TObjectPtr<UTexture2D>, TSizedDefaultAllocator<32> >& RemoveTameFromGroupSelectionIconsField() { return *GetNativePointerField<TArray<TObjectPtr<UTexture2D>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RemoveTameFromGroupSelectionIcons")); }
	TObjectPtr<UTexture2D>& AddClassToGroupIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.AddClassToGroupIcon")); }
	TArray<TObjectPtr<UTexture2D>, TSizedDefaultAllocator<32> >& AddClassToGroupSelectionIconsField() { return *GetNativePointerField<TArray<TObjectPtr<UTexture2D>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.AddClassToGroupSelectionIcons")); }
	TArray<TObjectPtr<UTexture2D>, TSizedDefaultAllocator<32> >& RemoveClassFromGroupSelectionIconsField() { return *GetNativePointerField<TArray<TObjectPtr<UTexture2D>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RemoveClassFromGroupSelectionIcons")); }
	TObjectPtr<UTexture2D>& StanceIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StanceIcon")); }
	TObjectPtr<UTexture2D>& StancePassiveFleeIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StancePassiveFleeIcon")); }
	TObjectPtr<UTexture2D>& StancePassiveIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StancePassiveIcon")); }
	TObjectPtr<UTexture2D>& StanceNeutralIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StanceNeutralIcon")); }
	TObjectPtr<UTexture2D>& StanceAggressiveIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StanceAggressiveIcon")); }
	TObjectPtr<UTexture2D>& StanceAttackTargetIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StanceAttackTargetIcon")); }
	TObjectPtr<UTexture2D>& DisableAllyLookingIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DisableAllyLookingIcon")); }
	TObjectPtr<UTexture2D>& EnableAllyLookingIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.EnableAllyLookingIcon")); }
	TObjectPtr<UTexture2D>& EnableIgnoreGroupWhistlesIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.EnableIgnoreGroupWhistlesIcon")); }
	TObjectPtr<UTexture2D>& DisableIgnoreGroupWhistlesIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DisableIgnoreGroupWhistlesIcon")); }
	TObjectPtr<UTexture2D>& EnableMatingIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.EnableMatingIcon")); }
	TObjectPtr<UTexture2D>& DisableMatingIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DisableMatingIcon")); }
	TObjectPtr<UTexture2D>& EnableWanderingIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.EnableWanderingIcon")); }
	TObjectPtr<UTexture2D>& DisableWanderingIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DisableWanderingIcon")); }
	TObjectPtr<UTexture2D>& EnableFollowingIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.EnableFollowingIcon")); }
	TObjectPtr<UTexture2D>& DisableFollowingIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DisableFollowingIcon")); }
	TObjectPtr<UTexture2D>& ChangeFollowDistanceIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ChangeFollowDistanceIcon")); }
	TObjectPtr<UTexture2D>& FollowDistanceLowestIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.FollowDistanceLowestIcon")); }
	TObjectPtr<UTexture2D>& FollowDistanceLowIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.FollowDistanceLowIcon")); }
	TObjectPtr<UTexture2D>& FollowDistanceMediumIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.FollowDistanceMediumIcon")); }
	TObjectPtr<UTexture2D>& FollowDistanceHighIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.FollowDistanceHighIcon")); }
	TObjectPtr<UTexture2D>& FollowDistanceHighestIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.FollowDistanceHighestIcon")); }
	TObjectPtr<UTexture2D>& ShowCopySettingsVisualIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ShowCopySettingsVisualIcon")); }
	TObjectPtr<UTexture2D>& HideCopySettingsVisualIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.HideCopySettingsVisualIcon")); }
	TObjectPtr<UTexture2D>& CopySettingsIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.CopySettingsIcon")); }
	TObjectPtr<UTexture2D>& CopySettingsInRangeIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.CopySettingsInRangeIcon")); }
	TObjectPtr<UTexture2D>& CopySettingsInRangeWithPinCodeIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.CopySettingsInRangeWithPinCodeIcon")); }
	TObjectPtr<UTexture2D>& TargetingOptionsIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.TargetingOptionsIcon")); }
	TObjectPtr<UTexture2D>& TargetingRangeLowestIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.TargetingRangeLowestIcon")); }
	TObjectPtr<UTexture2D>& TargetingRangeLowIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.TargetingRangeLowIcon")); }
	TObjectPtr<UTexture2D>& TargetingRangeMediumIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.TargetingRangeMediumIcon")); }
	TObjectPtr<UTexture2D>& TargetingRangeHighIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.TargetingRangeHighIcon")); }
	TObjectPtr<UTexture2D>& TargetingRangeHighestIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.TargetingRangeHighestIcon")); }
	TObjectPtr<UTexture2D>& EnableOnlyTargetConsciousIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.EnableOnlyTargetConsciousIcon")); }
	TObjectPtr<UTexture2D>& DisableOnlyTargetConsciousIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DisableOnlyTargetConsciousIcon")); }
	TObjectPtr<UTexture2D>& TribeRankSettingsIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.TribeRankSettingsIcon")); }
	TArray<TObjectPtr<UTexture2D>, TSizedDefaultAllocator<32> >& TribeOrderRankSelectionIconsField() { return *GetNativePointerField<TArray<TObjectPtr<UTexture2D>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.TribeOrderRankSelectionIcons")); }
	TArray<TObjectPtr<UTexture2D>, TSizedDefaultAllocator<32> >& TribeRidingRankSelectionIconsField() { return *GetNativePointerField<TArray<TObjectPtr<UTexture2D>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.TribeRidingRankSelectionIcons")); }
	TObjectPtr<UTexture2D>& GestationMonitoringCategoryIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.GestationMonitoringCategoryIcon")); }
	TObjectPtr<UTexture2D>& GestationMonitoringHideEmbryoStatsIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.GestationMonitoringHideEmbryoStatsIcon")); }
	TObjectPtr<UTexture2D>& GestationMonitoringViewEmbryoStatsIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.GestationMonitoringViewEmbryoStatsIcon")); }
	TObjectPtr<UTexture2D>& GestationMonitoringResetGestationField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.GestationMonitoringResetGestation")); }
	float& DinoArmorDurabilityScalingMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DinoArmorDurabilityScalingMultiplier")); }
	int& MaxTamedAmountPerTribeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MaxTamedAmountPerTribe")); }
	TSoftClassPtr<UPrimalItem>& EmbryoItemTemplateField() { return *GetNativePointerField<TSoftClassPtr<UPrimalItem>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.EmbryoItemTemplate")); }
	TEnumAsByte<enum ETribeGroupPermission::Type>& RenamePermissionField() { return *GetNativePointerField<TEnumAsByte<enum ETribeGroupPermission::Type>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RenamePermission")); }
	TSoftClassPtr<UPrimalCharacterStatusComponent>& BackupStatusCompClassForTraitCheckField() { return *GetNativePointerField<TSoftClassPtr<UPrimalCharacterStatusComponent>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.BackupStatusCompClassForTraitCheck")); }
	TMap<FName, UE::Math::TRotator<double>, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<FName, UE::Math::TRotator<double>, 0> >& StructureAlignToSaddlePerBoneAdjustedRotationsField() { return *GetNativePointerField<TMap<FName, UE::Math::TRotator<double>, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<FName, UE::Math::TRotator<double>, 0> >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StructureAlignToSaddlePerBoneAdjustedRotations")); }
	FName& CalculateStructureDistanceFromSaddleSocketOverrideField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.CalculateStructureDistanceFromSaddleSocketOverride")); }
	UE::Math::TVector<double>& CosmeticRiderOffsetRange_MinField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.CosmeticRiderOffsetRange_Min")); }
	UE::Math::TVector<double>& CosmeticRiderOffsetRange_MaxField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.CosmeticRiderOffsetRange_Max")); }
	float& AddToCarryDragWeight_CartMultiField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.AddToCarryDragWeight_CartMulti")); }
	TSoftClassPtr<APrimalDinoCharacter>& GestationBabyDinoClassOverrideField() { return *GetNativePointerField<TSoftClassPtr<APrimalDinoCharacter>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.GestationBabyDinoClassOverride")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bLocationBasedAttackField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bLocationBasedAttack") }; }
	BitFieldValue<bool, unsigned __int32> bKeepBasedOnJumpingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bKeepBasedOnJumping") }; }
	BitFieldValue<bool, unsigned __int32> bCanThrottleWanderingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bCanThrottleWandering") }; }
	BitFieldValue<bool, unsigned __int32> bEnableAnimUpdateRateOptimizationField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bEnableAnimUpdateRateOptimization") }; }
	BitFieldValue<bool, unsigned __int32> bEnableWildAnimUpdateRateOptimizationField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bEnableWildAnimUpdateRateOptimization") }; }
	BitFieldValue<bool, unsigned __int32> bTamedWanderHarvestAllowUsableHarvestingAsWellField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bTamedWanderHarvestAllowUsableHarvestingAsWell") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPKilledSomethingEventField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPKilledSomethingEvent") }; }
	BitFieldValue<bool, unsigned __int32> bKeepInventoryForWakingTameField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bKeepInventoryForWakingTame") }; }
	BitFieldValue<bool, unsigned __int32> bTamedWanderCorpseHarvestingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bTamedWanderCorpseHarvesting") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPNotifyStructurePlacedNearbyField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPNotifyStructurePlacedNearby") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPShouldForceFleeField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPShouldForceFlee") }; }
	BitFieldValue<bool, unsigned __int32> bIsBossDinoAllowLootDropField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bIsBossDinoAllowLootDrop") }; }
	BitFieldValue<bool, unsigned __int32> bForceWanderOverrideNPCZoneManagerField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bForceWanderOverrideNPCZoneManager") }; }
	BitFieldValue<bool, unsigned __int32> bDeprecateDinoField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bDeprecateDino") }; }
	BitFieldValue<bool, unsigned __int32> bForceFoodItemAutoConsumeField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bForceFoodItemAutoConsume") }; }
	BitFieldValue<bool, unsigned __int32> bFlyerAllowFlyingWithExplosiveField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bFlyerAllowFlyingWithExplosive") }; }
	BitFieldValue<bool, unsigned __int32> bForceUseDediAttackTimingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bForceUseDediAttackTiming") }; }
	BitFieldValue<bool, unsigned __int32> bWakingTameConsumeEntireStackField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bWakingTameConsumeEntireStack") }; }
	BitFieldValue<bool, unsigned __int32> bWildDinoPreventWeightField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bWildDinoPreventWeight") }; }
	BitFieldValue<bool, unsigned __int32> bRetainCarriedCharacterOnDismountField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bRetainCarriedCharacterOnDismount") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPOnTamedProcessOrderField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPOnTamedProcessOrder") }; }
	BitFieldValue<bool, unsigned __int32> bUseBP_OnTamedOrderReceivedField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBP_OnTamedOrderReceived") }; }
	BitFieldValue<bool, unsigned __int32> bAllowAttackWithCryoSicknessField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bAllowAttackWithCryoSickness") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPCanCryoField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPCanCryo") }; }
	BitFieldValue<bool, unsigned __int32> bWildPreventTeleportingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bWildPreventTeleporting") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPClampMaxHarvestHealthField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPClampMaxHarvestHealth") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPBecameNewBabyField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPBecameNewBaby") }; }
	BitFieldValue<bool, unsigned __int32> bTryAlwaysApplyCryoSicknessField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bTryAlwaysApplyCryoSickness") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPSetSimulatedInterpRollOverrideField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPSetSimulatedInterpRollOverride") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPSetInitialAimOffsetTargetsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPSetInitialAimOffsetTargets") }; }
	BitFieldValue<bool, unsigned __int32> bConsoleIgnoreSafeZonesForCrosshairField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bConsoleIgnoreSafeZonesForCrosshair") }; }
	BitFieldValue<bool, unsigned __int32> bForceDrawCrosshairWhenHUDIsHiddenField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bForceDrawCrosshairWhenHUDIsHidden") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPCanLandField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPCanLand") }; }
	BitFieldValue<bool, unsigned __int32> bAllowCheckRefreshDefaultInventoryItemsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bAllowCheckRefreshDefaultInventoryItems") }; }
	BitFieldValue<bool, unsigned __int32> bShowRequiresDLCForTamingDialogField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bShowRequiresDLCForTamingDialog") }; }
	BitFieldValue<bool, unsigned __int32> bShowRequiresDLCForRideAndMountDialogField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bShowRequiresDLCForRideAndMountDialog") }; }
	BitFieldValue<bool, unsigned __int32> bShowRequiresDLCForClaimingDialogField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bShowRequiresDLCForClaimingDialog") }; }
	BitFieldValue<bool, unsigned __int32> bShowRequiresDLCForInventoryAccessField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bShowRequiresDLCForInventoryAccess") }; }
	BitFieldValue<bool, unsigned __int32> bRideAndMountRequiresDLCField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bRideAndMountRequiresDLC") }; }
	BitFieldValue<bool, unsigned __int32> bClaimingRequiresDLCField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bClaimingRequiresDLC") }; }
	BitFieldValue<bool, unsigned __int32> bInventoryAccessRequiresDLCField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bInventoryAccessRequiresDLC") }; }
	BitFieldValue<bool, unsigned __int32> bIsBigBossDinoWithHighPrioritySoundsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bIsBigBossDinoWithHighPrioritySounds") }; }
	BitFieldValue<bool, unsigned __int32> bMaleAllowPoopAltItemClassField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bMaleAllowPoopAltItemClass") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPIsLandingOnDinoField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPIsLandingOnDino") }; }
	BitFieldValue<bool, unsigned __int32> bCanChargeField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bCanCharge") }; }
	BitFieldValue<bool, unsigned __int32> bChargeDamageStructuresField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bChargeDamageStructures") }; }
	BitFieldValue<bool, unsigned __int32> bAutoTameableField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bAutoTameable") }; }
	BitFieldValue<bool, unsigned __int32> bAlwaysSetTamingTeamOnItemAddField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bAlwaysSetTamingTeamOnItemAdd") }; }
	BitFieldValue<bool, unsigned __int32> bRiderUseDirectionalAttackIndexField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bRiderUseDirectionalAttackIndex") }; }
	BitFieldValue<bool, unsigned __int32> bIKIgnoreSaddleStructuresField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bIKIgnoreSaddleStructures") }; }
	BitFieldValue<bool, unsigned __int32> bAttackTargetWhenLaunchedField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bAttackTargetWhenLaunched") }; }
	BitFieldValue<bool, unsigned __int32> bCanOpenLockedDoorsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bCanOpenLockedDoors") }; }
	BitFieldValue<bool, unsigned __int32> bApplyColorToChildComponentsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bApplyColorToChildComponents") }; }
	BitFieldValue<bool, unsigned __int32> bAllowsFishingOnSaddleField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bAllowsFishingOnSaddle") }; }
	BitFieldValue<bool, unsigned __int32> bOverridePlatformStructureLimitField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bOverridePlatformStructureLimit") }; }
	BitFieldValue<bool, unsigned __int32> bMeleeAttackHarvetUsableComponentsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bMeleeAttackHarvetUsableComponents") }; }
	BitFieldValue<bool, unsigned __int32> bUpdateCharsOnMeleeAttackHarvestUsableField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUpdateCharsOnMeleeAttackHarvestUsable") }; }
	BitFieldValue<bool, unsigned __int32> bPlatformSaddleIgnoreRotDotCheckField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bPlatformSaddleIgnoreRotDotCheck") }; }
	BitFieldValue<bool, unsigned __int32> bPlatformSaddleAllowBasingUnderwaterField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bPlatformSaddleAllowBasingUnderwater") }; }
	BitFieldValue<bool, unsigned __int32> bUseInteprolatedVelocityField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseInteprolatedVelocity") }; }
	BitFieldValue<bool, unsigned __int32> bTamedWanderHarvestNonUsableHarvestingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bTamedWanderHarvestNonUsableHarvesting") }; }
	BitFieldValue<bool, unsigned __int32> bPreventBasingWhenUntamedField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bPreventBasingWhenUntamed") }; }
	BitFieldValue<bool, unsigned __int32> bChargingRequiresWalkingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bChargingRequiresWalking") }; }
	BitFieldValue<bool, unsigned __int32> bDisplaySummonedNotificationField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bDisplaySummonedNotification") }; }
	BitFieldValue<bool, unsigned __int32> bDisplayKilledNotificationField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bDisplayKilledNotification") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPGetAttackWeightField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPGetAttackWeight") }; }
	BitFieldValue<bool, unsigned __int32> bPreventAllRiderWeaponsOnReequipField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bPreventAllRiderWeaponsOnReequip") }; }
	BitFieldValue<bool, unsigned __int32> bAllowDeathAutoGrabField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bAllowDeathAutoGrab") }; }
	BitFieldValue<bool, unsigned __int32> bAllowAutoUnstasisDestroyField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bAllowAutoUnstasisDestroy") }; }
	BitFieldValue<bool, unsigned __int32> bAlwaysUpdateAimOffsetInterpolationField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bAlwaysUpdateAimOffsetInterpolation") }; }
	BitFieldValue<bool, unsigned __int32> WildAmbientHarvestingAnimationServerTickPoseField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.WildAmbientHarvestingAnimationServerTickPose") }; }
	BitFieldValue<bool, unsigned __int32> bPreventSleepingTameField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bPreventSleepingTame") }; }
	BitFieldValue<bool, unsigned __int32> bTamedWanderHarvestField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bTamedWanderHarvest") }; }
	BitFieldValue<bool, unsigned __int32> bSimulatedNetLandCheckFloorField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bSimulatedNetLandCheckFloor") }; }
	BitFieldValue<bool, unsigned __int32> bFlyerPreventRiderAutoFlyField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bFlyerPreventRiderAutoFly") }; }
	BitFieldValue<bool, unsigned __int32> bAllowFlyerLandedRiderField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bAllowFlyerLandedRider") }; }
	BitFieldValue<bool, unsigned __int32> bPreventFlyerFlyingRiderField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bPreventFlyerFlyingRider") }; }
	BitFieldValue<bool, unsigned __int32> bPreventFlyerCapsuleExpansionField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bPreventFlyerCapsuleExpansion") }; }
	BitFieldValue<bool, unsigned __int32> bIncludeCarryWeightOfBasedPawnsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bIncludeCarryWeightOfBasedPawns") }; }
	BitFieldValue<bool, unsigned __int32> bForceRiderNetworkParentField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bForceRiderNetworkParent") }; }
	BitFieldValue<bool, unsigned __int32> bForcePerfectTameField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bForcePerfectTame") }; }
	BitFieldValue<bool, unsigned __int32> bUseBabyGestationField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBabyGestation") }; }
	BitFieldValue<bool, unsigned __int32> bPreventUnalignedDinoBasingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bPreventUnalignedDinoBasing") }; }
	BitFieldValue<bool, unsigned __int32> bOverrideLevelMusicIfTamedField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bOverrideLevelMusicIfTamed") }; }
	BitFieldValue<bool, unsigned __int32> bSupportsSaddleStructuresField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bSupportsSaddleStructures") }; }
	BitFieldValue<bool, unsigned __int32> bCanBeRepairedField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bCanBeRepaired") }; }
	BitFieldValue<bool, unsigned __int32> bFlyerDontAutoLandOnDismountField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bFlyerDontAutoLandOnDismount") }; }
	BitFieldValue<bool, unsigned __int32> bUseTamedVisibleComponentsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseTamedVisibleComponents") }; }
	BitFieldValue<bool, unsigned __int32> bAllowDemolishField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bAllowDemolish") }; }
	BitFieldValue<bool, unsigned __int32> bBlueprintDrawFloatingHUDField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bBlueprintDrawFloatingHUD") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPTamedTickField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPTamedTick") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPOverrideWantsToRunField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPOverrideWantsToRun") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPPlayDyingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPPlayDying") }; }
	BitFieldValue<bool, unsigned __int32> bAddPassengerSeatMultiUseEntriesField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bAddPassengerSeatMultiUseEntries") }; }
	BitFieldValue<bool, unsigned __int32> bUseSaddlePassengerSeatsWhenAvailableField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseSaddlePassengerSeatsWhenAvailable") }; }
	BitFieldValue<bool, unsigned __int32> bScaleInsulationByMeleeDamageField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bScaleInsulationByMeleeDamage") }; }
	BitFieldValue<bool, unsigned __int32> bInventoryOnlyAllowCraftingWhenWanderingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bInventoryOnlyAllowCraftingWhenWandering") }; }
	BitFieldValue<bool, unsigned __int32> bHeldJumpSlowFallingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bHeldJumpSlowFalling") }; }
	BitFieldValue<bool, unsigned __int32> bTriggerBPUnstasisField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bTriggerBPUnstasis") }; }
	BitFieldValue<bool, unsigned __int32> bWildProduceEggDynamicallyField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bWildProduceEggDynamically") }; }
	BitFieldValue<bool, unsigned __int32> bFlyerAllowRidingInCavesField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bFlyerAllowRidingInCaves") }; }
	BitFieldValue<bool, unsigned __int32> bScaleExtraRunningSpeedModifierField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bScaleExtraRunningSpeedModifier") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPGetCrosshairLocationField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPGetCrosshairLocation") }; }
	BitFieldValue<bool, unsigned __int32> bOverrideCrosshairSpreadField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bOverrideCrosshairSpread") }; }
	BitFieldValue<bool, unsigned __int32> bTreatCrouchInputAsAttackField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bTreatCrouchInputAsAttack") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPGetRiderUnboardLocationField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPGetRiderUnboardLocation") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPGetRiderUnboardDirectionField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPGetRiderUnboardDirection") }; }
	BitFieldValue<bool, unsigned __int32> bModifyBasedCameraField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bModifyBasedCamera") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPOnRefreshColorizationField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPOnRefreshColorization") }; }
	BitFieldValue<bool, unsigned __int32> bHideAncestorsButtonField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bHideAncestorsButton") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPDisplayTamedMessageField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPDisplayTamedMessage") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPCanMountOnCharacterField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPCanMountOnCharacter") }; }
	BitFieldValue<bool, unsigned __int32> bAllowMaleNursingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bAllowMaleNursing") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPGetRiderSocketField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPGetRiderSocket") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPShowTamingPanelField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPShowTamingPanel") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPOverrideMutationLabelsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPOverrideMutationLabels") }; }
	BitFieldValue<bool, unsigned __int32> bPreventMovementModeChangeForDinoPassengersField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bPreventMovementModeChangeForDinoPassengers") }; }
	BitFieldValue<bool, unsigned __int32> bPreventRiderImmobilizationField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bPreventRiderImmobilization") }; }
	BitFieldValue<bool, unsigned __int32> bIgnoreCopySettingsVisualRangeMultiuseField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bIgnoreCopySettingsVisualRangeMultiuse") }; }
	BitFieldValue<bool, unsigned __int32> bAttackStopsMovementField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bAttackStopsMovement") }; }
	BitFieldValue<bool, unsigned __int32> bMeleeSwingDamageBlockedByAllStationaryObjectsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bMeleeSwingDamageBlockedByAllStationaryObjects") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPChargingModifyInputAccelerationField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPChargingModifyInputAcceleration") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPOnRepIsChargingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPOnRepIsCharging") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPPreventOrderAllowedField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPPreventOrderAllowed") }; }
	BitFieldValue<bool, unsigned __int32> bPassengerDinosUsePassengerAnimField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bPassengerDinosUsePassengerAnim") }; }
	BitFieldValue<bool, unsigned __int32> bUsesPassengerAnimOnDinosField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUsesPassengerAnimOnDinos") }; }
	BitFieldValue<bool, unsigned __int32> bOverrideRotationOnCarriedCharacterField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bOverrideRotationOnCarriedCharacter") }; }
	BitFieldValue<bool, unsigned __int32> bAdvancedCarryReleaseField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bAdvancedCarryRelease") }; }
	BitFieldValue<bool, unsigned __int32> bForceCarriedPlayerToCheckForWallsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bForceCarriedPlayerToCheckForWalls") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPIsBasedOnActorField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPIsBasedOnActor") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPModifyControlRotationField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPModifyControlRotation") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPOnDinoFiredProjectileField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPOnDinoFiredProjectile") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPGetRidingMultiUseEntriesField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPGetRidingMultiUseEntries") }; }
	BitFieldValue<bool, unsigned __int32> bAddDefaultCategoryRidingMultiUseEntriesField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bAddDefaultCategoryRidingMultiUseEntries") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPGetMountedMultiUseEntriesField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPGetMountedMultiUseEntries") }; }
	BitFieldValue<bool, unsigned __int32> bAllowMatingWithParentClassesField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bAllowMatingWithParentClasses") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPUnstasisConsumeFoodField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPUnstasisConsumeFood") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPOnDinoStartledField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPOnDinoStartled") }; }
	BitFieldValue<bool, unsigned __int32> bRemoteDinoConsumesStaminaWhileRunningField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bRemoteDinoConsumesStaminaWhileRunning") }; }
	BitFieldValue<bool, unsigned __int32> bDisableHighQualityAIVolumeLedgeCheckingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bDisableHighQualityAIVolumeLedgeChecking") }; }
	BitFieldValue<bool, unsigned __int32> bDoHighQualityLedgeCheckingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bDoHighQualityLedgeChecking") }; }
	BitFieldValue<bool, unsigned __int32> bOnlyDoStepDamageWhenRunningField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bOnlyDoStepDamageWhenRunning") }; }
	BitFieldValue<bool, unsigned __int32> bPreventPlatformSaddleMultiFloorsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bPreventPlatformSaddleMultiFloors") }; }
	BitFieldValue<bool, unsigned __int32> bPreventMountedDinoMeshHidingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bPreventMountedDinoMeshHiding") }; }
	BitFieldValue<bool, unsigned __int32> bAllowTogglingPublicSeatingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bAllowTogglingPublicSeating") }; }
	BitFieldValue<bool, unsigned __int32> bAllowWaterSurfaceExtraJumpField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bAllowWaterSurfaceExtraJump") }; }
	BitFieldValue<bool, unsigned __int32> bUseVelocityForRequestedMoveIfStuckField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseVelocityForRequestedMoveIfStuck") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPDoAttackField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPDoAttack") }; }
	BitFieldValue<bool, unsigned __int32> bStepDamageNonFoliageWithoutRunningField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bStepDamageNonFoliageWithoutRunning") }; }
	BitFieldValue<bool, unsigned __int32> bStepDamageAllTargetablesField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bStepDamageAllTargetables") }; }
	BitFieldValue<bool, unsigned __int32> bDamageNonFoliageFeetSocketsOnlyField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bDamageNonFoliageFeetSocketsOnly") }; }
	BitFieldValue<bool, unsigned __int32> bRiderDontBeBlockedByPawnMeshField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bRiderDontBeBlockedByPawnMesh") }; }
	BitFieldValue<bool, unsigned __int32> bUseExtendedUnstasisCheckField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseExtendedUnstasisCheck") }; }
	BitFieldValue<bool, unsigned __int32> bDoStepDamageTamedOnlyField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bDoStepDamageTamedOnly") }; }
	BitFieldValue<bool, unsigned __int32> bStepDamageNonFoliageTamedOnlyField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bStepDamageNonFoliageTamedOnly") }; }
	BitFieldValue<bool, unsigned __int32> bForceWildDeathInventoryDepositField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bForceWildDeathInventoryDeposit") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPCanTakePassengerField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPCanTakePassenger") }; }
	BitFieldValue<bool, unsigned __int32> bForwardPlatformSaddleStructureDamageToDinoField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bForwardPlatformSaddleStructureDamageToDino") }; }
	BitFieldValue<bool, unsigned __int32> bDontPlayAttackingMusicField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bDontPlayAttackingMusic") }; }
	BitFieldValue<bool, unsigned __int32> bForceIgnoreRagdollHarvestingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bForceIgnoreRagdollHarvesting") }; }
	BitFieldValue<bool, unsigned __int32> bBPModifyAimOffsetTargetLocationField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bBPModifyAimOffsetTargetLocation") }; }
	BitFieldValue<bool, unsigned __int32> bIsVehicleField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bIsVehicle") }; }
	BitFieldValue<bool, unsigned __int32> bAttackStopsRotationField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bAttackStopsRotation") }; }
	BitFieldValue<bool, unsigned __int32> bIgnoreTargetingLiveUnriddenDinosField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bIgnoreTargetingLiveUnriddenDinos") }; }
	BitFieldValue<bool, unsigned __int32> bSleepedForceCreateInventoryField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bSleepedForceCreateInventory") }; }
	BitFieldValue<bool, unsigned __int32> bLocalForceNearbySkelMeshUpdateField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bLocalForceNearbySkelMeshUpdate") }; }
	BitFieldValue<bool, unsigned __int32> bFlyerDisableEnemyTargetingMaxDeltaZField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bFlyerDisableEnemyTargetingMaxDeltaZ") }; }
	BitFieldValue<bool, unsigned __int32> bTamedAIToggleSpecialAttacksField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bTamedAIToggleSpecialAttacks") }; }
	BitFieldValue<bool, unsigned __int32> bRepeatPrimaryAttackField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bRepeatPrimaryAttack") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPDoHarvestAttackField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPDoHarvestAttack") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPModifyHarvestingQuantityField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPModifyHarvestingQuantity") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPModifyHarvestingWeightsArrayField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPModifyHarvestingWeightsArray") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPModifyHarvestDamageField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPModifyHarvestDamage") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPDinoPostBeginPlayField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPDinoPostBeginPlay") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPCanAutodragField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPCanAutodrag") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPCanDragCharacterField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPCanDragCharacter") }; }
	BitFieldValue<bool, unsigned __int32> bAllowDraggingWhileFallingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bAllowDraggingWhileFalling") }; }
	BitFieldValue<bool, unsigned __int32> bPreventDinoLevelOnDecriptiveNameField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bPreventDinoLevelOnDecriptiveName") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPShouldCancelDoAttackField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPShouldCancelDoAttack") }; }
	BitFieldValue<bool, unsigned __int32> bUseLocalSpaceDesiredRotationWithRiderField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseLocalSpaceDesiredRotationWithRider") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPDesiredRotationIsLocalSpaceField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPDesiredRotationIsLocalSpace") }; }
	BitFieldValue<bool, unsigned __int32> bIsRobotField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bIsRobot") }; }
	BitFieldValue<bool, unsigned __int32> bUseBP_CustomModifier_RotationRateField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBP_CustomModifier_RotationRate") }; }
	BitFieldValue<bool, unsigned __int32> bUseBP_OnStartLandingNotifyField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBP_OnStartLandingNotify") }; }
	BitFieldValue<bool, unsigned __int32> bUseAttackForceWalkDistanceMultiplierField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseAttackForceWalkDistanceMultiplier") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPForceTurretFastTargetingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPForceTurretFastTargeting") }; }
	BitFieldValue<bool, unsigned __int32> bDisableCollisionWithDinosWhenFlyingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bDisableCollisionWithDinosWhenFlying") }; }
	BitFieldValue<bool, unsigned __int32> bIsTrapTamedField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bIsTrapTamed") }; }
	BitFieldValue<bool, unsigned __int32> bCheckBPAllowClaimingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bCheckBPAllowClaiming") }; }
	BitFieldValue<bool, unsigned __int32> bPreventNeuterField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bPreventNeuter") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPGetDragSocketNameField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPGetDragSocketName") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPGetDragSocketDinoNameField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPGetDragSocketDinoName") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPGetLookOffsetSocketNameField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPGetLookOffsetSocketName") }; }
	BitFieldValue<bool, unsigned __int32> bTargetEverythingIncludingSameTeamInPVEField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bTargetEverythingIncludingSameTeamInPVE") }; }
	BitFieldValue<bool, unsigned __int32> bForceUsePhysicalFootSurfaceTraceField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bForceUsePhysicalFootSurfaceTrace") }; }
	BitFieldValue<bool, unsigned __int32> bHideSaddleInFPVField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bHideSaddleInFPV") }; }
	BitFieldValue<bool, unsigned __int32> bPreventStasisOnDediField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bPreventStasisOnDedi") }; }
	BitFieldValue<bool, unsigned __int32> bAlwaysCheckForFloorField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bAlwaysCheckForFloor") }; }
	BitFieldValue<bool, unsigned __int32> bAlwaysCheckForFallingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bAlwaysCheckForFalling") }; }
	BitFieldValue<bool, unsigned __int32> bForceAllowCarryWaterDinosField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bForceAllowCarryWaterDinos") }; }
	BitFieldValue<bool, unsigned __int32> bUseBP_AllowWalkableSlopeOverrideField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBP_AllowWalkableSlopeOverride") }; }
	BitFieldValue<bool, unsigned __int32> bHasInvisiableSaddleField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bHasInvisiableSaddle") }; }
	BitFieldValue<bool, unsigned __int32> bUseWildDinoMapMultipliersField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseWildDinoMapMultipliers") }; }
	BitFieldValue<bool, unsigned __int32> bAllowInvalidTameVersionField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bAllowInvalidTameVersion") }; }
	BitFieldValue<bool, unsigned __int32> bForceAllowPvECarryField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bForceAllowPvECarry") }; }
	BitFieldValue<bool, unsigned __int32> bUnderwaterMatingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUnderwaterMating") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPCheckSevenField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPCheckSeven") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPOnMountStateChangedField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPOnMountStateChanged") }; }
	BitFieldValue<bool, unsigned __int32> bHandleUseButtonPressBPField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bHandleUseButtonPressBP") }; }
	BitFieldValue<bool, unsigned __int32> bPreventBackwardsWalkingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bPreventBackwardsWalking") }; }
	BitFieldValue<bool, unsigned __int32> bSupplyPlayerMountedCarryAnimationField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bSupplyPlayerMountedCarryAnimation") }; }
	BitFieldValue<bool, unsigned __int32> bForceAllowMountedCarryRunningField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bForceAllowMountedCarryRunning") }; }
	BitFieldValue<bool, unsigned __int32> bCanLatchField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bCanLatch") }; }
	BitFieldValue<bool, unsigned __int32> bAllowNonFlyerLatchingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bAllowNonFlyerLatching") }; }
	BitFieldValue<bool, unsigned __int32> bPreventAutoLatchedMountedWeaponryField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bPreventAutoLatchedMountedWeaponry") }; }
	BitFieldValue<bool, unsigned __int32> bCanRideLatchedField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bCanRideLatched") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPFedWakingTameEventField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPFedWakingTameEvent") }; }
	BitFieldValue<bool, unsigned __int32> bUseCustomHealthBarColorField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseCustomHealthBarColor") }; }
	BitFieldValue<bool, unsigned __int32> bCheckBPAllowCarryCharacterField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bCheckBPAllowCarryCharacter") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPNotifyMateBoostChangedField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPNotifyMateBoostChanged") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPCarriedDinoBabyRescaledField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPCarriedDinoBabyRescaled") }; }
	BitFieldValue<bool, unsigned __int32> bForceAllowBackwardsMovementWithNoRiderField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bForceAllowBackwardsMovementWithNoRider") }; }
	BitFieldValue<bool, unsigned __int32> bBPOverrideHealthBarOffsetField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bBPOverrideHealthBarOffset") }; }
	BitFieldValue<bool, unsigned __int32> bDinoFPVDisableMotionBlurField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bDinoFPVDisableMotionBlur") }; }
	BitFieldValue<bool, unsigned __int32> bPaintingUseSaddleField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bPaintingUseSaddle") }; }
	BitFieldValue<bool, unsigned __int32> bDinoDontOverrideControllerPitchField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bDinoDontOverrideControllerPitch") }; }
	BitFieldValue<bool, unsigned __int32> bAllowFlyerDinoSubmergingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bAllowFlyerDinoSubmerging") }; }
	BitFieldValue<bool, unsigned __int32> bPreventZeroingFlyerPitchWhenSwimmingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bPreventZeroingFlyerPitchWhenSwimming") }; }
	BitFieldValue<bool, unsigned __int32> bRiderDisableAimOffsetField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bRiderDisableAimOffset") }; }
	BitFieldValue<bool, unsigned __int32> bRestrictNonAlliedCarriedPlayerYawField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bRestrictNonAlliedCarriedPlayerYaw") }; }
	BitFieldValue<bool, unsigned __int32> bWildDinoAlsoUseInvisibleSaddleField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bWildDinoAlsoUseInvisibleSaddle") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPOnSaddledStructLoadedField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPOnSaddledStructLoaded") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPOnSaddledStructRemovedField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPOnSaddledStructRemoved") }; }
	BitFieldValue<bool, unsigned __int32> bNeverAllowStrafingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bNeverAllowStrafing") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPIsValidFoodItemForConsumptionField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPIsValidFoodItemForConsumption") }; }
	BitFieldValue<bool, unsigned __int32> bAllowDinoCompanionAttachmentField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bAllowDinoCompanionAttachment") }; }
	BitFieldValue<bool, unsigned __int32> bDebugMatingStatsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bDebugMatingStats") }; }
	BitFieldValue<bool, unsigned __int32> bIsAlphaEliteMegaDinoField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bIsAlphaEliteMegaDino") }; }
	BitFieldValue<bool, unsigned __int32> bSetRiderHitWallSweepCheckLocationOnCarriedField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bSetRiderHitWallSweepCheckLocationOnCarried") }; }
	BitFieldValue<bool, unsigned __int32> bDebugRandomLookAtTargetField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bDebugRandomLookAtTarget") }; }
	BitFieldValue<bool, unsigned __int32> bDebugRandomLookAtTargetSearchRadiusField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bDebugRandomLookAtTargetSearchRadius") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPOnSetAttackIndexField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalDinoCharacterSparseClassData.bUseBPOnSetAttackIndex") }; }

	// Functions

	FPrimalDinoCharacterSparseClassData& operator=(const FPrimalDinoCharacterSparseClassData* __that) { return NativeCall<FPrimalDinoCharacterSparseClassData&, const FPrimalDinoCharacterSparseClassData*>(this, ASAAPI_CACHED_FUNCTION("FPrimalDinoCharacterSparseClassData.operator=(FPrimalDinoCharacterSparseClassData&)"), __that); }
	static UScriptStruct* StaticStruct() { return FindScriptStruct<FPrimalDinoCharacterSparseClassData>(); }

	std::add_const_t<UE :: Math :: TVector < double >>& RidingAttackExtraVelocityField() const { return *GetNativePointerField<UE :: Math :: TVector < double >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RidingAttackExtraVelocity")); }
	std::add_const_t<UAnimMontage *>& StartChargeAnimationField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StartChargeAnimation")); }
	std::add_const_t<TArray < float , TSizedDefaultAllocator < 32 > >>& AttackAnimationsTimeFromEndToConsiderFinishedField() const { return *GetNativePointerField<TArray < float , TSizedDefaultAllocator < 32 > >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.AttackAnimationsTimeFromEndToConsiderFinished")); }
	std::add_const_t<TEnumAsByte < EEngramGroup :: Type >>& RequiresDLCField() const { return *GetNativePointerField<TEnumAsByte < EEngramGroup :: Type >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RequiresDLC")); }

	TSubclassOf<UDLC>& RequiresDLC_ClassField() { return *GetNativePointerField<TSubclassOf<UDLC>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RequiresDLC_Class")); }
	std::add_const_t<TSubclassOf < UDLC >>& RequiresDLC_ClassField() const { return *GetNativePointerField<TSubclassOf < UDLC >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RequiresDLC_Class")); }
	std::add_const_t<float>& ColorizationIntensityField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ColorizationIntensity")); }
	std::add_const_t<float>& BabyChanceOfTwinsField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.BabyChanceOfTwins")); }
	std::add_const_t<float>& BabyGestationSpeedField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.BabyGestationSpeed")); }
	std::add_const_t<float>& AutoFadeOutAfterTameTimeField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.AutoFadeOutAfterTameTime")); }
	std::add_const_t<float>& ExtraBabyGestationSpeedMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ExtraBabyGestationSpeedMultiplier")); }
	std::add_const_t<TArray < UMaterialInterface * , TSizedDefaultAllocator < 32 > >>& FemaleMaterialOverridesField() const { return *GetNativePointerField<TArray < UMaterialInterface * , TSizedDefaultAllocator < 32 > >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.FemaleMaterialOverrides")); }
	std::add_const_t<float>& PaintConsumptionMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.PaintConsumptionMultiplier")); }
	std::add_const_t<float>& ChargingBlockedStopTimeThresholdField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ChargingBlockedStopTimeThreshold")); }
	std::add_const_t<TArray < FName , TSizedDefaultAllocator < 32 > >>& MeleeSwingSocketsField() const { return *GetNativePointerField<TArray < FName , TSizedDefaultAllocator < 32 > >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MeleeSwingSockets")); }
	std::add_const_t<float>& FinalNPCLevelMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.FinalNPCLevelMultiplier")); }
	std::add_const_t<float>& LandingTraceMaxDistanceField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.LandingTraceMaxDistance")); }
	std::add_const_t<float>& FlyingWanderFixedDistanceAmountField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.FlyingWanderFixedDistanceAmount")); }
	std::add_const_t<float>& FlyingWanderRandomDistanceAmountField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.FlyingWanderRandomDistanceAmount")); }
	std::add_const_t<float>& AcceptableLandingRadiusField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.AcceptableLandingRadius")); }
	std::add_const_t<float>& MaxLandingTimeField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MaxLandingTime")); }
	std::add_const_t<float>& ChargeSpeedMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ChargeSpeedMultiplier")); }
	std::add_const_t<UAnimMontage *>& ChargingAnimField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ChargingAnim")); }
	std::add_const_t<float>& ChargingStaminaPerSecondDrainField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ChargingStaminaPerSecondDrain")); }
	std::add_const_t<float>& ChargingStopDotTresholdField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ChargingStopDotTreshold")); }
	std::add_const_t<FString>& SaddleSlotNameOverrideField() const { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.SaddleSlotNameOverride")); }
	std::add_const_t<float>& WhistleTraceOffsetField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WhistleTraceOffset")); }
	std::add_const_t<UE :: Math :: TVector < double >>& RidingFirstPersonViewLocationOffsetField() const { return *GetNativePointerField<UE :: Math :: TVector < double >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RidingFirstPersonViewLocationOffset")); }
	std::add_const_t<float>& BasedCameraSpeedMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.BasedCameraSpeedMultiplier")); }
	std::add_const_t<float>& WildBabyAgeWeightField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WildBabyAgeWeight")); }
	std::add_const_t<bool>& bUntamedUseOverlapEventsField() const { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.bUntamedUseOverlapEvents")); }
	std::add_const_t<float>& BabyChanceOfTripletsField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.BabyChanceOfTriplets")); }
	std::add_const_t<FString>& HideBonesStringField() const { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.HideBonesString")); }
	std::add_const_t<UE :: Math :: TVector < double >>& WaterSurfaceExtraJumpVectorField() const { return *GetNativePointerField<UE :: Math :: TVector < double >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WaterSurfaceExtraJumpVector")); }
	std::add_const_t<float>& OpenDoorDelayField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.OpenDoorDelay")); }
	std::add_const_t<float>& TamedWanderHarvestIntervalField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.TamedWanderHarvestInterval")); }
	std::add_const_t<float>& TamedWanderHarvestSearchRangeField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.TamedWanderHarvestSearchRange")); }
	std::add_const_t<float>& TamedWanderHarvestCollectRadiusField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.TamedWanderHarvestCollectRadius")); }
	std::add_const_t<UE :: Math :: TVector < double >>& TamedWanderHarvestCollectOffsetField() const { return *GetNativePointerField<UE :: Math :: TVector < double >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.TamedWanderHarvestCollectOffset")); }
	std::add_const_t<float>& PlatformSaddleMaxStructureBuildDistance2DField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.PlatformSaddleMaxStructureBuildDistance2D")); }
	std::add_const_t<UAnimMontage *>& PlayAnimBelowHealthField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.PlayAnimBelowHealth")); }
	std::add_const_t<USoundBase *>& LowHealthExitSoundField() const { return *GetNativePointerField<USoundBase **>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.LowHealthExitSound")); }
	std::add_const_t<USoundBase *>& LowHealthEnterSoundField() const { return *GetNativePointerField<USoundBase **>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.LowHealthEnterSound")); }
	std::add_const_t<TSubclassOf < UPrimalDinoSettings >>& LowHealthDinoSettingsField() const { return *GetNativePointerField<TSubclassOf < UPrimalDinoSettings >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.LowHealthDinoSettings")); }
	std::add_const_t<float>& SwimOffsetInterpSpeedField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.SwimOffsetInterpSpeed")); }
	std::add_const_t<float>& MeleeAttackStaminaCostField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MeleeAttackStaminaCost")); }
	std::add_const_t<UAnimMontage *>& WakingTameAnimationField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WakingTameAnimation")); }
	std::add_const_t<TArray < float , TSizedDefaultAllocator < 32 > >>& DeathGiveItemChanceToBeBlueprintField() const { return *GetNativePointerField<TArray < float , TSizedDefaultAllocator < 32 > >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DeathGiveItemChanceToBeBlueprint")); }
	std::add_const_t<float>& DeathGiveItemQualityMinField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DeathGiveItemQualityMin")); }
	std::add_const_t<float>& DeathGiveItemQualityMaxField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DeathGiveItemQualityMax")); }
	std::add_const_t<FString>& DeathGiveAchievementField() const { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DeathGiveAchievement")); }
	std::add_const_t<float>& RiderExtraMaxSpeedModifierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RiderExtraMaxSpeedModifier")); }
	std::add_const_t<UAnimMontage *>& OpenDoorAnimField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.OpenDoorAnim")); }
	std::add_const_t<float>& ControlFacePitchInterpSpeedField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ControlFacePitchInterpSpeed")); }
	std::add_const_t<float>& DeathInventoryQualityPerLevelMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DeathInventoryQualityPerLevelMultiplier")); }
	std::add_const_t<FName>& PassengerBoneNameOverrideField() const { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.PassengerBoneNameOverride")); }
	std::add_const_t<bool>& bUseBPIsValidUnStasisCasterField() const { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.bUseBPIsValidUnStasisCaster")); }
	std::add_const_t<int>& MaxSaddleStructuresHeightField() const { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MaxSaddleStructuresHeight")); }
	std::add_const_t<bool>& CalculateStructureHeightFromSaddleField() const { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.CalculateStructureHeightFromSaddle")); }
	std::add_const_t<bool>& CalculateStructureDistanceFromSaddleField() const { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.CalculateStructureDistanceFromSaddle")); }
	std::add_const_t<int>& SaddlePivotOffsetField() const { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.SaddlePivotOffset")); }
	std::add_const_t<int>& MaxSaddleStructuresNumField() const { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MaxSaddleStructuresNum")); }
	std::add_const_t<float>& DediForceAttackAnimTimeField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DediForceAttackAnimTime")); }
	std::add_const_t<float>& DediForceStartAttackAfterAnimTimeField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DediForceStartAttackAfterAnimTime")); }
	std::add_const_t<float>& UntamedPoopTimeMinIntervalField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.UntamedPoopTimeMinInterval")); }
	std::add_const_t<float>& UntamedPoopTimeMaxIntervalField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.UntamedPoopTimeMaxInterval")); }
	std::add_const_t<float>& MeleeHarvestDamageMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MeleeHarvestDamageMultiplier")); }
	std::add_const_t<TSubclassOf < UPrimalItem >>& BaseEggClassField() const { return *GetNativePointerField<TSubclassOf < UPrimalItem >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.BaseEggClass")); }
	std::add_const_t<float>& FertilizedEggChanceToUseMateClassField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.FertilizedEggChanceToUseMateClass")); }
	std::add_const_t<float>& EggIntervalBetweenUnstasisChancesField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.EggIntervalBetweenUnstasisChances")); }
	std::add_const_t<float>& EggRangeMaximumNumberFromSameDinoTypeField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.EggRangeMaximumNumberFromSameDinoType")); }
	std::add_const_t<int>& EggMaximumNumberFromSameDinoTypeField() const { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.EggMaximumNumberFromSameDinoType")); }
	std::add_const_t<float>& EggRangeMaximumNumberField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.EggRangeMaximumNumber")); }
	std::add_const_t<int>& EggMaximumNumberField() const { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.EggMaximumNumber")); }
	std::add_const_t<FName>& EggSpawnSocketNameField() const { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.EggSpawnSocketName")); }
	std::add_const_t<UAnimMontage *>& EggLayingAnimationField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.EggLayingAnimation")); }
	std::add_const_t<UAnimSequence *>& TurningRightRiderAnimOverrideField() const { return *GetNativePointerField<UAnimSequence **>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.TurningRightRiderAnimOverride")); }
	std::add_const_t<UAnimSequence *>& TurningLeftRiderAnimOverrideField() const { return *GetNativePointerField<UAnimSequence **>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.TurningLeftRiderAnimOverride")); }
	std::add_const_t<UAnimSequence *>& LatchedRiderAnimOverrideField() const { return *GetNativePointerField<UAnimSequence **>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.LatchedRiderAnimOverride")); }
	std::add_const_t<float>& RidingAnimSpeedFactorField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RidingAnimSpeedFactor")); }
	std::add_const_t<UAnimMontage *>& StartRidingAnimOverrideField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StartRidingAnimOverride")); }
	std::add_const_t<UAnimMontage *>& StopRidingAnimOverrideField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StopRidingAnimOverride")); }
	std::add_const_t<float>& OutsideOriginalNPCVolumeStasisDestroyIntervalField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.OutsideOriginalNPCVolumeStasisDestroyInterval")); }
	std::add_const_t<float>& StasisedDestroyIntervalField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StasisedDestroyInterval")); }
	std::add_const_t<float>& TamedAllowNamingTimeField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.TamedAllowNamingTime")); }
	std::add_const_t<float>& MovementSpeedScalingRotationRatePowerField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MovementSpeedScalingRotationRatePower")); }
	std::add_const_t<float>& AttackNoStaminaTorpidityMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.AttackNoStaminaTorpidityMultiplier")); }
	std::add_const_t<float>& DecayDestructionPeriodField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DecayDestructionPeriod")); }
	std::add_const_t<float>& LocInterpolationSnapDistanceField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.LocInterpolationSnapDistance")); }
	std::add_const_t<float>& MateBoostDamageReceiveMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MateBoostDamageReceiveMultiplier")); }
	std::add_const_t<float>& MateBoostDamageGiveMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MateBoostDamageGiveMultiplier")); }
	std::add_const_t<float>& MateBoostRangeField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MateBoostRange")); }
	std::add_const_t<float>& RidingAttackExtraVelocityDelayField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RidingAttackExtraVelocityDelay")); }
	std::add_const_t<float>& StepDamageFootDamageIntervalField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StepDamageFootDamageInterval")); }
	std::add_const_t<float>& StepDamageFootDamageRadiusField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StepDamageFootDamageRadius")); }
	std::add_const_t<float>& StepDamageFootDamageAmountField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StepDamageFootDamageAmount")); }
	std::add_const_t<float>& DurationBeforeMovingStuckPawnField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DurationBeforeMovingStuckPawn")); }
	std::add_const_t<UAnimMontage *>& StartledAnimationLeftField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StartledAnimationLeft")); }
	std::add_const_t<TArray < UAnimMontage * , TSizedDefaultAllocator < 32 > >>& WanderIdleAnimationsField() const { return *GetNativePointerField<TArray < UAnimMontage * , TSizedDefaultAllocator < 32 > >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WanderIdleAnimations")); }
	std::add_const_t<TArray < UAnimMontage * , TSizedDefaultAllocator < 32 > >>& StartledAnimationsField() const { return *GetNativePointerField<TArray < UAnimMontage * , TSizedDefaultAllocator < 32 > >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StartledAnimations")); }
	std::add_const_t<UAnimMontage *>& FlyingStartledAnimationField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.FlyingStartledAnimation")); }
	std::add_const_t<float>& RandomPlayStartledAnimIntervalMinField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RandomPlayStartledAnimIntervalMin")); }
	std::add_const_t<float>& RandomPlayStartledAnimIntervalMaxField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RandomPlayStartledAnimIntervalMax")); }
	std::add_const_t<float>& StartledAnimationCooldownField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StartledAnimationCooldown")); }
	std::add_const_t<float>& DefaultActivateAttackRangeOffsetField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DefaultActivateAttackRangeOffset")); }
	std::add_const_t<float>& CorpseTargetingMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.CorpseTargetingMultiplier")); }
	std::add_const_t<float>& MinStaminaForRiderField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MinStaminaForRider")); }
	std::add_const_t<float>& LoseStaminaWithRiderRateField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.LoseStaminaWithRiderRate")); }
	std::add_const_t<float>& MaxDinoKillerTransferWeightPercentField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MaxDinoKillerTransferWeightPercent")); }
	std::add_const_t<float>& NPCZoneVolumeCountWeightField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.NPCZoneVolumeCountWeight")); }
	std::add_const_t<TSubclassOf < UPrimalItem >>& RepairRequirementsItemField() const { return *GetNativePointerField<TSubclassOf < UPrimalItem >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RepairRequirementsItem")); }
	std::add_const_t<float>& RepairCheckIntervalField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RepairCheckInterval")); }
	std::add_const_t<float>& RepairPercentPerIntervalField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RepairPercentPerInterval")); }
	std::add_const_t<float>& WakingTameAllowFeedingFoodPercentageField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WakingTameAllowFeedingFoodPercentage")); }
	std::add_const_t<float>& WakingTameFoodAffinityMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WakingTameFoodAffinityMultiplier")); }
	std::add_const_t<float>& CheckForWildAmbientHarvestingIntervalMinField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.CheckForWildAmbientHarvestingIntervalMin")); }
	std::add_const_t<float>& CheckForWildAmbientHarvestingIntervalMaxField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.CheckForWildAmbientHarvestingIntervalMax")); }
	std::add_const_t<float>& WildAmbientHarvestingRadiusField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WildAmbientHarvestingRadius")); }
	std::add_const_t<TSubclassOf < UDamageType >>& TamedHarvestDamageTypeField() const { return *GetNativePointerField<TSubclassOf < UDamageType >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.TamedHarvestDamageType")); }
	std::add_const_t<float>& HasRiderPoopAnimIntervalField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.HasRiderPoopAnimInterval")); }

	TSubclassOf<ULegacyCameraShake>& LightEndChargingShakeField() { return *GetNativePointerField<TSubclassOf<ULegacyCameraShake>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.LightEndChargingShake")); }
	std::add_const_t<TSubclassOf < ULegacyCameraShake >>& LightEndChargingShakeField() const { return *GetNativePointerField<TSubclassOf < ULegacyCameraShake >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.LightEndChargingShake")); }

	TSubclassOf<ULegacyCameraShake>& HardEndChargingShakeField() { return *GetNativePointerField<TSubclassOf<ULegacyCameraShake>*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.HardEndChargingShake")); }
	std::add_const_t<TSubclassOf < ULegacyCameraShake >>& HardEndChargingShakeField() const { return *GetNativePointerField<TSubclassOf < ULegacyCameraShake >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.HardEndChargingShake")); }
	std::add_const_t<float>& ChargeBumpDamageField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ChargeBumpDamage")); }
	std::add_const_t<TSubclassOf < UDamageType >>& ChargeBumpDamageTypeField() const { return *GetNativePointerField<TSubclassOf < UDamageType >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ChargeBumpDamageType")); }
	std::add_const_t<float>& ChargeBumpImpulseField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ChargeBumpImpulse")); }
	std::add_const_t<float>& MinChargeIntervalField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MinChargeInterval")); }
	std::add_const_t<UAnimMontage *>& MountCharacterAnimationField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MountCharacterAnimation")); }
	std::add_const_t<UAnimMontage *>& UnmountCharacterAnimationField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.UnmountCharacterAnimation")); }
	std::add_const_t<float>& ChargingAnimDelayField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ChargingAnimDelay")); }
	std::add_const_t<float>& ChargingActivationRequiresStaminaField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ChargingActivationRequiresStamina")); }
	std::add_const_t<float>& ChargingActivationConsumesStaminaField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ChargingActivationConsumesStamina")); }
	std::add_const_t<float>& FlyerHardBreakingOverrideField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.FlyerHardBreakingOverride")); }
	std::add_const_t<float>& WanderAroundActorMaxDistanceField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WanderAroundActorMaxDistance")); }
	std::add_const_t<float>& FemaleMatingRangeAdditionField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.FemaleMatingRangeAddition")); }
	std::add_const_t<float>& FemaleMatingTimeField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.FemaleMatingTime")); }
	std::add_const_t<UAnimMontage *>& MatingAnimationMaleField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MatingAnimationMale")); }
	std::add_const_t<USkeletalMesh *>& DefaultHarnessSaddleMeshField() const { return *GetNativePointerField<USkeletalMesh **>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DefaultHarnessSaddleMesh")); }
	std::add_const_t<USkeletalMesh *>& DefaultCarriageSaddleMeshField() const { return *GetNativePointerField<USkeletalMesh **>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DefaultCarriageSaddleMesh")); }
	std::add_const_t<float>& NewFemaleMinTimeBetweenMatingField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.NewFemaleMinTimeBetweenMating")); }
	std::add_const_t<float>& NewFemaleMaxTimeBetweenMatingField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.NewFemaleMaxTimeBetweenMating")); }
	std::add_const_t<float>& HyperThermiaInsulationField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.HyperThermiaInsulation")); }
	std::add_const_t<float>& HypoThermiaInsulationField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.HypoThermiaInsulation")); }
	std::add_const_t<float>& InsulationRangeField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.InsulationRange")); }
	std::add_const_t<float>& GangDamageResistanceField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.GangDamageResistance")); }
	std::add_const_t<float>& GangDamageField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.GangDamage")); }
	std::add_const_t<int>& MaxGangCountField() const { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MaxGangCount")); }
	std::add_const_t<float>& HeldJumpSlowFallingGravityZScaleField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.HeldJumpSlowFallingGravityZScale")); }
	std::add_const_t<UAnimMontage *>& SlowFallingAnimField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.SlowFallingAnim")); }
	std::add_const_t<float>& SlowFallingStaminaCostPerSecondField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.SlowFallingStaminaCostPerSecond")); }
	std::add_const_t<float>& NoRiderRotationModifierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.NoRiderRotationModifier")); }
	std::add_const_t<FName>& RiderLatchedFPVCameraUseSocketNameField() const { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RiderLatchedFPVCameraUseSocketName")); }
	std::add_const_t<TArray < FName , TSizedDefaultAllocator < 32 > >>& FPVRiderBoneNamesToHideField() const { return *GetNativePointerField<TArray < FName , TSizedDefaultAllocator < 32 > >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.FPVRiderBoneNamesToHide")); }
	std::add_const_t<float>& RiderMovementSpeedScalingRotationRatePowerMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RiderMovementSpeedScalingRotationRatePowerMultiplier")); }
	std::add_const_t<float>& HighQualityLedgeDetectionExtraTraceDistanceField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.HighQualityLedgeDetectionExtraTraceDistance")); }
	std::add_const_t<float>& ForwardPlatformSaddleStructureDamageToDinoMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ForwardPlatformSaddleStructureDamageToDinoMultiplier")); }
	std::add_const_t<FName>& ForwardPlatformSaddleStructurePointDamageToBoneField() const { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ForwardPlatformSaddleStructurePointDamageToBone")); }
	std::add_const_t<int>& LoadDestroyWildDinosUnderVersionField() const { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.LoadDestroyWildDinosUnderVersion")); }
	std::add_const_t<float>& AllowWaterSurfaceExtraJumpStaminaCostField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.AllowWaterSurfaceExtraJumpStaminaCost")); }
	std::add_const_t<USoundBase *>& PlayKillLocalSoundField() const { return *GetNativePointerField<USoundBase **>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.PlayKillLocalSound")); }
	std::add_const_t<float>& BabyMinCuddleIntervalField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.BabyMinCuddleInterval")); }
	std::add_const_t<float>& BabyMaxCuddleIntervalField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.BabyMaxCuddleInterval")); }
	std::add_const_t<float>& BabyCuddleWalkDistanceField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.BabyCuddleWalkDistance")); }
	std::add_const_t<float>& RiderMaxImprintingQualityDamageReductionField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RiderMaxImprintingQualityDamageReduction")); }
	std::add_const_t<float>& RiderMaxImprintingQualityDamageMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RiderMaxImprintingQualityDamageMultiplier")); }
	std::add_const_t<float>& BabyImprintingQualityTotalMaturationTimeField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.BabyImprintingQualityTotalMaturationTime")); }
	std::add_const_t<float>& WakingTameMaxDistanceField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WakingTameMaxDistance")); }
	std::add_const_t<float>& WakingTameDisableDistanceField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WakingTameDisableDistance")); }
	std::add_const_t<float>& StepDamageFootDamageRunningMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StepDamageFootDamageRunningMultiplier")); }
	std::add_const_t<float>& StepRadialDamageOffsetField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StepRadialDamageOffset")); }
	std::add_const_t<float>& ForcePawnBigPushingForTimeField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ForcePawnBigPushingForTime")); }

	float& ForcePawnBigPushingMaxDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ForcePawnBigPushingMaxDistance")); }
	std::add_const_t<float>& ForcePawnBigPushingMaxDistanceField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ForcePawnBigPushingMaxDistance")); }
	std::add_const_t<float>& AIDinoForceActiveUntasisingRangeField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.AIDinoForceActiveUntasisingRange")); }
	std::add_const_t<float>& TamedSwimmingRotationRateModifierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.TamedSwimmingRotationRateModifier")); }
	std::add_const_t<float>& WildSwimmingRotationRateModifierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WildSwimmingRotationRateModifier")); }
	std::add_const_t<float>& RiderFlyingRotationRateModifierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RiderFlyingRotationRateModifier")); }
	std::add_const_t<TEnumAsByte < EFilterInterpolationType >>& MountedBlendFilterSmoothTypeField() const { return *GetNativePointerField<TEnumAsByte < EFilterInterpolationType >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MountedBlendFilterSmoothType")); }
	std::add_const_t<TEnumAsByte < EFilterInterpolationType >>& UnMountedBlendFilterSmoothTypeField() const { return *GetNativePointerField<TEnumAsByte < EFilterInterpolationType >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.UnMountedBlendFilterSmoothType")); }
	std::add_const_t<float>& SetAttackTargetTraceWidthField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.SetAttackTargetTraceWidth")); }
	std::add_const_t<UAnimMontage *>& PlayerMountedCarryAnimationField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.PlayerMountedCarryAnimation")); }
	std::add_const_t<float>& GainStaminaWhenLatchedRateField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.GainStaminaWhenLatchedRate")); }
	std::add_const_t<int>& DeathGivesDossierIndexField() const { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DeathGivesDossierIndex")); }
	std::add_const_t<float>& DeathGivesDossierDelayField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DeathGivesDossierDelay")); }
	std::add_const_t<bool>& TameGivesDossierField() const { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.TameGivesDossier")); }
	std::add_const_t<FName>& SaddleRiderMovementTraceThruSocketNameField() const { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.SaddleRiderMovementTraceThruSocketName")); }
	std::add_const_t<float>& RidingSwimmingRunSpeedModifierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RidingSwimmingRunSpeedModifier")); }
	std::add_const_t<int>& RandomMutationRollsField() const { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RandomMutationRolls")); }
	std::add_const_t<float>& RandomMutationChanceField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RandomMutationChance")); }
	std::add_const_t<float>& RandomMutationGivePointsField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RandomMutationGivePoints")); }
	std::add_const_t<FName>& WakingTameDistanceSocketNameField() const { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WakingTameDistanceSocketName")); }
	std::add_const_t<int>& WakingTameConsumeEntireStackMaxQuantityField() const { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WakingTameConsumeEntireStackMaxQuantity")); }
	std::add_const_t<float>& AttackPlayerDesirabilityMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.AttackPlayerDesirabilityMultiplier")); }
	std::add_const_t<float>& FlyerAttachedExplosiveSpeedMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.FlyerAttachedExplosiveSpeedMultiplier")); }
	std::add_const_t<float>& SinglePlayerOutgoingDamageModifierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.SinglePlayerOutgoingDamageModifier")); }
	std::add_const_t<float>& SinglePlayerIncomingDamageModifierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.SinglePlayerIncomingDamageModifier")); }
	std::add_const_t<UE :: Math :: TVector < double >>& UnboardLocationTraceOffsetField() const { return *GetNativePointerField<UE :: Math :: TVector < double >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.UnboardLocationTraceOffset")); }
	std::add_const_t<FName>& AttackLineOfSightMeshSocketNameField() const { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.AttackLineOfSightMeshSocketName")); }
	std::add_const_t<float>& AttackForceWalkDistanceMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.AttackForceWalkDistanceMultiplier")); }
	std::add_const_t<float>& AttackForceWalkRotationRateMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.AttackForceWalkRotationRateMultiplier")); }
	std::add_const_t<int>& OverrideDinoTameSoundIndexField() const { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.OverrideDinoTameSoundIndex")); }
	std::add_const_t<USoundBase *>& SwimSoundField() const { return *GetNativePointerField<USoundBase **>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.SwimSound")); }
	std::add_const_t<float>& SwimSoundIntervalPerHundredSpeedField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.SwimSoundIntervalPerHundredSpeed")); }
	std::add_const_t<float>& PersonalTamedDinosSaddleStructureCostMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.PersonalTamedDinosSaddleStructureCostMultiplier")); }
	std::add_const_t<float>& StasisAutoDestroyIntervalField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.StasisAutoDestroyInterval")); }
	std::add_const_t<float>& CarryCameraYawOffsetField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.CarryCameraYawOffset")); }
	std::add_const_t<float>& ExtraTamedBaseHealthMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.ExtraTamedBaseHealthMultiplier")); }
	std::add_const_t<float>& AttackRangeOffsetField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.AttackRangeOffset")); }
	std::add_const_t<float>& DinoExtraIncreasePlayerCollisionActivationDistanceSquaredField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DinoExtraIncreasePlayerCollisionActivationDistanceSquared")); }
	std::add_const_t<float>& OverrideApproachRadiusField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.OverrideApproachRadius")); }
	std::add_const_t<float>& TamedOverrideStasisComponentRadiusField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.TamedOverrideStasisComponentRadius")); }
	std::add_const_t<UStaticMesh *>& UniqueDino_MapMarkerMeshField() const { return *GetNativePointerField<UStaticMesh **>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.UniqueDino_MapMarkerMesh")); }
	std::add_const_t<FColor>& UniqueDino_MapMarkerColorField() const { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.UniqueDino_MapMarkerColor")); }
	std::add_const_t<float>& OverrideDinoMaxExperiencePointsField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.OverrideDinoMaxExperiencePoints")); }
	std::add_const_t<int>& MaxDinoTameLevelsField() const { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MaxDinoTameLevels")); }
	std::add_const_t<int>& DestroyTamesOverLevelClampOffsetField() const { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DestroyTamesOverLevelClampOffset")); }
	std::add_const_t<float>& UseBedCooldownTimeField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.UseBedCooldownTime")); }
	std::add_const_t<float>& MutagenBaseCostField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MutagenBaseCost")); }
	std::add_const_t<int>& PaintTextureResolutionField() const { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.PaintTextureResolution")); }
	std::add_const_t<bool>& bOnlyDrawFloatingHUDAsLocalPlayerControllerField() const { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.bOnlyDrawFloatingHUDAsLocalPlayerController")); }
	std::add_const_t<float>& RiddenStasisRangeMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RiddenStasisRangeMultiplier")); }
	std::add_const_t<float>& DieIfLeftWaterSpawnCapsuleDepthMultiField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DieIfLeftWaterSpawnCapsuleDepthMulti")); }
	std::add_const_t<FName>& RestrictNonAlliedCarriedPlayerYawSocketField() const { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RestrictNonAlliedCarriedPlayerYawSocket")); }

	float& WildIdleFidgetPlayFrequencyMinField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WildIdleFidgetPlayFrequencyMin")); }
	std::add_const_t<float>& WildIdleFidgetPlayFrequencyMinField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WildIdleFidgetPlayFrequencyMin")); }

	float& WildIdleFidgetPlayFrequencyMaxField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WildIdleFidgetPlayFrequencyMax")); }
	std::add_const_t<float>& WildIdleFidgetPlayFrequencyMaxField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.WildIdleFidgetPlayFrequencyMax")); }
	std::add_const_t<float>& DinoArmorDurabilityScalingMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.DinoArmorDurabilityScalingMultiplier")); }
	std::add_const_t<int>& MaxTamedAmountPerTribeField() const { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MaxTamedAmountPerTribe")); }
	std::add_const_t<TEnumAsByte < ETribeGroupPermission :: Type >>& RenamePermissionField() const { return *GetNativePointerField<TEnumAsByte < ETribeGroupPermission :: Type >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RenamePermission")); }
	std::add_const_t<FName>& CalculateStructureDistanceFromSaddleSocketOverrideField() const { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.CalculateStructureDistanceFromSaddleSocketOverride")); }
	std::add_const_t<UE :: Math :: TVector < double >>& CosmeticRiderOffsetRange_MinField() const { return *GetNativePointerField<UE :: Math :: TVector < double >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.CosmeticRiderOffsetRange_Min")); }
	std::add_const_t<UE :: Math :: TVector < double >>& CosmeticRiderOffsetRange_MaxField() const { return *GetNativePointerField<UE :: Math :: TVector < double >*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.CosmeticRiderOffsetRange_Max")); }
	std::add_const_t<float>& AddToCarryDragWeight_CartMultiField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.AddToCarryDragWeight_CartMulti")); }

	float& BioGrinderKibbleOverrideQuantityMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.BioGrinderKibbleOverrideQuantityMultiplier")); }
	std::add_const_t<float>& BioGrinderKibbleOverrideQuantityMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.BioGrinderKibbleOverrideQuantityMultiplier")); }

	float& RestrictedCarriedPlayerViewEndLocFlyingOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RestrictedCarriedPlayerViewEndLocFlyingOffset")); }
	std::add_const_t<float>& RestrictedCarriedPlayerViewEndLocFlyingOffsetField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.RestrictedCarriedPlayerViewEndLocFlyingOffset")); }

	float& MaxRepairHealthPercentageField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MaxRepairHealthPercentage")); }
	std::add_const_t<float>& MaxRepairHealthPercentageField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalDinoCharacterSparseClassData.MaxRepairHealthPercentage")); }
};