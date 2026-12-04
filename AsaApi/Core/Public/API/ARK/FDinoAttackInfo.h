#pragma once


struct FDinoAttackInfo
{
	// Fields

	FName& AttackNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.AttackName")); }
	float& AttackWeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.AttackWeight")); }
	float& AttackRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.AttackRange")); }
	float& MinAttackRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.MinAttackRange")); }
	float& ActivateAttackRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.ActivateAttackRange")); }
	float& AttackIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.AttackInterval")); }
	TArray<int, TSizedDefaultAllocator<32> >& ChildStateIndexesField() { return *GetNativePointerField<TArray<int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.ChildStateIndexes")); }
	float& AttackWithJumpChanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.AttackWithJumpChance")); }
	long double& LastAttackTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.LastAttackTime")); }
	long double& RiderLastAttackTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.RiderLastAttackTime")); }
	float& AttackSelectionExpirationTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.AttackSelectionExpirationTime")); }
	long double& AttackSelectionTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.AttackSelectionTime")); }
	float& AttackRotationRangeDegreesField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.AttackRotationRangeDegrees")); }
	float& AttackRotationGroundSpeedMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.AttackRotationGroundSpeedMultiplier")); }
	UE::Math::TRotator<double>& AttackRotationRateField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.AttackRotationRate")); }
	TArray<FName, TSizedDefaultAllocator<32> >& MeleeSwingSocketsField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.MeleeSwingSockets")); }
	FName& RangedSocketField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.RangedSocket")); }
	int& MeleeDamageAmountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.MeleeDamageAmount")); }
	float& MeleeDamageImpulseField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.MeleeDamageImpulse")); }
	float& MeleeSwingRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.MeleeSwingRadius")); }
	TSubclassOf<UDamageType>& MeleeDamageTypeField() { return *GetNativePointerField<TSubclassOf<UDamageType>*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.MeleeDamageType")); }
	float& AttackOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.AttackOffset")); }
	float& StaminaCostField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.StaminaCost")); }
	float& RiderAttackIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.RiderAttackInterval")); }
	float& DotProductCheckMinField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.DotProductCheckMin")); }
	float& DotProductCheckMaxField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.DotProductCheckMax")); }
	TArray<UAnimMontage*, TSizedDefaultAllocator<32> >& AttackAnimationsField() { return *GetNativePointerField<TArray<UAnimMontage*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.AttackAnimations")); }
	TArray<float, TSizedDefaultAllocator<32> >& AttackAnimationWeightsField() { return *GetNativePointerField<TArray<float, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.AttackAnimationWeights")); }
	TArray<float, TSizedDefaultAllocator<32> >& AttackAnimationsTimeFromEndToConsiderFinishedField() { return *GetNativePointerField<TArray<float, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.AttackAnimationsTimeFromEndToConsiderFinished")); }
	TSubclassOf<AShooterProjectile>& ProjectileClassField() { return *GetNativePointerField<TSubclassOf<AShooterProjectile>*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.ProjectileClass")); }
	TSubclassOf<UPrimalAIState>& AttackStateTypeClassField() { return *GetNativePointerField<TSubclassOf<UPrimalAIState>*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.AttackStateTypeClass")); }
	float& AttackRunningSpeedModifierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.AttackRunningSpeedModifier")); }
	float& SwimmingAttackRunningSpeedModifierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.SwimmingAttackRunningSpeedModifier")); }
	float& SetAttackTargetTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.SetAttackTargetTime")); }
	UPrimalAIState*& AttackStateTypeField() { return *GetNativePointerField<UPrimalAIState**>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.AttackStateType")); }
	TArray<UE::Math::TVector<double>, TSizedDefaultAllocator<32> >& LastSocketPositionsField() { return *GetNativePointerField<TArray<UE::Math::TVector<double>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.LastSocketPositions")); }
	long double& LastProjectileSpawnTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.LastProjectileSpawnTime")); }
	TArray<FName, TSizedDefaultAllocator<32> >& AttackAnimDamageImpactFXSocketNamesField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FDinoAttackInfo.AttackAnimDamageImpactFXSocketNames")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bHighQualityAttack() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bHighQualityAttack") }; }
	BitFieldValue<bool, unsigned __int32> bSkipUntamed() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bSkipUntamed") }; }
	BitFieldValue<bool, unsigned __int32> bSkipTamed() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bSkipTamed") }; }
	BitFieldValue<bool, unsigned __int32> bOnlyOnWildDinos() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bOnlyOnWildDinos") }; }
	BitFieldValue<bool, unsigned __int32> bPreventWhenEncumbered() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bPreventWhenEncumbered") }; }
	BitFieldValue<bool, unsigned __int32> bRidingOnlyAllowOnGround() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bRidingOnlyAllowOnGround") }; }
	BitFieldValue<bool, unsigned __int32> bRidingOnlyAllowWhileFlying() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bRidingOnlyAllowWhileFlying") }; }
	BitFieldValue<bool, unsigned __int32> bOnlyUseWithPlayersOrRiders() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bOnlyUseWithPlayersOrRiders") }; }
	BitFieldValue<bool, unsigned __int32> bOnlyUseWithPlayers() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bOnlyUseWithPlayers") }; }
	BitFieldValue<bool, unsigned __int32> bPreventWhenSwimming() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bPreventWhenSwimming") }; }
	BitFieldValue<bool, unsigned __int32> bPreventWhenInsufficientStamina() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bPreventWhenInsufficientStamina") }; }
	BitFieldValue<bool, unsigned __int32> bSkipOnFlyers() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bSkipOnFlyers") }; }
	BitFieldValue<bool, unsigned __int32> bSkipAI() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bSkipAI") }; }
	BitFieldValue<bool, unsigned __int32> bPreventOnFemale() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bPreventOnFemale") }; }
	BitFieldValue<bool, unsigned __int32> bPreventOnMale() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bPreventOnMale") }; }
	BitFieldValue<bool, unsigned __int32> bPreventWhenDinoCarrying() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bPreventWhenDinoCarrying") }; }
	BitFieldValue<bool, unsigned __int32> bUseBlueprintCanRiderAttack() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bUseBlueprintCanRiderAttack") }; }
	BitFieldValue<bool, unsigned __int32> bRequiresWalking() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bRequiresWalking") }; }
	BitFieldValue<bool, unsigned __int32> bRequiresSwimming() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bRequiresSwimming") }; }
	BitFieldValue<bool, unsigned __int32> AttackStatusStarted() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.AttackStatusStarted") }; }
	BitFieldValue<bool, unsigned __int32> bAttackStopsMovement() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bAttackStopsMovement") }; }
	BitFieldValue<bool, unsigned __int32> bAttackStopsMovementAllowFalling() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bAttackStopsMovementAllowFalling") }; }
	BitFieldValue<bool, unsigned __int32> bAttackWithJump() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bAttackWithJump") }; }
	BitFieldValue<bool, unsigned __int32> bLocationBasedAttack() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bLocationBasedAttack") }; }
	BitFieldValue<bool, unsigned __int32> bDropCarriedCharacter() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bDropCarriedCharacter") }; }
	BitFieldValue<bool, unsigned __int32> bCancelAndDropIfCarriedCharacter() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bCancelAndDropIfCarriedCharacter") }; }
	BitFieldValue<bool, unsigned __int32> bPreventAttackWhileRunning() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bPreventAttackWhileRunning") }; }
	BitFieldValue<bool, unsigned __int32> ForceUpdateInRange() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.ForceUpdateInRange") }; }
	BitFieldValue<bool, unsigned __int32> ForceUpdateMeshSelf() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.ForceUpdateMeshSelf") }; }
	BitFieldValue<bool, unsigned __int32> bUseSecondaryAnimationInAir() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bUseSecondaryAnimationInAir") }; }
	BitFieldValue<bool, unsigned __int32> bUseBlueprintCanAttack() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bUseBlueprintCanAttack") }; }
	BitFieldValue<bool, unsigned __int32> bUseBlueprintAdjustOutputDamage() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bUseBlueprintAdjustOutputDamage") }; }
	BitFieldValue<bool, unsigned __int32> bDisableRunningWhenAttacking() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bDisableRunningWhenAttacking") }; }
	BitFieldValue<bool, unsigned __int32> bKeepExecutingWhenAcquiringTarget() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bKeepExecutingWhenAcquiringTarget") }; }
	BitFieldValue<bool, unsigned __int32> bPreventWithRider() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bPreventWithRider") }; }
	BitFieldValue<bool, unsigned __int32> bAIForceAttackDotProductCheck() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bAIForceAttackDotProductCheck") }; }
	BitFieldValue<bool, unsigned __int32> bInstantlyHarvestCorpse() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bInstantlyHarvestCorpse") }; }
	BitFieldValue<bool, unsigned __int32> bAddPawnVelocityToProjectile() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bAddPawnVelocityToProjectile") }; }
	BitFieldValue<bool, unsigned __int32> bAttackStopsRotation() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bAttackStopsRotation") }; }
	BitFieldValue<bool, unsigned __int32> bTamedAISpecialAttack() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bTamedAISpecialAttack") }; }
	BitFieldValue<bool, unsigned __int32> bPreventWhenCarryingExplosive() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bPreventWhenCarryingExplosive") }; }
	BitFieldValue<bool, unsigned __int32> bAllowWhenAnimationPreventsInput() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bAllowWhenAnimationPreventsInput") }; }
	BitFieldValue<bool, unsigned __int32> bRequireLineOfSight() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bRequireLineOfSight") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPOverrideGetAttackAnimationIndex() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bUseBPOverrideGetAttackAnimationIndex") }; }
	BitFieldValue<bool, unsigned __int32> bUseSecondaryAnimationWhenSwimming() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bUseSecondaryAnimationWhenSwimming") }; }
	BitFieldValue<bool, unsigned __int32> bUseTertiaryAnimationWhenSwimming() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bUseTertiaryAnimationWhenSwimming") }; }
	BitFieldValue<bool, unsigned __int32> bHighQualityAttackOnlyPlayerOrTamed() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bHighQualityAttackOnlyPlayerOrTamed") }; }
	BitFieldValue<bool, unsigned __int32> bMeleeTraceForHitBlockers() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bMeleeTraceForHitBlockers") }; }
	BitFieldValue<bool, unsigned __int32> bMeleeTraceForHitBlockersAddHeadsocket() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bMeleeTraceForHitBlockersAddHeadsocket") }; }
	BitFieldValue<bool, unsigned __int32> bIgnoreCrouchAttack() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bIgnoreCrouchAttack") }; }
	BitFieldValue<bool, unsigned __int32> bIgnoreResettingAttackIndexInTick() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bIgnoreResettingAttackIndexInTick") }; }
	BitFieldValue<bool, unsigned __int32> bPreventSkippingAnimGraphDuringAttack() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bPreventSkippingAnimGraphDuringAttack") }; }
	BitFieldValue<bool, unsigned __int32> bUseClosestSocketsForDamageImpactFX() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bUseClosestSocketsForDamageImpactFX") }; }
	BitFieldValue<bool, unsigned __int32> bDisableAttackerDamageImpactFX() { return { this, ASAAPI_CACHED_BITFIELD("FDinoAttackInfo.bDisableAttackerDamageImpactFX") }; }

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FDinoAttackInfo>(); }
	FDinoAttackInfo* operator=(const FDinoAttackInfo* __that) { return NativeCall<FDinoAttackInfo*, const FDinoAttackInfo*>(this, ASAAPI_CACHED_FUNCTION("FDinoAttackInfo.operator=(FDinoAttackInfo&)"), __that); }
	FDinoAttackInfo* operator=(FDinoAttackInfo* __that) { return NativeCall<FDinoAttackInfo*, FDinoAttackInfo*>(this, ASAAPI_CACHED_FUNCTION("FDinoAttackInfo.operator=(FDinoAttackInfo&)"), __that); }
};