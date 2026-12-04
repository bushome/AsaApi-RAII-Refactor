#pragma once


struct FPrimalStructureSparseClassData : FPrimalTargetableActorSparseClassData
{
    // Fields

    TArray<FName, TSizedDefaultAllocator<32> >& SecondaryStructureTagsField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.SecondaryStructureTags")); }
    TArray<TSubclassOf<APrimalStructure>, TSizedDefaultAllocator<32> >& StructuresAllowedToBeVerticalGroundField() { return *GetNativePointerField<TArray<TSubclassOf<APrimalStructure>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.StructuresAllowedToBeVerticalGround")); }
    TArray<FName, TSizedDefaultAllocator<32> >& AllowSnapRotationForTagsField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.AllowSnapRotationForTags")); }
    TArray<FName, TSizedDefaultAllocator<32> >& ForceAllowSnapRotationForTagsField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.ForceAllowSnapRotationForTags")); }
    TArray<TSubclassOf<APrimalStructure>, TSizedDefaultAllocator<32> >& PreventPlacingOnFloorClassesField() { return *GetNativePointerField<TArray<TSubclassOf<APrimalStructure>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PreventPlacingOnFloorClasses")); }
    TArray<TSubclassOf<APrimalStructure>, TSizedDefaultAllocator<32> >& AllowPlacingOnFloorClassesField() { return *GetNativePointerField<TArray<TSubclassOf<APrimalStructure>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.AllowPlacingOnFloorClasses")); }
    TArray<FName, TSizedDefaultAllocator<32> >& EncroachmentCheckIgnoreStructureTypeTagsField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.EncroachmentCheckIgnoreStructureTypeTags")); }
    TArray<TSoftClassPtr<APrimalStructure>, TSizedDefaultAllocator<32> >& PreventReplacementOfStructureClassTypesField() { return *GetNativePointerField<TArray<TSoftClassPtr<APrimalStructure>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PreventReplacementOfStructureClassTypes")); }
    TArray<FName, TSizedDefaultAllocator<32> >& StructureRangeTagsField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.StructureRangeTags")); }
    TArray<TSubclassOf<UDamageType>, TSizedDefaultAllocator<32> >& ReturnDamageExcludeIncomingTypesField() { return *GetNativePointerField<TArray<TSubclassOf<UDamageType>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.ReturnDamageExcludeIncomingTypes")); }
    TArray<TSubclassOf<UDamageType>, TSizedDefaultAllocator<32> >& ReturnDamageOnlyForIncomingTypesField() { return *GetNativePointerField<TArray<TSubclassOf<UDamageType>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.ReturnDamageOnlyForIncomingTypes")); }
    TArray<TSoftClassPtr<APrimalStructure>, TSizedDefaultAllocator<32> >& SnapToStructureTypesToExcludeField() { return *GetNativePointerField<TArray<TSoftClassPtr<APrimalStructure>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.SnapToStructureTypesToExclude")); }
    TArray<TSoftClassPtr<APrimalStructure>, TSizedDefaultAllocator<32> >& SnapFromStructureTypesToExcludeField() { return *GetNativePointerField<TArray<TSoftClassPtr<APrimalStructure>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.SnapFromStructureTypesToExclude")); }
    TArray<FName, TSizedDefaultAllocator<32> >& SnapToStructureTagsToExcludeField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.SnapToStructureTagsToExclude")); }
    TArray<FName, TSizedDefaultAllocator<32> >& SnapFromStructureTagsToExcludeField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.SnapFromStructureTagsToExclude")); }
    TArray<TSoftClassPtr<APrimalStructure>, TSizedDefaultAllocator<32> >& OnlyAllowStructureClassesToAttachField() { return *GetNativePointerField<TArray<TSoftClassPtr<APrimalStructure>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.OnlyAllowStructureClassesToAttach")); }
    TArray<TSoftClassPtr<APrimalStructure>, TSizedDefaultAllocator<32> >& OnlyAllowStructureClassesFromAttachField() { return *GetNativePointerField<TArray<TSoftClassPtr<APrimalStructure>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.OnlyAllowStructureClassesFromAttach")); }
    TArray<TSubclassOf<APrimalStructure>, TSizedDefaultAllocator<32> >& ExcludeInStructuresRadiusClassesField() { return *GetNativePointerField<TArray<TSubclassOf<APrimalStructure>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.ExcludeInStructuresRadiusClasses")); }
    TArray<FName, TSizedDefaultAllocator<32> >& ExcludeInStructuresRadiusTagsField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.ExcludeInStructuresRadiusTags")); }
    TArray<FString, TSizedDefaultAllocator<32> >& PreventBuildStructureReasonStringOverridesField() { return *GetNativePointerField<TArray<FString, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PreventBuildStructureReasonStringOverrides")); }
    TArray<TSubclassOf<APrimalDinoCharacter>, TSizedDefaultAllocator<32> >& PreventSaddleDinoClassesField() { return *GetNativePointerField<TArray<TSubclassOf<APrimalDinoCharacter>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PreventSaddleDinoClasses")); }
    TArray<TSubclassOf<APrimalDinoCharacter>, TSizedDefaultAllocator<32> >& AllowSaddleDinoClassesField() { return *GetNativePointerField<TArray<TSubclassOf<APrimalDinoCharacter>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.AllowSaddleDinoClasses")); }
    TArray<TSubclassOf<APrimalStructure>, TSizedDefaultAllocator<32> >& ForceAllowWallAttachmentClassesField() { return *GetNativePointerField<TArray<TSubclassOf<APrimalStructure>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.ForceAllowWallAttachmentClasses")); }
    TArray<TSubclassOf<APrimalStructure>, TSizedDefaultAllocator<32> >& FastDecayLinkedStructureClassesField() { return *GetNativePointerField<TArray<TSubclassOf<APrimalStructure>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.FastDecayLinkedStructureClasses")); }
    TArray<FName, TSizedDefaultAllocator<32> >& CustomDataModifiedOnStructurePickupField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.CustomDataModifiedOnStructurePickup")); }
    TArray<TSoftClassPtr<UObject>, TSizedDefaultAllocator<32> >& StructureSkinSupportedStructuresField() { return *GetNativePointerField<TArray<TSoftClassPtr<UObject>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.StructureSkinSupportedStructures")); }
    TArray<TObjectPtr<UTexture2D>, TSizedDefaultAllocator<32> >& TribeActivationRankSelectionIconsField() { return *GetNativePointerField<TArray<TObjectPtr<UTexture2D>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.TribeActivationRankSelectionIcons")); }
    TArray<FName, TSizedDefaultAllocator<32> >& AttachToDinoMeshSocketNameBasesField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.AttachToDinoMeshSocketNameBases")); }
    TArray<TSubclassOf<APrimalDinoCharacter>, TSizedDefaultAllocator<32> >& AttachToDinoMeshDinoClassesField() { return *GetNativePointerField<TArray<TSubclassOf<APrimalDinoCharacter>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.AttachToDinoMeshDinoClasses")); }
    UE::Math::TRotator<double>& PlacementRotOffsetField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PlacementRotOffset")); }
    UE::Math::TRotator<double>& PlacementTraceRotOffsetField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PlacementTraceRotOffset")); }
    UE::Math::TRotator<double>& SnappingRotationOffsetField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.SnappingRotationOffset")); }
    UE::Math::TRotator<double>& TakeGroundNormalRotationOffsetField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.TakeGroundNormalRotationOffset")); }
    UE::Math::TRotator<double>& SpawnEmitterRotationOffsetField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.SpawnEmitterRotationOffset")); }
    UE::Math::TVector<double>& SpawnEmitterLocationOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.SpawnEmitterLocationOffset")); }
    UE::Math::TVector<double>& PreviewCameraPivotOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PreviewCameraPivotOffset")); }
    UE::Math::TVector<double>& PreviewCameraBoundsOverrideField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PreviewCameraBoundsOverride")); }
    UE::Math::TVector<double>& FlipByScaleDirectionField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.FlipByScaleDirection")); }
    UE::Math::TVector<double>& PlacementCollisionAdjustmentBufferField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PlacementCollisionAdjustmentBuffer")); }
    UE::Math::TVector<double>& WorldGeoCheckExtraBoxExtentField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.WorldGeoCheckExtraBoxExtent")); }
    UE::Math::TVector<double>& WaterVolumeCheckPointOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.WaterVolumeCheckPointOffset")); }
    UE::Math::TVector<double>& ReplacementCheckOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.ReplacementCheckOffset")); }
    UE::Math::TVector<double>& AdvancedRotationPlacementOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.AdvancedRotationPlacementOffset")); }
    UE::Math::TVector<double>& AttachToStaticMeshSocketMinScaleDefaultField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.AttachToStaticMeshSocketMinScaleDefault")); }
    UE::Math::TVector<double>& HideGrassExtentsOverrideField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.HideGrassExtentsOverride")); }
    UE::Math::TVector<double>& HideGrassExtentsOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.HideGrassExtentsOffset")); }
    UE::Math::TVector2<double>& OverlayTooltipPaddingField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.OverlayTooltipPadding")); }
    UE::Math::TVector2<double>& OverlayTooltipScaleField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.OverlayTooltipScale")); }
    FName& StructureTagField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.StructureTag")); }
    FName& AttachToStaticMeshSocketNameBaseField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.AttachToStaticMeshSocketNameBase")); }
    FName& PlaceOnWallUseStaticMeshTagField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PlaceOnWallUseStaticMeshTag")); }
    TSoftClassPtr<UPrimalItem>& ItemClassToTrapContainerField() { return *GetNativePointerField<TSoftClassPtr<UPrimalItem>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.ItemClassToTrapContainer")); }
    TSoftClassPtr<APrimalStructure>& StructureExplosionTrapField() { return *GetNativePointerField<TSoftClassPtr<APrimalStructure>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.StructureExplosionTrap")); }
    TSoftClassPtr<APrimalStructure>& PreventReplacementOfStructureClassTypeField() { return *GetNativePointerField<TSoftClassPtr<APrimalStructure>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PreventReplacementOfStructureClassType")); }
    TSoftClassPtr<APrimalStructure>& AllowReplacementByStructureClassTypeField() { return *GetNativePointerField<TSoftClassPtr<APrimalStructure>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.AllowReplacementByStructureClassType")); }
    TSoftClassPtr<APrimalStructure>& SnapStructureClassField() { return *GetNativePointerField<TSoftClassPtr<APrimalStructure>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.SnapStructureClass")); }
    TSubclassOf<UPrimalItem>& ConsumesPrimalItemField() { return *GetNativePointerField<TSubclassOf<UPrimalItem>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.ConsumesPrimalItem")); }
    TSubclassOf<UDamageType>& ReturnDamageTypeField() { return *GetNativePointerField<TSubclassOf<UDamageType>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.ReturnDamageType")); }
    TSubclassOf<APrimalEmitterSpawnable>& SpawnEmitterField() { return *GetNativePointerField<TSubclassOf<APrimalEmitterSpawnable>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.SpawnEmitter")); }
    TSubclassOf<UPrimalHarvestingComponent>& StructureHarvestingComponentField() { return *GetNativePointerField<TSubclassOf<UPrimalHarvestingComponent>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.StructureHarvestingComponent")); }
    //TSubclassOf<UBuildingUI>& BuildingUITemplateOverrideField() { return *GetNativePointerField<TSubclassOf<UBuildingUI>*>(this, "FPrimalStructureSparseClassData.BuildingUITemplateOverride"); }
    TObjectPtr<UTexture2D>& BuildingIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.BuildingIcon")); }
    TObjectPtr<UMaterialInterface>& StructureIconMaterialField() { return *GetNativePointerField<TObjectPtr<UMaterialInterface>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.StructureIconMaterial")); }
    TObjectPtr<UTexture2D>& RenameIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.RenameIcon")); }
    TObjectPtr<UTexture2D>& PickupIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PickupIcon")); }
    TObjectPtr<UTexture2D>& DemolishIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.DemolishIcon")); }
    TObjectPtr<UTexture2D>& RepairIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.RepairIcon")); }
    TObjectPtr<UTexture2D>& CantRepairIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.CantRepairIcon")); }
    TObjectPtr<UTexture2D>& ColorizeIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.ColorizeIcon")); }
    TObjectPtr<UTexture2D>& OpenContainerIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.OpenContainerIcon")); }
    TObjectPtr<UTexture2D>& ClaimIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.ClaimIcon")); }
    TObjectPtr<UTexture2D>& UseSoapIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.UseSoapIcon")); }
    TObjectPtr<UTexture2D>& ShowRangeIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.ShowRangeIcon")); }
    TObjectPtr<UTexture2D>& HideRangeIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.HideRangeIcon")); }
    TObjectPtr<UTexture2D>& LockIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.LockIcon")); }
    TObjectPtr<UTexture2D>& UnlockIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.UnlockIcon")); }
    TObjectPtr<UTexture2D>& SetPinCodeIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.SetPinCodeIcon")); }
    TObjectPtr<UTexture2D>& ClearPinCodeIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.ClearPinCodeIcon")); }
    TObjectPtr<UTexture2D>& EnterPinCodeIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.EnterPinCodeIcon")); }
    TObjectPtr<UTexture2D>& SetPinCodeInRangeIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.SetPinCodeInRangeIcon")); }
    TObjectPtr<UTexture2D>& EnableAdminOnlyAccessField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.EnableAdminOnlyAccess")); }
    TObjectPtr<UTexture2D>& DisableAdminOnlyAccessField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.DisableAdminOnlyAccess")); }
    TObjectPtr<UTexture2D>& TribeRankSettingsIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.TribeRankSettingsIcon")); }
    TObjectPtr<UTexture2D>& VariantsFolderIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.VariantsFolderIcon")); }
    TObjectPtr<UTexture2D>& DefaultVariantIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.DefaultVariantIcon")); }
    TObjectPtr<UTexture2D>& RemoveSkinIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.RemoveSkinIcon")); }
    float& MaxTooltipPawnSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.MaxTooltipPawnSpeed")); }
    float& ScaleFactorField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.ScaleFactor")); }
    float& PlacementOffsetForVerticalGroundField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PlacementOffsetForVerticalGround")); }
    float& PlacementInitialTracePointOffsetForVerticalGroundField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PlacementInitialTracePointOffsetForVerticalGround")); }
    float& TraceDistanceFromActorToWallVerticalGroundField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.TraceDistanceFromActorToWallVerticalGround")); }
    float& RepairCheckIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.RepairCheckInterval")); }
    float& RepairPercentPerIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.RepairPercentPerInterval")); }
    float& HealthPercentOverlayForTrapField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.HealthPercentOverlayForTrap")); }
    float& WaterPlacementMinimumWaterHeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.WaterPlacementMinimumWaterHeight")); }
    float& PlacementMaxZDeltaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PlacementMaxZDelta")); }
    float& PlacementChooseRotationMaxRangeOverrideField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PlacementChooseRotationMaxRangeOverride")); }
    float& PlacementAdjustHeightLimitUpField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PlacementAdjustHeightLimitUp")); }
    float& PlacementAdjustHeightLimitDownField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PlacementAdjustHeightLimitDown")); }
    float& MaxSnapLocRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.MaxSnapLocRange")); }
    float& MaximumFoundationSupport2DBuildDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.MaximumFoundationSupport2DBuildDistance")); }
    float& AdditionalFoundationSupportDistanceForLinkedStructuresField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.AdditionalFoundationSupportDistanceForLinkedStructures")); }
    float& MaximumHeightAboveWorldGroundField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.MaximumHeightAboveWorldGround")); }
    float& MaximumHeightUnderWorldMaxKillZField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.MaximumHeightUnderWorldMaxKillZ")); }
    float& PreviewCameraDistanceScaleFactorField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PreviewCameraDistanceScaleFactor")); }
    float& PreviewCameraDefaultZoomMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PreviewCameraDefaultZoomMultiplier")); }
    float& PreviewCameraMaxZoomMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PreviewCameraMaxZoomMultiplier")); }
    float& ExcludeInStructuresRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.ExcludeInStructuresRadius")); }
    float& UsablePriorityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.UsablePriority")); }
    float& ForcePreventPlacingInOfflineRaidStructuresRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.ForcePreventPlacingInOfflineRaidStructuresRadius")); }
    float& UnstasisAutoDestroyAfterTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.UnstasisAutoDestroyAfterTime")); }
    float& DemolishActivationTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.DemolishActivationTime")); }
    float& OverrideEnemyFoundationPreventionRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.OverrideEnemyFoundationPreventionRadius")); }
    float& OverridePVPEnemyFoundationPreventionRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.OverridePVPEnemyFoundationPreventionRadius")); }
    float& ExpandEnemyFoundationPreventionRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.ExpandEnemyFoundationPreventionRadius")); }
    float& LimitMaxStructuresInRangeRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.LimitMaxStructuresInRangeRadius")); }
    float& PlacementMaxZAbovePlayerHeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PlacementMaxZAbovePlayerHeight")); }
    float& FloorHideGrassTraceToGroundDistanceNonFoundationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.FloorHideGrassTraceToGroundDistanceNonFoundation")); }
    int& ItemTrapQuantityRequiredField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.ItemTrapQuantityRequired")); }
    int& TraceIgnoreStructuresWithTypeFlagsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.TraceIgnoreStructuresWithTypeFlags")); }
    int& StructureRangeTypeFlagField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.StructureRangeTypeFlag")); }
    int& LimitMaxStructuresInRangeTypeFlagField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.LimitMaxStructuresInRangeTypeFlag")); }
    int& bTraceCheckOnlyUseStructuresWithTypeFlagsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.bTraceCheckOnlyUseStructuresWithTypeFlags")); }
    int& ForceLimitStructuresInRangeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.ForceLimitStructuresInRange")); }
    int& StructureMinAllowedVersionField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.StructureMinAllowedVersion")); }
    int& PlacementMaterialForwardDirIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PlacementMaterialForwardDirIndex")); }

    // Bitfields

    BitFieldValue<bool, unsigned __int32> bIsFlippableField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bIsFlippable") }; }
    BitFieldValue<bool, unsigned __int32> bFlipByScaleField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bFlipByScale") }; }
    BitFieldValue<bool, unsigned __int32> bFlipInvertLocOffsetField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bFlipInvertLocOffset") }; }
    BitFieldValue<bool, unsigned __int32> bShowInPlaceableListField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bShowInPlaceableList") }; }
    BitFieldValue<bool, unsigned __int32> bForceAllowWallAttachmentsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bForceAllowWallAttachments") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPRefreshedStructureColorsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bUseBPRefreshedStructureColors") }; }
    BitFieldValue<bool, unsigned __int32> bClientAddPlacedOnFloorStructuresField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bClientAddPlacedOnFloorStructures") }; }
    BitFieldValue<bool, unsigned __int32> bDestroyOnStasisField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bDestroyOnStasis") }; }
    BitFieldValue<bool, unsigned __int32> bTriggerBPStasisField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bTriggerBPStasis") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPPostLoadedFromSaveGameField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bUseBPPostLoadedFromSaveGame") }; }
    BitFieldValue<bool, unsigned __int32> bPlacementUsesWeaponClipAmmoField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bPlacementUsesWeaponClipAmmo") }; }
    BitFieldValue<bool, unsigned __int32> bAbsoluteTakeAnythingAsGroundField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bAbsoluteTakeAnythingAsGround") }; }
    BitFieldValue<bool, unsigned __int32> bDisablePlacementOnDynamicsFoliageAndDoorsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bDisablePlacementOnDynamicsFoliageAndDoors") }; }
    BitFieldValue<bool, unsigned __int32> bSeatedDisableCollisionCheckField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bSeatedDisableCollisionCheck") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPIsAllowedToBuildExField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bUseBPIsAllowedToBuildEx") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPHandleStructureEnabledField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bUseBPHandleStructureEnabled") }; }
    BitFieldValue<bool, unsigned __int32> bForcePlacingOnVerticalGroundField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bForcePlacingOnVerticalGround") }; }
    BitFieldValue<bool, unsigned __int32> bPlacementShouldNotBeHorizontalField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bPlacementShouldNotBeHorizontal") }; }
    BitFieldValue<bool, unsigned __int32> bRequiresGroundedPlacementField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bRequiresGroundedPlacement") }; }
    BitFieldValue<bool, unsigned __int32> bAllowPlacingOnOtherTeamStructuresPvPOnlyField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bAllowPlacingOnOtherTeamStructuresPvPOnly") }; }
    BitFieldValue<bool, unsigned __int32> bForceUseSkeletalMeshComponentField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bForceUseSkeletalMeshComponent") }; }
    BitFieldValue<bool, unsigned __int32> bForceDisableFootSoundField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bForceDisableFootSound") }; }
    BitFieldValue<bool, unsigned __int32> bTraceThruEncroachmentPointsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bTraceThruEncroachmentPoints") }; }
    BitFieldValue<bool, unsigned __int32> bUseMeshOverlapInsteadOfEncroachmentPointsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bUseMeshOverlapInsteadOfEncroachmentPoints") }; }
    BitFieldValue<bool, unsigned __int32> bPreventDinoPlacementDistanceIncreaseField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bPreventDinoPlacementDistanceIncrease") }; }
    BitFieldValue<bool, unsigned __int32> bDontOverrideCollisionProfileField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bDontOverrideCollisionProfile") }; }
    BitFieldValue<bool, unsigned __int32> bUseAdvancedRotationPlacementField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bUseAdvancedRotationPlacement") }; }
    BitFieldValue<bool, unsigned __int32> bRootFoundationLimitBuildAreaField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bRootFoundationLimitBuildArea") }; }
    BitFieldValue<bool, unsigned __int32> bAllowAttachToPawnField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bAllowAttachToPawn") }; }
    BitFieldValue<bool, unsigned __int32> bAllowAttachToSaddleAnywhereField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bAllowAttachToSaddleAnywhere") }; }
    BitFieldValue<bool, unsigned __int32> bAllowAttachToAttachmentBaseField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bAllowAttachToAttachmentBase") }; }
    BitFieldValue<bool, unsigned __int32> bPlacementTraceIgnorePawnsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bPlacementTraceIgnorePawns") }; }
    BitFieldValue<bool, unsigned __int32> bRequireFreePrimarySnappedStructureField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bRequireFreePrimarySnappedStructure") }; }
    BitFieldValue<bool, unsigned __int32> bAllowMultiplePrimarySnappedStructuresField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bAllowMultiplePrimarySnappedStructures") }; }
    BitFieldValue<bool, unsigned __int32> bOnlyAllowPlacementInWaterField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bOnlyAllowPlacementInWater") }; }
    BitFieldValue<bool, unsigned __int32> bForcePlacingOnGroundField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bForcePlacingOnGround") }; }
    BitFieldValue<bool, unsigned __int32> bTakeAnythingAsGroundField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bTakeAnythingAsGround") }; }
    BitFieldValue<bool, unsigned __int32> bForceCheckNearbyEnemyFoundationField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bForceCheckNearbyEnemyFoundation") }; }
    BitFieldValue<bool, unsigned __int32> bIsWallField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bIsWall") }; }
    BitFieldValue<bool, unsigned __int32> bDisallowPreventCropsBiomesField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bDisallowPreventCropsBiomes") }; }
    BitFieldValue<bool, unsigned __int32> bReturnDamageOnHitFromPawnField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bReturnDamageOnHitFromPawn") }; }
    BitFieldValue<bool, unsigned __int32> bAllowUseFromRidingDinoField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bAllowUseFromRidingDino") }; }
    BitFieldValue<bool, unsigned __int32> bIsFenceFoundationField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bIsFenceFoundation") }; }
    BitFieldValue<bool, unsigned __int32> bUseFenceFoundationField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bUseFenceFoundation") }; }
    BitFieldValue<bool, unsigned __int32> bUseOnlyBlockSelfTraceChannelField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bUseOnlyBlockSelfTraceChannel") }; }
    BitFieldValue<bool, unsigned __int32> bIsCoreStructureField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bIsCoreStructure") }; }
    BitFieldValue<bool, unsigned __int32> bDeprecateStructureField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bDeprecateStructure") }; }
    BitFieldValue<bool, unsigned __int32> bRequiresToBeInsideZoneVolumeField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bRequiresToBeInsideZoneVolume") }; }
    BitFieldValue<bool, unsigned __int32> bAllowLoadBearingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bAllowLoadBearing") }; }
    BitFieldValue<bool, unsigned __int32> bIsEnvironmentStructureField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bIsEnvironmentStructure") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPOnVariantSwitchField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bUseBPOnVariantSwitch") }; }
    BitFieldValue<bool, unsigned __int32> bPreventTrapField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bPreventTrap") }; }
    BitFieldValue<bool, unsigned __int32> bGroundRequiresPlacementOnStructuresField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bGroundRequiresPlacementOnStructures") }; }
    BitFieldValue<bool, unsigned __int32> bRequiresPlacementOnStructureFloorsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bRequiresPlacementOnStructureFloors") }; }
    BitFieldValue<bool, unsigned __int32> bDisablePlacementOnStructureFloorsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bDisablePlacementOnStructureFloors") }; }
    BitFieldValue<bool, unsigned __int32> bDestroyStructureIfFloorDestroyedField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bDestroyStructureIfFloorDestroyed") }; }
    BitFieldValue<bool, unsigned __int32> bUsePlacementCollisionCheckField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bUsePlacementCollisionCheck") }; }
    BitFieldValue<bool, unsigned __int32> bUseLenientWorldGeoObstructionCheckField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bUseLenientWorldGeoObstructionCheck") }; }
    BitFieldValue<bool, unsigned __int32> bRequiresSnappingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bRequiresSnapping") }; }
    BitFieldValue<bool, unsigned __int32> bSnappingRequiresNearbyFoundationField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bSnappingRequiresNearbyFoundation") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPAllowSnapRotationForStructureField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bUseBPAllowSnapRotationForStructure") }; }
    BitFieldValue<bool, unsigned __int32> bForceHideObstructedSnapsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bForceHideObstructedSnaps") }; }
    BitFieldValue<bool, unsigned __int32> bDontCheckSnapsForObstructionField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bDontCheckSnapsForObstruction") }; }
    BitFieldValue<bool, unsigned __int32> bForceOptionalSnappingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bForceOptionalSnapping") }; }
    BitFieldValue<bool, unsigned __int32> bUseSnapFromPlacementOverrideEvenWhenNotSnappedField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bUseSnapFromPlacementOverrideEvenWhenNotSnapped") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPOverrideSnapTargetAllowSnapPointField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bUseBPOverrideSnapTargetAllowSnapPoint") }; }
    BitFieldValue<bool, unsigned __int32> bRequiresPlacingOnWallField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bRequiresPlacingOnWall") }; }
    BitFieldValue<bool, unsigned __int32> bRequiresPlacingUnderStructuresField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bRequiresPlacingUnderStructures") }; }
    BitFieldValue<bool, unsigned __int32> bSnapRequiresPlacementOnGroundField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bSnapRequiresPlacementOnGround") }; }
    BitFieldValue<bool, unsigned __int32> bAllowSnapOntoSameLocationField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bAllowSnapOntoSameLocation") }; }
    BitFieldValue<bool, unsigned __int32> bOnlyFoundationIfSnappedToFoundationField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bOnlyFoundationIfSnappedToFoundation") }; }
    BitFieldValue<bool, unsigned __int32> bFoundationRequiresGroundTraceField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bFoundationRequiresGroundTrace") }; }
    BitFieldValue<bool, unsigned __int32> bPlacingOnGroundRequiresNoStructureField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bPlacingOnGroundRequiresNoStructure") }; }
    BitFieldValue<bool, unsigned __int32> bTakeGroundNormalField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bTakeGroundNormal") }; }
    BitFieldValue<bool, unsigned __int32> bTakeGroundNormalDirectlyField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bTakeGroundNormalDirectly") }; }
    BitFieldValue<bool, unsigned __int32> bFinalPlacementDontAdjustForMaxRangeField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bFinalPlacementDontAdjustForMaxRange") }; }
    BitFieldValue<bool, unsigned __int32> bAllowStructureColorsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bAllowStructureColors") }; }
    BitFieldValue<bool, unsigned __int32> bUseFadeInEffectField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bUseFadeInEffect") }; }
    BitFieldValue<bool, unsigned __int32> bPreventDefaultVariantField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bPreventDefaultVariant") }; }
    BitFieldValue<bool, unsigned __int32> bDisablePickingUpStructureAfterPlacementOnTryMultiUseField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bDisablePickingUpStructureAfterPlacementOnTryMultiUse") }; }
    BitFieldValue<bool, unsigned __int32> bUseBlueprintAnimNotifyCustomEventField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bUseBlueprintAnimNotifyCustomEvent") }; }
    BitFieldValue<bool, unsigned __int32> bIgnoreSnappedToOtherFloorStructuresField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bIgnoreSnappedToOtherFloorStructures") }; }
    BitFieldValue<bool, unsigned __int32> bEnforceStructureLinkExactRotationField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bEnforceStructureLinkExactRotation") }; }
    BitFieldValue<bool, unsigned __int32> bForceBlockIKField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bForceBlockIK") }; }
    BitFieldValue<bool, unsigned __int32> bIgnorePawnsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bIgnorePawns") }; }
    BitFieldValue<bool, unsigned __int32> bForcePushTroughWallCheckField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bForcePushTroughWallCheck") }; }
    BitFieldValue<bool, unsigned __int32> bCanDemolishField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bCanDemolish") }; }
    BitFieldValue<bool, unsigned __int32> bAllowPlacingOnOtherTeamStructuresField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bAllowPlacingOnOtherTeamStructures") }; }
    BitFieldValue<bool, unsigned __int32> bPreventPlacementInWaterField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bPreventPlacementInWater") }; }
    BitFieldValue<bool, unsigned __int32> bAllowInRegularStructurePreventionZonesField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bAllowInRegularStructurePreventionZones") }; }
    BitFieldValue<bool, unsigned __int32> bDontSetStructureCollisionChannelsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bDontSetStructureCollisionChannels") }; }
    BitFieldValue<bool, unsigned __int32> bForcePreventEnemyStructuresNearbyField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bForcePreventEnemyStructuresNearby") }; }
    BitFieldValue<bool, unsigned __int32> bAllowEnemyDemolishField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bAllowEnemyDemolish") }; }
    BitFieldValue<bool, unsigned __int32> bDontActuallySnapJustPlacementField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bDontActuallySnapJustPlacement") }; }
    BitFieldValue<bool, unsigned __int32> bIgnoreMaxStructuresInRangeField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bIgnoreMaxStructuresInRange") }; }
    BitFieldValue<bool, unsigned __int32> bPaintingUseSkeletalMeshField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bPaintingUseSkeletalMesh") }; }
    BitFieldValue<bool, unsigned __int32> bUsesPaintingComponentField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bUsesPaintingComponent") }; }
    BitFieldValue<bool, unsigned __int32> bCanBuildUponField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bCanBuildUpon") }; }
    BitFieldValue<bool, unsigned __int32> bForceAllowInPreventionVolumesField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bForceAllowInPreventionVolumes") }; }
    BitFieldValue<bool, unsigned __int32> bDoForceCreateDynamicMaterialsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bDoForceCreateDynamicMaterials") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPGetInfoFromConsumedItemForPlacedStructureField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bUseBPGetInfoFromConsumedItemForPlacedStructure") }; }
    BitFieldValue<bool, unsigned __int32> bWhileCheatSpawning_UseBPGetInfoFromConsumedItemForPlacedStructureField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bWhileCheatSpawning_UseBPGetInfoFromConsumedItemForPlacedStructure") }; }
    BitFieldValue<bool, unsigned __int32> bImmuneToAutoDemolishField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bImmuneToAutoDemolish") }; }
    BitFieldValue<bool, unsigned __int32> bIgnoreMaxStructuresInSmallRadiusField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bIgnoreMaxStructuresInSmallRadius") }; }
    BitFieldValue<bool, unsigned __int32> bAdjustPlacementIfCollideField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bAdjustPlacementIfCollide") }; }
    BitFieldValue<bool, unsigned __int32> bAlignToSaddleWhenPlacingField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bAlignToSaddleWhenPlacing") }; }
    BitFieldValue<bool, unsigned __int32> bAllowTargetingByCorruptDinosField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bAllowTargetingByCorruptDinos") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPTreatAsFoundationForSnappedStructureField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bUseBPTreatAsFoundationForSnappedStructure") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPOnStructurePickupField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bUseBPOnStructurePickup") }; }
    BitFieldValue<bool, unsigned __int32> bPerInstanceSnapPointsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bPerInstanceSnapPoints") }; }
    BitFieldValue<bool, unsigned __int32> bSnapToWaterSurfaceField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bSnapToWaterSurface") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPUpdatedHealthField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bUseBPUpdatedHealth") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPOverrideDescriptiveNameField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bUseBPOverrideDescriptiveName") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPOverrideDescriptiveNameForPreviewField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bUseBPOverrideDescriptiveNameForPreview") }; }
    BitFieldValue<bool, unsigned __int32> bPreventCreationOfDynamicMaterialsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bPreventCreationOfDynamicMaterials") }; }
    BitFieldValue<bool, unsigned __int32> bDestroyOnStasisUnlessPreventedField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bDestroyOnStasisUnlessPrevented") }; }
    BitFieldValue<bool, unsigned __int32> bPreventAttachToSaddleField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bPreventAttachToSaddle") }; }
    BitFieldValue<bool, unsigned __int32> bForcePersonalStructureOwnershipField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bForcePersonalStructureOwnership") }; }
    BitFieldValue<bool, unsigned __int32> bBPOverrideAllowStructureAccessField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bBPOverrideAllowStructureAccess") }; }
    BitFieldValue<bool, unsigned __int32> bBPOverideDemolishField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bBPOverideDemolish") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPOnDemolishField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bUseBPOnDemolish") }; }
    BitFieldValue<bool, unsigned __int32> bBPOverrideAllowSnappingWithField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bBPOverrideAllowSnappingWith") }; }
    BitFieldValue<bool, unsigned __int32> bBPOverrideAllowSnappingWithButAlsoCallSuperField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bBPOverrideAllowSnappingWithButAlsoCallSuper") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPOnLinkedStructureDestroyedField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bUseBPOnLinkedStructureDestroyed") }; }
    BitFieldValue<bool, unsigned __int32> bUseTribeGroupStructureRankField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bUseTribeGroupStructureRank") }; }
    BitFieldValue<bool, unsigned __int32> bForceBlockStationaryTracesField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bForceBlockStationaryTraces") }; }
    BitFieldValue<bool, unsigned __int32> bAttachToStaticMeshSocketField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bAttachToStaticMeshSocket") }; }
    BitFieldValue<bool, unsigned __int32> bAttachToStaticMeshSocketRotationField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bAttachToStaticMeshSocketRotation") }; }
    BitFieldValue<bool, unsigned __int32> bAttachToDinoMeshSocketField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bAttachToDinoMeshSocket") }; }
    BitFieldValue<bool, unsigned __int32> bForceGroundForFoundationField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bForceGroundForFoundation") }; }
    BitFieldValue<bool, unsigned __int32> bBPOverrideSnappedToTransformField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bBPOverrideSnappedToTransform") }; }
    BitFieldValue<bool, unsigned __int32> bBPOverrideSnappedFromTransformField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bBPOverrideSnappedFromTransform") }; }
    BitFieldValue<bool, unsigned __int32> bBPOverridePlacementRotationField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bBPOverridePlacementRotation") }; }
    BitFieldValue<bool, unsigned __int32> bStructureUseAltCollisionChannelField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bStructureUseAltCollisionChannel") }; }
    BitFieldValue<bool, unsigned __int32> bHighPriorityDemolishField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bHighPriorityDemolish") }; }
    BitFieldValue<bool, unsigned __int32> bDisableSnapStructureField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bDisableSnapStructure") }; }
    BitFieldValue<bool, unsigned __int32> bTriggerBPUnstasisField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bTriggerBPUnstasis") }; }
    BitFieldValue<bool, unsigned __int32> bBlueprintDrawHUDField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bBlueprintDrawHUD") }; }
    BitFieldValue<bool, unsigned __int32> bBlueprintDrawPreviewHUDField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bBlueprintDrawPreviewHUD") }; }
    BitFieldValue<bool, unsigned __int32> bUsesWorldSpaceMaterialField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bUsesWorldSpaceMaterial") }; }
    BitFieldValue<bool, unsigned __int32> bForceIgnoreStationaryObjectTraceField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bForceIgnoreStationaryObjectTrace") }; }
    BitFieldValue<bool, unsigned __int32> bForceAllowNearSupplyCrateSpawnsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bForceAllowNearSupplyCrateSpawns") }; }
    BitFieldValue<bool, unsigned __int32> bBPPostSetStructureCollisionChannelsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bBPPostSetStructureCollisionChannels") }; }
    BitFieldValue<bool, unsigned __int32> bPickupGiveItemRequiresAccessField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bPickupGiveItemRequiresAccess") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPAllowPickupGiveItemField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bUseBPAllowPickupGiveItem") }; }
    BitFieldValue<bool, unsigned __int32> bPreventAttachedChildStructuresField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bPreventAttachedChildStructures") }; }
    BitFieldValue<bool, unsigned __int32> bPreventPreviewIfWeaponPlacedField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bPreventPreviewIfWeaponPlaced") }; }
    BitFieldValue<bool, unsigned __int32> bStructuresInRangeTypeFlagUseAltCollisionChannelField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bStructuresInRangeTypeFlagUseAltCollisionChannel") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPConsumeProjectileImpactField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bUseBPConsumeProjectileImpact") }; }
    BitFieldValue<bool, unsigned __int32> bBPCheckItemRequiementsToBuildField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bBPCheckItemRequiementsToBuild") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPGetAggroDinoOnDamageSettingsField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bUseBPGetAggroDinoOnDamageSettings") }; }
    BitFieldValue<bool, unsigned __int32> bDontSetDynamicObstacleField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bDontSetDynamicObstacle") }; }
    BitFieldValue<bool, unsigned __int32> bBedUsesDefaultDestinationField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bBedUsesDefaultDestination") }; }
    BitFieldValue<bool, unsigned __int32> bAllowRegisterSkeletalMeshesOnDedicatedServerField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bAllowRegisterSkeletalMeshesOnDedicatedServer") }; }
    BitFieldValue<bool, unsigned __int32> bUseInfiniteStaticMeshDrawDistanceField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bUseInfiniteStaticMeshDrawDistance") }; }
    BitFieldValue<bool, unsigned __int32> bIsStructureSkinField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bIsStructureSkin") }; }
    BitFieldValue<bool, unsigned __int32> bStructureSkinChangesCollisionField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bStructureSkinChangesCollision") }; }
    BitFieldValue<bool, unsigned __int32> bNotifySkinWhenInventoryChangesField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bNotifySkinWhenInventoryChanges") }; }
    BitFieldValue<bool, unsigned __int32> bFloorDontHideGrassField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bFloorDontHideGrass") }; }
    BitFieldValue<bool, unsigned __int32> bForceHideGrassField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bForceHideGrass") }; }
    BitFieldValue<bool, unsigned __int32> bUsesServerSideSkinDataField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bUsesServerSideSkinData") }; }
    BitFieldValue<bool, unsigned __int32> bNotifyOnBlockListUpdateField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bNotifyOnBlockListUpdate") }; }
    BitFieldValue<bool, unsigned __int32> bHasWindSourceComponentsToInteractWithVolumetricDispatcherField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bHasWindSourceComponentsToInteractWithVolumetricDispatcher") }; }
    BitFieldValue<bool, unsigned __int32> bBypassMeleeSwingDamageBlockedByTraceField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalStructureSparseClassData.bBypassMeleeSwingDamageBlockedByTrace") }; }

    // Functions

    FPrimalStructureSparseClassData& operator=(const FPrimalStructureSparseClassData* __that) { return NativeCall<FPrimalStructureSparseClassData&, const FPrimalStructureSparseClassData*>(this, ASAAPI_CACHED_FUNCTION("FPrimalStructureSparseClassData.operator=(FPrimalStructureSparseClassData&)"), __that); }
    static UScriptStruct* StaticStruct() { return FindScriptStruct<FPrimalStructureSparseClassData>(); }


	std::add_const_t<TArray < FName , TSizedDefaultAllocator < 32 > >>& SecondaryStructureTagsField() const { return *GetNativePointerField<TArray < FName , TSizedDefaultAllocator < 32 > >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.SecondaryStructureTags")); }
	std::add_const_t<TArray < FName , TSizedDefaultAllocator < 32 > >>& AllowSnapRotationForTagsField() const { return *GetNativePointerField<TArray < FName , TSizedDefaultAllocator < 32 > >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.AllowSnapRotationForTags")); }
	std::add_const_t<TArray < FName , TSizedDefaultAllocator < 32 > >>& ForceAllowSnapRotationForTagsField() const { return *GetNativePointerField<TArray < FName , TSizedDefaultAllocator < 32 > >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.ForceAllowSnapRotationForTags")); }
	std::add_const_t<TArray < FName , TSizedDefaultAllocator < 32 > >>& EncroachmentCheckIgnoreStructureTypeTagsField() const { return *GetNativePointerField<TArray < FName , TSizedDefaultAllocator < 32 > >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.EncroachmentCheckIgnoreStructureTypeTags")); }
	std::add_const_t<TArray < FName , TSizedDefaultAllocator < 32 > >>& StructureRangeTagsField() const { return *GetNativePointerField<TArray < FName , TSizedDefaultAllocator < 32 > >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.StructureRangeTags")); }
	std::add_const_t<TArray < FName , TSizedDefaultAllocator < 32 > >>& SnapToStructureTagsToExcludeField() const { return *GetNativePointerField<TArray < FName , TSizedDefaultAllocator < 32 > >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.SnapToStructureTagsToExclude")); }
	std::add_const_t<TArray < FName , TSizedDefaultAllocator < 32 > >>& SnapFromStructureTagsToExcludeField() const { return *GetNativePointerField<TArray < FName , TSizedDefaultAllocator < 32 > >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.SnapFromStructureTagsToExclude")); }
	std::add_const_t<TArray < FName , TSizedDefaultAllocator < 32 > >>& ExcludeInStructuresRadiusTagsField() const { return *GetNativePointerField<TArray < FName , TSizedDefaultAllocator < 32 > >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.ExcludeInStructuresRadiusTags")); }
	std::add_const_t<TArray < FName , TSizedDefaultAllocator < 32 > >>& CustomDataModifiedOnStructurePickupField() const { return *GetNativePointerField<TArray < FName , TSizedDefaultAllocator < 32 > >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.CustomDataModifiedOnStructurePickup")); }
	std::add_const_t<TArray < FName , TSizedDefaultAllocator < 32 > >>& AttachToDinoMeshSocketNameBasesField() const { return *GetNativePointerField<TArray < FName , TSizedDefaultAllocator < 32 > >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.AttachToDinoMeshSocketNameBases")); }

	TArray<FName, TSizedDefaultAllocator<32> >& CollisionComponentsToDestroyOnStasisField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.CollisionComponentsToDestroyOnStasis")); }
	std::add_const_t<TArray < FName , TSizedDefaultAllocator < 32 > >>& CollisionComponentsToDestroyOnStasisField() const { return *GetNativePointerField<TArray < FName , TSizedDefaultAllocator < 32 > >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.CollisionComponentsToDestroyOnStasis")); }
	std::add_const_t<UE :: Math :: TRotator < double >>& PlacementRotOffsetField() const { return *GetNativePointerField<UE :: Math :: TRotator < double >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PlacementRotOffset")); }
	std::add_const_t<UE :: Math :: TRotator < double >>& PlacementTraceRotOffsetField() const { return *GetNativePointerField<UE :: Math :: TRotator < double >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PlacementTraceRotOffset")); }
	std::add_const_t<UE :: Math :: TRotator < double >>& SnappingRotationOffsetField() const { return *GetNativePointerField<UE :: Math :: TRotator < double >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.SnappingRotationOffset")); }
	std::add_const_t<UE :: Math :: TRotator < double >>& TakeGroundNormalRotationOffsetField() const { return *GetNativePointerField<UE :: Math :: TRotator < double >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.TakeGroundNormalRotationOffset")); }
	std::add_const_t<UE :: Math :: TRotator < double >>& SpawnEmitterRotationOffsetField() const { return *GetNativePointerField<UE :: Math :: TRotator < double >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.SpawnEmitterRotationOffset")); }
	std::add_const_t<UE :: Math :: TVector < double >>& SpawnEmitterLocationOffsetField() const { return *GetNativePointerField<UE :: Math :: TVector < double >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.SpawnEmitterLocationOffset")); }
	std::add_const_t<UE :: Math :: TVector < double >>& PreviewCameraPivotOffsetField() const { return *GetNativePointerField<UE :: Math :: TVector < double >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PreviewCameraPivotOffset")); }
	std::add_const_t<UE :: Math :: TVector < double >>& PreviewCameraBoundsOverrideField() const { return *GetNativePointerField<UE :: Math :: TVector < double >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PreviewCameraBoundsOverride")); }
	std::add_const_t<UE :: Math :: TVector < double >>& FlipByScaleDirectionField() const { return *GetNativePointerField<UE :: Math :: TVector < double >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.FlipByScaleDirection")); }
	std::add_const_t<UE :: Math :: TVector < double >>& PlacementCollisionAdjustmentBufferField() const { return *GetNativePointerField<UE :: Math :: TVector < double >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PlacementCollisionAdjustmentBuffer")); }
	std::add_const_t<UE :: Math :: TVector < double >>& WorldGeoCheckExtraBoxExtentField() const { return *GetNativePointerField<UE :: Math :: TVector < double >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.WorldGeoCheckExtraBoxExtent")); }
	std::add_const_t<UE :: Math :: TVector < double >>& WaterVolumeCheckPointOffsetField() const { return *GetNativePointerField<UE :: Math :: TVector < double >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.WaterVolumeCheckPointOffset")); }
	std::add_const_t<UE :: Math :: TVector < double >>& ReplacementCheckOffsetField() const { return *GetNativePointerField<UE :: Math :: TVector < double >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.ReplacementCheckOffset")); }
	std::add_const_t<UE :: Math :: TVector < double >>& AdvancedRotationPlacementOffsetField() const { return *GetNativePointerField<UE :: Math :: TVector < double >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.AdvancedRotationPlacementOffset")); }
	std::add_const_t<UE :: Math :: TVector < double >>& AttachToStaticMeshSocketMinScaleDefaultField() const { return *GetNativePointerField<UE :: Math :: TVector < double >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.AttachToStaticMeshSocketMinScaleDefault")); }
	std::add_const_t<UE :: Math :: TVector < double >>& HideGrassExtentsOverrideField() const { return *GetNativePointerField<UE :: Math :: TVector < double >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.HideGrassExtentsOverride")); }
	std::add_const_t<UE :: Math :: TVector < double >>& HideGrassExtentsOffsetField() const { return *GetNativePointerField<UE :: Math :: TVector < double >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.HideGrassExtentsOffset")); }
	std::add_const_t<FName>& StructureTagField() const { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.StructureTag")); }
	std::add_const_t<FName>& AttachToStaticMeshSocketNameBaseField() const { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.AttachToStaticMeshSocketNameBase")); }
	std::add_const_t<FName>& PlaceOnWallUseStaticMeshTagField() const { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PlaceOnWallUseStaticMeshTag")); }
	std::add_const_t<TSubclassOf < UPrimalItem >>& ConsumesPrimalItemField() const { return *GetNativePointerField<TSubclassOf < UPrimalItem >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.ConsumesPrimalItem")); }

	TSubclassOf<UDLC>& RequiresDLC_ClassField() { return *GetNativePointerField<TSubclassOf<UDLC>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.RequiresDLC_Class")); }
	std::add_const_t<TSubclassOf < UDLC >>& RequiresDLC_ClassField() const { return *GetNativePointerField<TSubclassOf < UDLC >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.RequiresDLC_Class")); }
	std::add_const_t<TSubclassOf < UDamageType >>& ReturnDamageTypeField() const { return *GetNativePointerField<TSubclassOf < UDamageType >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.ReturnDamageType")); }
	std::add_const_t<TSubclassOf < APrimalEmitterSpawnable >>& SpawnEmitterField() const { return *GetNativePointerField<TSubclassOf < APrimalEmitterSpawnable >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.SpawnEmitter")); }
	std::add_const_t<TSubclassOf < UPrimalHarvestingComponent >>& StructureHarvestingComponentField() const { return *GetNativePointerField<TSubclassOf < UPrimalHarvestingComponent >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.StructureHarvestingComponent")); }

	TSubclassOf<UBuildingUI>& BuildingUITemplateOverrideField() { return *GetNativePointerField<TSubclassOf<UBuildingUI>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.BuildingUITemplateOverride")); }
	std::add_const_t<TSubclassOf < UBuildingUI >>& BuildingUITemplateOverrideField() const { return *GetNativePointerField<TSubclassOf < UBuildingUI >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.BuildingUITemplateOverride")); }

	TSubclassOf<UPrimalUI>& BasedUIField() { return *GetNativePointerField<TSubclassOf<UPrimalUI>*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.BasedUI")); }
	std::add_const_t<TSubclassOf < UPrimalUI >>& BasedUIField() const { return *GetNativePointerField<TSubclassOf < UPrimalUI >*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.BasedUI")); }
	std::add_const_t<float>& MaxTooltipPawnSpeedField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.MaxTooltipPawnSpeed")); }
	std::add_const_t<float>& ScaleFactorField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.ScaleFactor")); }
	std::add_const_t<float>& PlacementOffsetForVerticalGroundField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PlacementOffsetForVerticalGround")); }
	std::add_const_t<float>& PlacementInitialTracePointOffsetForVerticalGroundField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PlacementInitialTracePointOffsetForVerticalGround")); }
	std::add_const_t<float>& TraceDistanceFromActorToWallVerticalGroundField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.TraceDistanceFromActorToWallVerticalGround")); }
	std::add_const_t<float>& RepairCheckIntervalField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.RepairCheckInterval")); }
	std::add_const_t<float>& RepairPercentPerIntervalField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.RepairPercentPerInterval")); }
	std::add_const_t<float>& HealthPercentOverlayForTrapField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.HealthPercentOverlayForTrap")); }
	std::add_const_t<float>& WaterPlacementMinimumWaterHeightField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.WaterPlacementMinimumWaterHeight")); }
	std::add_const_t<float>& PlacementMaxZDeltaField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PlacementMaxZDelta")); }
	std::add_const_t<float>& PlacementChooseRotationMaxRangeOverrideField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PlacementChooseRotationMaxRangeOverride")); }
	std::add_const_t<float>& PlacementAdjustHeightLimitUpField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PlacementAdjustHeightLimitUp")); }
	std::add_const_t<float>& PlacementAdjustHeightLimitDownField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PlacementAdjustHeightLimitDown")); }
	std::add_const_t<float>& MaxSnapLocRangeField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.MaxSnapLocRange")); }
	std::add_const_t<float>& MaximumFoundationSupport2DBuildDistanceField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.MaximumFoundationSupport2DBuildDistance")); }
	std::add_const_t<float>& AdditionalFoundationSupportDistanceForLinkedStructuresField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.AdditionalFoundationSupportDistanceForLinkedStructures")); }
	std::add_const_t<float>& MaximumHeightAboveWorldGroundField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.MaximumHeightAboveWorldGround")); }
	std::add_const_t<float>& MaximumHeightUnderWorldMaxKillZField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.MaximumHeightUnderWorldMaxKillZ")); }
	std::add_const_t<float>& PreviewCameraDistanceScaleFactorField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PreviewCameraDistanceScaleFactor")); }
	std::add_const_t<float>& PreviewCameraDefaultZoomMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PreviewCameraDefaultZoomMultiplier")); }
	std::add_const_t<float>& PreviewCameraMaxZoomMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PreviewCameraMaxZoomMultiplier")); }
	std::add_const_t<float>& ExcludeInStructuresRadiusField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.ExcludeInStructuresRadius")); }
	std::add_const_t<float>& UsablePriorityField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.UsablePriority")); }
	std::add_const_t<float>& ForcePreventPlacingInOfflineRaidStructuresRadiusField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.ForcePreventPlacingInOfflineRaidStructuresRadius")); }
	std::add_const_t<float>& UnstasisAutoDestroyAfterTimeField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.UnstasisAutoDestroyAfterTime")); }
	std::add_const_t<float>& DemolishActivationTimeField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.DemolishActivationTime")); }
	std::add_const_t<float>& OverrideEnemyFoundationPreventionRadiusField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.OverrideEnemyFoundationPreventionRadius")); }
	std::add_const_t<float>& OverridePVPEnemyFoundationPreventionRadiusField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.OverridePVPEnemyFoundationPreventionRadius")); }
	std::add_const_t<float>& ExpandEnemyFoundationPreventionRadiusField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.ExpandEnemyFoundationPreventionRadius")); }
	std::add_const_t<float>& LimitMaxStructuresInRangeRadiusField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.LimitMaxStructuresInRangeRadius")); }
	std::add_const_t<float>& PlacementMaxZAbovePlayerHeightField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PlacementMaxZAbovePlayerHeight")); }
	std::add_const_t<float>& FloorHideGrassTraceToGroundDistanceNonFoundationField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.FloorHideGrassTraceToGroundDistanceNonFoundation")); }

	float& AttackRangeOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.AttackRangeOffset")); }
	std::add_const_t<float>& AttackRangeOffsetField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.AttackRangeOffset")); }

	float& AllowEnemyDemolishActivationTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.AllowEnemyDemolishActivationTime")); }
	std::add_const_t<float>& AllowEnemyDemolishActivationTimeField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.AllowEnemyDemolishActivationTime")); }
	std::add_const_t<int>& ItemTrapQuantityRequiredField() const { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.ItemTrapQuantityRequired")); }
	std::add_const_t<int>& TraceIgnoreStructuresWithTypeFlagsField() const { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.TraceIgnoreStructuresWithTypeFlags")); }
	std::add_const_t<int>& StructureRangeTypeFlagField() const { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.StructureRangeTypeFlag")); }
	std::add_const_t<int>& LimitMaxStructuresInRangeTypeFlagField() const { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.LimitMaxStructuresInRangeTypeFlag")); }
	std::add_const_t<int>& bTraceCheckOnlyUseStructuresWithTypeFlagsField() const { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.bTraceCheckOnlyUseStructuresWithTypeFlags")); }
	std::add_const_t<int>& ForceLimitStructuresInRangeField() const { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.ForceLimitStructuresInRange")); }
	std::add_const_t<int>& StructureMinAllowedVersionField() const { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.StructureMinAllowedVersion")); }
	std::add_const_t<int>& PlacementMaterialForwardDirIndexField() const { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalStructureSparseClassData.PlacementMaterialForwardDirIndex")); }
};