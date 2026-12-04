#pragma once
#include "BulkForward.h"
#include <API/UE/Math/Sphere.h>


struct APrimalWorldSettings : AARKNXWorldSettings
{
	// Fields

	//TSubclassOf<UShooterReplicationGraph>& GraphClassField() { return *GetNativePointerField<TSubclassOf<UShooterReplicationGraph>*>(this, "APrimalWorldSettings.GraphClass"); }
	bool& bMapSupportsMissionsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bMapSupportsMissions")); }
	AActor*& DefaultCameraPositionActorField() { return *GetNativePointerField<AActor**>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.DefaultCameraPositionActor")); }
	TArray<UObject*, TSizedDefaultAllocator<32> >& DynamicResourceRefsField() { return *GetNativePointerField<TArray<UObject*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.DynamicResourceRefs")); }
	bool& bEditorDoForceDisableNPCSpawnersField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bEditorDoForceDisableNPCSpawners")); }
	bool& bEditorForceSpawnCharacterAsFemaleField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bEditorForceSpawnCharacterAsFemale")); }
	FName& PlacingStructureToggleMeshTagVisibilityField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.PlacingStructureToggleMeshTagVisibility")); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// bool& bForceEnablePhysicsSimulationField();
	bool& bForceSpawnAnimationTestField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bForceSpawnAnimationTest")); }
	float& LongitudeScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.LongitudeScale")); }
	float& RegularWildDinoResistanceVersusTamesMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.RegularWildDinoResistanceVersusTamesMultiplier")); }
	float& RegularWildDinoDamageVersusTamesMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.RegularWildDinoDamageVersusTamesMultiplier")); }
	float& RegularWildDinoXPMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.RegularWildDinoXPMultiplier")); }
	float& LatitudeScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.LatitudeScale")); }
	float& LongitudeOriginField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.LongitudeOrigin")); }
	float& LatitudeOriginField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.LatitudeOrigin")); }
	float& MinKillXField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.MinKillX")); }
	float& MaxKillXField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.MaxKillX")); }
	float& MinKillYField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.MinKillY")); }
	float& MaxKillYField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.MaxKillY")); }
	float& MaxKillZField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.MaxKillZ")); }
	float& MaxUnderWorldTraceRangeZField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.MaxUnderWorldTraceRangeZ")); }
	TSubclassOf<UMinimapData>& CurrentMinimapDataField() { return *GetNativePointerField<TSubclassOf<UMinimapData>*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.CurrentMinimapData")); }
	UTexture2D*& OverrideWeaponMapTextureEmptyField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.OverrideWeaponMapTextureEmpty")); }
	UTexture2D*& OverrideWeaponMapTextureFilledField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.OverrideWeaponMapTextureFilled")); }
	UTexture2D*& OverrideUIMapTextureEmptyField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.OverrideUIMapTextureEmpty")); }
	UTexture2D*& OverrideUIMapTextureFilledField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.OverrideUIMapTextureFilled")); }
	UTexture2D*& OverrideUIMapTextureSmallField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.OverrideUIMapTextureSmall")); }
	AActor*& LevelBlueprintContainerActorField() { return *GetNativePointerField<AActor**>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.LevelBlueprintContainerActor")); }
	TSubclassOf<UPrimalGameData>& PrimalGameDataOverrideField() { return *GetNativePointerField<TSubclassOf<UPrimalGameData>*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.PrimalGameDataOverride")); }
	FString& ForceLoadMapNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.ForceLoadMapName")); }
	TArray<FString, TSizedDefaultAllocator<32> >& OverridePlayerSpawnRegionsField() { return *GetNativePointerField<TArray<FString, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.OverridePlayerSpawnRegions")); }
	TArray<int, TSizedDefaultAllocator<32> >& OverridePlayerSpawnRegionDifficultiesField() { return *GetNativePointerField<TArray<int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.OverridePlayerSpawnRegionDifficulties")); }
	TArray<unsigned char, TSizedDefaultAllocator<32> >& OverridePlayerSpawnRegionsHideInSpawnUIField() { return *GetNativePointerField<TArray<unsigned char, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.OverridePlayerSpawnRegionsHideInSpawnUI")); }
	TArray<TSoftClassPtr<APrimalDinoCharacter>, TSizedDefaultAllocator<32> >& LevelUseNPCClassesField() { return *GetNativePointerField<TArray<TSoftClassPtr<APrimalDinoCharacter>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.LevelUseNPCClasses")); }
	AMatineeActorManager*& MatineeManagerField() { return *GetNativePointerField<AMatineeActorManager**>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.MatineeManager")); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// TMap<FName, TArray<AActor*, TSizedDefaultAllocator<32> >, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<FName, TArray<AActor*, TSizedDefaultAllocator<32> >, 0> >& MissionActorListsField();
	FReverbSettings& DefaultWaterReverbSettingsField() { return *GetNativePointerField<FReverbSettings*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.DefaultWaterReverbSettings")); }
	FInteriorSettings& DefaultWaterAmbientZoneSettingsField() { return *GetNativePointerField<FInteriorSettings*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.DefaultWaterAmbientZoneSettings")); }
	TMap<unsigned __int64, AActor*, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<unsigned __int64, AActor*, 0> >& TamedDinosField() { return *GetNativePointerField<TMap<unsigned __int64, AActor*, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<unsigned __int64, AActor*, 0> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.TamedDinos")); }
	TArray<UE::Math::TSphere<double>, TSizedDefaultAllocator<32> >& DynamicUndermeshRegionsField() { return *GetNativePointerField<TArray<UE::Math::TSphere<double>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.DynamicUndermeshRegions")); }
	TArray<FClassRemappingWeight, TSizedDefaultAllocator<32> >& NPCRandomSpawnClassWeightsField() { return *GetNativePointerField<TArray<FClassRemappingWeight, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.NPCRandomSpawnClassWeights")); }
	TArray<FClassRemappingWeight, TSizedDefaultAllocator<32> >& SinglePlayerNPCRandomSpawnClassWeightsField() { return *GetNativePointerField<TArray<FClassRemappingWeight, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.SinglePlayerNPCRandomSpawnClassWeights")); }
	UE::Math::TVector2<double>& SpawnLevelBoundsMaxField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.SpawnLevelBoundsMax")); }
	UE::Math::TVector2<double>& SpawnLevelBoundsMinField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.SpawnLevelBoundsMin")); }
	float& AutoSpectatorNamesMinZField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.AutoSpectatorNamesMinZ")); }
	TArray<UClass*, TSizedDefaultAllocator<32> >& CachedPersistentObjectClassesField() { return *GetNativePointerField<TArray<UClass*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.CachedPersistentObjectClasses")); }
	float& DinosLerpToMaxRandomBaseLevelField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.DinosLerpToMaxRandomBaseLevel")); }
	TArray<int, TSizedDefaultAllocator<32> >& DefaultSpawnPointRandomIndicesField() { return *GetNativePointerField<TArray<int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.DefaultSpawnPointRandomIndices")); }
	UAnimMontage*& OverrideFirstSpawnAnimField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.OverrideFirstSpawnAnim")); }
	UAnimMontage*& OverrideSpawnAnimField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.OverrideSpawnAnim")); }
	float& TheWorldGammaOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.TheWorldGammaOffset")); }
	float& GlobalHarvestHealthMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.GlobalHarvestHealthMultiplier")); }
	float& GlobalHarvestAmountMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.GlobalHarvestAmountMultiplier")); }
	bool& bFlyersStructurePreventionDismountingUnderTerrainOnlyField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bFlyersStructurePreventionDismountingUnderTerrainOnly")); }
	float& OverrideDifficultyMaxField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.OverrideDifficultyMax")); }
	TArray<FItemMultiplier, TSizedDefaultAllocator<32> >& GlobalSpoilingTimeMultipliersField() { return *GetNativePointerField<TArray<FItemMultiplier, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.GlobalSpoilingTimeMultipliers")); }
	FieldArray<float, 12> GlobalStatusAdjustmentRateMultipliersPositiveField() { return { this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.GlobalStatusAdjustmentRateMultipliersPositive") }; }
	FieldArray<float, 12> GlobalStatusAdjustmentRateMultipliersNegativeField() { return { this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.GlobalStatusAdjustmentRateMultipliersNegative") }; }
	int& ValidEngramGroupsBitMaskField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.ValidEngramGroupsBitMask")); }
	TArray<FInventoryComponentDefaultItemsAppend, TSizedDefaultAllocator<32> >& InventoryComponentAppendsField() { return *GetNativePointerField<TArray<FInventoryComponentDefaultItemsAppend, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.InventoryComponentAppends")); }
	TArray<FInventoryComponentDefaultItemsAppend, TSizedDefaultAllocator<32> >& InventoryComponentAppendsNonDedicatedField() { return *GetNativePointerField<TArray<FInventoryComponentDefaultItemsAppend, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.InventoryComponentAppendsNonDedicated")); }
	float& DayCycleSpeedScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.DayCycleSpeedScale")); }
	float& DayTimeSpeedScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.DayTimeSpeedScale")); }
	float& NightTimeSpeedScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.NightTimeSpeedScale")); }
	float& NegativeHyperthermalInsulationMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.NegativeHyperthermalInsulationMultiplier")); }
	float& PositiveHyperthermalInsulationMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.PositiveHyperthermalInsulationMultiplier")); }
	float& NegativeHypothermalInsulationMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.NegativeHypothermalInsulationMultiplier")); }
	float& PositiveHypothermalInsulationMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.PositiveHypothermalInsulationMultiplier")); }
	TArray<TSubclassOf<UPrimalItem>, TSizedDefaultAllocator<32> >& GlobalCuddleFoodListField() { return *GetNativePointerField<TArray<TSubclassOf<UPrimalItem>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.GlobalCuddleFoodList")); }
	float& CarnivoreNaturalTargetingRangeMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.CarnivoreNaturalTargetingRangeMultiplier")); }
	float& HerbivoreNaturalTargetingRangeMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.HerbivoreNaturalTargetingRangeMultiplier")); }
	USoundBase*& OverrideCombatMusicDayField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.OverrideCombatMusicDay")); }
	USoundBase*& OverrideCombatMusicNightField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.OverrideCombatMusicNight")); }
	USoundBase*& OverrideCombatMusicDay_HeavyField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.OverrideCombatMusicDay_Heavy")); }
	USoundBase*& OverrideCombatMusicNight_HeavyField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.OverrideCombatMusicNight_Heavy")); }
	USoundBase*& SplitscreenUnderwaterSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.SplitscreenUnderwaterSound")); }
	TArray<TSoftClassPtr<UPrimalHarvestingComponent>, TSizedDefaultAllocator<32> >& HarvestComponentHealthScaleParentsField() { return *GetNativePointerField<TArray<TSoftClassPtr<UPrimalHarvestingComponent>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.HarvestComponentHealthScaleParents")); }
	TArray<float, TSizedDefaultAllocator<32> >& HarvestComponentHealthScaleParentsValueField() { return *GetNativePointerField<TArray<float, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.HarvestComponentHealthScaleParentsValue")); }
	TArray<TSoftClassPtr<UPrimalHarvestingComponent>, TSizedDefaultAllocator<32> >& HarvestComponentHealthScaleExactMatchField() { return *GetNativePointerField<TArray<TSoftClassPtr<UPrimalHarvestingComponent>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.HarvestComponentHealthScaleExactMatch")); }
	TArray<float, TSizedDefaultAllocator<32> >& HarvestComponentHealthScaleExactMatchValueField() { return *GetNativePointerField<TArray<float, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.HarvestComponentHealthScaleExactMatchValue")); }
	USoundBase*& Override_Sound_ReconnectToCharacterField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.Override_Sound_ReconnectToCharacter")); }
	int& RequiresIDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.RequiresID")); }
	UMaterialInterface*& Override_PostProcess_ColorLUTField() { return *GetNativePointerField<UMaterialInterface**>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.Override_PostProcess_ColorLUT")); }
	float& DefaultWaterLineStartZField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.DefaultWaterLineStartZ")); }
	float& DefaultDeepWaterStartZField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.DefaultDeepWaterStartZ")); }
	float& MaximumPlayerFlyZField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.MaximumPlayerFlyZ")); }
	TArray<TSoftObjectPtr<UObject>, TSizedDefaultAllocator<32> >& ExtraReferencesField() { return *GetNativePointerField<TArray<TSoftObjectPtr<UObject>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.ExtraReferences")); }
	TArray<TSoftClassPtr<APrimalDinoCharacter>, TSizedDefaultAllocator<32> >& AllowDownloadDinoClassesField() { return *GetNativePointerField<TArray<TSoftClassPtr<APrimalDinoCharacter>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.AllowDownloadDinoClasses")); }
	FString& DefaultBiomeNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.DefaultBiomeName")); }
	UDeferredMovementContext*& DeferredMovementField() { return *GetNativePointerField<UDeferredMovementContext**>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.DeferredMovement")); }
	TArray<TSoftClassPtr<APrimalStructure>, TSizedDefaultAllocator<32> >& PreventStructureClassesField() { return *GetNativePointerField<TArray<TSoftClassPtr<APrimalStructure>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.PreventStructureClasses")); }
	float& MaxFallSpeedMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.MaxFallSpeedMultiplier")); }
	bool& bForceEnableTurretLimitField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bForceEnableTurretLimit")); }
	bool& bUseMissionsMetaDataField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bUseMissionsMetaData")); }
	int& LoadForceRespawnDinosVersionField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.LoadForceRespawnDinosVersion")); }
	float& FirstSpawnNotTargetableForTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.FirstSpawnNotTargetableForTime")); }
	bool& bAllowRidingFliersField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bAllowRidingFliers")); }
	bool& bDisableFirstPersonRidingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bDisableFirstPersonRiding")); }
	bool& bScaleDinoFloatingHUDByMeshSizeField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bScaleDinoFloatingHUDByMeshSize")); }
	float& ForceCameraTransitionTimeUponPossessionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.ForceCameraTransitionTimeUponPossession")); }
	float& AdditionalDinoHealthBarOffsetYField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.AdditionalDinoHealthBarOffsetY")); }
	float& AIOverrideNotifyNeighborsRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.AIOverrideNotifyNeighborsRange")); }
	UE::Math::TVector<double>& SpawnAnimationLocationOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.SpawnAnimationLocationOffset")); }
	TSubclassOf<UToolTipWidget>& MissionMultiUseEntryToolTipWidgetField() { return *GetNativePointerField<TSubclassOf<UToolTipWidget>*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.MissionMultiUseEntryToolTipWidget")); }
	TSubclassOf<APrimalBuff_MissionData>& MissionDataBuffField() { return *GetNativePointerField<TSubclassOf<APrimalBuff_MissionData>*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.MissionDataBuff")); }
	TSubclassOf<AActor>& ActiveEventSpawnActorField() { return *GetNativePointerField<TSubclassOf<AActor>*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.ActiveEventSpawnActor")); }
	TArray<FAvailableMission, TSizedDefaultAllocator<32> >& AvailableMissionsField() { return *GetNativePointerField<TArray<FAvailableMission, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.AvailableMissions")); }
	TArray<FMissionMetaData, TSizedDefaultAllocator<32> >& AvailableMissionsMetaDataField() { return *GetNativePointerField<TArray<FMissionMetaData, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.AvailableMissionsMetaData")); }
	TArray<FMissionMetaData, TSizedDefaultAllocator<32> >& NonPlayerFacingMissionsMetaDataField() { return *GetNativePointerField<TArray<FMissionMetaData, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.NonPlayerFacingMissionsMetaData")); }
	bool& bSetupMaleAnimOverridesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bSetupMaleAnimOverrides")); }
	TMap<TSoftObjectPtr<UAnimSequence>, TSoftObjectPtr<UAnimSequence>, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<TSoftObjectPtr<UAnimSequence>, TSoftObjectPtr<UAnimSequence>, 0> >& HumanFemaleAnimSequenceOverridesField() { return *GetNativePointerField<TMap<TSoftObjectPtr<UAnimSequence>, TSoftObjectPtr<UAnimSequence>, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<TSoftObjectPtr<UAnimSequence>, TSoftObjectPtr<UAnimSequence>, 0> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.HumanFemaleAnimSequenceOverrides")); }
	TMap<TSoftObjectPtr<UAnimMontage>, TSoftObjectPtr<UAnimMontage>, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<TSoftObjectPtr<UAnimMontage>, TSoftObjectPtr<UAnimMontage>, 0> >& HumanFemaleAnimMontageOverridesField() { return *GetNativePointerField<TMap<TSoftObjectPtr<UAnimMontage>, TSoftObjectPtr<UAnimMontage>, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<TSoftObjectPtr<UAnimMontage>, TSoftObjectPtr<UAnimMontage>, 0> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.HumanFemaleAnimMontageOverrides")); }
	TMap<TSoftObjectPtr<UAnimSequence>, TSoftObjectPtr<UAnimSequence>, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<TSoftObjectPtr<UAnimSequence>, TSoftObjectPtr<UAnimSequence>, 0> >& HumanMaleAnimSequenceOverridesField() { return *GetNativePointerField<TMap<TSoftObjectPtr<UAnimSequence>, TSoftObjectPtr<UAnimSequence>, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<TSoftObjectPtr<UAnimSequence>, TSoftObjectPtr<UAnimSequence>, 0> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.HumanMaleAnimSequenceOverrides")); }
	TMap<TSoftObjectPtr<UAnimMontage>, TSoftObjectPtr<UAnimMontage>, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<TSoftObjectPtr<UAnimMontage>, TSoftObjectPtr<UAnimMontage>, 0> >& HumanMaleAnimMontageOverridesField() { return *GetNativePointerField<TMap<TSoftObjectPtr<UAnimMontage>, TSoftObjectPtr<UAnimMontage>, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<TSoftObjectPtr<UAnimMontage>, TSoftObjectPtr<UAnimMontage>, 0> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.HumanMaleAnimMontageOverrides")); }
	float& GlobalDinoCountValueField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.GlobalDinoCountValue")); }
	TArray<APrimalBuff*, TSizedDefaultAllocator<32> >& DisableFootstepParticlesBuffsField() { return *GetNativePointerField<TArray<APrimalBuff*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.DisableFootstepParticlesBuffs")); }
	TArray<TSubclassOf<UObject>, TSizedDefaultAllocator<32> >& ServerForceReplicateObjectClassesField() { return *GetNativePointerField<TArray<TSubclassOf<UObject>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.ServerForceReplicateObjectClasses")); }
	TSoftClassPtr<UObject>& ActiveEventOverrideObjectBlueprintField() { return *GetNativePointerField<TSoftClassPtr<UObject>*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.ActiveEventOverrideObjectBlueprint")); }
	TMap<FName, TSoftClassPtr<UObject>, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<FName, TSoftClassPtr<UObject>, 0> >& EventNameToActiveEventOverrideObjectField() { return *GetNativePointerField<TMap<FName, TSoftClassPtr<UObject>, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<FName, TSoftClassPtr<UObject>, 0> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.EventNameToActiveEventOverrideObject")); }
	TSet<AActor*, DefaultKeyFuncs<AActor*, 0>, FDefaultSetAllocator>& DeferredTickActorsField() { return *GetNativePointerField<TSet<AActor*, DefaultKeyFuncs<AActor*, 0>, FDefaultSetAllocator>*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.DeferredTickActors")); }
	TArray<AActor*, TSizedDefaultAllocator<32> >& UnregisteredDeferredTickActorsField() { return *GetNativePointerField<TArray<AActor*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.UnregisteredDeferredTickActors")); }
	UPrimalWorldSettingsEventOverrides*& ActiveEventOverridesField() { return *GetNativePointerField<UPrimalWorldSettingsEventOverrides**>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.ActiveEventOverrides")); }
	//TSubclassOf<UMissionMetaTagInfo>& MetaTagInfoClassField() { return *GetNativePointerField<TSubclassOf<UMissionMetaTagInfo>*>(this, "APrimalWorldSettings.MetaTagInfoClass"); }
	bool& bHideMissionSortByDistanceField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bHideMissionSortByDistance")); }
	float& SM4DirectionalLightMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.SM4DirectionalLightMultiplier")); }
	float& SM4SKyLightMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.SM4SKyLightMultiplier")); }
	float& SM5DirectionalLightMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.SM5DirectionalLightMultiplier")); }
	float& SM5SKyLightMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.SM5SKyLightMultiplier")); }
	float& NoTrueSkySM5DirectionalLightMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.NoTrueSkySM5DirectionalLightMultiplier")); }
	float& NoTrueSkySM5SKyLightMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.NoTrueSkySM5SKyLightMultiplier")); }
	float& ConsoleSM5DirectionalLightMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.ConsoleSM5DirectionalLightMultiplier")); }
	float& ConsoleSM5SKyLightMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.ConsoleSM5SKyLightMultiplier")); }
	float& GlobalIBLCaptureBrightnessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.GlobalIBLCaptureBrightness")); }
	float& GlobalBakeAndStreamIBLMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.GlobalBakeAndStreamIBLMultiplier")); }
	UE::Math::TVector<double>& TrueSkyColorMultiplierField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.TrueSkyColorMultiplier")); }
	float& SkyIBLIntensityMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.SkyIBLIntensityMultiplier")); }
	float& GroundColorMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.GroundColorMultiplier")); }
	float& SkyColorMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.SkyColorMultiplier")); }
	UE::Math::TVector<double>& AtmosphericFogMultiplierField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.AtmosphericFogMultiplier")); }
	float& TrueSkyIntensityMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.TrueSkyIntensityMultiplier")); }
	float& GlobalViewDistanceMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.GlobalViewDistanceMultiplier")); }
	float& GlobalProxyDistanceMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.GlobalProxyDistanceMultiplier")); }
	FString& IntroMoviePathField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.IntroMoviePath")); }
	int& IntroExplorerNoteIDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.IntroExplorerNoteID")); }
	FString& OutroMoviePathField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.OutroMoviePath")); }
	int& OutroExplorerNoteIDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.OutroExplorerNoteID")); }
	TArray<FName, TSizedDefaultAllocator<32> >& MainMapDataLayersField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.MainMapDataLayers")); }
	int& GloballyLimitedParticleNumField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.GloballyLimitedParticleNum")); }
	TSet<TWeakObjectPtr<UNiagaraComponent>, DefaultKeyFuncs<TWeakObjectPtr<UNiagaraComponent>, 0>, FDefaultSetAllocator>& GloballyLimitedNiagaraComponentsField() { return *GetNativePointerField<TSet<TWeakObjectPtr<UNiagaraComponent>, DefaultKeyFuncs<TWeakObjectPtr<UNiagaraComponent>, 0>, FDefaultSetAllocator>*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.GloballyLimitedNiagaraComponents")); }
	TArray<FAdditionalStaticMeshSockets, TSizedDefaultAllocator<32> >& AdditionalFakeStaticMeshSocketsField() { return *GetNativePointerField<TArray<FAdditionalStaticMeshSockets, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.AdditionalFakeStaticMeshSockets")); }
	TSet<TWeakObjectPtr<UFXSystemComponent>, DefaultKeyFuncs<TWeakObjectPtr<UFXSystemComponent>, 0>, FDefaultSetAllocator>& DeferredFXActivationsField() { return *GetNativePointerField<TSet<TWeakObjectPtr<UFXSystemComponent>, DefaultKeyFuncs<TWeakObjectPtr<UFXSystemComponent>, 0>, FDefaultSetAllocator>*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.DeferredFXActivations")); }

	// Bitfields


	// Functions

	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAPrimalWorldSettings();
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static UClass* GetPrivateStaticClass();
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalWorldSettings"); }
	void DeferFXComponentActivation(UFXSystemComponent* ActorComp) { NativeCall<void, UFXSystemComponent*>(this, ASAAPI_CACHED_FUNCTION("APrimalWorldSettings.DeferFXComponentActivation(UFXSystemComponent*)"), ActorComp); }
	bool ForceInactiveMapActorParticles() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWorldSettings.ForceInactiveMapActorParticles()")); }
	bool GetFoliageAndFluidSimEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWorldSettings.GetFoliageAndFluidSimEnabled()")); }
	float FixupDeltaSeconds(float DeltaSeconds, float RealDeltaSeconds) { return NativeCall<float, float, float>(this, ASAAPI_CACHED_FUNCTION("APrimalWorldSettings.FixupDeltaSeconds(float,float)"), DeltaSeconds, RealDeltaSeconds); }
	//bool GetExtraStaticMeshSocketByName(UStaticMesh* ForStaticMesh, const FName* FakeSocketName, FFakeStaticMeshSocketData* OutFakeSocketData) { return NativeCall<bool, UStaticMesh*, const FName*, FFakeStaticMeshSocketData*>(this, "APrimalWorldSettings.GetExtraStaticMeshSocketByName(UStaticMesh*,FName&,FFakeStaticMeshSocketData&)", ForStaticMesh, FakeSocketName, OutFakeSocketData); }
	float SetTimeDilation(float NewTimeDilation) { return NativeCall<float, float>(this, ASAAPI_CACHED_FUNCTION("APrimalWorldSettings.SetTimeDilation(float)"), NewTimeDilation); }
	void AddDynamicResourceReference(UObject* DynamicResourceRef) { NativeCall<void, UObject*>(this, ASAAPI_CACHED_FUNCTION("APrimalWorldSettings.AddDynamicResourceReference(UObject*)"), DynamicResourceRef); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWorldSettings.BeginPlay()")); }
	bool GetMissionMetaData(FName MissionTag, FMissionMetaData* value) { return NativeCall<bool, FName, FMissionMetaData*>(this, ASAAPI_CACHED_FUNCTION("APrimalWorldSettings.GetMissionMetaData(FName,FMissionMetaData&)"), MissionTag, value); }
	void EndPlay(EEndPlayReason::Type EndReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("APrimalWorldSettings.EndPlay(EEndPlayReason::Type)"), EndReason); }
	void PreGameplaySetup() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWorldSettings.PreGameplaySetup()")); }
	TSoftClassPtr<APrimalDinoCharacter>* GetNPCRandomSpawnClass(TSoftClassPtr<APrimalDinoCharacter>* result, const TArray<FClassNameReplacement, TSizedDefaultAllocator<32> >* ClassNameReplacements, const TArray<FClassRemappingWeight, TSizedDefaultAllocator<32> >* TheNPCRandomSpawnClassWeights, TSoftClassPtr<APrimalDinoCharacter>* forClass, bool bIgnoreNPCRandomClassReplacements) { return NativeCall<TSoftClassPtr<APrimalDinoCharacter> *, TSoftClassPtr<APrimalDinoCharacter>*, const TArray<FClassNameReplacement, TSizedDefaultAllocator<32> >*, const TArray<FClassRemappingWeight, TSizedDefaultAllocator<32> >*, TSoftClassPtr<APrimalDinoCharacter>*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWorldSettings.GetNPCRandomSpawnClass(TArray<FClassNameReplacement,TSizedDefaultAllocator<32>>&,TArray<FClassRemappingWeight,TSizedDefaultAllocator<32>>&,TSoftClassPtr<APrimalDinoCharacter>,bool)"), result, ClassNameReplacements, TheNPCRandomSpawnClassWeights, forClass, bIgnoreNPCRandomClassReplacements); }
	void PreLoadSaveGame() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWorldSettings.PreLoadSaveGame()")); }
	float GetEffectiveTimeDilation() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalWorldSettings.GetEffectiveTimeDilation()")); }
	bool IsAllowedInLevelBounds(const UE::Math::TVector<double>* AtLocat) { return NativeCall<bool, const UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalWorldSettings.IsAllowedInLevelBounds(UE::Math::TVector<double>&)"), AtLocat); }
	float GetItemGlobalSpoilingTimeMultiplier(UPrimalItem* anItem) { return NativeCall<float, UPrimalItem*>(this, ASAAPI_CACHED_FUNCTION("APrimalWorldSettings.GetItemGlobalSpoilingTimeMultiplier(UPrimalItem*)"), anItem); }
	float GetHarvestComponentHealthScale(UClass* HarvestComponentClass) { return NativeCall<float, UClass*>(this, ASAAPI_CACHED_FUNCTION("APrimalWorldSettings.GetHarvestComponentHealthScale(UClass*)"), HarvestComponentClass); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalWorldSettings.Tick(float)"), DeltaSeconds); }
	void HandleDeferredTickActors(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalWorldSettings.HandleDeferredTickActors(float)"), DeltaSeconds); }
	// 	bool AllowPhysicsSimulation() { return NativeCall<bool>(this, "APrimalWorldSettings.AllowPhysicsSimulation()"); }
	// FUNCTION MISSING: APrimalWorldSettings.AllowPhysicsSimulation()
	UClass* GetDefaultDestroyedInstanceActor(UMeshComponent* ForMesh) { return NativeCall<UClass*, UMeshComponent*>(this, ASAAPI_CACHED_FUNCTION("APrimalWorldSettings.GetDefaultDestroyedInstanceActor(UMeshComponent*)"), ForMesh); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void AddReferencedObjects(UObject* InThis, FReferenceCollector* Collector);

	bool& bDisableReplicationGraphField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bDisableReplicationGraph")); }
	bool& bEditorEnableNPCSpawnersField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bEditorEnableNPCSpawners")); }
	bool& bPreventGlobalNonEventSpawnOverridesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bPreventGlobalNonEventSpawnOverrides")); }
	bool& bOverrideCharacterCreationPreviewSceneField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bOverrideCharacterCreationPreviewScene")); }
	bool& bForcePreventPhysicsSimulation_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bForcePreventPhysicsSimulation_DEPRECATED")); }
	bool& bForceEnablePhysicsSimulation_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bForceEnablePhysicsSimulation_DEPRECATED")); }
	bool& bLandscapeStreamingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bLandscapeStreaming")); }
	bool& bGenerateTerrainField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bGenerateTerrain")); }
	bool& bSpawnDataChanelVFXField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bSpawnDataChanelVFX")); }
	bool& bOverrideLongitudeAndLatitudeField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bOverrideLongitudeAndLatitude")); }
	bool& bOverrideMaxMusicVolumeOnVolumesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bOverrideMaxMusicVolumeOnVolumes")); }
	float& MaxMusicVolumeOnVolumesField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.MaxMusicVolumeOnVolumes")); }
	bool& bAssignedUnderwaterReverbField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bAssignedUnderwaterReverb")); }
	bool& bUseSpawnLevelBoundsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bUseSpawnLevelBounds")); }
	bool& bWaterDinosUseFlightBlockingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bWaterDinosUseFlightBlocking")); }
	bool& bFlyersStructurePreventionDismountingAnywhereField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bFlyersStructurePreventionDismountingAnywhere")); }
	bool& bIgnoreBiomeWindField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bIgnoreBiomeWind")); }
	bool& bIgnoreWindStructureMinClampField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bIgnoreWindStructureMinClamp")); }
	bool& bDisableStructureObstructedByWorldGeometryCheckField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bDisableStructureObstructedByWorldGeometryCheck")); }
	bool& bUseMissionsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bUseMissions")); }
	bool& bHideMissionUIField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bHideMissionUI")); }
	bool& bIgnoreInMeshCheckingUnderwaterField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bIgnoreInMeshCheckingUnderwater")); }
	bool& bSP_DeferZoneSpawnVolumeSetup_UntilPlayerSpawnField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bSP_DeferZoneSpawnVolumeSetup_UntilPlayerSpawn")); }
	bool& bForceDinoDrawHUDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bForceDinoDrawHUD")); }
	bool& bForceDinoHighQualityAttacksField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bForceDinoHighQualityAttacks")); }
	bool& bSetupFemaleAnimOverridesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bSetupFemaleAnimOverrides")); }
	bool& bDidPreGameplaySetupField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bDidPreGameplaySetup")); }
	bool& bEnforceSingleBiomeBuffField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bEnforceSingleBiomeBuff")); }
	bool& bAllowStartMissionsFromAnywhereField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bAllowStartMissionsFromAnywhere")); }
	bool& bPlayPersistentPlayerField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bPlayPersistentPlayer")); }
	bool& bIsBTT2IntroField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bIsBTT2Intro")); }
	bool& bPlayBTTIntroFirstField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bPlayBTTIntroFirst")); }
	int& BobsTallTalesIntroExplorerNoteIDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.BobsTallTalesIntroExplorerNoteID")); }
	int& BobsTallTalesOutroExplorerNoteIDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.BobsTallTalesOutroExplorerNoteID")); }
	bool& bAllowRagdollsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bAllowRagdolls")); }
	bool& bDisableAllASAFluidSimField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.bDisableAllASAFluidSim")); }

	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalWorldSettings"); }

	FString& MapFriendlyNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.MapFriendlyName")); }
	UStaticMeshComponent*& VolumetrioFogCanvasField() { return *GetNativePointerField<UStaticMeshComponent**>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.VolumetrioFogCanvas")); }
	UPostProcessComponent*& UnderWaterPostProcessComponentField() { return *GetNativePointerField<UPostProcessComponent**>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.UnderWaterPostProcessComponent")); }
	TArray<UE::Math::TSphere<double>, TSizedDefaultAllocator<32> >& DynamicExclusionRegionsField() { return *GetNativePointerField<TArray<UE::Math::TSphere<double>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.DynamicExclusionRegions")); }
	TArray<UE::Math::TSphere<double>, TSizedDefaultAllocator<32> >& DynamicNoBuildRegionsField() { return *GetNativePointerField<TArray<UE::Math::TSphere<double>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.DynamicNoBuildRegions")); }
	TArray<FName, TSizedDefaultAllocator<32> >& PlayFirstSpawnIntroVOField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.PlayFirstSpawnIntroVO")); }
	FString& IntroFemaleMoviePathField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.IntroFemaleMoviePath")); }
	FString& BobsTallTalesIntroMoviePathField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.BobsTallTalesIntroMoviePath")); }
	FString& BobsTallTalesOutroMoviePathField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.BobsTallTalesOutroMoviePath")); }
	FWorldSettingsScalabilityOverrides& ScalabilityOverridesField() { return *GetNativePointerField<FWorldSettingsScalabilityOverrides*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.ScalabilityOverrides")); }
	FGlobalMaterialParamOverrides& GlobalMaterialParamOverridesField() { return *GetNativePointerField<FGlobalMaterialParamOverrides*>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.GlobalMaterialParamOverrides")); }
	AOceanVolume*& TheOceanPhysicsVolumeField() { return *GetNativePointerField<AOceanVolume**>(this, ASAAPI_CACHED_FIELD("APrimalWorldSettings.TheOceanPhysicsVolume")); }
	void UpdateWorldDistanceGlobals() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWorldSettings.UpdateWorldDistanceGlobals()")); }
	void RemoveDeferredActivationComponent(UActorComponent* ActorComp) { NativeCall<void, UActorComponent*>(this, ASAAPI_CACHED_FUNCTION("APrimalWorldSettings.RemoveDeferredActivationComponent(UActorComponent*)"), ActorComp); }
	bool GetExtraStaticMeshSocketByName(UStaticMesh* ForStaticMesh, const FName& FakeSocketName, FFakeStaticMeshSocketData& OutFakeSocketData) { return NativeCall<bool, UStaticMesh*, const FName&, FFakeStaticMeshSocketData&>(this, ASAAPI_CACHED_FUNCTION("APrimalWorldSettings.GetExtraStaticMeshSocketByName(UStaticMesh*,FName&,FFakeStaticMeshSocketData&)"), ForStaticMesh, FakeSocketName, OutFakeSocketData); }
	bool CanSpawnGloballyLimitedParticle(UNiagaraComponent* ForNiagaraComponent) { return NativeCall<bool, UNiagaraComponent*>(this, ASAAPI_CACHED_FUNCTION("APrimalWorldSettings.CanSpawnGloballyLimitedParticle(UNiagaraComponent*)"), ForNiagaraComponent); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWorldSettings.BeginDestroy()")); }
	void SetupWaterline() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWorldSettings.SetupWaterline()")); }
	void AddMissionTriggerActor(FName Trigger, AActor* pActor) { NativeCall<void, FName, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalWorldSettings.AddMissionTriggerActor(FName,AActor*)"), Trigger, pActor); }
	bool IsPointReallyUnderwater(const UE::Math::TVector<double>& ThePoint, bool bIgnoreRafts) { return NativeCall<bool, const UE::Math::TVector<double>&, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWorldSettings.IsPointReallyUnderwater(UE::Math::TVector<double>&,bool)"), ThePoint, bIgnoreRafts); }
	TArray<AActor*, TSizedDefaultAllocator<32> >* WeakPointerHotfix_GetActorsWithTag(TArray<AActor*, TSizedDefaultAllocator<32> >* result, FName theTag) { return NativeCall<TArray<AActor*, TSizedDefaultAllocator<32> >*, TArray<AActor*, TSizedDefaultAllocator<32> >*, FName>(this, ASAAPI_CACHED_FUNCTION("APrimalWorldSettings.WeakPointerHotfix_GetActorsWithTag(FName)"), result, theTag); }
	void InitializePrimalGameDataForWorld() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWorldSettings.InitializePrimalGameDataForWorld()")); }
	void RemoveMissionTriggerActor(FName Trigger, AActor* pActor) { NativeCall<void, FName, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalWorldSettings.RemoveMissionTriggerActor(FName,AActor*)"), Trigger, pActor); }
	APhysicsVolume* GetOceanVolume() { return NativeCall<APhysicsVolume*>(this, ASAAPI_CACHED_FUNCTION("APrimalWorldSettings.GetOceanVolume()")); }
	void OnInitWorld(UWorld* World) { NativeCall<void, UWorld*>(this, ASAAPI_CACHED_FUNCTION("APrimalWorldSettings.OnInitWorld(UWorld*)"), World); }
};