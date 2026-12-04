#pragma once


struct FPrimalCharacterSparseClassData
{
	// Fields

	UE::Math::TRotator<double>& OldRotationField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.OldRotation")); }
	FName& RootBodyBoneNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.RootBodyBoneName")); }
	float& DefaultTPVZoomField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DefaultTPVZoom")); }
	float& MaxTPVZoomField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.MaxTPVZoom")); }
	float& MinTPVZoomField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.MinTPVZoom")); }
	float& PreviewCameraMaxZoomMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.PreviewCameraMaxZoomMultiplier")); }
	float& PreviewCameraDefaultZoomMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.PreviewCameraDefaultZoomMultiplier")); }
	float& PreviewCameraDistanceScaleFactorField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.PreviewCameraDistanceScaleFactor")); }
	USoundBase*& StartDraggedSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.StartDraggedSound")); }
	USoundBase*& EndDraggedSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.EndDraggedSound")); }
	float& JumpBaseLockingThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.JumpBaseLockingThreshold")); }
	FName& DediOverrideCapsuleCollisionProfileNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DediOverrideCapsuleCollisionProfileName")); }
	FName& DediOverrideMeshCollisionProfileNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DediOverrideMeshCollisionProfileName")); }
	FName& SnaredFromSocketField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.SnaredFromSocket")); }
	float& DamageNotifyTeamAggroMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DamageNotifyTeamAggroMultiplier")); }
	float& DamageNotifyTeamAggroRangeFalloffField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DamageNotifyTeamAggroRangeFalloff")); }
	TArray<USoundBase*, TSizedDefaultAllocator<32> >& CharacterOverrideSoundFromField() { return *GetNativePointerField<TArray<USoundBase*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.CharacterOverrideSoundFrom")); }
	TArray<USoundBase*, TSizedDefaultAllocator<32> >& CharacterOverrideSoundToField() { return *GetNativePointerField<TArray<USoundBase*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.CharacterOverrideSoundTo")); }
	TArray<UParticleSystem*, TSizedDefaultAllocator<32> >& CharacterOverrideParticleFromField() { return *GetNativePointerField<TArray<UParticleSystem*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.CharacterOverrideParticleFrom")); }
	TArray<UParticleSystem*, TSizedDefaultAllocator<32> >& CharacterOverrideParticleToField() { return *GetNativePointerField<TArray<UParticleSystem*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.CharacterOverrideParticleTo")); }
	TArray<USoundBase*, TSizedDefaultAllocator<32> >& LandedSoundsPhysMatField() { return *GetNativePointerField<TArray<USoundBase*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.LandedSoundsPhysMat")); }
	FName& MeshRootSocketNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.MeshRootSocketName")); }
	float& MontageSyncIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.MontageSyncInterval")); }
	float& FallingDamageHealthScaleBaseField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.FallingDamageHealthScaleBase")); }
	float& MinTimeBetweenFootstepsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.MinTimeBetweenFootsteps")); }
	float& MinTimeBetweenFootstepsRunningField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.MinTimeBetweenFootstepsRunning")); }
	float& TPVStructurePlacingHeightMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.TPVStructurePlacingHeightMultiplier")); }
	float& RagdollDeathImpulseScalerField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.RagdollDeathImpulseScaler")); }
	float& OrbitCamZoomStepSizeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.OrbitCamZoomStepSize")); }
	float& OrbitCamMinZoomLevelField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.OrbitCamMinZoomLevel")); }
	float& OrbitCamMaxZoomLevelField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.OrbitCamMaxZoomLevel")); }
	float& MaxCursorHUDDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.MaxCursorHUDDistance")); }
	UE::Math::TVector<double>& DeathActorTargetingOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DeathActorTargetingOffset")); }
	FName& SocketOverrideTargetingLocationField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.SocketOverrideTargetingLocation")); }
	float& FootPhysicalSurfaceCheckIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.FootPhysicalSurfaceCheckInterval")); }
	float& RagdollImpactDamageVelocityScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.RagdollImpactDamageVelocityScale")); }
	float& RagdollImpactDamageMinDecelerationSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.RagdollImpactDamageMinDecelerationSpeed")); }
	float& StartFallingImpactRagdollTimeIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.StartFallingImpactRagdollTimeInterval")); }
	USoundBase*& EnteredSwimmingSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.EnteredSwimmingSound")); }
	USoundBase*& EnteredSleepingSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.EnteredSleepingSound")); }
	USoundBase*& LeftSleepingSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.LeftSleepingSound")); }
	float& CorpseDraggedDecayRateField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.CorpseDraggedDecayRate")); }
	float& PoopAltItemChanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.PoopAltItemChance")); }
	UTexture2D*& PoopIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.PoopIcon")); }
	float& RunningMaxDesiredRotDeltaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.RunningMaxDesiredRotDelta")); }
	float& TamedDinoCallOutRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.TamedDinoCallOutRange")); }
	UE::Math::TVector<double>& TargetPathfindingLocationOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.TargetPathfindingLocationOffset")); }
	float& DamageTheMeleeDamageCauserPercentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DamageTheMeleeDamageCauserPercent")); }
	float& DurabilityDegrateTheMeleeDamageCauserPercentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DurabilityDegrateTheMeleeDamageCauserPercent")); }
	TSubclassOf<UDamageType>& DamageTheMeleeDamageCauserDamageTypeField() { return *GetNativePointerField<TSubclassOf<UDamageType>*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DamageTheMeleeDamageCauserDamageType")); }
	float& CharacterDamageImpulseMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.CharacterDamageImpulseMultiplier")); }
	float& MaxRagdollDeathVelocityImpulseField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.MaxRagdollDeathVelocityImpulse")); }
	float& ClientRotationInterpSpeedMultiplierGroundField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.ClientRotationInterpSpeedMultiplierGround")); }
	FName& DefaultCameraStyleField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DefaultCameraStyle")); }
	float& ScaleDeathHarvestHealthyByMaxHealthBaseField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.ScaleDeathHarvestHealthyByMaxHealthBase")); }
	TArray<TSoftClassPtr<APrimalBuff>, TSizedDefaultAllocator<32> >& PreventBuffClassesField() { return *GetNativePointerField<TArray<TSoftClassPtr<APrimalBuff>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.PreventBuffClasses")); }
	float& ControlledInventoryAccessDistanceOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.ControlledInventoryAccessDistanceOffset")); }
	float& AdditionalMaxUseDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.AdditionalMaxUseDistance")); }
	float& DraggingInterpSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DraggingInterpSpeed")); }
	float& DraggingInterpDurationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DraggingInterpDuration")); }
	TEnumAsByte<enum EMovementMode>& DraggedMovementModeField() { return *GetNativePointerField<TEnumAsByte<enum EMovementMode>*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DraggedMovementMode")); }
	TEnumAsByte<enum ETickingGroup>& BeingDraggedMovementComponentTickGroupField() { return *GetNativePointerField<TEnumAsByte<enum ETickingGroup>*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.BeingDraggedMovementComponentTickGroup")); }
	TEnumAsByte<enum ETickingGroup>& DraggingMovementComponentTickGroupField() { return *GetNativePointerField<TEnumAsByte<enum ETickingGroup>*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DraggingMovementComponentTickGroup")); }
	UNiagaraSystem*& DamageImpactFXForAttackerField() { return *GetNativePointerField<UNiagaraSystem**>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DamageImpactFXForAttacker")); }
	float& DamageImpactFXSizeOverrideField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DamageImpactFXSizeOverride")); }
	FName& NonLocationalDamageHurtFXSocketField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.NonLocationalDamageHurtFXSocket")); }
	UE::Math::TVector<double>& NonLocationalDamageHurtFXScaleOverrideField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.NonLocationalDamageHurtFXScaleOverride")); }
	TObjectPtr<UTexture2D>& DragBodyIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DragBodyIcon")); }
	TObjectPtr<UTexture2D>& ReleaseBodyIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.ReleaseBodyIcon")); }
	TObjectPtr<UTexture2D>& MoveCloserIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.MoveCloserIcon")); }
	TObjectPtr<UTexture2D>& ColorizeIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.ColorizeIcon")); }
	TObjectPtr<UTexture2D>& TrackingInfoIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.TrackingInfoIcon")); }
	TObjectPtr<UTexture2D>& ToggleTrackingIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.ToggleTrackingIcon")); }
	TObjectPtr<UTexture2D>& TogglePOIIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.TogglePOIIcon")); }
	float& ArmorDurabilityPercentUpdateIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.ArmorDurabilityPercentUpdateInterval")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bAllowCapsuleDamageAfterDeathField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bAllowCapsuleDamageAfterDeath") }; }
	BitFieldValue<bool, unsigned __int32> bUseHealthDamageMaterialOverlayField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseHealthDamageMaterialOverlay") }; }
	BitFieldValue<bool, unsigned __int32> bIsBigDinoField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bIsBigDino") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPCanNotifyTeamAggroAIField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPCanNotifyTeamAggroAI") }; }
	BitFieldValue<bool, unsigned __int32> bUseBP_OverrideCameraTargetOriginLocationField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBP_OverrideCameraTargetOriginLocation") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPPreventFallDamageField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPPreventFallDamage") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPNotifyIsDamageCauserOfAddedBuffField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPNotifyIsDamageCauserOfAddedBuff") }; }
	BitFieldValue<bool, unsigned __int32> bPreventProjectileAttachmentField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bPreventProjectileAttachment") }; }
	BitFieldValue<bool, unsigned __int32> bForceTriggerIgnoredTrapsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bForceTriggerIgnoredTraps") }; }
	BitFieldValue<bool, unsigned __int32> bForceNetDidLandField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bForceNetDidLand") }; }
	BitFieldValue<bool, unsigned __int32> bPreventSimpleIKField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bPreventSimpleIK") }; }
	BitFieldValue<bool, unsigned __int32> bOnlyAllowRunningWhileFlyingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bOnlyAllowRunningWhileFlying") }; }
	BitFieldValue<bool, unsigned __int32> bOnlyPlayPoopAnimWhileWalkingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bOnlyPlayPoopAnimWhileWalking") }; }
	BitFieldValue<bool, unsigned __int32> bUseBlueprintAnimNotifyCustomEventField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBlueprintAnimNotifyCustomEvent") }; }
	BitFieldValue<bool, unsigned __int32> bPreventImmobilizationField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bPreventImmobilization") }; }
	BitFieldValue<bool, unsigned __int32> bSleepingUseRagdollField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bSleepingUseRagdoll") }; }
	BitFieldValue<bool, unsigned __int32> bDediForceUnregisterSKMeshField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bDediForceUnregisterSKMesh") }; }
	BitFieldValue<bool, unsigned __int32> bIsWaterDinoField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bIsWaterDino") }; }
	BitFieldValue<bool, unsigned __int32> bIsFlyerDinoField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bIsFlyerDino") }; }
	BitFieldValue<bool, unsigned __int32> bIgnoreTargetingCarnivoresField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bIgnoreTargetingCarnivores") }; }
	BitFieldValue<bool, unsigned __int32> bAllowCharacterPaintingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bAllowCharacterPainting") }; }
	BitFieldValue<bool, unsigned __int32> bTickStatusComponentField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bTickStatusComponent") }; }
	BitFieldValue<bool, unsigned __int32> bBPHUDOverideBuffProgressBarField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bBPHUDOverideBuffProgressBar") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPNotifyBumpedByPawnField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPNotifyBumpedByPawn") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPNotifyBumpedPawnField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPNotifyBumpedPawn") }; }
	BitFieldValue<bool, unsigned __int32> bPreventTargetingByTurretsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bPreventTargetingByTurrets") }; }
	BitFieldValue<bool, unsigned __int32> bDelayFootstepsUnderMinIntervalField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bDelayFootstepsUnderMinInterval") }; }
	BitFieldValue<bool, unsigned __int32> bSleepingDisableIKField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bSleepingDisableIK") }; }
	BitFieldValue<bool, unsigned __int32> bRagdollRetainAnimationsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bRagdollRetainAnimations") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPAddedAttachmentsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPAddedAttachments") }; }
	BitFieldValue<bool, unsigned __int32> bOnlyHasRunningAnimationWhenWalkingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bOnlyHasRunningAnimationWhenWalking") }; }
	BitFieldValue<bool, unsigned __int32> bBPPreventInputTypeField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bBPPreventInputType") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPPreventStasisField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPPreventStasis") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPPreSerializeSaveGameField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPPreSerializeSaveGame") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPPostLoadedFromSaveGameField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPPostLoadedFromSaveGame") }; }
	BitFieldValue<bool, unsigned __int32> bUseHeavyCombatMusicField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseHeavyCombatMusic") }; }
	BitFieldValue<bool, unsigned __int32> bServerBPNotifyInventoryItemChangesUseQuantityField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bServerBPNotifyInventoryItemChangesUseQuantity") }; }
	BitFieldValue<bool, unsigned __int32> bServerBPNotifyInventoryItemChangesField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bServerBPNotifyInventoryItemChanges") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPOnStaminaDrainedField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPOnStaminaDrained") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPGrabDebugSnapshotField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPGrabDebugSnapshot") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPAdjustTorpidityDamageField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPAdjustTorpidityDamage") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPRemovedAsPassengerField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPRemovedAsPassenger") }; }
	BitFieldValue<bool, unsigned __int32> bDisableIkOnDeathField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bDisableIkOnDeath") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPInterceptAttemptedCarriedByField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPInterceptAttemptedCarriedBy") }; }
	BitFieldValue<bool, unsigned __int32> bIsNPCField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bIsNPC") }; }
	BitFieldValue<bool, unsigned __int32> bPreventRunningWhileWalkingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bPreventRunningWhileWalking") }; }
	BitFieldValue<bool, unsigned __int32> bCanLandOnWaterField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bCanLandOnWater") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPAdjustMoveForwardField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPAdjustMoveForward") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPAdjustMoveRightField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPAdjustMoveRight") }; }
	BitFieldValue<bool, unsigned __int32> bAllowDamageWhenMountedField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bAllowDamageWhenMounted") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPOnAttachmentReplicationField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPOnAttachmentReplication") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPOnMovementModeChangedNotifyField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPOnMovementModeChangedNotify") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPOnAnimPlayedNotifyField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPOnAnimPlayedNotify") }; }
	BitFieldValue<bool, unsigned __int32> bUseBP_OnSetRunningEventField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBP_OnSetRunningEvent") }; }
	BitFieldValue<bool, unsigned __int32> bForceTurretFastTargetingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bForceTurretFastTargeting") }; }
	BitFieldValue<bool, unsigned __int32> bFlyingOrWaterDinoPreventBackwardsRunField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bFlyingOrWaterDinoPreventBackwardsRun") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPOverrideFlyingVelocityField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPOverrideFlyingVelocity") }; }
	BitFieldValue<bool, unsigned __int32> bDestroyOnStasisWhenDeadField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bDestroyOnStasisWhenDead") }; }
	BitFieldValue<bool, unsigned __int32> bForceAlwaysUpdateMeshAndCollisionField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bForceAlwaysUpdateMeshAndCollision") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPOverrideWalkingVelocityField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPOverrideWalkingVelocity") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPPreventStructurePlacementField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPPreventStructurePlacement") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPOnMassTeleportEventField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPOnMassTeleportEvent") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPGetHUDElementsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPGetHUDElements") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPCanBeBaseForCharacterField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPCanBeBaseForCharacter") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPCanBaseOnCharacterField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPCanBaseOnCharacter") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPOnLandedField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPOnLanded") }; }
	BitFieldValue<bool, unsigned __int32> bEnableMoveCollapsingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bEnableMoveCollapsing") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPCheckJumpInputField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPCheckJumpInput") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPOverrideHurtAnimField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPOverrideHurtAnim") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPAdjustImpulseFromDamageField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPAdjustImpulseFromDamage") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPAdjustCharacterMovementImpulseField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPAdjustCharacterMovementImpulse") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPModifyFOVInterpSpeedField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPModifyFOVInterpSpeed") }; }
	BitFieldValue<bool, unsigned __int32> bVerifyBasingForSaddleStructuresField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bVerifyBasingForSaddleStructures") }; }
	BitFieldValue<bool, unsigned __int32> bUseBP_ShouldForceDisableTPVCameraInterpolationField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBP_ShouldForceDisableTPVCameraInterpolation") }; }
	BitFieldValue<bool, unsigned __int32> bIsBigPusherField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bIsBigPusher") }; }
	BitFieldValue<bool, unsigned __int32> bUseBlueprintAnimNotifyCustomStateField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBlueprintAnimNotifyCustomState") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPPreventNotifySoundField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPPreventNotifySound") }; }
	BitFieldValue<bool, unsigned __int32> bUseBP_ModifySavedMoveAcceleration_PreRepField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBP_ModifySavedMoveAcceleration_PreRep") }; }
	BitFieldValue<bool, unsigned __int32> bUseBP_ModifySavedMoveAcceleration_PostRepField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBP_ModifySavedMoveAcceleration_PostRep") }; }
	BitFieldValue<bool, unsigned __int32> bUsesRootMotionField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUsesRootMotion") }; }
	BitFieldValue<bool, unsigned __int32> bPreventUnconsciousMeshBasingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bPreventUnconsciousMeshBasing") }; }
	BitFieldValue<bool, unsigned __int32> bCorrectMeshRelativeZOffsetWhileDraggedField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bCorrectMeshRelativeZOffsetWhileDragged") }; }
	BitFieldValue<bool, unsigned __int32> bReturnToCapsuleCenterWhenDroppedInWaterField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bReturnToCapsuleCenterWhenDroppedInWater") }; }
	BitFieldValue<bool, unsigned __int32> bNetworkClientsUpdateBasedMovementOnTickField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bNetworkClientsUpdateBasedMovementOnTick") }; }
	BitFieldValue<bool, unsigned __int32> bUseArmorDurabilityVFXField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseArmorDurabilityVFX") }; }
	BitFieldValue<bool, unsigned __int32> bPreventStaggeredMovementField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bPreventStaggeredMovement") }; }
	BitFieldValue<bool, unsigned __int32> bBPForceUseOldASECameraField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bBPForceUseOldASECamera") }; }
	BitFieldValue<bool, unsigned __int32> bUsesWaterFinLockingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUsesWaterFinLocking") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPOnNearbyCharacterDiedField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalCharacterSparseClassData.bUseBPOnNearbyCharacterDied") }; }

	// Functions

	FPrimalCharacterSparseClassData& operator=(const FPrimalCharacterSparseClassData* __that) { return NativeCall<FPrimalCharacterSparseClassData&, const FPrimalCharacterSparseClassData*>(this, ASAAPI_CACHED_FUNCTION("FPrimalCharacterSparseClassData.operator=(FPrimalCharacterSparseClassData&)"), __that); }
	static UScriptStruct* StaticStruct() { return FindScriptStruct<FPrimalCharacterSparseClassData>(); }

	std::add_const_t<UE :: Math :: TRotator < double >>& OldRotationField() const { return *GetNativePointerField<UE :: Math :: TRotator < double >*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.OldRotation")); }
	std::add_const_t<FName>& RootBodyBoneNameField() const { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.RootBodyBoneName")); }
	std::add_const_t<float>& DefaultTPVZoomField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DefaultTPVZoom")); }
	std::add_const_t<float>& MaxTPVZoomField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.MaxTPVZoom")); }
	std::add_const_t<float>& MinTPVZoomField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.MinTPVZoom")); }
	std::add_const_t<float>& PreviewCameraMaxZoomMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.PreviewCameraMaxZoomMultiplier")); }
	std::add_const_t<float>& PreviewCameraDefaultZoomMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.PreviewCameraDefaultZoomMultiplier")); }
	std::add_const_t<float>& PreviewCameraDistanceScaleFactorField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.PreviewCameraDistanceScaleFactor")); }

	UE::Math::TVector<double>& PreviewCameraPivotOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.PreviewCameraPivotOffset")); }
	std::add_const_t<UE :: Math :: TVector < double >>& PreviewCameraPivotOffsetField() const { return *GetNativePointerField<UE :: Math :: TVector < double >*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.PreviewCameraPivotOffset")); }
	std::add_const_t<USoundBase *>& StartDraggedSoundField() const { return *GetNativePointerField<USoundBase **>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.StartDraggedSound")); }
	std::add_const_t<USoundBase *>& EndDraggedSoundField() const { return *GetNativePointerField<USoundBase **>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.EndDraggedSound")); }

	USoundBase*& CombatDayMusicField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.CombatDayMusic")); }
	std::add_const_t<USoundBase *>& CombatDayMusicField() const { return *GetNativePointerField<USoundBase **>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.CombatDayMusic")); }

	USoundBase*& CombatNightMusicField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.CombatNightMusic")); }
	std::add_const_t<USoundBase *>& CombatNightMusicField() const { return *GetNativePointerField<USoundBase **>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.CombatNightMusic")); }

	float& NearbyCombatMusicRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.NearbyCombatMusicRange")); }
	std::add_const_t<float>& NearbyCombatMusicRangeField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.NearbyCombatMusicRange")); }

	float& CombatTimeoutField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.CombatTimeout")); }
	std::add_const_t<float>& CombatTimeoutField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.CombatTimeout")); }
	std::add_const_t<float>& JumpBaseLockingThresholdField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.JumpBaseLockingThreshold")); }

	float& JumpAnimBlendInTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.JumpAnimBlendInTime")); }
	std::add_const_t<float>& JumpAnimBlendInTimeField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.JumpAnimBlendInTime")); }
	std::add_const_t<FName>& DediOverrideCapsuleCollisionProfileNameField() const { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DediOverrideCapsuleCollisionProfileName")); }
	std::add_const_t<FName>& DediOverrideMeshCollisionProfileNameField() const { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DediOverrideMeshCollisionProfileName")); }
	std::add_const_t<FName>& SnaredFromSocketField() const { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.SnaredFromSocket")); }
	std::add_const_t<float>& DamageNotifyTeamAggroMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DamageNotifyTeamAggroMultiplier")); }
	std::add_const_t<float>& DamageNotifyTeamAggroRangeFalloffField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DamageNotifyTeamAggroRangeFalloff")); }
	std::add_const_t<TArray < USoundBase * , TSizedDefaultAllocator < 32 > >>& CharacterOverrideSoundFromField() const { return *GetNativePointerField<TArray < USoundBase * , TSizedDefaultAllocator < 32 > >*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.CharacterOverrideSoundFrom")); }
	std::add_const_t<TArray < USoundBase * , TSizedDefaultAllocator < 32 > >>& CharacterOverrideSoundToField() const { return *GetNativePointerField<TArray < USoundBase * , TSizedDefaultAllocator < 32 > >*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.CharacterOverrideSoundTo")); }
	std::add_const_t<TArray < UParticleSystem * , TSizedDefaultAllocator < 32 > >>& CharacterOverrideParticleFromField() const { return *GetNativePointerField<TArray < UParticleSystem * , TSizedDefaultAllocator < 32 > >*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.CharacterOverrideParticleFrom")); }
	std::add_const_t<TArray < UParticleSystem * , TSizedDefaultAllocator < 32 > >>& CharacterOverrideParticleToField() const { return *GetNativePointerField<TArray < UParticleSystem * , TSizedDefaultAllocator < 32 > >*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.CharacterOverrideParticleTo")); }
	std::add_const_t<TArray < USoundBase * , TSizedDefaultAllocator < 32 > >>& LandedSoundsPhysMatField() const { return *GetNativePointerField<TArray < USoundBase * , TSizedDefaultAllocator < 32 > >*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.LandedSoundsPhysMat")); }
	std::add_const_t<FName>& MeshRootSocketNameField() const { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.MeshRootSocketName")); }
	std::add_const_t<float>& MontageSyncIntervalField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.MontageSyncInterval")); }
	std::add_const_t<float>& FallingDamageHealthScaleBaseField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.FallingDamageHealthScaleBase")); }
	std::add_const_t<float>& MinTimeBetweenFootstepsField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.MinTimeBetweenFootsteps")); }
	std::add_const_t<float>& MinTimeBetweenFootstepsRunningField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.MinTimeBetweenFootstepsRunning")); }
	std::add_const_t<float>& TPVStructurePlacingHeightMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.TPVStructurePlacingHeightMultiplier")); }
	std::add_const_t<float>& RagdollDeathImpulseScalerField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.RagdollDeathImpulseScaler")); }
	std::add_const_t<float>& OrbitCamZoomStepSizeField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.OrbitCamZoomStepSize")); }
	std::add_const_t<float>& OrbitCamMinZoomLevelField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.OrbitCamMinZoomLevel")); }
	std::add_const_t<float>& OrbitCamMaxZoomLevelField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.OrbitCamMaxZoomLevel")); }
	std::add_const_t<float>& MaxCursorHUDDistanceField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.MaxCursorHUDDistance")); }
	std::add_const_t<UE :: Math :: TVector < double >>& DeathActorTargetingOffsetField() const { return *GetNativePointerField<UE :: Math :: TVector < double >*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DeathActorTargetingOffset")); }
	std::add_const_t<FName>& SocketOverrideTargetingLocationField() const { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.SocketOverrideTargetingLocation")); }
	std::add_const_t<float>& FootPhysicalSurfaceCheckIntervalField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.FootPhysicalSurfaceCheckInterval")); }
	std::add_const_t<float>& RagdollImpactDamageVelocityScaleField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.RagdollImpactDamageVelocityScale")); }
	std::add_const_t<float>& RagdollImpactDamageMinDecelerationSpeedField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.RagdollImpactDamageMinDecelerationSpeed")); }
	std::add_const_t<float>& StartFallingImpactRagdollTimeIntervalField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.StartFallingImpactRagdollTimeInterval")); }
	std::add_const_t<USoundBase *>& EnteredSwimmingSoundField() const { return *GetNativePointerField<USoundBase **>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.EnteredSwimmingSound")); }
	std::add_const_t<USoundBase *>& EnteredSleepingSoundField() const { return *GetNativePointerField<USoundBase **>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.EnteredSleepingSound")); }
	std::add_const_t<USoundBase *>& LeftSleepingSoundField() const { return *GetNativePointerField<USoundBase **>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.LeftSleepingSound")); }
	std::add_const_t<float>& CorpseDraggedDecayRateField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.CorpseDraggedDecayRate")); }
	std::add_const_t<float>& PoopAltItemChanceField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.PoopAltItemChance")); }
	std::add_const_t<UTexture2D *>& PoopIconField() const { return *GetNativePointerField<UTexture2D **>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.PoopIcon")); }
	std::add_const_t<float>& RunningMaxDesiredRotDeltaField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.RunningMaxDesiredRotDelta")); }
	std::add_const_t<float>& TamedDinoCallOutRangeField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.TamedDinoCallOutRange")); }
	std::add_const_t<UE :: Math :: TVector < double >>& TargetPathfindingLocationOffsetField() const { return *GetNativePointerField<UE :: Math :: TVector < double >*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.TargetPathfindingLocationOffset")); }
	std::add_const_t<float>& DamageTheMeleeDamageCauserPercentField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DamageTheMeleeDamageCauserPercent")); }
	std::add_const_t<float>& DurabilityDegrateTheMeleeDamageCauserPercentField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DurabilityDegrateTheMeleeDamageCauserPercent")); }
	std::add_const_t<TSubclassOf < UDamageType >>& DamageTheMeleeDamageCauserDamageTypeField() const { return *GetNativePointerField<TSubclassOf < UDamageType >*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DamageTheMeleeDamageCauserDamageType")); }
	std::add_const_t<float>& CharacterDamageImpulseMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.CharacterDamageImpulseMultiplier")); }
	std::add_const_t<float>& MaxRagdollDeathVelocityImpulseField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.MaxRagdollDeathVelocityImpulse")); }
	std::add_const_t<float>& ClientRotationInterpSpeedMultiplierGroundField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.ClientRotationInterpSpeedMultiplierGround")); }
	std::add_const_t<FName>& DefaultCameraStyleField() const { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DefaultCameraStyle")); }
	std::add_const_t<float>& ScaleDeathHarvestHealthyByMaxHealthBaseField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.ScaleDeathHarvestHealthyByMaxHealthBase")); }
	std::add_const_t<float>& ControlledInventoryAccessDistanceOffsetField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.ControlledInventoryAccessDistanceOffset")); }
	std::add_const_t<float>& AdditionalMaxUseDistanceField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.AdditionalMaxUseDistance")); }
	std::add_const_t<float>& DraggingInterpSpeedField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DraggingInterpSpeed")); }
	std::add_const_t<float>& DraggingInterpDurationField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DraggingInterpDuration")); }
	std::add_const_t<TEnumAsByte < EMovementMode >>& DraggedMovementModeField() const { return *GetNativePointerField<TEnumAsByte < EMovementMode >*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DraggedMovementMode")); }
	std::add_const_t<TEnumAsByte < ETickingGroup >>& BeingDraggedMovementComponentTickGroupField() const { return *GetNativePointerField<TEnumAsByte < ETickingGroup >*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.BeingDraggedMovementComponentTickGroup")); }
	std::add_const_t<TEnumAsByte < ETickingGroup >>& DraggingMovementComponentTickGroupField() const { return *GetNativePointerField<TEnumAsByte < ETickingGroup >*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DraggingMovementComponentTickGroup")); }
	std::add_const_t<UNiagaraSystem *>& DamageImpactFXForAttackerField() const { return *GetNativePointerField<UNiagaraSystem **>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DamageImpactFXForAttacker")); }
	std::add_const_t<float>& DamageImpactFXSizeOverrideField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DamageImpactFXSizeOverride")); }
	std::add_const_t<FName>& NonLocationalDamageHurtFXSocketField() const { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.NonLocationalDamageHurtFXSocket")); }
	std::add_const_t<UE :: Math :: TVector < double >>& NonLocationalDamageHurtFXScaleOverrideField() const { return *GetNativePointerField<UE :: Math :: TVector < double >*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.NonLocationalDamageHurtFXScaleOverride")); }
	std::add_const_t<float>& ArmorDurabilityPercentUpdateIntervalField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.ArmorDurabilityPercentUpdateInterval")); }

	float& DeathDepositLifespanOverrideField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DeathDepositLifespanOverride")); }
	std::add_const_t<float>& DeathDepositLifespanOverrideField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.DeathDepositLifespanOverride")); }

	TSubclassOf<UPrimalUI>& RidingUIField() { return *GetNativePointerField<TSubclassOf<UPrimalUI>*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.RidingUI")); }
	std::add_const_t<TSubclassOf < UPrimalUI >>& RidingUIField() const { return *GetNativePointerField<TSubclassOf < UPrimalUI >*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.RidingUI")); }

	TSubclassOf<UPrimalUI>& CarryingUIField() { return *GetNativePointerField<TSubclassOf<UPrimalUI>*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.CarryingUI")); }
	std::add_const_t<TSubclassOf < UPrimalUI >>& CarryingUIField() const { return *GetNativePointerField<TSubclassOf < UPrimalUI >*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.CarryingUI")); }

	TSubclassOf<UPrimalUI>& PassengerUIField() { return *GetNativePointerField<TSubclassOf<UPrimalUI>*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.PassengerUI")); }
	std::add_const_t<TSubclassOf < UPrimalUI >>& PassengerUIField() const { return *GetNativePointerField<TSubclassOf < UPrimalUI >*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.PassengerUI")); }

	TSubclassOf<UPrimalUI>& BasedUIField() { return *GetNativePointerField<TSubclassOf<UPrimalUI>*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.BasedUI")); }
	std::add_const_t<TSubclassOf < UPrimalUI >>& BasedUIField() const { return *GetNativePointerField<TSubclassOf < UPrimalUI >*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterSparseClassData.BasedUI")); }
};