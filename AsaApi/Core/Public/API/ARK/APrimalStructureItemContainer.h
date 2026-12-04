#pragma once
#include "BulkForward.h"


struct APrimalStructureItemContainer : APrimalStructure
{
    // Fields

    UPrimalInventoryComponent* MyInventoryComponentField() { return *GetNativePointerField<UPrimalInventoryComponent**>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.MyInventoryComponent")); }
    float& SolarRefreshIntervalMinField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.SolarRefreshIntervalMin")); }
    float& SolarRefreshIntervalMaxField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.SolarRefreshIntervalMax")); }
    float& SolarRefreshIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.SolarRefreshInterval")); }
    long double& LastSolarRefreshTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.LastSolarRefreshTime")); }
    TSubclassOf<UPrimalItem>& BatteryClassOverrideField() { return *GetNativePointerField<TSubclassOf<UPrimalItem>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.BatteryClassOverride")); }
    int& PoweredOverrideCounterField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.PoweredOverrideCounter")); }
    TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >& ActivateMaterialsField() { return *GetNativePointerField<TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.ActivateMaterials")); }
    TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >& InActivateMaterialsField() { return *GetNativePointerField<TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.InActivateMaterials")); }
    //TArray<FItemToDisplayInStructureTooltip, TSizedDefaultAllocator<32> >& ItemsToDisplayInStructureTooltipField() { return *GetNativePointerField<TArray<FItemToDisplayInStructureTooltip, TSizedDefaultAllocator<32> >*>(this, "APrimalStructureItemContainer.ItemsToDisplayInStructureTooltip"); }
    UChildActorComponent*& MyChildEmitterSpawnableField() { return *GetNativePointerField<UChildActorComponent**>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.MyChildEmitterSpawnable")); }
    FString& BoxNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.BoxName")); }
    int& MaxBoxNameLengthField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.MaxBoxNameLength")); }
    float& InsulationRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.InsulationRange")); }
    float& HyperThermiaInsulationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.HyperThermiaInsulation")); }
    float& HypoThermiaInsulationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.HypoThermiaInsulation")); }
    float& ContainerActiveDecreaseHealthSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.ContainerActiveDecreaseHealthSpeed")); }
    float& FuelConsumptionIntervalsMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.FuelConsumptionIntervalsMultiplier")); }
    float& DropInventoryOnDestructionLifespanField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.DropInventoryOnDestructionLifespan")); }
    FString& ActivateContainerStringField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.ActivateContainerString")); }
    TObjectPtr<UTexture2D>& ActivateContainerIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.ActivateContainerIcon")); }
    FString& DeactivateContainerStringField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.DeactivateContainerString")); }
    TObjectPtr<UTexture2D>& DeactivateContainerIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.DeactivateContainerIcon")); }
    TSubclassOf<UDamageType>& ContainerActiveHealthDecreaseDamageTypePassiveField() { return *GetNativePointerField<TSubclassOf<UDamageType>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.ContainerActiveHealthDecreaseDamageTypePassive")); }
    TArray<TSubclassOf<UPrimalItem>, TSizedDefaultAllocator<32> >& ActiveRequiresFuelItemsField() { return *GetNativePointerField<TArray<TSubclassOf<UPrimalItem>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.ActiveRequiresFuelItems")); }
    TArray<float, TSizedDefaultAllocator<32> >& FuelItemsConsumeIntervalField() { return *GetNativePointerField<TArray<float, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.FuelItemsConsumeInterval")); }
    TArray<TSubclassOf<UPrimalItem>, TSizedDefaultAllocator<32> >& FuelItemsConsumedGiveItemsField() { return *GetNativePointerField<TArray<TSubclassOf<UPrimalItem>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.FuelItemsConsumedGiveItems")); }
    long double& NetDestructionTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.NetDestructionTime")); }
    unsigned int& CurrentPinCodeField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.CurrentPinCode")); }
    long double& CurrentFuelTimeCacheField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.CurrentFuelTimeCache")); }
    long double& LastCheckedFuelTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.LastCheckedFuelTime")); }
    int& LinkedPowerJunctionStructureIDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.LinkedPowerJunctionStructureID")); }
    int& CurrentItemCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.CurrentItemCount")); }
    int& BlacklistedItemCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.BlacklistedItemCount")); }
    int& MaxItemCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.MaxItemCount")); }
    int& EmitterColorRegionIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.EmitterColorRegionIndex")); }
    TWeakObjectPtr<APrimalStructure>& LinkedPowerJunctionStructureField() { return *GetNativePointerField<TWeakObjectPtr<APrimalStructure>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.LinkedPowerJunctionStructure")); }
    TSubclassOf<UPrimalItem>& NextConsumeFuelGiveItemTypeField() { return *GetNativePointerField<TSubclassOf<UPrimalItem>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.NextConsumeFuelGiveItemType")); }
    long double& LastLockStateChangeTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.LastLockStateChangeTime")); }
    long double& LastActiveStateChangeTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.LastActiveStateChangeTime")); }
    int& LastPowerJunctionLinkIDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.LastPowerJunctionLinkID")); }
    FPrimalMapMarkerEntryData& MapMarkerLocationInfoField() { return *GetNativePointerField<FPrimalMapMarkerEntryData*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.MapMarkerLocationInfo")); }
    FTimerHandle& UpdateContainerActiveHealthDecreaseHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.UpdateContainerActiveHealthDecreaseHandle")); }
    float& BasedCharacterDamageIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.BasedCharacterDamageInterval")); }
    float& BasedCharacterDamageAmountField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.BasedCharacterDamageAmount")); }
    TSubclassOf<UDamageType>& BasedCharacterDamageTypeField() { return *GetNativePointerField<TSubclassOf<UDamageType>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.BasedCharacterDamageType")); }
    TSubclassOf<UPrimalItem>& EngramRequirementClassOverrideField() { return *GetNativePointerField<TSubclassOf<UPrimalItem>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.EngramRequirementClassOverride")); }
    AActor*& LinkedBlueprintSpawnActorPointField() { return *GetNativePointerField<AActor**>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.LinkedBlueprintSpawnActorPoint")); }
    TSoftClassPtr<APrimalStructureItemContainer>& PoweredNearbyStructureTemplateField() { return *GetNativePointerField<TSoftClassPtr<APrimalStructureItemContainer>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.PoweredNearbyStructureTemplate")); }
    float& PoweredNearbyStructureRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.PoweredNearbyStructureRange")); }
    UParticleSystem*& JunctionLinkParticleTemplateField() { return *GetNativePointerField<UParticleSystem**>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.JunctionLinkParticleTemplate")); }
    TSubclassOf<UPrimalUI>& UISceneTemplateField() { return *GetNativePointerField<TSubclassOf<UPrimalUI>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.UISceneTemplate")); }
    FString& OpenSceneActionNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.OpenSceneActionName")); }
    TObjectPtr<UTexture2D>& OpenSceneActionIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.OpenSceneActionIcon")); }
    FString& DisabledOpenSceneActionNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.DisabledOpenSceneActionName")); }
    TObjectPtr<UTexture2D>& DisabledOpenSceneActionIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.DisabledOpenSceneActionIcon")); }
    TSubclassOf<UPrimalItem>& RequiresItemForOpenSceneActionField() { return *GetNativePointerField<TSubclassOf<UPrimalItem>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.RequiresItemForOpenSceneAction")); }
    long double& DeathCacheCreationTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.DeathCacheCreationTime")); }
    long double& LastBasedCharacterDamageTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.LastBasedCharacterDamageTime")); }
    int& LastBasedCharacterDamageFrameField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.LastBasedCharacterDamageFrame")); }
    long double& LastSignNamingTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.LastSignNamingTime")); }
    UParticleSystemComponent*& JunctionLinkCableParticleField() { return *GetNativePointerField<UParticleSystemComponent**>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.JunctionLinkCableParticle")); }
    UE::Math::TVector<double>& JunctionCableBeamOffsetStartField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.JunctionCableBeamOffsetStart")); }
    UE::Math::TVector<double>& JunctionCableBeamOffsetEndField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.JunctionCableBeamOffsetEnd")); }
    USoundBase*& ContainerActivatedSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.ContainerActivatedSound")); }
    USoundBase*& ContainerDeactivatedSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.ContainerDeactivatedSound")); }
    TSubclassOf<APrimalStructureItemContainer>& DemolishInventoryDepositClassField() { return *GetNativePointerField<TSubclassOf<APrimalStructureItemContainer>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.DemolishInventoryDepositClass")); }
    TSubclassOf<UPrimalItem>& FuelItemTrueClassField() { return *GetNativePointerField<TSubclassOf<UPrimalItem>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.FuelItemTrueClass")); }
    TSubclassOf<UPrimalItem>& ReplicatedFuelItemClassField() { return *GetNativePointerField<TSubclassOf<UPrimalItem>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.ReplicatedFuelItemClass")); }
    float& CurrentFuelQuantityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.CurrentFuelQuantity")); }
    float& DrawFuelRemainingOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.DrawFuelRemainingOffset")); }
    float& TimeCooldownRequestFuelRemainingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.TimeCooldownRequestFuelRemaining")); }
    __int16& ReplicatedFuelItemColorIndexField() { return *GetNativePointerField<__int16*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.ReplicatedFuelItemColorIndex")); }
    //UFXSystemAsset*& DefaultParticleTemplateField() { return *GetNativePointerField<UFXSystemAsset**>(this, "APrimalStructureItemContainer.DefaultParticleTemplate"); }
    FLinearColor& DefaultParticleLightColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.DefaultParticleLightColor")); }
    USoundBase*& DefaultAudioTemplateField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.DefaultAudioTemplate")); }
    TArray<TSubclassOf<UPrimalItem>, TSizedDefaultAllocator<32> >& OverrideParticleTemplateItemClassesField() { return *GetNativePointerField<TArray<TSubclassOf<UPrimalItem>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.OverrideParticleTemplateItemClasses")); }
    //TArray<UFXSystemAsset*, TSizedDefaultAllocator<32> >& OverrideParticleTemplatesField() { return *GetNativePointerField<TArray<UFXSystemAsset*, TSizedDefaultAllocator<32> >*>(this, "APrimalStructureItemContainer.OverrideParticleTemplates"); }
    bool& bHideUnusedParticleTypesOnRefreshActiveEffectsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.bHideUnusedParticleTypesOnRefreshActiveEffects")); }
    TArray<FLinearColor, TSizedDefaultAllocator<32> >& OverrideParticleLightColorField() { return *GetNativePointerField<TArray<FLinearColor, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.OverrideParticleLightColor")); }
    TArray<USoundBase*, TSizedDefaultAllocator<32> >& OverrideAudioTemplatesField() { return *GetNativePointerField<TArray<USoundBase*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.OverrideAudioTemplates")); }
    float& MaxActivationDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.MaxActivationDistance")); }
    FString& BoxNamePrefaceStringField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.BoxNamePrefaceString")); }
    TArray<float, TSizedDefaultAllocator<32> >& FuelConsumeDecreaseDurabilityAmountsField() { return *GetNativePointerField<TArray<float, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.FuelConsumeDecreaseDurabilityAmounts")); }
    float& RandomFuelUpdateTimeMinField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.RandomFuelUpdateTimeMin")); }
    float& RandomFuelUpdateTimeMaxField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.RandomFuelUpdateTimeMax")); }
    long double& LastDeactivatedTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.LastDeactivatedTime")); }
    long double& LastActivatedTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.LastActivatedTime")); }
    float& ValidCraftingResourceMaxDurabilityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.ValidCraftingResourceMaxDurability")); }
    float& ActivationCooldownTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.ActivationCooldownTime")); }
    unsigned __int64& DeathCacheCharacterIDField() { return *GetNativePointerField<unsigned __int64*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.DeathCacheCharacterID")); }
    UParticleSystemComponent*& LocalCorpseEmitterField() { return *GetNativePointerField<UParticleSystemComponent**>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.LocalCorpseEmitter")); }
    float& SinglePlayerFuelConsumptionIntervalsMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.SinglePlayerFuelConsumptionIntervalsMultiplier")); }
    float& PoweredBatteryDurabilityToDecreasePerSecondField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.PoweredBatteryDurabilityToDecreasePerSecond")); }
    float& DropInventoryDepositTraceDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.DropInventoryDepositTraceDistance")); }
    TMap<FName, FPrimalWirelessReferences, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<FName, FPrimalWirelessReferences, 0> >& WirelessExchangeRefsField() { return *GetNativePointerField<TMap<FName, FPrimalWirelessReferences, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<FName, FPrimalWirelessReferences, 0> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.WirelessExchangeRefs")); }
    TArray<TWeakObjectPtr<AShooterPlayerController>, TSizedDefaultAllocator<32> >& ValidatedByPinCodePlayerControllersField() { return *GetNativePointerField<TArray<TWeakObjectPtr<AShooterPlayerController>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.ValidatedByPinCodePlayerControllers")); }
    FTimerHandle& AdjustNetDestructionTimeHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.AdjustNetDestructionTimeHandle")); }
    FColor& ActivatedIconColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.ActivatedIconColor")); }
    FColor& DeactivatedIconColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.DeactivatedIconColor")); }
    TObjectPtr<UTexture2D>& EnableUnpoweredAutoActivationIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.EnableUnpoweredAutoActivationIcon")); }
    TObjectPtr<UTexture2D>& DisableUnpoweredAutoActivationIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.DisableUnpoweredAutoActivationIcon")); }
    TObjectPtr<UTexture2D>& EnableAutoCraftIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.EnableAutoCraftIcon")); }
    TObjectPtr<UTexture2D>& DisableAutoCraftIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.DisableAutoCraftIcon")); }
    TObjectPtr<UTexture2D>& AllowWirelessCraftingIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.AllowWirelessCraftingIcon")); }
    TObjectPtr<UTexture2D>& PreventWirelessCraftingIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.PreventWirelessCraftingIcon")); }
    TObjectPtr<UTexture2D>& DrinkWaterIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.DrinkWaterIcon")); }

    // Bitfields

    BitFieldValue<bool, unsigned __int32> bAdjustDamageAsPlayerWithEquipment() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bAdjustDamageAsPlayerWithEquipment") }; }
    BitFieldValue<bool, unsigned __int32> bUseCollisionCompsForFloatingDPS() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bUseCollisionCompsForFloatingDPS") }; }
    BitFieldValue<bool, unsigned __int32> bOnlyConsumeDurabilityOnEquipmentForEnemies() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bOnlyConsumeDurabilityOnEquipmentForEnemies") }; }
    BitFieldValue<bool, unsigned __int32> bAutoActivateContainer() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bAutoActivateContainer") }; }
    BitFieldValue<bool, unsigned __int32> bCanToggleActivation() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bCanToggleActivation") }; }
    BitFieldValue<bool, unsigned __int32> bAutoActivateWhenFueled() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bAutoActivateWhenFueled") }; }
    BitFieldValue<bool, unsigned __int32> bAllowCustomName() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bAllowCustomName") }; }
    BitFieldValue<bool, unsigned __int32> bContainerActivated() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bContainerActivated") }; }
    BitFieldValue<bool, unsigned __int32> bOnlyUseSpoilingMultipliersIfActivated() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bOnlyUseSpoilingMultipliersIfActivated") }; }
    BitFieldValue<bool, unsigned __int32> bCraftingSubstractConnectedWater() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bCraftingSubstractConnectedWater") }; }
    BitFieldValue<bool, unsigned __int32> bForceNoPinLocking() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bForceNoPinLocking") }; }
    BitFieldValue<bool, unsigned __int32> bServerBPNotifyInventoryItemChanges() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bServerBPNotifyInventoryItemChanges") }; }
    BitFieldValue<bool, unsigned __int32> bClientBPNotifyInventoryItemChanges() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bClientBPNotifyInventoryItemChanges") }; }
    BitFieldValue<bool, unsigned __int32> bDisplayActivationOnInventoryUI() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bDisplayActivationOnInventoryUI") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPGetFuelConsumptionMultiplier() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bUseBPGetFuelConsumptionMultiplier") }; }
    BitFieldValue<bool, unsigned __int32> bPreventToggleActivation() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bPreventToggleActivation") }; }
    BitFieldValue<bool, unsigned __int32> bServerBPNotifyInventoryItemChangesUseQuantity() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bServerBPNotifyInventoryItemChangesUseQuantity") }; }
    BitFieldValue<bool, unsigned __int32> bStartedUnderwater() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bStartedUnderwater") }; }
    BitFieldValue<bool, unsigned __int32> bCheckStartedUnderwater() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bCheckStartedUnderwater") }; }
    BitFieldValue<bool, unsigned __int32> bDisplayActivationOnInventoryUISecondary() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bDisplayActivationOnInventoryUISecondary") }; }
    BitFieldValue<bool, unsigned __int32> bDisplayActivationOnInventoryUITertiary() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bDisplayActivationOnInventoryUITertiary") }; }
    BitFieldValue<bool, unsigned __int32> bFuelAllowActivationWhenNoPower() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bFuelAllowActivationWhenNoPower") }; }
    BitFieldValue<bool, unsigned __int32> bPoweredAllowBattery() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bPoweredAllowBattery") }; }
    BitFieldValue<bool, unsigned __int32> bPoweredUsingBattery() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bPoweredUsingBattery") }; }
    BitFieldValue<bool, unsigned __int32> bPoweredHasBattery() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bPoweredHasBattery") }; }
    BitFieldValue<bool, unsigned __int32> bPoweredAllowSolar() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bPoweredAllowSolar") }; }
    BitFieldValue<bool, unsigned __int32> bPoweredUsingSolar() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bPoweredUsingSolar") }; }
    BitFieldValue<bool, unsigned __int32> bUseColorRegionForEmitterColor() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bUseColorRegionForEmitterColor") }; }
    BitFieldValue<bool, unsigned __int32> UseBPApplyPinCode() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.UseBPApplyPinCode") }; }
    BitFieldValue<bool, unsigned __int32> bIsLocked() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bIsLocked") }; }
    BitFieldValue<bool, unsigned __int32> bIsPinLocked() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bIsPinLocked") }; }
    BitFieldValue<bool, unsigned __int32> bHasFuel() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bHasFuel") }; }
    BitFieldValue<bool, unsigned __int32> bIsUnderwater() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bIsUnderwater") }; }
    BitFieldValue<bool, unsigned __int32> bDisableActivationUnderwater() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bDisableActivationUnderwater") }; }
    BitFieldValue<bool, unsigned __int32> bForcePreventAutoActivateWhenConnectedToWater() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bForcePreventAutoActivateWhenConnectedToWater") }; }
    BitFieldValue<bool, unsigned __int32> bSupportsLocking() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bSupportsLocking") }; }
    BitFieldValue<bool, unsigned __int32> bSupportsPinLocking() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bSupportsPinLocking") }; }
    BitFieldValue<bool, unsigned __int32> bDropInventoryOnDestruction() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bDropInventoryOnDestruction") }; }
    BitFieldValue<bool, unsigned __int32> bDestroyWhenAllItemsRemoved() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bDestroyWhenAllItemsRemoved") }; }
    BitFieldValue<bool, unsigned __int32> bDrinkingWater() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bDrinkingWater") }; }
    BitFieldValue<bool, unsigned __int32> bPoweredWaterSourceWhenActive() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bPoweredWaterSourceWhenActive") }; }
    BitFieldValue<bool, unsigned __int32> bActiveRequiresPower() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bActiveRequiresPower") }; }
    BitFieldValue<bool, unsigned __int32> bIsPowerJunction() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bIsPowerJunction") }; }
    BitFieldValue<bool, unsigned __int32> bHidePowerJunctionConnection() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bHidePowerJunctionConnection") }; }
    BitFieldValue<bool, unsigned __int32> bAutoActivateIfPowered() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bAutoActivateIfPowered") }; }
    BitFieldValue<bool, unsigned __int32> bLastToggleActivated() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bLastToggleActivated") }; }
    BitFieldValue<bool, unsigned __int32> bSupportsPinActivation() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bSupportsPinActivation") }; }
    BitFieldValue<bool, unsigned __int32> bIsPowered() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bIsPowered") }; }
    BitFieldValue<bool, unsigned __int32> bOnlyAllowTeamActivation() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bOnlyAllowTeamActivation") }; }
    BitFieldValue<bool, unsigned __int32> bReplicateItemFuelClass() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bReplicateItemFuelClass") }; }
    BitFieldValue<bool, unsigned __int32> bUseOpenSceneAction() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bUseOpenSceneAction") }; }
    BitFieldValue<bool, unsigned __int32> bHandledDestruction() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bHandledDestruction") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPActivated() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bUseBPActivated") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPCanBeActivated() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bUseBPCanBeActivated") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPCanBeActivatedByPlayer() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bUseBPCanBeActivatedByPlayer") }; }
    BitFieldValue<bool, unsigned __int32> bBPOnContainerActiveHealthDecrease() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bBPOnContainerActiveHealthDecrease") }; }
    BitFieldValue<bool, unsigned __int32> bBPIsValidWaterSourceForPipe() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bBPIsValidWaterSourceForPipe") }; }
    BitFieldValue<bool, unsigned __int32> bAllowAutoActivateWhenNoPower() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bAllowAutoActivateWhenNoPower") }; }
    BitFieldValue<bool, unsigned __int32> bAutoActivateWhenNoPower() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bAutoActivateWhenNoPower") }; }
    BitFieldValue<bool, unsigned __int32> bPreventUsingAsWirelessCraftingSource() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bPreventUsingAsWirelessCraftingSource") }; }
    BitFieldValue<bool, unsigned __int32> bRequiresItemExactClass() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bRequiresItemExactClass") }; }
    BitFieldValue<bool, unsigned __int32> bDestroyWhenAllItemsRemovedExceptDefaults() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bDestroyWhenAllItemsRemovedExceptDefaults") }; }
    BitFieldValue<bool, unsigned __int32> bInventoryForcePreventRemoteAddItems() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bInventoryForcePreventRemoteAddItems") }; }
    BitFieldValue<bool, unsigned __int32> bInventoryForcePreventItemAppends() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bInventoryForcePreventItemAppends") }; }
    BitFieldValue<bool, unsigned __int32> bDidSetContainerActive() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bDidSetContainerActive") }; }
    BitFieldValue<bool, unsigned __int32> bUseDeathCacheCharacterID() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bUseDeathCacheCharacterID") }; }
    BitFieldValue<bool, unsigned __int32> bHideAutoActivateToggle() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bHideAutoActivateToggle") }; }
    BitFieldValue<bool, unsigned __int32> bUseCooldownOnTransferAll() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bUseCooldownOnTransferAll") }; }
    BitFieldValue<bool, unsigned __int32> bUseAmmoContainerBuff() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bUseAmmoContainerBuff") }; }
    BitFieldValue<bool, unsigned __int32> bDrawFuelRemaining() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bDrawFuelRemaining") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPGetQuantityOfItemWithoutCheckingInventory() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bUseBPGetQuantityOfItemWithoutCheckingInventory") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPSetPlayerConstructor() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bUseBPSetPlayerConstructor") }; }
    BitFieldValue<bool, unsigned __int32> bReplicateLastActivatedTime() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bReplicateLastActivatedTime") }; }
    BitFieldValue<bool, unsigned __int32> bIsAmmoContainer() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bIsAmmoContainer") }; }
    BitFieldValue<bool, unsigned __int32> bServerBPNotifyInventoryItemChangesUseSwapped() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bServerBPNotifyInventoryItemChangesUseSwapped") }; }
    BitFieldValue<bool, unsigned __int32> bBPNotifyRemoteViewerChange() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bBPNotifyRemoteViewerChange") }; }
    BitFieldValue<bool, unsigned __int32> bUseMeshOriginForInventoryAccessTrace() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bUseMeshOriginForInventoryAccessTrace") }; }

    // Functions

    static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalStructureItemContainer"); }
    bool IsPowered() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.IsPowered()")); }
    static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalStructureItemContainer"); }
    bool BPApplyPinCode(AShooterPlayerController* ForPC, int appledPinCode, bool bIsSetting, int TheCustomIndex) { return NativeCall<bool, AShooterPlayerController*, int, bool, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.BPApplyPinCode(AShooterPlayerController*,int,bool,int)"), ForPC, appledPinCode, bIsSetting, TheCustomIndex); }
    void NetUpdateBoxName(const FString* NewName) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.NetUpdateBoxName(FString&)"), NewName); }
    void OnContainerRenamed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.OnContainerRenamed()")); }
    // Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAPrimalStructureItemContainer();
    // Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void ValidateGeneratedRepEnums(const TArray<FRepRecord, TSizedDefaultAllocator<32> >* ClassReps);
    bool CanBeActivated() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.CanBeActivated()")); }
    bool AllowToggleActivation(AShooterPlayerController* ForPC) { return NativeCall<bool, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.AllowToggleActivation(AShooterPlayerController*)"), ForPC); }
    void GetMultiUseEntries(APlayerController* ForPC, TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >* MultiUseEntries, int hitBodyIndex) { NativeCall<void, APlayerController*, TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.GetMultiUseEntries(APlayerController*,TArray<FMultiUseEntry,TSizedDefaultAllocator<32>>&,int)"), ForPC, MultiUseEntries, hitBodyIndex); }
    bool TryMultiUse(APlayerController* ForPC, int UseIndex, int hitBodyIndex) { return NativeCall<bool, APlayerController*, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.TryMultiUse(APlayerController*,int,int)"), ForPC, UseIndex, hitBodyIndex); }
    void ClientMultiUse(APlayerController* ForPC, int UseIndex, int hitBodyIndex) { NativeCall<void, APlayerController*, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.ClientMultiUse(APlayerController*,int,int)"), ForPC, UseIndex, hitBodyIndex); }
    void PreInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.PreInitializeComponents()")); }
    void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.BeginPlay()")); }
    void PreviewClosestWirelessSources(APrimalDinoCharacter* PlacingOnSaddleDino) { NativeCall<void, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.PreviewClosestWirelessSources(APrimalDinoCharacter*)"), PlacingOnSaddleDino); }
    void AdjustDamage(float* Damage, const FDamageEvent* DamageEvent, AController* EventInstigator, AActor* DamageCauser) { NativeCall<void, float*, const FDamageEvent*, AController*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.AdjustDamage(float&,FDamageEvent&,AController*,AActor*)"), Damage, DamageEvent, EventInstigator, DamageCauser); }
    void CheckForDeathCacheEmitter() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.CheckForDeathCacheEmitter()")); }
    void PlacedStructureLocation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.PlacedStructureLocation()")); }
    void Stasis() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.Stasis()")); }
    void Unstasis() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.Unstasis()")); }
    void PlacedStructure(AShooterPlayerController* PC) { NativeCall<void, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.PlacedStructure(AShooterPlayerController*)"), PC); }
    void GetLifetimeReplicatedProps(TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >* OutLifetimeProps) { NativeCall<void, TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.GetLifetimeReplicatedProps(TArray<FLifetimeProperty,TSizedDefaultAllocator<32>>&)"), OutLifetimeProps); }
    //UFXSystemAsset* GetOverrideParticleTemplate() { return NativeCall<UFXSystemAsset*>(this, "APrimalStructureItemContainer.GetOverrideParticleTemplate()"); }
    FLinearColor* GetOverrideParticleLightColor(FLinearColor* result) { return NativeCall<FLinearColor*, FLinearColor*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.GetOverrideParticleLightColor()"), result); }
    USoundBase* GetOverrideAudioTemplate() { return NativeCall<USoundBase*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.GetOverrideAudioTemplate()")); }
    float GetTimeFuelRemaining() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.GetTimeFuelRemaining()")); }
    bool CanDrawFuelRemaining() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.CanDrawFuelRemaining()")); }
    bool IsValidWaterSourceForPipe(APrimalStructureWaterPipe* ForWaterPipe) { return NativeCall<bool, APrimalStructureWaterPipe*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.IsValidWaterSourceForPipe(APrimalStructureWaterPipe*)"), ForWaterPipe); }
    void SetDelayedActivation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.SetDelayedActivation()")); }
    void TryActivation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.TryActivation()")); }
    void SetContainerActive(bool bNewActive) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.SetContainerActive(bool)"), bNewActive); }
    FString* GetDebugInfoString(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.GetDebugInfoString()"), result); }
    bool CanOpen(APlayerController* ForPC) { return NativeCall<bool, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.CanOpen(APlayerController*)"), ForPC); }
    bool IsPinLocked() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.IsPinLocked()")); }
    int GetPinCode() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.GetPinCode()")); }
    FString* GetDescriptiveName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.GetDescriptiveName()"), result); }
    bool ApplyPinCode(AShooterPlayerController* ForPC, int appledPinCode, bool bIsSetting, int TheCustomIndex) { return NativeCall<bool, AShooterPlayerController*, int, bool, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.ApplyPinCode(AShooterPlayerController*,int,bool,int)"), ForPC, appledPinCode, bIsSetting, TheCustomIndex); }
    bool RemoteInventoryAllowViewing(APlayerController* ForPC) { return NativeCall<bool, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.RemoteInventoryAllowViewing(APlayerController*)"), ForPC); }
    bool RemoteInventoryAllowActivation(AShooterPlayerController* ForPC) { return NativeCall<bool, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.RemoteInventoryAllowActivation(AShooterPlayerController*)"), ForPC); }
    void UpdateContainerActiveHealthDecrease(__int64 a2) { NativeCall<void, __int64>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.UpdateContainerActiveHealthDecrease()"), a2); }
    void CheckAutoReactivate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.CheckAutoReactivate()")); }
    void ConsumeFuel(bool bGiveItem) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.ConsumeFuel(bool)"), bGiveItem); }
    void NotifyItemQuantityUpdated(UPrimalItem* anItem, int amount) { NativeCall<void, UPrimalItem*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.NotifyItemQuantityUpdated(UPrimalItem*,int)"), anItem, amount); }
    void NotifyInventoryItemsSwapped(UPrimalItem* anItem1, UPrimalItem* anItem2) { NativeCall<void, UPrimalItem*, UPrimalItem*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.NotifyInventoryItemsSwapped(UPrimalItem*,UPrimalItem*)"), anItem1, anItem2); }
    void NotifyItemAdded(UPrimalItem* anItem, bool bEquipItem) { NativeCall<void, UPrimalItem*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.NotifyItemAdded(UPrimalItem*,bool)"), anItem, bEquipItem); }
    void DeferredNotifyItemAdded() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.DeferredNotifyItemAdded()")); }
    void CheckFuelSetActive() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.CheckFuelSetActive()")); }
    void NotifyItemRemoved(UPrimalItem* anItem) { NativeCall<void, UPrimalItem*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.NotifyItemRemoved(UPrimalItem*)"), anItem); }
    void ClientNotifyInventoryItemChange(bool bIsItemAdd, UPrimalItem* theItem, bool bEquipItem) { NativeCall<void, bool, UPrimalItem*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.ClientNotifyInventoryItemChange(bool,UPrimalItem*,bool)"), bIsItemAdd, theItem, bEquipItem); }
    void RefreshFuelState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.RefreshFuelState()")); }
    bool UseItemSpoilingTimeMultipliers() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.UseItemSpoilingTimeMultipliers()")); }
    void UpdateSolarPower() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.UpdateSolarPower()")); }
    void CharacterBasedOnUpdate(AActor* characterBasedOnMe, float DeltaSeconds) { NativeCall<void, AActor*, float>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.CharacterBasedOnUpdate(AActor*,float)"), characterBasedOnMe, DeltaSeconds); }
    void ProcessEditText(AShooterPlayerController* ForPC, const FString* TextToUse, bool bCheckedBox) { NativeCall<void, AShooterPlayerController*, const FString*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.ProcessEditText(AShooterPlayerController*,FString&,bool)"), ForPC, TextToUse, bCheckedBox); }
    void NetUpdateLocation_Implementation(UE::Math::TVector<double>* NewLocation) { NativeCall<void, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.NetUpdateLocation_Implementation(UE::Math::TVector<double>)"), NewLocation); }
    void NetSetContainerActive_Implementation(bool bSetActive, TSubclassOf<UPrimalItem> NetReplicatedFuelItemClass, __int16 NetReplicatedFuelItemColorIndex) { NativeCall<void, bool, TSubclassOf<UPrimalItem>, __int16>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.NetSetContainerActive_Implementation(bool,TSubclassOf<UPrimalItem>,short)"), bSetActive, NetReplicatedFuelItemClass, NetReplicatedFuelItemColorIndex); }
    void NetUpdateBoxName_Implementation(const FString* NewName) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.NetUpdateBoxName_Implementation(FString&)"), NewName); }
    void PlayDying(float KillingDamage, const FDamageEvent* DamageEvent, APawn* InstigatingPawn, AActor* DamageCauser) { NativeCall<void, float, const FDamageEvent*, APawn*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.PlayDying(float,FDamageEvent&,APawn*,AActor*)"), KillingDamage, DamageEvent, InstigatingPawn, DamageCauser); }
    void SetDisabledTimer(float DisabledTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.SetDisabledTimer(float)"), DisabledTime); }
    void EnableActive(bool a2) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.EnableActive()"), a2); }
    void GetBlueprintSpawnActorTransform(UE::Math::TVector<double>* spawnLoc, UE::Math::TRotator<double>* spawnRot) { NativeCall<void, UE::Math::TVector<double>*, UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.GetBlueprintSpawnActorTransform(UE::Math::TVector<double>&,UE::Math::TRotator<double>&)"), spawnLoc, spawnRot); }
    void UpdateWirelessExchanges() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.UpdateWirelessExchanges()")); }
    void UpdateWirelessExchange(UPrimalWirelessExchangeData* myExchange) { NativeCall<void, UPrimalWirelessExchangeData*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.UpdateWirelessExchange(UPrimalWirelessExchangeData*)"), myExchange); }
    TMap<APrimalStructureItemContainer*, UPrimalWirelessExchangeData*, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<APrimalStructureItemContainer*, UPrimalWirelessExchangeData*, 0> >* GetNearbyWirelessStructures(TMap<APrimalStructureItemContainer*, UPrimalWirelessExchangeData*, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<APrimalStructureItemContainer*, UPrimalWirelessExchangeData*, 0> >* result, UPrimalWirelessExchangeData* myExchange) { return NativeCall<TMap<APrimalStructureItemContainer*, UPrimalWirelessExchangeData*, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<APrimalStructureItemContainer*, UPrimalWirelessExchangeData*, 0> >*, TMap<APrimalStructureItemContainer*, UPrimalWirelessExchangeData*, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<APrimalStructureItemContainer*, UPrimalWirelessExchangeData*, 0> >*, UPrimalWirelessExchangeData*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.GetNearbyWirelessStructures(UPrimalWirelessExchangeData*)"), result, myExchange); }
    void RemoveWirelessConnections(__int64 a2) { NativeCall<void, __int64>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.RemoveWirelessConnections()"), a2); }
    bool OverrideHasWaterSource() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.OverrideHasWaterSource()")); }
    float SubtractWaterFromConnections(float Amount, bool bAllowNetworking) { return NativeCall<float, float, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.SubtractWaterFromConnections(float,bool)"), Amount, bAllowNetworking); }
    float SubtractWaterFromPipes(float Amount, bool bAllowNetworking) { return NativeCall<float, float, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.SubtractWaterFromPipes(float,bool)"), Amount, bAllowNetworking); }
    void SubtractWaterFromWireless(float Amount, float* AmountRemoved, bool bAllowNetworking) { NativeCall<void, float, float*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.SubtractWaterFromWireless(float,float&,bool)"), Amount, AmountRemoved, bAllowNetworking); }
    void RefreshWatered() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.RefreshWatered()")); }
    void SetWaterState(bool bValue) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.SetWaterState(bool)"), bValue); }
    bool CheckForWirelessWater(APrimalStructureItemContainer* ForStructure, bool IncrementTagger) { return NativeCall<bool, APrimalStructureItemContainer*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.CheckForWirelessWater(APrimalStructureItemContainer*,bool)"), ForStructure, IncrementTagger); }
    bool IsValidWirelessWaterSource(APrimalStructureItemContainer* ForStructure) { return NativeCall<bool, APrimalStructureItemContainer*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.IsValidWirelessWaterSource(APrimalStructureItemContainer*)"), ForStructure); }
    void GetBestWirelessWaterSource(APrimalStructureItemContainer* ForStructure, APrimalStructureItemContainer** OutBestSource, bool IncrementTagger) { NativeCall<void, APrimalStructureItemContainer*, APrimalStructureItemContainer**, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.GetBestWirelessWaterSource(APrimalStructureItemContainer*,APrimalStructureItemContainer*&,bool)"), ForStructure, OutBestSource, IncrementTagger); }
    void RefreshPowered(APrimalStructureItemContainer* InDirectPower) { NativeCall<void, APrimalStructureItemContainer*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.RefreshPowered(APrimalStructureItemContainer*)"), InDirectPower); }
    void MovePowerJunctionLink() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.MovePowerJunctionLink()")); }
    void RefreshPowerJunctionLink(__int16 a2) { NativeCall<void, __int16>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.RefreshPowerJunctionLink()"), a2); }
    void AddPowerJunctionLinkParticle(APrimalStructure* MyOutlet) { NativeCall<void, APrimalStructure*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.AddPowerJunctionLinkParticle(APrimalStructure*)"), MyOutlet); }
    void NotifyCraftedItem(UPrimalItem* anItem) { NativeCall<void, UPrimalItem*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.NotifyCraftedItem(UPrimalItem*)"), anItem); }
    //void OnDeserializedByGame(EOnDeserializationType::Type DeserializationType) { NativeCall<void, EOnDeserializationType::Type>(this, "APrimalStructureItemContainer.OnDeserializedByGame(EOnDeserializationType::Type)", DeserializationType); }
    void CopyStructureValuesFrom(APrimalStructureItemContainer* otherItemContainer) { NativeCall<void, APrimalStructureItemContainer*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.CopyStructureValuesFrom(APrimalStructureItemContainer*)"), otherItemContainer); }
    void PostSpawnInitialize() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.PostSpawnInitialize()")); }
    void TargetingTeamChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.TargetingTeamChanged()")); }
    FSpawnPointInfo* GetSpawnPointInfo(FSpawnPointInfo* result) { return NativeCall<FSpawnPointInfo*, FSpawnPointInfo*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.GetSpawnPointInfo()"), result); }
    void SetPlayerConstructor(APlayerController* PC) { NativeCall<void, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.SetPlayerConstructor(APlayerController*)"), PC); }
    void RefreshInventoryItemCounts() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.RefreshInventoryItemCounts()")); }
    //TArray<FTooltipTextInfo, TSizedDefaultAllocator<32> >* GetTooltipStructureInfo(TArray<FTooltipTextInfo, TSizedDefaultAllocator<32> >* result, AShooterPlayerController* PlayerOwner) { return NativeCall<TArray<FTooltipTextInfo, TSizedDefaultAllocator<32> >*, TArray<FTooltipTextInfo, TSizedDefaultAllocator<32> >*, AShooterPlayerController*>(this, "APrimalStructureItemContainer.GetTooltipStructureInfo(AShooterPlayerController*)", result, PlayerOwner); }
    bool AdjustNetDestructionTime(float Delta) { return NativeCall<bool, float>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.AdjustNetDestructionTime(float)"), Delta); }
    void DrawStructureTooltip(AShooterHUD* HUD, bool bForMultiUseSelector) { NativeCall<void, AShooterHUD*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.DrawStructureTooltip(AShooterHUD*,bool)"), HUD, bForMultiUseSelector); }
    void UpdateTribeGroupInventoryRank_Implementation(unsigned __int8 NewRank) { NativeCall<void, unsigned __int8>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.UpdateTribeGroupInventoryRank_Implementation(unsignedchar)"), NewRank); }
    void NetRefreshActiveEffects_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.NetRefreshActiveEffects_Implementation()")); }
//     void RefreshActiveEffects() { NativeCall<void>(this, "APrimalStructureItemContainer.RefreshActiveEffects()"); }
// FUNCTION MISSING: APrimalStructureItemContainer.RefreshActiveEffects()
    void RefreshStructureColors(UMeshComponent* ForceRefreshComponent) { NativeCall<void, UMeshComponent*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.RefreshStructureColors(UMeshComponent*)"), ForceRefreshComponent); }
    void SetDefaultBlacklistedItemCount(int BlacklistedCount) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.SetDefaultBlacklistedItemCount(int)"), BlacklistedCount); }
    int GetDefaultBlacklistedItemCount() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.GetDefaultBlacklistedItemCount()")); }

	bool& AllowOverrideParticleLightColorField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.AllowOverrideParticleLightColor")); }
	unsigned char& TribeGroupInventoryRankField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.TribeGroupInventoryRank")); }
	double& SkipConsumeFuelUntilTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.SkipConsumeFuelUntilTime")); }

	UFXSystemAsset*& DefaultParticleTemplateField() { return *GetNativePointerField<UFXSystemAsset**>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.DefaultParticleTemplate")); }
	TArray<UFXSystemAsset*, TSizedDefaultAllocator<32> >& OverrideParticleTemplatesField() { return *GetNativePointerField<TArray<UFXSystemAsset*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.OverrideParticleTemplates")); }
	FItemNetInfo& SkinInventoryDataField() { return *GetNativePointerField<FItemNetInfo*>(this, ASAAPI_CACHED_FIELD("APrimalStructureItemContainer.SkinInventoryData")); }
	BitFieldValue<bool, unsigned __int32> bHasFuelOverriddenActivatedEmitter() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bHasFuelOverriddenActivatedEmitter")}; }
	BitFieldValue<bool, unsigned char> bForceNeverLock() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bForceNeverLock")}; }
	BitFieldValue<bool, unsigned char> bApplyNiagaraColorInBP() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bApplyNiagaraColorInBP")}; }
	BitFieldValue<bool, unsigned char> bUseBPNotifyWirelessSourceRemoved() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bUseBPNotifyWirelessSourceRemoved")}; }
	BitFieldValue<bool, unsigned char> bUseBPNotifyWirelessConsumerRemoved() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bUseBPNotifyWirelessConsumerRemoved")}; }
	BitFieldValue<bool, unsigned char> bUseBPCanAddWirelessExchange() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bUseBPCanAddWirelessExchange")}; }
	BitFieldValue<bool, unsigned char> bUseBPNotifyWirelessSourceAdded() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bUseBPNotifyWirelessSourceAdded")}; }
	BitFieldValue<bool, unsigned char> bUseBPNotifyWirelessConsumerAdded() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bUseBPNotifyWirelessConsumerAdded")}; }
	BitFieldValue<bool, unsigned char> bPreventContainerPingType() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bPreventContainerPingType")}; }
	BitFieldValue<bool, unsigned __int32> bPoweredAllowBot() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bPoweredAllowBot")}; }
	BitFieldValue<bool, unsigned __int32> bPoweredUsingBot() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bPoweredUsingBot")}; }
	BitFieldValue<bool, unsigned __int32> bPoweredHasBot() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bPoweredHasBot")}; }
	BitFieldValue<bool, unsigned __int32> bPreventLinkingToStorageInterface() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bPreventLinkingToStorageInterface")}; }
	BitFieldValue<bool, unsigned __int32> bSupportsStorageInterfaceLinking() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureItemContainer.bSupportsStorageInterfaceLinking")}; }
	void BPNotifyRemoteViewerChange(bool bOpened, AShooterPlayerController* ByPC) { NativeCall<void, bool, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.BPNotifyRemoteViewerChange(bool,AShooterPlayerController*)"), bOpened, ByPC); }
	float SubtractWaterFromConnections_IncludingSelf(float Amount, bool& OnlyRetrievedWaterFromSelf, bool bAllowNetworking) { return NativeCall<float, float, bool&, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.SubtractWaterFromConnections_IncludingSelf(float,bool&,bool)"), Amount, OnlyRetrievedWaterFromSelf, bAllowNetworking); }
	void BPNotifyWirelessSourceAdded(UPrimalWirelessExchangeData* myExchange, APrimalStructureItemContainer* otherContainer) { NativeCall<void, UPrimalWirelessExchangeData*, APrimalStructureItemContainer*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.BPNotifyWirelessSourceAdded(UPrimalWirelessExchangeData*,APrimalStructureItemContainer*)"), myExchange, otherContainer); }
	void ServerOpenRemoteInventory(AShooterPlayerController* ByPC) { NativeCall<void, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.ServerOpenRemoteInventory(AShooterPlayerController*)"), ByPC); }
	bool BPCanBeActivatedByPlayer(AShooterPlayerController* PC) { return NativeCall<bool, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.BPCanBeActivatedByPlayer(AShooterPlayerController*)"), PC); }
	void MultiUpdateNearbyDedicatedStoragesToMatchVisuals_Implementation(const TArray<APrimalStructure*, TSizedDefaultAllocator<32> >& DedicatedStoragesToUpdate, double TopAndBottomRotation, bool bHideTopAndBottom) { NativeCall<void, const TArray<APrimalStructure*, TSizedDefaultAllocator<32> >&, double, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.MultiUpdateNearbyDedicatedStoragesToMatchVisuals_Implementation(TArray<APrimalStructure*,TSizedDefaultAllocator<32>>&,double,bool)"), DedicatedStoragesToUpdate, TopAndBottomRotation, bHideTopAndBottom); }
	bool AllowSaving() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.AllowSaving()")); }
	void AttemptRestartContainerActiveHealthDecrease() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.AttemptRestartContainerActiveHealthDecrease()")); }
	UPrimalInventoryComponent* BPGetSortingInvComp_Implementation() { return NativeCall<UPrimalInventoryComponent*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.BPGetSortingInvComp_Implementation()")); }
	void OnDeserializedByGame(EOnDeserializationType::Type DeserializationType) { NativeCall<void, EOnDeserializationType::Type>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.OnDeserializedByGame(EOnDeserializationType::Type)"), DeserializationType); }
	bool IsValidForStorageInterfaceLinking(APrimalStructureItemContainer* StorageInterfaceOwner, bool bCheckPreventLinking) { return NativeCall<bool, APrimalStructureItemContainer*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.IsValidForStorageInterfaceLinking(APrimalStructureItemContainer*,bool)"), StorageInterfaceOwner, bCheckPreventLinking); }
	bool IsPrimalStructureItemContainer() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.IsPrimalStructureItemContainer()")); }
	void BPOnContainerActiveHealthDecrease() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.BPOnContainerActiveHealthDecrease()")); }
	void UpdateNearbyDedicatedStoragesToMatchVisuals() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.UpdateNearbyDedicatedStoragesToMatchVisuals()")); }
	bool GetSkinMaterialsForActivation(APrimalStructureItemContainer* ForStructure, TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >& ActiveMats, TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >& InactiveMats) { return NativeCall<bool, APrimalStructureItemContainer*, TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >&, TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.GetSkinMaterialsForActivation(APrimalStructureItemContainer*,TArray<UMaterialInterface*,TSizedDefaultAllocator<32>>&,TArray<UMaterialInterface*,TSizedDefaultAllocator<32>>&)"), ForStructure, ActiveMats, InactiveMats); }
	void DrawHUD(AShooterHUD* HUD) { NativeCall<void, AShooterHUD*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.DrawHUD(AShooterHUD*)"), HUD); }
	void RefreshWirelessBlueprintSharing(APrimalStructureItemContainer* ForSupplier, bool bSupplierRemoved) { NativeCall<void, APrimalStructureItemContainer*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.RefreshWirelessBlueprintSharing(APrimalStructureItemContainer*,bool)"), ForSupplier, bSupplierRemoved); }
	void BroadcastSkinInventoryChange_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.BroadcastSkinInventoryChange_Implementation()")); }
	void BPNotifyInventoryItemChange(bool bIsItemAdd, UPrimalItem* theItem, bool bEquipItem) { NativeCall<void, bool, UPrimalItem*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.BPNotifyInventoryItemChange(bool,UPrimalItem*,bool)"), bIsItemAdd, theItem, bEquipItem); }
	void TryUpdateNearbyStorageInterfaces() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.TryUpdateNearbyStorageInterfaces()")); }
	void BPNotifyWirelessConsumerAdded(UPrimalWirelessExchangeData* myExchange, APrimalStructureItemContainer* otherContainer) { NativeCall<void, UPrimalWirelessExchangeData*, APrimalStructureItemContainer*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.BPNotifyWirelessConsumerAdded(UPrimalWirelessExchangeData*,APrimalStructureItemContainer*)"), myExchange, otherContainer); }
	void BPNotifyWirelessSourceRemoved(UPrimalWirelessExchangeData* myExchange, APrimalStructureItemContainer* otherContainer) { NativeCall<void, UPrimalWirelessExchangeData*, APrimalStructureItemContainer*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.BPNotifyWirelessSourceRemoved(UPrimalWirelessExchangeData*,APrimalStructureItemContainer*)"), myExchange, otherContainer); }
	void BPDisplayWirelessSupplyLinks(FName WirelessTag, const TArray<APrimalStructureItemContainer*, TSizedDefaultAllocator<32> >& SupplyLinks) { NativeCall<void, FName, const TArray<APrimalStructureItemContainer*, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.BPDisplayWirelessSupplyLinks(FName,TArray<APrimalStructureItemContainer*,TSizedDefaultAllocator<32>>&)"), WirelessTag, SupplyLinks); }
	bool IsValidForDinoFeedingContainer(APrimalDinoCharacter* ForDino) { return NativeCall<bool, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.IsValidForDinoFeedingContainer(APrimalDinoCharacter*)"), ForDino); }
	void BroadcastSkinInventoryChange() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.BroadcastSkinInventoryChange()")); }
	bool AllowSetPinCode() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.AllowSetPinCode()")); }
	void NotifySkinInventoryChange() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.NotifySkinInventoryChange()")); }
	void BPContainerDeactivated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.BPContainerDeactivated()")); }
	bool ApplyActivationMaterialsToComponent(UMeshComponent* MeshComp, bool IsFromSkinRemoval) { return NativeCall<bool, UMeshComponent*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.ApplyActivationMaterialsToComponent(UMeshComponent*,bool)"), MeshComp, IsFromSkinRemoval); }
	void SetPoweredOverrideCounter(int NewPoweredOverrideCounter) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.SetPoweredOverrideCounter(int)"), NewPoweredOverrideCounter); }
	UPrimalInventoryComponent* BPGetSortingInvComp() { return NativeCall<UPrimalInventoryComponent*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.BPGetSortingInvComp()")); }
	void ManuallyRemoveWirelessConnection(UPrimalWirelessExchangeData* myExchange, APrimalStructureItemContainer* otherContainer) { NativeCall<void, UPrimalWirelessExchangeData*, APrimalStructureItemContainer*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.ManuallyRemoveWirelessConnection(UPrimalWirelessExchangeData*,APrimalStructureItemContainer*)"), myExchange, otherContainer); }
	void NetRefreshActiveEffects() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.NetRefreshActiveEffects()")); }
	UMeshComponent* GetMeshComponentForActivateMaterials() { return NativeCall<UMeshComponent*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.GetMeshComponentForActivateMaterials()")); }
	bool IsPlayerControllerInPinCodeValidationList(APlayerController* PlayerController) { return NativeCall<bool, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.IsPlayerControllerInPinCodeValidationList(APlayerController*)"), PlayerController); }
	int AddToValidatedByPinCodePlayerControllers(AShooterPlayerController* ForPC) { return NativeCall<int, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.AddToValidatedByPinCodePlayerControllers(AShooterPlayerController*)"), ForPC); }
	void RemovePowerJunctionLinkParticle() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.RemovePowerJunctionLinkParticle()")); }
	void ValidateAndUpdateWirelessExchanges() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.ValidateAndUpdateWirelessExchanges()")); }
	float BPGetFuelConsumptionMultiplier() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.BPGetFuelConsumptionMultiplier()")); }
	static APrimalStructureItemContainer* SimpleGetBestWaterSource(UObject* WorldContextObject, UE::Math::TVector<double>* Location, float Distance) { if (!Location) throw std::invalid_argument("Null native value parameter"); return NativeCall<APrimalStructureItemContainer *, UObject *, UE :: Math :: TVector < double >, float>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.SimpleGetBestWaterSource(UObject*,UE::Math::TVector<double>,float)"), WorldContextObject, *Location, Distance); }
	UFXSystemAsset* GetOverrideParticleTemplate() { return NativeCall<UFXSystemAsset*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.GetOverrideParticleTemplate()")); }
	void BPPreGetMultiUseEntries(APlayerController* ForPC) { NativeCall<void, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.BPPreGetMultiUseEntries(APlayerController*)"), ForPC); }
	void BPNotifyPowerChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.BPNotifyPowerChanged()")); }
	void SetSaddleRiderInventoryViewer(AShooterPlayerController* RiderPC, bool bRegister) { NativeCall<void, AShooterPlayerController*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.SetSaddleRiderInventoryViewer(AShooterPlayerController*,bool)"), RiderPC, bRegister); }
	void ValidateWirelessExchange(UPrimalWirelessExchangeData* myExchange) { NativeCall<void, UPrimalWirelessExchangeData*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.ValidateWirelessExchange(UPrimalWirelessExchangeData*)"), myExchange); }
	bool IsValidCraftingResource(UPrimalItem* theItem) { return NativeCall<bool, UPrimalItem*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.IsValidCraftingResource(UPrimalItem*)"), theItem); }
	bool BPCanAddWirelessExchange(UPrimalWirelessExchangeData* myExchange, APrimalStructureItemContainer* otherContainer, UPrimalWirelessExchangeData* otherExchange) { return NativeCall<bool, UPrimalWirelessExchangeData*, APrimalStructureItemContainer*, UPrimalWirelessExchangeData*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.BPCanAddWirelessExchange(UPrimalWirelessExchangeData*,APrimalStructureItemContainer*,UPrimalWirelessExchangeData*)"), myExchange, otherContainer, otherExchange); }
	void MultiUpdateNearbyDedicatedStoragesToMatchVisuals(const TArray<APrimalStructure*, TSizedDefaultAllocator<32> >& DedicatedStoragesToUpdate, double TopAndBottomRotation, bool bHideTopAndBottom) { NativeCall<void, const TArray<APrimalStructure*, TSizedDefaultAllocator<32> >&, double, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.MultiUpdateNearbyDedicatedStoragesToMatchVisuals(TArray<APrimalStructure*,TSizedDefaultAllocator<32>>&,double,bool)"), DedicatedStoragesToUpdate, TopAndBottomRotation, bHideTopAndBottom); }
	void ContainerDeactivated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.ContainerDeactivated()")); }
	bool HasSamePinCode(APrimalStructureItemContainer* otherContainer) { return NativeCall<bool, APrimalStructureItemContainer*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.HasSamePinCode(APrimalStructureItemContainer*)"), otherContainer); }
	void BPSetPlayerConstructor(APlayerController* PC) { NativeCall<void, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.BPSetPlayerConstructor(APlayerController*)"), PC); }
	int GetDeathCacheCharacterID() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.GetDeathCacheCharacterID()")); }
	bool IsValidatedPinCodePlayerController(APlayerController* ForPC) { return NativeCall<bool, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.IsValidatedPinCodePlayerController(APlayerController*)"), ForPC); }
	void RemoveWirelessConnection(UPrimalWirelessExchangeData* myExchange) { NativeCall<void, UPrimalWirelessExchangeData*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.RemoveWirelessConnection(UPrimalWirelessExchangeData*)"), myExchange); }
	bool IsValidForDinoFeedingContainer_Implementation(APrimalDinoCharacter* ForDino) { return NativeCall<bool, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.IsValidForDinoFeedingContainer_Implementation(APrimalDinoCharacter*)"), ForDino); }
	bool VerifyPinCode(int pinCode) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.VerifyPinCode(int)"), pinCode); }
	bool BPCanBeActivated() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.BPCanBeActivated()")); }
	bool BPIsValidWaterSourceForPipe(APrimalStructureWaterPipe* ForWaterPipe) { return NativeCall<bool, APrimalStructureWaterPipe*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.BPIsValidWaterSourceForPipe(APrimalStructureWaterPipe*)"), ForWaterPipe); }
	void BPContainerActivated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.BPContainerActivated()")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void ManuallyAddWirelessConnection(UPrimalWirelessExchangeData* myExchange, APrimalStructureItemContainer* otherContainer) { NativeCall<void, UPrimalWirelessExchangeData*, APrimalStructureItemContainer*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.ManuallyAddWirelessConnection(UPrimalWirelessExchangeData*,APrimalStructureItemContainer*)"), myExchange, otherContainer); }
	void ServerCloseRemoteInventory(AShooterPlayerController* ByPC) { NativeCall<void, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.ServerCloseRemoteInventory(AShooterPlayerController*)"), ByPC); }
	bool IsItemContainer() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.IsItemContainer()")); }
	void UpdateTribeGroupInventoryRank(unsigned char NewRank) { NativeCall<void, unsigned char>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.UpdateTribeGroupInventoryRank(unsignedchar)"), NewRank); }
	static bool AreThereAnyNearbyDrinkableWaterSourceStructures(UObject* WorldContextObject, UE::Math::TVector<double>* Location, float Distance) { if (!Location) throw std::invalid_argument("Null native value parameter"); return NativeCall<bool, UObject *, UE :: Math :: TVector < double >, float>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.AreThereAnyNearbyDrinkableWaterSourceStructures(UObject*,UE::Math::TVector<double>,float)"), WorldContextObject, *Location, Distance); }
	void BPNotifyWirelessConsumerRemoved(UPrimalWirelessExchangeData* myExchange, APrimalStructureItemContainer* otherContainer) { NativeCall<void, UPrimalWirelessExchangeData*, APrimalStructureItemContainer*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.BPNotifyWirelessConsumerRemoved(UPrimalWirelessExchangeData*,APrimalStructureItemContainer*)"), myExchange, otherContainer); }
	void ContainerActivated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureItemContainer.ContainerActivated()")); }
};