#pragma once
#include "BulkForward.h"

struct APrimalBuff : APrimalEmitterSpawnable
{
    // Fields

    float& DeactivationLifespanField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.DeactivationLifespan")); }
    FName& InstigatorAttachmentSocketField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.InstigatorAttachmentSocket")); }
    FName& InstigatorAttachmentSocket_PlayerOverrideField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.InstigatorAttachmentSocket_PlayerOverride")); }
    float& RemoteForcedFleeDurationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.RemoteForcedFleeDuration")); }
    UE::Math::TVector<double>& AoETraceToTargetsStartOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.AoETraceToTargetsStartOffset")); }
    TWeakObjectPtr<AActor>& TargetField() { return *GetNativePointerField<TWeakObjectPtr<AActor>*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.Target")); }
    TWeakObjectPtr<UPrimalItem>& InstigatorItemField() { return *GetNativePointerField<TWeakObjectPtr<UPrimalItem>*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.InstigatorItem")); }
    float& SlowInstigatorFallingAddZVelocityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.SlowInstigatorFallingAddZVelocity")); }
    float& SlowInstigatorFallingDampenZVelocityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.SlowInstigatorFallingDampenZVelocity")); }
    float& DeactivateAfterTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.DeactivateAfterTime")); }
    float& WeaponRecoilMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.WeaponRecoilMultiplier")); }
    float& ReceiveDamageMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.ReceiveDamageMultiplier")); }
    float& MeleeDamageMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.MeleeDamageMultiplier")); }
    float& DepleteInstigatorItemDurabilityPerSecondField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.DepleteInstigatorItemDurabilityPerSecond")); }
    FieldArray<float, 12> ValuesToAddPerSecondField() { return { this, ASAAPI_CACHED_FIELD("APrimalBuff.ValuesToAddPerSecond") }; }
    FStatusValueModifierDescription& BuffDescriptionField() { return *GetNativePointerField<FStatusValueModifierDescription*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.BuffDescription")); }
    float& CharacterAdd_DefaultHyperthermicInsulationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.CharacterAdd_DefaultHyperthermicInsulation")); }
    float& CharacterAdd_DefaultHypothermicInsulationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.CharacterAdd_DefaultHypothermicInsulation")); }
    float& CharacterMultiplier_ExtraWaterConsumptionMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.CharacterMultiplier_ExtraWaterConsumptionMultiplier")); }
    float& CharacterMultiplier_ExtraFoodConsumptionMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.CharacterMultiplier_ExtraFoodConsumptionMultiplier")); }
    float& CharacterMultiplier_SubmergedOxygenDecreaseSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.CharacterMultiplier_SubmergedOxygenDecreaseSpeed")); }
    float& ViewMinExposureMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.ViewMinExposureMultiplier")); }
    float& ViewMaxExposureMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.ViewMaxExposureMultiplier")); }
    float& XPtoAddField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.XPtoAdd")); }
    float& XPtoAddRateField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.XPtoAddRate")); }
    int& DinoColorizationPriorityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.DinoColorizationPriority")); }
    float& DinoColorizationInterpSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.DinoColorizationInterpSpeed")); }
    TArray<FItemMultiplier, TSizedDefaultAllocator<32> >& OverrideInventoryItemClassWeightMultipliersField() { return *GetNativePointerField<TArray<FItemMultiplier, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.OverrideInventoryItemClassWeightMultipliers")); }
    FieldArray<FLinearColor, 6> DesiredDinoColorsField() { return { this, ASAAPI_CACHED_FIELD("APrimalBuff.DesiredDinoColors") }; }
    float& SubmergedMaxSpeedModifierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.SubmergedMaxSpeedModifier")); }
    float& UnsubmergedMaxSpeedModifierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.UnsubmergedMaxSpeedModifier")); }
    float& SubmergedMaxAccelerationModifierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.SubmergedMaxAccelerationModifier")); }
    float& UnsubmergedMaxAccelerationModifierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.UnsubmergedMaxAccelerationModifier")); }
    float& SubmergedRotationRateModifierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.SubmergedRotationRateModifier")); }
    float& UnsubmergedRotationRateModifierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.UnsubmergedRotationRateModifier")); }
    float& FrictionModifierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.FrictionModifier")); }
    TArray<FDamagePrimalCharacterStatusValueModifier, TSizedDefaultAllocator<32> >& CharacterStatusValueModifiersField() { return *GetNativePointerField<TArray<FDamagePrimalCharacterStatusValueModifier, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.CharacterStatusValueModifiers")); }
    FTimerHandle& DeactivateHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.DeactivateHandle")); }
    long double& BuffStartTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.BuffStartTime")); }
    TWeakObjectPtr<AShooterPlayerController>& ForcedOnSpectatorPlayerControllerField() { return *GetNativePointerField<TWeakObjectPtr<AShooterPlayerController>*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.ForcedOnSpectatorPlayerController")); }
    TSoftObjectPtr<UMaterialInterface>& BuffPostProcessEffectField() { return *GetNativePointerField<TSoftObjectPtr<UMaterialInterface>*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.BuffPostProcessEffect")); }
    TArray<TSoftClassPtr<AActor>, TSizedDefaultAllocator<32> >& PreventActorClassesTargetingField() { return *GetNativePointerField<TArray<TSoftClassPtr<AActor>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.PreventActorClassesTargeting")); }
    TArray<float, TSizedDefaultAllocator<32> >& PreventActorClassesTargetingRangesField() { return *GetNativePointerField<TArray<float, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.PreventActorClassesTargetingRanges")); }
    AMissionType*& RelatedMissionField() { return *GetNativePointerField<AMissionType**>(this, ASAAPI_CACHED_FIELD("APrimalBuff.RelatedMission")); }
    float& PreventIfMovementMassGreaterThanField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.PreventIfMovementMassGreaterThan")); }
    TSoftClassPtr<APrimalBuff>& AOEOtherBuffToApplyField() { return *GetNativePointerField<TSoftClassPtr<APrimalBuff>*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.AOEOtherBuffToApply")); }
    float& AOEBuffRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.AOEBuffRange")); }
    float& CharacterAOEBuffDamageField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.CharacterAOEBuffDamage")); }
    float& CharacterAOEBuffResistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.CharacterAOEBuffResistance")); }
    float& Maximum2DVelocityForStaminaRecoveryField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.Maximum2DVelocityForStaminaRecovery")); }
    TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >& PostprocessBlendablesToExcludeField() { return *GetNativePointerField<TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.PostprocessBlendablesToExclude")); }
    TArray<TWeakObjectPtr<APrimalCharacter>, TSizedDefaultAllocator<32> >& BuffedCharactersField() { return *GetNativePointerField<TArray<TWeakObjectPtr<APrimalCharacter>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.BuffedCharacters")); }
    long double& LastItemDurabilityDepletionTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.LastItemDurabilityDepletionTime")); }
    TSoftClassPtr<APrimalBuff>& BuffToGiveOnDeactivationField() { return *GetNativePointerField<TSoftClassPtr<APrimalBuff>*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.BuffToGiveOnDeactivation")); }
    TArray<TSoftClassPtr<APrimalBuff>, TSizedDefaultAllocator<32> >& BuffClassesToCancelOnActivationField() { return *GetNativePointerField<TArray<TSoftClassPtr<APrimalBuff>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.BuffClassesToCancelOnActivation")); }
    TArray<TSoftClassPtr<APrimalBuff>, TSizedDefaultAllocator<32> >& ActivePreventsBuffClassesField() { return *GetNativePointerField<TArray<TSoftClassPtr<APrimalBuff>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.ActivePreventsBuffClasses")); }
    TArray<TSoftClassPtr<APrimalCharacter>, TSizedDefaultAllocator<32> >& BuffRequiresOwnerClassField() { return *GetNativePointerField<TArray<TSoftClassPtr<APrimalCharacter>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.BuffRequiresOwnerClass")); }
    TArray<TSoftClassPtr<APrimalCharacter>, TSizedDefaultAllocator<32> >& BuffPreventsOwnerClassField() { return *GetNativePointerField<TArray<TSoftClassPtr<APrimalCharacter>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.BuffPreventsOwnerClass")); }
    float& XPEarningMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.XPEarningMultiplier")); }
    bool& bUseBPDeactivatedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bUseBPDeactivated")); }
    bool& bUseBPCustomAllowAddBuffField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bUseBPCustomAllowAddBuff")); }
    UE::Math::TVector<double>& staticPathingDestinationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.staticPathingDestination")); }
    long double& TickingDeactivationTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.TickingDeactivationTime")); }
    TArray<TSubclassOf<APrimalBuff>, TSizedDefaultAllocator<32> >& BPNotifyActivationToOtherBuffClassesField() { return *GetNativePointerField<TArray<TSubclassOf<APrimalBuff>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.BPNotifyActivationToOtherBuffClasses")); }
    UPrimalBuffPersistentData*& MyBuffPersistentDataField() { return *GetNativePointerField<UPrimalBuffPersistentData**>(this, ASAAPI_CACHED_FIELD("APrimalBuff.MyBuffPersistentData")); }
    TSubclassOf<UPrimalBuffPersistentData>& BuffPersistentDataClassField() { return *GetNativePointerField<TSubclassOf<UPrimalBuffPersistentData>*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.BuffPersistentDataClass")); }
    TArray<FMaxStatScaler, TSizedDefaultAllocator<32> >& MaxStatScalersField() { return *GetNativePointerField<TArray<FMaxStatScaler, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.MaxStatScalers")); }
    TWeakObjectPtr<AActor>& BuffDamageCauserField() { return *GetNativePointerField<TWeakObjectPtr<AActor>*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.BuffDamageCauser")); }
    USoundBase*& ExtraActivationSoundToPlayField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("APrimalBuff.ExtraActivationSoundToPlay")); }
    float& AoEApplyDamageField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.AoEApplyDamage")); }
    float& AoEApplyDamageIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.AoEApplyDamageInterval")); }
    TSubclassOf<UDamageType>& AoEApplyDamageTypeField() { return *GetNativePointerField<TSubclassOf<UDamageType>*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.AoEApplyDamageType")); }
    TSoftClassPtr<APrimalBuff>& ForceNetworkSpatializationMaxLimitBuffTypeField() { return *GetNativePointerField<TSoftClassPtr<APrimalBuff>*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.ForceNetworkSpatializationMaxLimitBuffType")); }
    int& ForceNetworkSpatializationMaxLimitBuffTypeFlagField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.ForceNetworkSpatializationMaxLimitBuffTypeFlag")); }
    int& ForceNetworkSpatializationBuffMaxLimitNumField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.ForceNetworkSpatializationBuffMaxLimitNum")); }
    float& ForceNetworkSpatializationBuffMaxLimitRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.ForceNetworkSpatializationBuffMaxLimitRange")); }
    float& InsulationRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.InsulationRange")); }
    float& HyperThermiaInsulationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.HyperThermiaInsulation")); }
    float& HypoThermiaInsulationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.HypoThermiaInsulation")); }
    UE::Math::TVector<double>& AoEBuffLocOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.AoEBuffLocOffset")); }
    TArray<TSoftClassPtr<AActor>, TSizedDefaultAllocator<32> >& AoEClassesToIncludeField() { return *GetNativePointerField<TArray<TSoftClassPtr<AActor>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.AoEClassesToInclude")); }
    TArray<TSoftClassPtr<AActor>, TSizedDefaultAllocator<32> >& AoEClassesToExcludeField() { return *GetNativePointerField<TArray<TSoftClassPtr<AActor>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.AoEClassesToExclude")); }
    bool& bOverrideBuffDescriptionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bOverrideBuffDescription")); }
    bool& bOnlyTickIfPlayerCharacterField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bOnlyTickIfPlayerCharacter")); }
    bool& bDestroyWhenUnpossessedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bDestroyWhenUnpossessed")); }
    long double& LastAoEApplyDamageTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.LastAoEApplyDamageTime")); }
    float& OnlyForInstigatorSoundFadeInTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.OnlyForInstigatorSoundFadeInTime")); }
    bool& bUseBuffTickClientField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bUseBuffTickClient")); }
    float& BuffTickServerMaxTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.BuffTickServerMaxTime")); }
    float& BuffTickServerMinTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.BuffTickServerMinTime")); }
    float& BuffTickClientMaxTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.BuffTickClientMaxTime")); }
    float& BuffTickClientMinTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.BuffTickClientMinTime")); }
    float& BuffTickRemoteClientMaxTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.BuffTickRemoteClientMaxTime")); }
    float& BuffTickRemoteClientMinTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.BuffTickRemoteClientMinTime")); }
    bool& bContinueTickingClientAfterDeactivateField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bContinueTickingClientAfterDeactivate")); }
    long double& LastBuffTickTimeServerField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.LastBuffTickTimeServer")); }
    long double& LastBuffTickTimeClientField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.LastBuffTickTimeClient")); }
    long double& NextBuffTickTimeServerField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.NextBuffTickTimeServer")); }
    long double& NextBuffTickTimeClientField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.NextBuffTickTimeClient")); }
    bool& bWasStasisedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bWasStasised")); }
    int& AddBuffMaxNumStacksField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.AddBuffMaxNumStacks")); }
    USoundBase*& DeactivatedSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("APrimalBuff.DeactivatedSound")); }
    bool& bDisableBloomField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bDisableBloom")); }
    bool& bDisableLightShaftsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bDisableLightShafts")); }
    float& PostProcessInterpSpeedDownField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.PostProcessInterpSpeedDown")); }
    float& PostProcessInterpSpeedUpField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.PostProcessInterpSpeedUp")); }
    float& TPVCameraSpeedInterpolationMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.TPVCameraSpeedInterpolationMultiplier")); }
    TArray<FPostProcessMaterialAdjuster, TSizedDefaultAllocator<32> >& PostprocessMaterialAdjustersField() { return *GetNativePointerField<TArray<FPostProcessMaterialAdjuster, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.PostprocessMaterialAdjusters")); }
    long double& TimeForNextAOECheckField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.TimeForNextAOECheck")); }
    float& AOEBuffIntervalMinField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.AOEBuffIntervalMin")); }
    float& AOEBuffIntervalMaxField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.AOEBuffIntervalMax")); }
    float& MaximumVelocityZForSlowingFallField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.MaximumVelocityZForSlowingFall")); }
    int& FNameIntField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.FNameInt")); }
    bool& bAddTPVCameraOffsetField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bAddTPVCameraOffset")); }
    UE::Math::TVector<double>& TPVCameraOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.TPVCameraOffset")); }
    UE::Math::TVector<double>& TPVCameraOffsetMultiplierField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.TPVCameraOffsetMultiplier")); }
    bool& bUseBlueprintAnimNotificationsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bUseBlueprintAnimNotifications")); }
    float& CharacterMultiplier_DefaultExtraDamageMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.CharacterMultiplier_DefaultExtraDamageMultiplier")); }
    float& StaminaDrainMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.StaminaDrainMultiplier")); }
    TArray<FName, TSizedDefaultAllocator<32> >& DisabledWeaponTagsField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.DisabledWeaponTags")); }
    bool& bUseBPGetPlayerFootStepSoundField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bUseBPGetPlayerFootStepSound")); }
    bool& bShowMammalIncubationOptionsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bShowMammalIncubationOptions")); }
    float& ExtendBuffTimeOverrideField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.ExtendBuffTimeOverride")); }
    float& AdditionalRidingDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.AdditionalRidingDistance")); }
    bool& bRelatedMissionWasInvalidField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bRelatedMissionWasInvalid")); }
    float& teleporterHapticTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.teleporterHapticTime")); }
    //TArray<FBuffMPCAdjuster, TSizedDefaultAllocator<32> >& MPCAdjustersField() { return *GetNativePointerField<TArray<FBuffMPCAdjuster, TSizedDefaultAllocator<32> >*>(this, "APrimalBuff.MPCAdjusters"); }

    // Bitfields

    BitFieldValue<bool, unsigned __int32> bSlowInstigatorFalling() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bSlowInstigatorFalling") }; }
    BitFieldValue<bool, unsigned __int32> bDeactivateOnJump() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bDeactivateOnJump") }; }
    BitFieldValue<bool, unsigned __int32> bPreventJump() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bPreventJump") }; }
    BitFieldValue<bool, unsigned __int32> bPreventDinoRiding() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bPreventDinoRiding") }; }
    BitFieldValue<bool, unsigned __int32> bPreventDinoDismount() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bPreventDinoDismount") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPNotifyPreventDismounting() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPNotifyPreventDismounting") }; }
    BitFieldValue<bool, unsigned __int32> bForceShowFloatingName() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bForceShowFloatingName") }; }
    BitFieldValue<bool, unsigned __int32> bForceHideFloatingName() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bForceHideFloatingName") }; }
    BitFieldValue<bool, unsigned __int32> bPreventCarryOrPassenger() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bPreventCarryOrPassenger") }; }
    BitFieldValue<bool, unsigned __int32> bDeactivated() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bDeactivated") }; }
    BitFieldValue<bool, unsigned __int32> bUsesInstigator() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUsesInstigator") }; }
    BitFieldValue<bool, unsigned __int32> bFollowTarget() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bFollowTarget") }; }
    BitFieldValue<bool, unsigned __int32> bOverrideRightShoulderOnPlayer() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bOverrideRightShoulderOnPlayer") }; }
    BitFieldValue<bool, unsigned __int32> bAddCharacterValues() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bAddCharacterValues") }; }
    BitFieldValue<bool, unsigned __int32> bOnlyAddCharacterValuesUnderwater() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bOnlyAddCharacterValuesUnderwater") }; }
    BitFieldValue<bool, unsigned __int32> bDisableIfCharacterUnderwater() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bDisableIfCharacterUnderwater") }; }
    BitFieldValue<bool, unsigned __int32> bUseInstigatorItem() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseInstigatorItem") }; }
    BitFieldValue<bool, unsigned __int32> bDestroyOnTargetStasis() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bDestroyOnTargetStasis") }; }
    BitFieldValue<bool, unsigned __int32> bAoETraceToTargets() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bAoETraceToTargets") }; }
    BitFieldValue<bool, unsigned __int32> bAOEOnlyApplyOtherBuffToWildDinos() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bAOEOnlyApplyOtherBuffToWildDinos") }; }
    BitFieldValue<bool, unsigned __int32> bAoEIgnoreDinosTargetingInstigator() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bAoEIgnoreDinosTargetingInstigator") }; }
    BitFieldValue<bool, unsigned __int32> bAoEOnlyOnDinosTargetingInstigator() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bAoEOnlyOnDinosTargetingInstigator") }; }
    BitFieldValue<bool, unsigned __int32> bBuffForceNoTick() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bBuffForceNoTick") }; }
    BitFieldValue<bool, unsigned __int32> bBuffForceNoTickDedicated() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bBuffForceNoTickDedicated") }; }
    BitFieldValue<bool, unsigned __int32> bCustomDepthStencilIgnoreHealth() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bCustomDepthStencilIgnoreHealth") }; }
    BitFieldValue<bool, unsigned __int32> bCompleteCustomDepthStencilOverride() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bCompleteCustomDepthStencilOverride") }; }
    BitFieldValue<bool, unsigned __int32> bUseActivateSoundFadeInDuration() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseActivateSoundFadeInDuration") }; }
    BitFieldValue<bool, unsigned __int32> bDinoIgnoreBuffPostprocessEffectWhenRidden() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bDinoIgnoreBuffPostprocessEffectWhenRidden") }; }
    BitFieldValue<bool, unsigned __int32> bPlayerIgnoreBuffPostprocessEffectWhenRidingDino() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bPlayerIgnoreBuffPostprocessEffectWhenRidingDino") }; }
    BitFieldValue<bool, unsigned __int32> bRemoteForcedFlee() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bRemoteForcedFlee") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPDinoRefreshColorization() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPDinoRefreshColorization") }; }
    BitFieldValue<bool, unsigned __int32> bOverrideInventoryWeightMultipliers() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bOverrideInventoryWeightMultipliers") }; }
    BitFieldValue<bool, unsigned __int32> bDeactivateAfterAddingXP() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bDeactivateAfterAddingXP") }; }
    BitFieldValue<bool, unsigned __int32> bOnlyActivateSoundForInstigator() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bOnlyActivateSoundForInstigator") }; }
    BitFieldValue<bool, unsigned __int32> bAOEBuffCarnosOnly() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bAOEBuffCarnosOnly") }; }
    BitFieldValue<bool, unsigned __int32> bCausesCryoSickness() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bCausesCryoSickness") }; }
    BitFieldValue<bool, unsigned __int32> bModifyMaxSpeed() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bModifyMaxSpeed") }; }
    BitFieldValue<bool, unsigned __int32> bDisplayHUDProgressBar() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bDisplayHUDProgressBar") }; }
    BitFieldValue<bool, unsigned __int32> bForceUsePreventTargeting() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bForceUsePreventTargeting") }; }
    BitFieldValue<bool, unsigned __int32> bForceUsePreventTargetingTurret() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bForceUsePreventTargetingTurret") }; }
    BitFieldValue<bool, unsigned __int32> bBPOverrideWeaponBob() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bBPOverrideWeaponBob") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPModifyPlayerBoneModifiers() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPModifyPlayerBoneModifiers") }; }
    BitFieldValue<bool, unsigned __int32> bDediServerUseBPModifyPlayerBoneModifiers() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bDediServerUseBPModifyPlayerBoneModifiers") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPNonDedicatedPlayerPostAnimUpdate() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPNonDedicatedPlayerPostAnimUpdate") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPIsCharacterHardAttached() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPIsCharacterHardAttached") }; }
    BitFieldValue<bool, unsigned __int32> bDoCharacterDetachment() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bDoCharacterDetachment") }; }
    BitFieldValue<bool, unsigned __int32> bDoCharacterDetachmentIncludeRiding() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bDoCharacterDetachmentIncludeRiding") }; }
    BitFieldValue<bool, unsigned __int32> bDoCharacterDetachmentIncludeCarrying() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bDoCharacterDetachmentIncludeCarrying") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPInitializedCharacterAnimScriptInstance() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPInitializedCharacterAnimScriptInstance") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPCanBeCarried() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPCanBeCarried") }; }
    BitFieldValue<bool, unsigned __int32> bUsePostAdjustDamage() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUsePostAdjustDamage") }; }
    BitFieldValue<bool, unsigned __int32> bPreventFallDamage() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bPreventFallDamage") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPOnInstigatorCapsuleComponentHit() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPOnInstigatorCapsuleComponentHit") }; }
    BitFieldValue<bool, unsigned __int32> bEnabledCollisionNotify() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bEnabledCollisionNotify") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPOverrideCameraViewTarget() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPOverrideCameraViewTarget") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPForceCameraStyle() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPForceCameraStyle") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPIsValidUnstasisActor() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPIsValidUnstasisActor") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPOverrideIsNetRelevantFor() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPOverrideIsNetRelevantFor") }; }
    BitFieldValue<bool, unsigned __int32> bPreventClearRiderOnDinoImmobilize() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bPreventClearRiderOnDinoImmobilize") }; }
    BitFieldValue<bool, unsigned __int32> bAlwaysShowBuffDescription() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bAlwaysShowBuffDescription") }; }
    BitFieldValue<bool, unsigned __int32> bAOEApplyOtherBuffOnPlayers() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bAOEApplyOtherBuffOnPlayers") }; }
    BitFieldValue<bool, unsigned __int32> bAOEApplyOtherBuffOnDinos() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bAOEApplyOtherBuffOnDinos") }; }
    BitFieldValue<bool, unsigned __int32> bAOEApplyOtherBuffIgnoreSameTeam() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bAOEApplyOtherBuffIgnoreSameTeam") }; }
    BitFieldValue<bool, unsigned __int32> bAOEApplyOtherBuffRequireSameTeam() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bAOEApplyOtherBuffRequireSameTeam") }; }
    BitFieldValue<bool, unsigned __int32> bBuffDrawFloatingHUD() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bBuffDrawFloatingHUD") }; }
    BitFieldValue<bool, unsigned __int32> bAddResetsBuffTime() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bAddResetsBuffTime") }; }
    BitFieldValue<bool, unsigned __int32> bAoEBuffAllowIfAlreadyBuffed() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bAoEBuffAllowIfAlreadyBuffed") }; }
    BitFieldValue<bool, unsigned __int32> bNetResetBuffStart() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bNetResetBuffStart") }; }
    BitFieldValue<bool, unsigned __int32> bImmobilizeTarget() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bImmobilizeTarget") }; }
    BitFieldValue<bool, unsigned __int32> bForcePlayerProne() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bForcePlayerProne") }; }
    BitFieldValue<bool, unsigned __int32> bHideBuffFromHUD() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bHideBuffFromHUD") }; }
    BitFieldValue<bool, unsigned __int32> bHideTimerFromHUD() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bHideTimerFromHUD") }; }
    BitFieldValue<bool, unsigned __int32> bBPAddMultiUseEntries() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bBPAddMultiUseEntries") }; }
    BitFieldValue<bool, unsigned __int32> bIsBuffPersistent() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bIsBuffPersistent") }; }
    BitFieldValue<bool, unsigned __int32> bBPUseBumpedByPawn() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bBPUseBumpedByPawn") }; }
    BitFieldValue<bool, unsigned __int32> bBPUseBumpedPawn() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bBPUseBumpedPawn") }; }
    BitFieldValue<bool, unsigned __int32> bAllowBuffWhenInstigatorDead() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bAllowBuffWhenInstigatorDead") }; }
    BitFieldValue<bool, unsigned __int32> bNotifyDamage() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bNotifyDamage") }; }
    BitFieldValue<bool, unsigned __int32> bAllowBuffStasis() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bAllowBuffStasis") }; }
    BitFieldValue<bool, unsigned __int32> bApplyStatModifierToPlayers() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bApplyStatModifierToPlayers") }; }
    BitFieldValue<bool, unsigned __int32> bApplyStatModifierToDinos() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bApplyStatModifierToDinos") }; }
    BitFieldValue<bool, unsigned __int32> bPreventOnWildDino() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bPreventOnWildDino") }; }
    BitFieldValue<bool, unsigned __int32> bPreventOnDino() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bPreventOnDino") }; }
    BitFieldValue<bool, unsigned __int32> bPreventOnPlayer() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bPreventOnPlayer") }; }
    BitFieldValue<bool, unsigned __int32> bPreventOnBigDino() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bPreventOnBigDino") }; }
    BitFieldValue<bool, unsigned __int32> bPreventOnBossDino() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bPreventOnBossDino") }; }
    BitFieldValue<bool, unsigned __int32> bPreventOnRobotDino() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bPreventOnRobotDino") }; }
    BitFieldValue<bool, unsigned __int32> bIsDisease() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bIsDisease") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPPreventAddingOtherBuff() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPPreventAddingOtherBuff") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPPreventRunning() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPPreventRunning") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPNotifyItemAdded() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPNotifyItemAdded") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPNotifyItemQuantityUpdated() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPNotifyItemQuantityUpdated") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPNotifyItemRemoved() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPNotifyItemRemoved") }; }
    BitFieldValue<bool, unsigned __int32> bAddReactivates() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bAddReactivates") }; }
    BitFieldValue<bool, unsigned __int32> bAoEApplyDamageAllTargetables() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bAoEApplyDamageAllTargetables") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPAdjustCharacterMovementImpulse() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPAdjustCharacterMovementImpulse") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPAdjustImpulseFromDamage() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPAdjustImpulseFromDamage") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPGetHUDElements() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPGetHUDElements") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPGetCameraShakeScalar() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPGetCameraShakeScalar") }; }
    BitFieldValue<bool, unsigned __int32> bForceDrawMissionDinoTargetHealthbars() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bForceDrawMissionDinoTargetHealthbars") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPGetWaypointsBuff() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPGetWaypointsBuff") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPActivated() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPActivated") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPHandleOnStartFire() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPHandleOnStartFire") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPHandleOnStartAltFire() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPHandleOnStartAltFire") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPHandleOnStopAltFire() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPHandleOnStopAltFire") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPPreventFlight() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPPreventFlight") }; }
    BitFieldValue<bool, unsigned __int32> bRequireController() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bRequireController") }; }
    BitFieldValue<bool, unsigned __int32> bDontPlayInstigatorActiveSoundOnDino() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bDontPlayInstigatorActiveSoundOnDino") }; }
    BitFieldValue<bool, unsigned __int32> bAddExtendBuffTime() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bAddExtendBuffTime") }; }
    BitFieldValue<bool, unsigned __int32> bUseTickingDeactivation() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseTickingDeactivation") }; }
    BitFieldValue<bool, unsigned __int32> bCheckPreventInput() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bCheckPreventInput") }; }
    BitFieldValue<bool, unsigned __int32> bBPDrawBuffStatusHUD() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bBPDrawBuffStatusHUD") }; }
    BitFieldValue<bool, unsigned __int32> bStatusComponentUsingExtendedHUDText() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bStatusComponentUsingExtendedHUDText") }; }
    BitFieldValue<bool, unsigned __int32> bEnableStaticPathing() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bEnableStaticPathing") }; }
    BitFieldValue<bool, unsigned __int32> bHUDFormatTimerAsTimecode() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bHUDFormatTimerAsTimecode") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPPreventThrowingItem() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPPreventThrowingItem") }; }
    BitFieldValue<bool, unsigned __int32> bPreventInputDoesOffset() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bPreventInputDoesOffset") }; }
    BitFieldValue<bool, unsigned __int32> bNotifyExperienceGained() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bNotifyExperienceGained") }; }
    BitFieldValue<bool, unsigned __int32> bOnlyTickWhenVisible() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bOnlyTickWhenVisible") }; }
    BitFieldValue<bool, unsigned __int32> bBPAdjustStatusValueModification() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bBPAdjustStatusValueModification") }; }
    BitFieldValue<bool, unsigned __int32> bWasDestroyed() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bWasDestroyed") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPNotifyOtherBuffActivated() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPNotifyOtherBuffActivated") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPNotifyOtherBuffDeactivated() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPNotifyOtherBuffDeactivated") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPPreventFirstPerson() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPPreventFirstPerson") }; }
    BitFieldValue<bool, unsigned __int32> bForceAddUnderwaterCharacterStatusValues() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bForceAddUnderwaterCharacterStatusValues") }; }
    BitFieldValue<bool, unsigned __int32> bPreventInstigatorAttack() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bPreventInstigatorAttack") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPOnInstigatorMovementModeChangedNotify() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPOnInstigatorMovementModeChangedNotify") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPPreventInstigatorMovementMode() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPPreventInstigatorMovementMode") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPOverrideTalkerCharacter() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPOverrideTalkerCharacter") }; }
    BitFieldValue<bool, unsigned __int32> bBuffHandleInstigatorMultiUseEntries() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bBuffHandleInstigatorMultiUseEntries") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPPreventInstigatorAttack() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPPreventInstigatorAttack") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPPreventOnStartJump() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPPreventOnStartJump") }; }
    BitFieldValue<bool, unsigned __int32> bBPOverrideCharacterWalkVelocity() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bBPOverrideCharacterWalkVelocity") }; }
    BitFieldValue<bool, unsigned __int32> bBPOverrideCharacterSwimmingVelocity() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bBPOverrideCharacterSwimmingVelocity") }; }
    BitFieldValue<bool, unsigned __int32> bBPOverrideCharacterNewFallVelocity() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bBPOverrideCharacterNewFallVelocity") }; }
    BitFieldValue<bool, unsigned __int32> bBPOverrideCharacterFlyingVelocity() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bBPOverrideCharacterFlyingVelocity") }; }
    BitFieldValue<bool, unsigned __int32> bForceOverrideCharacterWalkingVelocity() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bForceOverrideCharacterWalkingVelocity") }; }
    BitFieldValue<bool, unsigned __int32> bForceOverrideCharacterSwimmingVelocity() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bForceOverrideCharacterSwimmingVelocity") }; }
    BitFieldValue<bool, unsigned __int32> bForceOverrideCharacterFlyingVelocity() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bForceOverrideCharacterFlyingVelocity") }; }
    BitFieldValue<bool, unsigned __int32> bForceOverrideCharacterNewFallVelocity() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bForceOverrideCharacterNewFallVelocity") }; }
    BitFieldValue<bool, unsigned __int32> bOverrideCharacterLanding() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bOverrideCharacterLanding") }; }
    BitFieldValue<bool, unsigned __int32> bOverrideCharacterMovementInput() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bOverrideCharacterMovementInput") }; }
    BitFieldValue<bool, unsigned __int32> bAllowMultiUseEntriesFromSelf() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bAllowMultiUseEntriesFromSelf") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPHandleOnStopFire() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPHandleOnStopFire") }; }
    BitFieldValue<bool, unsigned __int32> bForceCrosshair() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bForceCrosshair") }; }
    BitFieldValue<bool, unsigned __int32> bPreventLogoutSleeping() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bPreventLogoutSleeping") }; }
    BitFieldValue<bool, unsigned __int32> bUseInterceptInstigatorPlayerEmote() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseInterceptInstigatorPlayerEmote") }; }
    BitFieldValue<bool, unsigned __int32> bTriggerBPStasis() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bTriggerBPStasis") }; }
    BitFieldValue<bool, unsigned __int32> bTriggerBPUnstasis() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bTriggerBPUnstasis") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPGetGravity() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPGetGravity") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPOnOwnerMassTeleportEvent() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPOnOwnerMassTeleportEvent") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPShouldForceOwnerDedicatedMovementTickPerFrame() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPShouldForceOwnerDedicatedMovementTickPerFrame") }; }
    BitFieldValue<bool, unsigned __int32> bAllowOnlyCustomFallDamage() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bAllowOnlyCustomFallDamage") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPGetMoveAnimRate() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPGetMoveAnimRate") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPOverrideTargetingDesire() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPOverrideTargetingDesire") }; }
    BitFieldValue<bool, unsigned __int32> bBuffPreventsApplyingLevelUps() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bBuffPreventsApplyingLevelUps") }; }
    BitFieldValue<bool, unsigned __int32> bBuffPreSerializeForInstigator() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bBuffPreSerializeForInstigator") }; }
    BitFieldValue<bool, unsigned __int32> bUseFinalAdjustDamage() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseFinalAdjustDamage") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPOverrideWaterJumpVelocity() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPOverrideWaterJumpVelocity") }; }
    BitFieldValue<bool, unsigned __int32> bUseBP_OnOwnerDealtDamage() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBP_OnOwnerDealtDamage") }; }
    BitFieldValue<bool, unsigned __int32> bUseGetGravityZScale() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseGetGravityZScale") }; }
    BitFieldValue<bool, unsigned __int32> bUseBP_AdjustDamageEx() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBP_AdjustDamageEx") }; }
    BitFieldValue<bool, unsigned __int32> bUseBP_OverrideTerminalVelocity() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBP_OverrideTerminalVelocity") }; }
    BitFieldValue<bool, unsigned __int32> bUseBuffOverrideFinalWanderLocation() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBuffOverrideFinalWanderLocation") }; }
    BitFieldValue<bool, unsigned __int32> bModifyMaxAcceleration() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bModifyMaxAcceleration") }; }
    BitFieldValue<bool, unsigned __int32> bModifyRotationRate() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bModifyRotationRate") }; }
    BitFieldValue<bool, unsigned __int32> bModifyFriction() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bModifyFriction") }; }
    BitFieldValue<bool, unsigned __int32> bDisableFootstepsParticles() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bDisableFootstepsParticles") }; }
    BitFieldValue<bool, unsigned __int32> bForceAllowAddingWithoutController() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bForceAllowAddingWithoutController") }; }
    BitFieldValue<bool, unsigned __int32> bForceAllowWhileBuried() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bForceAllowWhileBuried") }; }
    BitFieldValue<bool, unsigned __int32> bUseBP_OnOwnerTeleported() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBP_OnOwnerTeleported") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPAdjustRadialDamage() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPAdjustRadialDamage") }; }
    BitFieldValue<bool, unsigned __int32> bUseForcedBuffAimOverride() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseForcedBuffAimOverride") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPPreventTekArmorBuffs() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPPreventTekArmorBuffs") }; }
    BitFieldValue<bool, unsigned __int32> bBuffPreventsInventoryAccess() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bBuffPreventsInventoryAccess") }; }
    BitFieldValue<bool, unsigned __int32> bReactivateWithNewDamageCauser() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bReactivateWithNewDamageCauser") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPDinoNameColorOverride() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPDinoNameColorOverride") }; }
    BitFieldValue<bool, unsigned __int32> bBuffPreventsCryo() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bBuffPreventsCryo") }; }
    BitFieldValue<bool, unsigned __int32> bUseBuffOverrideInventoryAccessInput() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBuffOverrideInventoryAccessInput") }; }
    BitFieldValue<bool, unsigned __int32> bListenForInput() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bListenForInput") }; }
    BitFieldValue<bool, unsigned __int32> bInterceptUseAction() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bInterceptUseAction") }; }
    BitFieldValue<bool, unsigned __int32> bInterceptWeaponToggle() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bInterceptWeaponToggle") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPPreventNotifySound() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPPreventNotifySound") }; }
    BitFieldValue<bool, unsigned __int32> bBuffDrawFloatingHUDRemotePlayers() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bBuffDrawFloatingHUDRemotePlayers") }; }
    BitFieldValue<bool, unsigned __int32> bUseConsolidatedMultiUseWheel() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseConsolidatedMultiUseWheel") }; }
    BitFieldValue<bool, unsigned __int32> bForceAlwaysAllowBuff() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bForceAlwaysAllowBuff") }; }
    BitFieldValue<bool, unsigned __int32> bForceSelfTick() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bForceSelfTick") }; }
    BitFieldValue<bool, unsigned __int32> bForceInstigatorTick() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bForceInstigatorTick") }; }
    BitFieldValue<bool, unsigned __int32> bSkipInstigatorTick() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bSkipInstigatorTick") }; }
    BitFieldValue<bool, unsigned __int32> bBuffTickByInstigator() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bBuffTickByInstigator") }; }
    BitFieldValue<bool, unsigned __int32> bTriggeredInstigatorDie() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bTriggeredInstigatorDie") }; }
    BitFieldValue<bool, unsigned __int32> bAllowTurretsToTargetInstigatorIfTraceHitsBuff() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bAllowTurretsToTargetInstigatorIfTraceHitsBuff") }; }
    BitFieldValue<bool, unsigned __int32> bIsHighRiskMissionBuff() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bIsHighRiskMissionBuff") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPPreClaimWildFollower() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPPreClaimWildFollower") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPGetBuffLevelUpStatOverride() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPGetBuffLevelUpStatOverride") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPBuffKilledSomethingEvent() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPBuffKilledSomethingEvent") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPNofityMontagePlay() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPNofityMontagePlay") }; }

    // Functions

    void BPActivated(AActor* ForInstigator) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPActivated(AActor*)"), ForInstigator); }
    float BPAdjustDamage_Ex(float Damage, const FHitResult* HitInfo, const UE::Math::TVector<double>* ImpulseDir, AController* EventInstigator, AActor* InDamageCauser, TSubclassOf<UDamageType> TheDamgeType) { return NativeCall<float, float, const FHitResult*, const UE::Math::TVector<double>*, AController*, AActor*, TSubclassOf<UDamageType>>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPAdjustDamage_Ex(float,FHitResult&,UE::Math::TVector<double>&,AController*,AActor*,TSubclassOf<UDamageType>)"), Damage, HitInfo, ImpulseDir, EventInstigator, InDamageCauser, TheDamgeType); }
    float BPAdjustRadialDamage(float currentDamage, const UE::Math::TVector<double>* Origin, const FRadialDamageEvent* DamageEvent) { return NativeCall<float, float, const UE::Math::TVector<double>*, const FRadialDamageEvent*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPAdjustRadialDamage(float,UE::Math::TVector<double>&,FRadialDamageEvent&)"), currentDamage, Origin, DamageEvent); }
    void BPDinoRefreshColorization(const TArray<FLinearColor, TSizedDefaultAllocator<32> >* DinoColors, TArray<FLinearColor, TSizedDefaultAllocator<32> >* OverrideColors) { NativeCall<void, const TArray<FLinearColor, TSizedDefaultAllocator<32> >*, TArray<FLinearColor, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPDinoRefreshColorization(TArray<FLinearColor,TSizedDefaultAllocator<32>>&,TArray<FLinearColor,TSizedDefaultAllocator<32>>&)"), DinoColors, OverrideColors); }
    FColor* BPGetDinoNameColorOverride(FColor* result, AShooterHUD* HUD, FColor ColorToOverride) { return NativeCall<FColor*, FColor*, AShooterHUD*, FColor>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPGetDinoNameColorOverride(AShooterHUD*,FColor)"), result, HUD, ColorToOverride); }
    void BPPreSetupForInstigator(AActor* ForInstigator) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPPreSetupForInstigator(AActor*)"), ForInstigator); }
    void BPSetupForInstigator(AActor* ForInstigator) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPSetupForInstigator(AActor*)"), ForInstigator); }
    float BuffAdjustDamage(float Damage, const FHitResult* HitInfo, AController* EventInstigator, AActor* TheDamageCauser, TSubclassOf<UDamageType> TheDamgeType) { return NativeCall<float, float, const FHitResult*, AController*, AActor*, TSubclassOf<UDamageType>>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BuffAdjustDamage(float,FHitResult&,AController*,AActor*,TSubclassOf<UDamageType>)"), Damage, HitInfo, EventInstigator, TheDamageCauser, TheDamgeType); }
    void BuffPostAdjustDamage(float Damage, const FHitResult* HitInfo, AController* EventInstigator, AActor* DamageCauser, TSubclassOf<UDamageType> TheDamgeType) { NativeCall<void, float, const FHitResult*, AController*, AActor*, TSubclassOf<UDamageType>>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BuffPostAdjustDamage(float,FHitResult&,AController*,AActor*,TSubclassOf<UDamageType>)"), Damage, HitInfo, EventInstigator, DamageCauser, TheDamgeType); }
    void DrawBuffFloatingHUD(int BuffIndex, AShooterHUD* HUD, float CenterX, float CenterY, float DrawScale) { NativeCall<void, int, AShooterHUD*, float, float, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.DrawBuffFloatingHUD(int,AShooterHUD*,float,float,float)"), BuffIndex, HUD, CenterX, CenterY, DrawScale); }
    FStatusValueModifierDescription* GetBuffDescription(FStatusValueModifierDescription* result) { return NativeCall<FStatusValueModifierDescription*, FStatusValueModifierDescription*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetBuffDescription()"), result); }
    TArray<APrimalDinoCharacter*, TSizedDefaultAllocator<32> >* GetEnabledGestationMonitoringTargets(TArray<APrimalDinoCharacter*, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<APrimalDinoCharacter*, TSizedDefaultAllocator<32> >*, TArray<APrimalDinoCharacter*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetEnabledGestationMonitoringTargets()"), result); }
    void InstigatorDie() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.InstigatorDie()")); }
    bool InterceptInstigatorPlayerEmoteAnim(UAnimMontage* EmoteAnim) { return NativeCall<bool, UAnimMontage*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.InterceptInstigatorPlayerEmoteAnim(UAnimMontage*)"), EmoteAnim); }
    void ServerRequestRelatedMissionData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.ServerRequestRelatedMissionData()")); }
    void SetBuffCauser(AActor* CausedBy) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.SetBuffCauser(AActor*)"), CausedBy); }
    // Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAPrimalBuff();
    static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalBuff"); }
    // Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void ValidateGeneratedRepEnums(const TArray<FRepRecord, TSizedDefaultAllocator<32> >* ClassReps);
    bool TemplateAllowActorSpawn(UWorld* World, const UE::Math::TVector<double>* AtLocation, const UE::Math::TRotator<double>* AtRotation, const FActorSpawnParameters* SpawnParameters) { return NativeCall<bool, UWorld*, const UE::Math::TVector<double>*, const UE::Math::TRotator<double>*, const FActorSpawnParameters*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.TemplateAllowActorSpawn(UWorld*,UE::Math::TVector<double>&,UE::Math::TRotator<double>&,FActorSpawnParameters&)"), World, AtLocation, AtRotation, SpawnParameters); }
    void Deactivate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.Deactivate()")); }
    void NetDeactivate_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.NetDeactivate_Implementation()")); }
    void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BeginPlay()")); }
    void GetLifetimeReplicatedProps(TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >* OutLifetimeProps) { NativeCall<void, TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetLifetimeReplicatedProps(TArray<FLifetimeProperty,TSizedDefaultAllocator<32>>&)"), OutLifetimeProps); }
    void SetupForInstigator() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.SetupForInstigator()")); }
    void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.Tick(float)"), DeltaSeconds); }
    void ProcessStaticPathing(bool triggerRunning) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.ProcessStaticPathing(bool)"), triggerRunning); }
    bool AOEBuffCanAffect(APrimalCharacter* forChar) { return NativeCall<bool, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.AOEBuffCanAffect(APrimalCharacter*)"), forChar); }
    void InstigatorJumped() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.InstigatorJumped()")); }
    void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.Destroyed()")); }
    void NetResetBuffStart_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.NetResetBuffStart_Implementation()")); }
    bool ResetBuffStart(bool bMulticastBuffDuration) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.ResetBuffStart(bool)"), bMulticastBuffDuration); }
    APrimalBuff* AddBuff(APrimalCharacter* ForCharacter, AActor* DamageCauser, TFunction<void __cdecl(APrimalBuff*)>* PreSpawnCustomizeFunc) { return NativeCall<APrimalBuff*, APrimalCharacter*, AActor*, TFunction<void __cdecl(APrimalBuff*)>*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.AddBuff(APrimalCharacter*,AActor*,TFunction<void__cdecl(APrimalBuff*))"), ForCharacter, DamageCauser, PreSpawnCustomizeFunc); }
    void ServerRequestRelatedMissionData_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.ServerRequestRelatedMissionData_Implementation()")); }
    void ClientReceiveRelatedMissionData_Implementation(AMissionType* InMission, bool InHasRelatedMission) { NativeCall<void, AMissionType*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.ClientReceiveRelatedMissionData_Implementation(AMissionType*,bool)"), InMission, InHasRelatedMission); }
    void GetHUDElements(APlayerController* ForPC, TArray<FHUDElement, TSizedDefaultAllocator<32> >* OutHUDElements) { NativeCall<void, APlayerController*, TArray<FHUDElement, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetHUDElements(APlayerController*,TArray<FHUDElement,TSizedDefaultAllocator<32>>&)"), ForPC, OutHUDElements); }
    static APrimalBuff* StaticAddBuffToSpectatorController(TSubclassOf<APrimalBuff> BuffClass, AShooterPlayerController* SpectatorPlayerController) { return NativeCall<APrimalBuff*, TSubclassOf<APrimalBuff>, AShooterPlayerController*>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalBuff.StaticAddBuffToSpectatorController(TSubclassOf<APrimalBuff>,AShooterPlayerController*)"), BuffClass, SpectatorPlayerController); }
    static APrimalBuff* StaticAddBuff(TSubclassOf<APrimalBuff> BuffClass, APrimalCharacter* ForCharacter, UPrimalItem* AssociatedItem, AActor* DamageCauser, bool bForceOnClient) { return NativeCall<APrimalBuff*, TSubclassOf<APrimalBuff>&, APrimalCharacter*, UPrimalItem*, AActor*, bool>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalBuff.StaticAddBuff(TSubclassOf<APrimalBuff>,APrimalCharacter*,UPrimalItem*,AActor*,bool)"), BuffClass, ForCharacter, AssociatedItem, DamageCauser, bForceOnClient); }
    bool ExcludePostProcessBlendableMaterial(const UMaterialInterface* BlendableMaterialInterface) { return NativeCall<bool, const UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.ExcludePostProcessBlendableMaterial(UMaterialInterface*)"), BlendableMaterialInterface); }
    void PostProcessModifyBlendableMaterial(const UMaterialInterface* BlendableMaterialInterface, UMaterialInstanceDynamic* MID) { NativeCall<void, const UMaterialInterface*, UMaterialInstanceDynamic*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.PostProcessModifyBlendableMaterial(UMaterialInterface*,UMaterialInstanceDynamic*)"), BlendableMaterialInterface, MID); }
    bool PreventActorTargeting_Implementation(const AActor* ByActor) { return NativeCall<bool, const AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.PreventActorTargeting_Implementation(AActor*)"), ByActor); }
    bool PreventRunning() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.PreventRunning()")); }
    bool ExcludeAoEActor(AActor* ActorToConsider) { return NativeCall<bool, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.ExcludeAoEActor(AActor*)"), ActorToConsider); }
    bool HideBuffFromHUD_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.HideBuffFromHUD_Implementation()")); }
    void Stasis() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.Stasis()")); }
    void Unstasis() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.Unstasis()")); }
    bool ExtendBuffTime(float AmountOfAdditionalTime) { return NativeCall<bool, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.ExtendBuffTime(float)"), AmountOfAdditionalTime); }
    int GetBuffType_Implementation() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetBuffType_Implementation()")); }
    bool ReduceBuffTime(float AmountOfTimeToReduce) { return NativeCall<bool, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.ReduceBuffTime(float)"), AmountOfTimeToReduce); }
    UMaterialInstanceDynamic* GetBuffPostprocessMaterial(AShooterPlayerController* ControllerOverride) { return NativeCall<UMaterialInstanceDynamic*, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetBuffPostprocessMaterial(AShooterPlayerController*)"), ControllerOverride); }
    void OnCapsuleHitCallback(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, UE::Math::TVector<double>* NormalImpulse, const FHitResult* Hit) { NativeCall<void, UPrimitiveComponent*, AActor*, UPrimitiveComponent*, UE::Math::TVector<double>*, const FHitResult*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.OnCapsuleHitCallback(UPrimitiveComponent*,AActor*,UPrimitiveComponent*,UE::Math::TVector<double>,FHitResult&)"), HitComponent, OtherActor, OtherComp, NormalImpulse, Hit); }
    void AnimNotifyCustomEvent(FName CustomEventName, USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, const UAnimNotify* AnimNotifyObject) { NativeCall<void, FName, USkeletalMeshComponent*, UAnimSequenceBase*, const UAnimNotify*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.AnimNotifyCustomEvent(FName,USkeletalMeshComponent*,UAnimSequenceBase*,UAnimNotify*)"), CustomEventName, MeshComp, Animation, AnimNotifyObject); }
    void AnimNotifyCustomState_Begin(FName CustomEventName, USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, float TotalDuration, const UAnimNotifyState* AnimNotifyObject) { NativeCall<void, FName, USkeletalMeshComponent*, UAnimSequenceBase*, float, const UAnimNotifyState*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.AnimNotifyCustomState_Begin(FName,USkeletalMeshComponent*,UAnimSequenceBase*,float,UAnimNotifyState*)"), CustomEventName, MeshComp, Animation, TotalDuration, AnimNotifyObject); }
    void AnimNotifyCustomState_End(FName CustomEventName, USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, const UAnimNotifyState* AnimNotifyObject) { NativeCall<void, FName, USkeletalMeshComponent*, UAnimSequenceBase*, const UAnimNotifyState*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.AnimNotifyCustomState_End(FName,USkeletalMeshComponent*,UAnimSequenceBase*,UAnimNotifyState*)"), CustomEventName, MeshComp, Animation, AnimNotifyObject); }
    float GetGravityZScale(float CurrentScale) { return NativeCall<float, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetGravityZScale(float)"), CurrentScale); }
    bool IsNetRelevantFor(const AActor* RealViewer, const AActor* ViewTarget, const UE::Math::TVector<double>* SrcLocation) { return NativeCall<bool, const AActor*, const AActor*, const UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.IsNetRelevantFor(AActor*,AActor*,UE::Math::TVector<double>&)"), RealViewer, ViewTarget, SrcLocation); }
    bool IsValidUnStasisCaster() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.IsValidUnStasisCaster()")); }
    FString* GetDebugInfoString(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetDebugInfoString()"), result); }
    void DinoRefreshColorization(const TArray<FLinearColor, TSizedDefaultAllocator<32> >* DinoColors) { NativeCall<void, const TArray<FLinearColor, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.DinoRefreshColorization(TArray<FLinearColor,TSizedDefaultAllocator<32>>&)"), DinoColors); }
    //bool PreventInstigatorMovementMode(EMovementMode NewMovementMode, unsigned __int8 NewCustomMode) { return NativeCall<bool, EMovementMode, unsigned __int8>(this, "APrimalBuff.PreventInstigatorMovementMode(EMovementMode,unsignedchar)", NewMovementMode, NewCustomMode); }
    bool PreventInstigatorAttack(int AttackIndex) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.PreventInstigatorAttack(int)"), AttackIndex); }
    void OverrideCharacterWalkingVelocity(UE::Math::TVector<double>* InitialVelocity, const float* Friction, float DeltaTime) { NativeCall<void, UE::Math::TVector<double>*, const float*, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.OverrideCharacterWalkingVelocity(UE::Math::TVector<double>&,float&,float)"), InitialVelocity, Friction, DeltaTime); }
    void OverrideCharacterSwimmingVelocity(UE::Math::TVector<double>* InitialVelocity, const UE::Math::TVector<double>* Gravity, const float* FluidFriction, const float* NetBuoyancy, float DeltaTime) { NativeCall<void, UE::Math::TVector<double>*, const UE::Math::TVector<double>*, const float*, const float*, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.OverrideCharacterSwimmingVelocity(UE::Math::TVector<double>&,UE::Math::TVector<double>&,float&,float&,float)"), InitialVelocity, Gravity, FluidFriction, NetBuoyancy, DeltaTime); }
    void OverrideCharacterNewFallVelocity(UE::Math::TVector<double>* InitialVelocity, const UE::Math::TVector<double>* Gravity, float DeltaTime) { NativeCall<void, UE::Math::TVector<double>*, const UE::Math::TVector<double>*, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.OverrideCharacterNewFallVelocity(UE::Math::TVector<double>&,UE::Math::TVector<double>&,float)"), InitialVelocity, Gravity, DeltaTime); }
    void OverrideCharacterFlyingVelocity(UE::Math::TVector<double>* InitialVelocity, const UE::Math::TVector<double>* Gravity, float DeltaTime) { NativeCall<void, UE::Math::TVector<double>*, const UE::Math::TVector<double>*, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.OverrideCharacterFlyingVelocity(UE::Math::TVector<double>&,UE::Math::TVector<double>&,float)"), InitialVelocity, Gravity, DeltaTime); }
    bool PreventCharacterLanding(const UE::Math::TVector<double>* ImpactPoint, const UE::Math::TVector<double>* ImpactAccel, UE::Math::TVector<double>* Velocity) { return NativeCall<bool, const UE::Math::TVector<double>*, const UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.PreventCharacterLanding(UE::Math::TVector<double>,UE::Math::TVector<double>,UE::Math::TVector<double>&)"), ImpactPoint, ImpactAccel, Velocity); }
    bool ShouldForceOwnerDedicatedMovementTickPerFrame() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.ShouldForceOwnerDedicatedMovementTickPerFrame()")); }
    void AddBuffLifetime(const float AdditionalLifetime) { NativeCall<void, const float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.AddBuffLifetime(float)"), AdditionalLifetime); }
    void NetSyncBuffLifetime() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.NetSyncBuffLifetime()")); }
    void Multi_SyncBuffLifetime_Implementation(const float NewDeactivateAfterTime) { NativeCall<void, const float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.Multi_SyncBuffLifetime_Implementation(float)"), NewDeactivateAfterTime); }
    void OnBuffLifetimeUpdated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.OnBuffLifetimeUpdated()")); }
    float GetRemainingTime(float DeactivateAfterTimeOverride) { return NativeCall<float, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetRemainingTime(float)"), DeactivateAfterTimeOverride); }
    float GetTimeLeft() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetTimeLeft()")); }
    void OnOwnerTeleported() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.OnOwnerTeleported()")); }
    FString* GetUniqueName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetUniqueName()"), result); }
    FColor* BPGetDinoNameColorOverride_Implementation(FColor* result, AShooterHUD* HUD, FColor ColorToOverride) { return NativeCall<FColor*, FColor*, AShooterHUD*, FColor>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPGetDinoNameColorOverride_Implementation(AShooterHUD*,FColor)"), result, HUD, ColorToOverride); }
    void ApplyPhysicsImpulses_Implementation(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.ApplyPhysicsImpulses_Implementation(float)"), DeltaSeconds); }
    void ModifyBuffMPCValues(bool bReset) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.ModifyBuffMPCValues(bool)"), bReset); }
    int GetAlternateMultiUseCategory() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetAlternateMultiUseCategory()")); }
    void FinalLoadedFromSaveGame() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.FinalLoadedFromSaveGame()")); }

	bool& bForcedOnSpectatorPlayerControllerField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bForcedOnSpectatorPlayerController")); }
	bool& bHasRelatedMissionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bHasRelatedMission")); }
	bool& bUseBPSetupForInstigatorField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bUseBPSetupForInstigator")); }
	bool& bUseBPOverrideBuffToGiveOnDeactivationField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bUseBPOverrideBuffToGiveOnDeactivation")); }
	bool& bUseBPInformDamageCauserOfBuffAddedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bUseBPInformDamageCauserOfBuffAdded")); }
	bool& bUseBPExcludeAoEActorField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bUseBPExcludeAoEActor")); }
	bool& bOverrideBuffTypeField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bOverrideBuffType")); }
	bool& bOnlyTickWhenPossessedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bOnlyTickWhenPossessed")); }
	bool& bContinueTickingServerAfterDeactivateField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bContinueTickingServerAfterDeactivate")); }
	bool& bUseBuffTickServerField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bUseBuffTickServer")); }
	bool& bUseRemoteClientTickField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bUseRemoteClientTick")); }
	bool& bUseBPHandleInstigatorItemDropField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bUseBPHandleInstigatorItemDrop")); }
	bool& bTickFunctionDisabledField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bTickFunctionDisabled")); }
	bool& bOverrideTPVCameraOffsetField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bOverrideTPVCameraOffset")); }
	bool& bDeactivatedSoundOnlyLocalField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bDeactivatedSoundOnlyLocal")); }
	bool& bBPModifyCharacterFOVField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bBPModifyCharacterFOV")); }
	bool& bUseCenteredTPVCameraField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bUseCenteredTPVCamera")); }
	bool& bUseBPGetCrosshairColorField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bUseBPGetCrosshairColor")); }
	bool& bUseBPModifyArmorValueField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bUseBPModifyArmorValue")); }
	bool& bIsCarryBuffField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bIsCarryBuff")); }
	bool& bPersistentBuffSurvivesLevelUpField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bPersistentBuffSurvivesLevelUp")); }
	bool& bAlreadyRequestedRelatedMissionDataField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bAlreadyRequestedRelatedMissionData")); }
	float& TargetingTooltipCheckRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.TargetingTooltipCheckRange")); }
	bool& bBuffHidesNonWeaponHUDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bBuffHidesNonWeaponHUD")); }
	bool& bUseInterceptItemSlotUseField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bUseInterceptItemSlotUse")); }
	bool& bBuffPreventsInventoryAccessAllowMissionsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bBuffPreventsInventoryAccessAllowMissions")); }
	bool& bUseBPOverrideAoEBuffDamageCauserField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bUseBPOverrideAoEBuffDamageCauser")); }
	bool& bOverrideTPVCameraOffsetMultiplierField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bOverrideTPVCameraOffsetMultiplier")); }
	double& LastTimeAddedStackField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.LastTimeAddedStack")); }
	float& MinTimeBetweenStacksField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.MinTimeBetweenStacks")); }
	float& StackingUpdatedBuffLifetimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.StackingUpdatedBuffLifetime")); }
	float& StackDurationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.StackDuration")); }
	int& MaxNumStacksField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.MaxNumStacks")); }
	int& AltNumStacksField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.AltNumStacks")); }
	float& ReflectMeleeDamagePercentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.ReflectMeleeDamagePercent")); }
	float& HarvestQuantityMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.HarvestQuantityMultiplier")); }
	bool& bIsFromSkillField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.bIsFromSkill")); }
	float& SkillActivationCostField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.SkillActivationCost")); }
	bool& validateRidingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.validateRiding")); }
	float& DinoDamageCauserAggroToAddTowardsInstigatorField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.DinoDamageCauserAggroToAddTowardsInstigator")); }
	float& DinoInstigatorAggroToAddTowardsDamageCauserField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.DinoInstigatorAggroToAddTowardsDamageCauser")); }

	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalBuff"); }

	FTimerHandle& StackUpdateHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.StackUpdateHandle")); }
	TArray<FString, TSizedDefaultAllocator<32> >& ShouldInterceptedInputEventOverwriteUsualFunctionality_Array_GamepadField() { return *GetNativePointerField<TArray<FString, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.ShouldInterceptedInputEventOverwriteUsualFunctionality_Array_Gamepad")); }
	UE::Math::TVector2<double>& TargetingInfoTooltipPaddingField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.TargetingInfoTooltipPadding")); }
	UE::Math::TVector2<double>& TargetingInfoTooltipScaleField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.TargetingInfoTooltipScale")); }
	TEnumAsByte<EPrimalCharacterStatusValue::Type>& SkillActivationStatusCostTypeField() { return *GetNativePointerField<TEnumAsByte<EPrimalCharacterStatusValue::Type>*>(this, ASAAPI_CACHED_FIELD("APrimalBuff.SkillActivationStatusCostType")); }
	BitFieldValue<bool, unsigned char> bPreventCarryCharacter() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bPreventCarryCharacter")}; }
	BitFieldValue<bool, unsigned char> bDisableFaceRotation() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bDisableFaceRotation")}; }
	BitFieldValue<bool, unsigned __int32> bShowBuffModifierDescription() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bShowBuffModifierDescription")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPPreventFallDamage() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPPreventFallDamage")}; }
	BitFieldValue<bool, unsigned __int32> bImmobilizeTargetPreventDismount() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bImmobilizeTargetPreventDismount")}; }
	BitFieldValue<bool, unsigned __int32> bHideBuffFromHUDOnly() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bHideBuffFromHUDOnly")}; }
	BitFieldValue<bool, unsigned char> bHideFootStepDecals() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bHideFootStepDecals")}; }
	BitFieldValue<bool, unsigned char> bUseBPOnHexagonCountChanged() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPOnHexagonCountChanged")}; }
	BitFieldValue<bool, unsigned char> bFirstTimeCallingBPNonDedicatedPlayerPostAnimUpdate() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bFirstTimeCallingBPNonDedicatedPlayerPostAnimUpdate")}; }
	BitFieldValue<bool, unsigned char> bUseSetHiddenInGameFromInstigator() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseSetHiddenInGameFromInstigator")}; }
	BitFieldValue<bool, unsigned char> bAddStackResetsBuffStart() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bAddStackResetsBuffStart")}; }
	BitFieldValue<bool, unsigned char> bPreventOnShip() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bPreventOnShip")}; }
	BitFieldValue<bool, unsigned char> bUseBPFullyHarvestedNode() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPFullyHarvestedNode")}; }
	BitFieldValue<bool, unsigned char> bUseBPOnPlayerShoulderMountDinoChange() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPOnPlayerShoulderMountDinoChange")}; }
	BitFieldValue<bool, unsigned char> bSupportsCustomHexagonConversionShop() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bSupportsCustomHexagonConversionShop")}; }
	BitFieldValue<bool, unsigned __int32> bBuffPreventsPlayerDropAllInventory() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bBuffPreventsPlayerDropAllInventory")}; }
	BitFieldValue<bool, unsigned char> bUseBPOnTamedWildDino() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPOnTamedWildDino")}; }
	BitFieldValue<bool, unsigned char> bIgnoreWeightWhenUsingExtraMaxSpeedModifier() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bIgnoreWeightWhenUsingExtraMaxSpeedModifier")}; }
	BitFieldValue<bool, unsigned char> bBPModifyAimOffsetNoTarget() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bBPModifyAimOffsetNoTarget")}; }
	BitFieldValue<bool, unsigned char> bUseOnCarryCharacter() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseOnCarryCharacter")}; }
	BitFieldValue<bool, unsigned char> bUseBPOnRiderChangeWeapons() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPOnRiderChangeWeapons")}; }
	BitFieldValue<bool, unsigned char> bCallRiderChangeWeaponsOnClient() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bCallRiderChangeWeaponsOnClient")}; }
	BitFieldValue<bool, unsigned char> bUseBPPreServerUpload() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPPreServerUpload")}; }
	BitFieldValue<bool, unsigned char> bBPOverrideActorForTargetingTooltip() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bBPOverrideActorForTargetingTooltip")}; }
	BitFieldValue<bool, unsigned char> bUseBPOverrideBloodDecals() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPOverrideBloodDecals")}; }
	BitFieldValue<bool, unsigned char> bCallRiderNotifiesOnClient() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bCallRiderNotifiesOnClient")}; }
	BitFieldValue<bool, unsigned char> bUseBPPreventEquipWeapons() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPPreventEquipWeapons")}; }
	BitFieldValue<bool, unsigned char> bInterceptInputEvents() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bInterceptInputEvents")}; }
	BitFieldValue<bool, unsigned char> bUseBPChangeBuffStatusValueModifiers() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPChangeBuffStatusValueModifiers")}; }
	BitFieldValue<bool, unsigned char> bUseBPOverrideCharacterLocalControlZInterpSpeed() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPOverrideCharacterLocalControlZInterpSpeed")}; }
	BitFieldValue<bool, unsigned char> bUseBPOverrideCameraDesiredPivotLocation() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPOverrideCameraDesiredPivotLocation")}; }
	BitFieldValue<bool, unsigned char> bUseBPOverrideCameraArmLength() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPOverrideCameraArmLength")}; }
	BitFieldValue<bool, unsigned char> bUseBPOverrideCameraPivotLocationInterpParams() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPOverrideCameraPivotLocationInterpParams")}; }
	BitFieldValue<bool, unsigned char> bUseBPOverrideCameraArmLengthInterpParams() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPOverrideCameraArmLengthInterpParams")}; }
	BitFieldValue<bool, unsigned char> bUseASACameraPivotLocationForOldCamera() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseASACameraPivotLocationForOldCamera")}; }
	BitFieldValue<bool, unsigned char> bEnableBuffStacking() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bEnableBuffStacking")}; }
	BitFieldValue<bool, unsigned char> bResetTopStackTimeWhenAddingNewStack() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bResetTopStackTimeWhenAddingNewStack")}; }
	BitFieldValue<bool, unsigned char> bReactivationAddsNewStack() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bReactivationAddsNewStack")}; }
	BitFieldValue<bool, unsigned char> bIsSkillBuff() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bIsSkillBuff")}; }
	BitFieldValue<bool, unsigned char> bSkillAddBuffDeactivationTimeToCooldown() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bSkillAddBuffDeactivationTimeToCooldown")}; }
	BitFieldValue<bool, unsigned char> bSkillBuffSetCooldown() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bSkillBuffSetCooldown")}; }
	BitFieldValue<bool, unsigned char> bSkillAllowUseWhileSeated() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bSkillAllowUseWhileSeated")}; }
	BitFieldValue<bool, unsigned char> bSkillAllowUseWhileEncumbered() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bSkillAllowUseWhileEncumbered")}; }
	BitFieldValue<bool, unsigned char> bAddRequireSameDamageCauser() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bAddRequireSameDamageCauser")}; }
	BitFieldValue<bool, unsigned char> bEnableTargetingTooltip() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bEnableTargetingTooltip")}; }
	BitFieldValue<bool, unsigned char> bUseDinoRangeForTooltip() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseDinoRangeForTooltip")}; }
	BitFieldValue<bool, unsigned char> UseBPAdjustOutputDamage() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.UseBPAdjustOutputDamage")}; }
	BitFieldValue<bool, unsigned char> UseBPAdjustOutputDamageForNonMeleePlayerDamage() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.UseBPAdjustOutputDamageForNonMeleePlayerDamage")}; }
	BitFieldValue<bool, unsigned char> bUseBPOverrideValuesToAddPerSecond() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPOverrideValuesToAddPerSecond")}; }
	BitFieldValue<bool, unsigned char> bApplyOneMaxSpeedModifierPerStack() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bApplyOneMaxSpeedModifierPerStack")}; }
	BitFieldValue<bool, unsigned char> bUseBPGetBuffDamageCauser() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPGetBuffDamageCauser")}; }
	BitFieldValue<bool, unsigned char> bEnablesSpyglassEffect() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bEnablesSpyglassEffect")}; }
	BitFieldValue<bool, unsigned char> bUseBPGetAltInventoryForAmmoConsumption() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPGetAltInventoryForAmmoConsumption")}; }
	BitFieldValue<bool, unsigned char> bForceUseStackCount() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bForceUseStackCount")}; }
	BitFieldValue<bool, unsigned char> bUseBPGetAttackAnimPlayRateModifier() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPGetAttackAnimPlayRateModifier")}; }
	BitFieldValue<bool, unsigned char> bUseBPCanFly() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPCanFly")}; }
	BitFieldValue<bool, unsigned char> bUseBPForceOverrideWeaponFireTransform() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPForceOverrideWeaponFireTransform")}; }
	BitFieldValue<bool, unsigned char> bUseBPOverrideCuddleFoodTypes() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPOverrideCuddleFoodTypes")}; }
	BitFieldValue<bool, unsigned char> bUseBPPassHarvestExperienceToActor() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPPassHarvestExperienceToActor")}; }
	BitFieldValue<bool, unsigned char> bUseBPGetBuffDescriptionIconAlphaMult() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPGetBuffDescriptionIconAlphaMult")}; }
	BitFieldValue<bool, unsigned char> bUseBPOverrideIsImprintPlayer() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPOverrideIsImprintPlayer")}; }
	BitFieldValue<bool, unsigned char> bUseBPOverrideMaxInventoryAccessDistance() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPOverrideMaxInventoryAccessDistance")}; }
	BitFieldValue<bool, unsigned char> bUseBPOverrideMaxUseDistance() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPOverrideMaxUseDistance")}; }
	BitFieldValue<bool, unsigned char> bUseBPOnDestroyInstigator() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPOnDestroyInstigator")}; }
	BitFieldValue<bool, unsigned char> bUseBPGetCustomTooltipActor() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPGetCustomTooltipActor")}; }
	BitFieldValue<bool, unsigned char> bSavePlayerDataOnSaveWorld() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bSavePlayerDataOnSaveWorld")}; }
	BitFieldValue<bool, unsigned char> bBuffPreventsMountedWeaponry() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bBuffPreventsMountedWeaponry")}; }
	BitFieldValue<bool, unsigned char> bUseBPOnAoeBuffAdded() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPOnAoeBuffAdded")}; }
	BitFieldValue<bool, unsigned char> bPreventOnSeatingStructures() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bPreventOnSeatingStructures")}; }
	BitFieldValue<bool, unsigned char> bUseBPBuffPreventBuilding() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPBuffPreventBuilding")}; }
	BitFieldValue<bool, unsigned char> bUseBPBuffPreventsMultiuseEntries() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPBuffPreventsMultiuseEntries")}; }
	BitFieldValue<bool, unsigned char> bBPFilterMultiUseFilterTargetEntries() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bBPFilterMultiUseFilterTargetEntries")}; }
	BitFieldValue<bool, unsigned char> bUseBPInstigatorAllowDinoTargetingRange() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPInstigatorAllowDinoTargetingRange")}; }
	BitFieldValue<bool, unsigned char> bUseBPOnInstigatorLootedCrate() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPOnInstigatorLootedCrate")}; }
	BitFieldValue<bool, unsigned char> bUseBPBuffPreventsImmobilization() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPBuffPreventsImmobilization")}; }
	BitFieldValue<bool, unsigned char> bGetInstigatorChatMessages() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bGetInstigatorChatMessages")}; }
	BitFieldValue<bool, unsigned char> bUseBPOverrideDynamicMusic() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPOverrideDynamicMusic")}; }
	BitFieldValue<bool, unsigned char> bUseBPBuffControllerKilledSomethingEvent() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPBuffControllerKilledSomethingEvent")}; }
	BitFieldValue<bool, unsigned __int32> bNotifyExperienceGained_IncludeSmallAmounts() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bNotifyExperienceGained_IncludeSmallAmounts")}; }
	BitFieldValue<bool, unsigned __int32> bNotifyExperienceGained_AllowCountingAlphaKills() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bNotifyExperienceGained_AllowCountingAlphaKills")}; }
	BitFieldValue<bool, unsigned __int32> bAdditionalExperienceMultiplier() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bAdditionalExperienceMultiplier")}; }
	BitFieldValue<bool, unsigned __int32> bAdditionalTamingSpeedMultiplier() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bAdditionalTamingSpeedMultiplier")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPNotifyBuffWeaponFired() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPNotifyBuffWeaponFired")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPOverrideTargetStructureSettingsDamageAdjuster() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPOverrideTargetStructureSettingsDamageAdjuster")}; }
	BitFieldValue<bool, unsigned __int32> bUseShouldInterceptedInputEventOverwriteUsualFunctionality_Array_Gamepad() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseShouldInterceptedInputEventOverwriteUsualFunctionality_Array_Gamepad")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPAllowPlayMontage() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPAllowPlayMontage")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPGetJumpZVelocityModifier() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPGetJumpZVelocityModifier")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPShieldStateChanged() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBuff.bUseBPShieldStateChanged")}; }
	bool PreventJump_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.PreventJump_Implementation()")); }
	bool BPCheckPreventInput(EPrimalCharacterInputType::Type inputType) { return NativeCall<bool, EPrimalCharacterInputType::Type>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPCheckPreventInput(EPrimalCharacterInputType::Type)"), inputType); }
	void BPOnTamedWildDino(APrimalDinoCharacter* Dino) { NativeCall<void, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOnTamedWildDino(APrimalDinoCharacter*)"), Dino); }
	ECameraStyle::Type BPForceCameraStyle(APrimalCharacter* ForViewTarget) { return NativeCall<ECameraStyle::Type, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPForceCameraStyle(APrimalCharacter*)"), ForViewTarget); }
	void OnClearCarriedCharacter(APrimalCharacter* Carrier, APrimalCharacter* Carried) { NativeCall<void, APrimalCharacter*, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.OnClearCarriedCharacter(APrimalCharacter*,APrimalCharacter*)"), Carrier, Carried); }
	bool OverrideHurtFX(UParticleSystem*& OutHurtFX, bool bIsAttacker) { return NativeCall<bool, UParticleSystem*&, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.OverrideHurtFX(UParticleSystem*&,bool)"), OutHurtFX, bIsAttacker); }
	bool BuffOverrideInventoryAccessInput_Implementation(AController* InController, bool bInputPressed) { return NativeCall<bool, AController*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BuffOverrideInventoryAccessInput_Implementation(AController*,bool)"), InController, bInputPressed); }
	void Multi_SyncBuffLifetime(float NewDeactivateAfterTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.Multi_SyncBuffLifetime(float)"), NewDeactivateAfterTime); }
	void ClearDeactivateTimer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.ClearDeactivateTimer()")); }
	float GetSkillActivationCost_Implementation(FName SkillName) { return NativeCall<float, FName>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetSkillActivationCost_Implementation(FName)"), SkillName); }
	bool OverrideAttackerDamageImpactFX_Implementation(FName SocketName, APrimalCharacter* AttackingChar, APrimalCharacter* VictimChar) { return NativeCall<bool, FName, APrimalCharacter*, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.OverrideAttackerDamageImpactFX_Implementation(FName,APrimalCharacter*,APrimalCharacter*)"), SocketName, AttackingChar, VictimChar); }
	void BPCharacterDetach() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPCharacterDetach()")); }
	USoundCue* BPGetPlayerFootStepSound() { return NativeCall<USoundCue*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPGetPlayerFootStepSound()")); }
	APrimalCharacter* BPOverrideTalkerCharacter() { return NativeCall<APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOverrideTalkerCharacter()")); }
	bool BPPreventCharacterLanding(UE::Math::TVector<double>* ImpactPoint, UE::Math::TVector<double>* ImpactAccel, UE::Math::TVector<double>* ImpactVelocity, UE::Math::TVector<double>& NewVelocity) { if (!ImpactPoint) throw std::invalid_argument("Null native value parameter"); if (!ImpactAccel) throw std::invalid_argument("Null native value parameter"); if (!ImpactVelocity) throw std::invalid_argument("Null native value parameter"); return NativeCall<bool, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >, UE :: Math :: TVector < double > &>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPPreventCharacterLanding(UE::Math::TVector<double>,UE::Math::TVector<double>,UE::Math::TVector<double>,UE::Math::TVector<double>&)"), *ImpactPoint, *ImpactAccel, *ImpactVelocity, NewVelocity); }
	bool AllowPlayMontage(UAnimMontage* Montage) { return NativeCall<bool, UAnimMontage*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.AllowPlayMontage(UAnimMontage*)"), Montage); }
	bool OverrideHurtFX_Niagara(UNiagaraSystem*& OutHurtFX, bool bIsAttacker) { return NativeCall<bool, UNiagaraSystem*&, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.OverrideHurtFX_Niagara(UNiagaraSystem*&,bool)"), OutHurtFX, bIsAttacker); }
	void OnMadeCustomHexagonShopPurchase(int TradableItemIndex, int Quantity) { NativeCall<void, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.OnMadeCustomHexagonShopPurchase(int,int)"), TradableItemIndex, Quantity); }
	void AnimNotifyCustomState_Tick(FName CustomEventName, USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, float FrameDeltaTime, const UAnimNotifyState* AnimNotifyObject) { NativeCall<void, FName, USkeletalMeshComponent*, UAnimSequenceBase*, float, const UAnimNotifyState*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.AnimNotifyCustomState_Tick(FName,USkeletalMeshComponent*,UAnimSequenceBase*,float,UAnimNotifyState*)"), CustomEventName, MeshComp, Animation, FrameDeltaTime, AnimNotifyObject); }
	void UpdateBuffPersistentData_Implementation(bool bFromInstigatorDeath, bool bInstigatorDisconnected) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.UpdateBuffPersistentData_Implementation(bool,bool)"), bFromInstigatorDeath, bInstigatorDisconnected); }
	float BPOverrideMaxInventoryAccessDistance(UPrimalInventoryComponent* ForComponent, APrimalCharacter* ForChar) { return NativeCall<float, UPrimalInventoryComponent*, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOverrideMaxInventoryAccessDistance(UPrimalInventoryComponent*,APrimalCharacter*)"), ForComponent, ForChar); }
	bool BPBuffPreventsMultiuseEntry(UObject* ForObject, int useIndex, FString& PreventReason) { return NativeCall<bool, UObject*, int, FString&>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPBuffPreventsMultiuseEntry(UObject*,int,FString&)"), ForObject, useIndex, PreventReason); }
	void BPNotifyLevelUpAvailable() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPNotifyLevelUpAvailable()")); }
	void BPStasis() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPStasis()")); }
	void BPDeactivate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPDeactivate()")); }
	bool ShouldUseAutonomousCorrectionOffset() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.ShouldUseAutonomousCorrectionOffset()")); }
	void DinoInstigatorReceivedBotRider(APrimalBotCharacter* BotRider) { NativeCall<void, APrimalBotCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.DinoInstigatorReceivedBotRider(APrimalBotCharacter*)"), BotRider); }
	void ClientReceiveRelatedMissionData(AMissionType* InMission, bool InHasRelatedMission) { NativeCall<void, AMissionType*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.ClientReceiveRelatedMissionData(AMissionType*,bool)"), InMission, InHasRelatedMission); }
	void UpdateAltInventoryState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.UpdateAltInventoryState()")); }
	FString* BPGetDebugInfoString(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPGetDebugInfoString()"), result); }
	float BPModifyArmorValue(UPrimalItem* ForItem, float BaseArmorValue) { return NativeCall<float, UPrimalItem*, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPModifyArmorValue(UPrimalItem*,float)"), ForItem, BaseArmorValue); }
	float GetBuffTickServerDeltaTime() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetBuffTickServerDeltaTime()")); }
	float BPOverrideTargetingDesire(AActor* ForTarget, float ForTargetingDesireValue) { return NativeCall<float, AActor*, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOverrideTargetingDesire(AActor*,float)"), ForTarget, ForTargetingDesireValue); }
	float GetHUDProgressBarPercent_Implementation() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetHUDProgressBarPercent_Implementation()")); }
	void DinoInstigatorPreReceivedRider(AShooterCharacter* Rider) { NativeCall<void, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.DinoInstigatorPreReceivedRider(AShooterCharacter*)"), Rider); }
	bool BPPreventOnStartJump_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPPreventOnStartJump_Implementation()")); }
	void BPInstigatorUnpossessed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPInstigatorUnpossessed()")); }
	UE::Math::TVector<double>* BPOverrideCharacterNewFallVelocity(UE::Math::TVector<double>* result, const UE::Math::TVector<double>& InitialVelocity, const UE::Math::TVector<double>& Gravity, float DeltaTime) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, const UE::Math::TVector<double>&, const UE::Math::TVector<double>&, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOverrideCharacterNewFallVelocity(UE::Math::TVector<double>&,UE::Math::TVector<double>&,float)"), result, InitialVelocity, Gravity, DeltaTime); }
	bool BPBypassPreventDinoDismount(bool FromRider, bool bCancelForceLand, bool SpawnDinoDefaultController, int OverrideUnboardDirection, bool bForceEvenIfBuffPreventsClear, bool bFromUse) { return NativeCall<bool, bool, bool, bool, int, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPBypassPreventDinoDismount(bool,bool,bool,int,bool,bool)"), FromRider, bCancelForceLand, SpawnDinoDefaultController, OverrideUnboardDirection, bForceEvenIfBuffPreventsClear, bFromUse); }
	bool BPInterceptWeaponToggle() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPInterceptWeaponToggle()")); }
	bool BPValueToAddPerSecondIsManualModification(EPrimalCharacterStatusValue::Type StatType) { return NativeCall<bool, EPrimalCharacterStatusValue::Type>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPValueToAddPerSecondIsManualModification(EPrimalCharacterStatusValue::Type)"), StatType); }
	void NotifyBumpedPawn(APrimalCharacter* BumpedPawn) { NativeCall<void, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.NotifyBumpedPawn(APrimalCharacter*)"), BumpedPawn); }
	bool BPIsValidUnStasisCaster() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPIsValidUnStasisCaster()")); }
	void ResetClientBuffTick(float MinTime, float MaxTime) { NativeCall<void, float, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.ResetClientBuffTick(float,float)"), MinTime, MaxTime); }
	UE::Math::TRotator<double>* GetForcedBuffAimOverride(UE::Math::TRotator<double>* result, bool bIsWeaponAim) { return NativeCall<UE::Math::TRotator<double>*, UE::Math::TRotator<double>*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetForcedBuffAimOverride(bool)"), result, bIsWeaponAim); }
	void BPHandleOnStopAltFire(bool bFromGamepad) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPHandleOnStopAltFire(bool)"), bFromGamepad); }
	bool OverrideAttackerDamageImpactFX(FName SocketName, APrimalCharacter* AttackingChar, APrimalCharacter* VictimChar) { return NativeCall<bool, FName, APrimalCharacter*, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.OverrideAttackerDamageImpactFX(FName,APrimalCharacter*,APrimalCharacter*)"), SocketName, AttackingChar, VictimChar); }
	void BPBuffKilledSomethingEvent(APrimalCharacter* KilledTarget) { NativeCall<void, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPBuffKilledSomethingEvent(APrimalCharacter*)"), KilledTarget); }
	FColor BPGetCrosshairColor() { using AsaReturnType = FColor; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPGetCrosshairColor()"), AsaReturnPointer); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	void ServerRequestCustomHexagonTrade_Implementation(int RequestedTradableItemIndex, int Quantity) { NativeCall<void, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.ServerRequestCustomHexagonTrade_Implementation(int,int)"), RequestedTradableItemIndex, Quantity); }
	bool InterceptInstigatorPlayerEmoteAnim_Implementation(UAnimMontage* EmoteAnim) { return NativeCall<bool, UAnimMontage*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.InterceptInstigatorPlayerEmoteAnim_Implementation(UAnimMontage*)"), EmoteAnim); }
	void ActivateEmitter() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.ActivateEmitter()")); }
	void NetDeactivate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.NetDeactivate()")); }
	void BPShieldStateChanged(bool bNewState) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPShieldStateChanged(bool)"), bNewState); }
	bool BPPreventFirstPerson() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPPreventFirstPerson()")); }
	void BPNotifyOtherBuffDeactivated(APrimalBuff* OtherBuff) { NativeCall<void, APrimalBuff*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPNotifyOtherBuffDeactivated(APrimalBuff*)"), OtherBuff); }
	bool BPPreventflight() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPPreventflight()")); }
	void BPNotifyPreventDismounting(APrimalDinoCharacter* FromDino) { NativeCall<void, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPNotifyPreventDismounting(APrimalDinoCharacter*)"), FromDino); }
	void BPOnAOEBuffAdded(APrimalBuff* BuffAdded, APrimalCharacter* ToInstigator) { NativeCall<void, APrimalBuff*, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOnAOEBuffAdded(APrimalBuff*,APrimalCharacter*)"), BuffAdded, ToInstigator); }
	float BPOverrideValuesToAddPerSecond(float InValue, EPrimalCharacterStatusValue::Type StatType) { return NativeCall<float, float, EPrimalCharacterStatusValue::Type>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOverrideValuesToAddPerSecond(float,EPrimalCharacterStatusValue::Type)"), InValue, StatType); }
	UE::Math::TRotator<double>* BPModifyAimOffsetNoTarget(UE::Math::TRotator<double>* result, const UE::Math::TRotator<double>& Aim) { return NativeCall<UE::Math::TRotator<double>*, UE::Math::TRotator<double>*, const UE::Math::TRotator<double>&>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPModifyAimOffsetNoTarget(UE::Math::TRotator<double>&)"), result, Aim); }
	void NotifyBumpedPawn_Implementation(APrimalCharacter* BumpedPawn) { NativeCall<void, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.NotifyBumpedPawn_Implementation(APrimalCharacter*)"), BumpedPawn); }
	bool IsGodModeBuff() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.IsGodModeBuff()")); }
	void BPHandleOnStartAltFire(bool bFromGamepad) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPHandleOnStartAltFire(bool)"), bFromGamepad); }
	bool BPPreventRidingInstigator(APrimalCharacter* ForPawn) { return NativeCall<bool, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPPreventRidingInstigator(APrimalCharacter*)"), ForPawn); }
	bool IsOwningClient() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.IsOwningClient()")); }
	bool PreventInstigatorMovementMode(EMovementMode NewMovementMode, unsigned char NewCustomMode) { return NativeCall<bool, EMovementMode, unsigned char>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.PreventInstigatorMovementMode(EMovementMode,unsignedchar)"), NewMovementMode, NewCustomMode); }
	float BPGetBabyImprintingSpeedMultiplier_Implementation() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPGetBabyImprintingSpeedMultiplier_Implementation()")); }
	float BP_OverrideTerminalVelocity() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BP_OverrideTerminalVelocity()")); }
	void BPNotifyOtherBuffActivatedToThisBuffClass(APrimalBuff* ActivatedBuff) { NativeCall<void, APrimalBuff*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPNotifyOtherBuffActivatedToThisBuffClass(APrimalBuff*)"), ActivatedBuff); }
	UE::Math::TRotator<double>* GetForcedBuffAimOverride_Implementation(UE::Math::TRotator<double>* result, bool bIsWeaponAim) { return NativeCall<UE::Math::TRotator<double>*, UE::Math::TRotator<double>*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetForcedBuffAimOverride_Implementation(bool)"), result, bIsWeaponAim); }
	void NetUpdateStackingBuffLifetime_Implementation(float NewLifetime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.NetUpdateStackingBuffLifetime_Implementation(float)"), NewLifetime); }
	static void GetStackingUpdatedBuffLifetime_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetStackingUpdatedBuffLifetime_WrapperImpl(void*,void*)"), Object, OutValue); }
	void UpdateAltInventoryStateAfterAmmoItemConsumption(int InitialQuantity) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.UpdateAltInventoryStateAfterAmmoItemConsumption(int)"), InitialQuantity); }
	bool BuffOverrideInventoryAccessInput(AController* InController, bool bInputPressed) { return NativeCall<bool, AController*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BuffOverrideInventoryAccessInput(AController*,bool)"), InController, bInputPressed); }
	float BPGetBabyImprintingSpeedMultiplier() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPGetBabyImprintingSpeedMultiplier()")); }
	void NetResetBuffStart() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.NetResetBuffStart()")); }
	void BPPreSerializeForInstigator(bool bBeginningSerialize) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPPreSerializeForInstigator(bool)"), bBeginningSerialize); }
	bool BPOverrideCameraDesiredPivotLocation(UE::Math::TVector<double>* CurrentCameraPivotLocation, UE::Math::TVector<double>& DesiredCameraPivotLocation) { if (!CurrentCameraPivotLocation) throw std::invalid_argument("Null native value parameter"); return NativeCall<bool, UE :: Math :: TVector < double >, UE :: Math :: TVector < double > &>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOverrideCameraDesiredPivotLocation(UE::Math::TVector<double>,UE::Math::TVector<double>&)"), *CurrentCameraPivotLocation, DesiredCameraPivotLocation); }
	void DinoInstigatorClearedRider(AShooterCharacter* ClearedRider) { NativeCall<void, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.DinoInstigatorClearedRider(AShooterCharacter*)"), ClearedRider); }
	bool PreventJump() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.PreventJump()")); }
	void BPForceEnableTickFunction() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPForceEnableTickFunction()")); }
	bool BPPreventOnStartJump() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPPreventOnStartJump()")); }
	void OnCarryCharacter(APrimalCharacter* Carrier, APrimalCharacter* Carried) { NativeCall<void, APrimalCharacter*, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.OnCarryCharacter(APrimalCharacter*,APrimalCharacter*)"), Carrier, Carried); }
	bool BPShouldBlockLocalChatMessage(const FString& ChatMessage, EChatSendMode::Type SendMode, int senderPlatform) { return NativeCall<bool, const FString&, EChatSendMode::Type, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPShouldBlockLocalChatMessage(FString&,EChatSendMode::Type,int)"), ChatMessage, SendMode, senderPlatform); }
	void BPNotifyItemQuantityUpdated(UPrimalItem* anItem, int amount) { NativeCall<void, UPrimalItem*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPNotifyItemQuantityUpdated(UPrimalItem*,int)"), anItem, amount); }
	void DirectSetBuffDuration(float Duration) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.DirectSetBuffDuration(float)"), Duration); }
	void NotifyBumpedByPawn_Implementation(APrimalCharacter* BumpedBy) { NativeCall<void, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.NotifyBumpedByPawn_Implementation(APrimalCharacter*)"), BumpedBy); }
	float GetStackDuration() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetStackDuration()")); }
	void BPAnimNotifyCustomEvent(FName CustomEventName, USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, const UAnimNotify* AnimNotifyObject) { NativeCall<void, FName, USkeletalMeshComponent*, UAnimSequenceBase*, const UAnimNotify*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPAnimNotifyCustomEvent(FName,USkeletalMeshComponent*,UAnimSequenceBase*,UAnimNotify*)"), CustomEventName, MeshComp, Animation, AnimNotifyObject); }
	void ApplyPhysicsImpulses(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.ApplyPhysicsImpulses(float)"), DeltaSeconds); }
	bool BPOverrideCameraPivotLocationInterpParams(const FPrimalCameraParams& CameraParams, const FPrimalCameraPivotZInterpOverrides& PivotZInterpOverrides, const FPrimalCameraInterpParams& LastInterpParamsX, const FPrimalCameraInterpParams& LastInterpParamsY, const FPrimalCameraInterpParams& LastInterpParamsZ, FPrimalCameraInterpParams& OutInterpParamsX, FPrimalCameraInterpParams& OutInterpParamsY, FPrimalCameraInterpParams& OutInterpParamsZ, const FPrimalCameraInterpParams& PreCharModifiers_InterpParamsX, const FPrimalCameraInterpParams& PreCharModifiers_InterpParamsY, const FPrimalCameraInterpParams& PreCharModifiers_InterpParamsZ) { return NativeCall<bool, const FPrimalCameraParams&, const FPrimalCameraPivotZInterpOverrides&, const FPrimalCameraInterpParams&, const FPrimalCameraInterpParams&, const FPrimalCameraInterpParams&, FPrimalCameraInterpParams&, FPrimalCameraInterpParams&, FPrimalCameraInterpParams&, const FPrimalCameraInterpParams&, const FPrimalCameraInterpParams&, const FPrimalCameraInterpParams&>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOverrideCameraPivotLocationInterpParams(FPrimalCameraParams&,FPrimalCameraPivotZInterpOverrides&,FPrimalCameraInterpParams&,FPrimalCameraInterpParams&,FPrimalCameraInterpParams&,FPrimalCameraInterpParams&,FPrimalCameraInterpParams&,FPrimalCameraInterpParams&,FPrimalCameraInterpParams&,FPrimalCameraInterpParams&,FPrimalCameraInterpParams&)"), CameraParams, PivotZInterpOverrides, LastInterpParamsX, LastInterpParamsY, LastInterpParamsZ, OutInterpParamsX, OutInterpParamsY, OutInterpParamsZ, PreCharModifiers_InterpParamsX, PreCharModifiers_InterpParamsY, PreCharModifiers_InterpParamsZ); }
	void OnInstigatorDeathHarvesting() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.OnInstigatorDeathHarvesting()")); }
	UPrimalUI* GetCustomHexagonConversionShopUI() { return NativeCall<UPrimalUI*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetCustomHexagonConversionShopUI()")); }
	void DrawBuffFloatingHUD_Implementation(int BuffIndex, AShooterHUD* HUD, float CenterX, float CenterY, float DrawScale) { NativeCall<void, int, AShooterHUD*, float, float, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.DrawBuffFloatingHUD_Implementation(int,AShooterHUD*,float,float,float)"), BuffIndex, HUD, CenterX, CenterY, DrawScale); }
	void BPOnStacksUpdated(bool bStackRemoved) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOnStacksUpdated(bool)"), bStackRemoved); }
	static void SetBuffDamageCauser_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalBuff.SetBuffDamageCauser_WrapperImpl(void*,void*)"), Object, InValue); }
	bool AllowPostProcessEffect() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.AllowPostProcessEffect()")); }
	void BPInstigatorStartedRiding() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPInstigatorStartedRiding()")); }
	void BPNotifyExperienceGained(float ActualExpGained, float ExpectedExpGain, EXPType::Type ExpTypeGained) { NativeCall<void, float, float, EXPType::Type>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPNotifyExperienceGained(float,float,EXPType::Type)"), ActualExpGained, ExpectedExpGain, ExpTypeGained); }
	void DeactivateEmitter() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.DeactivateEmitter()")); }
	void BP_OnRiderChangeWeapons(AShooterCharacter* theRider, UPrimalItem* newWeapon) { NativeCall<void, AShooterCharacter*, UPrimalItem*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BP_OnRiderChangeWeapons(AShooterCharacter*,UPrimalItem*)"), theRider, newWeapon); }
	void BPBuffControllerKilledSomethingEvent(APrimalCharacter* KilledTarget, AActor* DamageCauser) { NativeCall<void, APrimalCharacter*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPBuffControllerKilledSomethingEvent(APrimalCharacter*,AActor*)"), KilledTarget, DamageCauser); }
	void SetStacks(int NumStacks) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.SetStacks(int)"), NumStacks); }
	bool OverrideAttackerDamageImpactFXAsVictim(FName SocketName, APrimalCharacter* AttackingChar, APrimalCharacter* VictimChar) { return NativeCall<bool, FName, APrimalCharacter*, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.OverrideAttackerDamageImpactFXAsVictim(FName,APrimalCharacter*,APrimalCharacter*)"), SocketName, AttackingChar, VictimChar); }
	void BPInstigatorSeated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPInstigatorSeated()")); }
	void CheckAddDinoAggro(AActor* DamageCauser) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.CheckAddDinoAggro(AActor*)"), DamageCauser); }
	void OnStacksRemoved() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.OnStacksRemoved()")); }
	bool BPOverrideRightShoulderOnPlayer(APlayerController* PC) { return NativeCall<bool, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOverrideRightShoulderOnPlayer(APlayerController*)"), PC); }
	APlayerController* GetInstigatorPlayerController() { return NativeCall<APlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetInstigatorPlayerController()")); }
	bool BPCustomRequest(FName RequestName, int& OutIndex, int InIndex, AActor* FromActor, float FloatArg) { return NativeCall<bool, FName, int&, int, AActor*, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPCustomRequest(FName,int&,int,AActor*,float)"), RequestName, OutIndex, InIndex, FromActor, FloatArg); }
	void BPUnstasis() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPUnstasis()")); }
	bool PreventBlockingWithShield() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.PreventBlockingWithShield()")); }
	void BPInstigatorDied(AActor* DamageCauser) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPInstigatorDied(AActor*)"), DamageCauser); }
	void BuffTickClient(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BuffTickClient(float)"), DeltaTime); }
	bool BPBuffPreventUploading() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPBuffPreventUploading()")); }
	bool BPBuffPreventBuilding(const APrimalStructure* Structure, const FPlacementData& PlacementData) { return NativeCall<bool, const APrimalStructure*, const FPlacementData&>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPBuffPreventBuilding(APrimalStructure*,FPlacementData&)"), Structure, PlacementData); }
	float BPGetMoveAnimRate() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPGetMoveAnimRate()")); }
	void EnableTickFunction() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.EnableTickFunction()")); }
	float GetOverrideWaterJumpVelocity(float OutOfWaterZ) { return NativeCall<float, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetOverrideWaterJumpVelocity(float)"), OutOfWaterZ); }
	bool BPInterceptUseAction() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPInterceptUseAction()")); }
	FName GetMySkillName_Implementation() { using AsaReturnType = FName; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetMySkillName_Implementation()"), AsaReturnPointer); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	UE::Math::TVector<double>* BP_OverrideCharacterWalkingVelocity(UE::Math::TVector<double>* result, const UE::Math::TVector<double>& InitialVelocity, const float& Friction, float DeltaTime) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, const UE::Math::TVector<double>&, const float&, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BP_OverrideCharacterWalkingVelocity(UE::Math::TVector<double>&,float&,float)"), result, InitialVelocity, Friction, DeltaTime); }
	void BPPreServerUpload(AShooterPlayerController* UploadedBy) { NativeCall<void, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPPreServerUpload(AShooterPlayerController*)"), UploadedBy); }
	double GetDeactivationTime() { return NativeCall<double>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetDeactivationTime()")); }
	UE::Math::TVector<double>* BPOverrideWeaponBob(UE::Math::TVector<double>* result, const UE::Math::TVector<double>& InWeaponBob) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOverrideWeaponBob(UE::Math::TVector<double>&)"), result, InWeaponBob); }
	void InitializeStackDuration() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.InitializeStackDuration()")); }
	void BuffTickServer(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BuffTickServer(float)"), DeltaTime); }
	void BPInitializedCharacterAnimScriptInstance() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPInitializedCharacterAnimScriptInstance()")); }
	bool BPPreventEquipWeapons() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPPreventEquipWeapons()")); }
	void BPOnDestroyInstigator() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOnDestroyInstigator()")); }
	void NetUpdateStackingBuffLifetime(float NewLifetime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.NetUpdateStackingBuffLifetime(float)"), NewLifetime); }
	void BPOnInstigatorMovementModeChangedNotify(EMovementMode PrevMovementMode, unsigned char PreviousCustomMode, EMovementMode NewMovementMode, unsigned char NewCustomMode) { NativeCall<void, EMovementMode, unsigned char, EMovementMode, unsigned char>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOnInstigatorMovementModeChangedNotify(EMovementMode,unsignedchar,EMovementMode,unsignedchar)"), PrevMovementMode, PreviousCustomMode, NewMovementMode, NewCustomMode); }
	void BP_OnOwnerDealtDamage(AActor* DamagedActor, float DamageAmount, const FDamageEvent& DamageEvent) { NativeCall<void, AActor*, float, const FDamageEvent&>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BP_OnOwnerDealtDamage(AActor*,float,FDamageEvent&)"), DamagedActor, DamageAmount, DamageEvent); }
	bool BPCustomAllowAddBuff(APrimalCharacter* ForCharacter, AActor* DamageCauser) { return NativeCall<bool, APrimalCharacter*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPCustomAllowAddBuff(APrimalCharacter*,AActor*)"), ForCharacter, DamageCauser); }
	void BPForceOverrideWeaponFireTransform(AShooterWeapon* Weapon, UE::Math::TVector<double>& Origin, UE::Math::TVector<double>& Direction, FHitResult& Impact) { NativeCall<void, AShooterWeapon*, UE::Math::TVector<double>&, UE::Math::TVector<double>&, FHitResult&>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPForceOverrideWeaponFireTransform(AShooterWeapon*,UE::Math::TVector<double>&,UE::Math::TVector<double>&,FHitResult&)"), Weapon, Origin, Direction, Impact); }
	void BPInstigatorReceivedKillingDamage() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPInstigatorReceivedKillingDamage()")); }
	void NotifyBumpedByPawn(APrimalCharacter* BumpedBy) { NativeCall<void, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.NotifyBumpedByPawn(APrimalCharacter*)"), BumpedBy); }
	USoundBase* BPOverrideDynamicMusic() { return NativeCall<USoundBase*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOverrideDynamicMusic()")); }
	void BPInstigatorLocalPossessed(AShooterPlayerController* ByController) { NativeCall<void, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPInstigatorLocalPossessed(AShooterPlayerController*)"), ByController); }
	void BPDeactivated(AActor* ForInstigator) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPDeactivated(AActor*)"), ForInstigator); }
	void BPOnPlayerShoulderMountDinoChange(bool bIsClear, APrimalDinoCharacter* ForShoulderMount, bool bIsSecondary) { NativeCall<void, bool, APrimalDinoCharacter*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOnPlayerShoulderMountDinoChange(bool,APrimalDinoCharacter*,bool)"), bIsClear, ForShoulderMount, bIsSecondary); }
	void BPInstigatorDisconnected() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPInstigatorDisconnected()")); }
	static void SetRelatedMission_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalBuff.SetRelatedMission_WrapperImpl(void*,void*)"), Object, InValue); }
	bool BPInstigatorAllowDinoTargetingRange(const UE::Math::TVector<double>& AtLoc, float TargetingRange, APrimalDinoCharacter* ByDino) { return NativeCall<bool, const UE::Math::TVector<double>&, float, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPInstigatorAllowDinoTargetingRange(UE::Math::TVector<double>&,float,APrimalDinoCharacter*)"), AtLoc, TargetingRange, ByDino); }
	void ResetServerBuffTick(float MinTime, float MaxTime) { NativeCall<void, float, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.ResetServerBuffTick(float,float)"), MinTime, MaxTime); }
	bool BPPreventThrowingItem(UPrimalItem* ForItem) { return NativeCall<bool, UPrimalItem*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPPreventThrowingItem(UPrimalItem*)"), ForItem); }
	AActor* BPGetBuffDamageCauser() { return NativeCall<AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPGetBuffDamageCauser()")); }
	bool BPShouldForceOwnerDedicatedMovementTickPerFrame() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPShouldForceOwnerDedicatedMovementTickPerFrame()")); }
	float BPOverrideMaxUseDistance(AActor* ForActor) { return NativeCall<float, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOverrideMaxUseDistance(AActor*)"), ForActor); }
	static void SetStackingUpdatedBuffLifetime_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalBuff.SetStackingUpdatedBuffLifetime_WrapperImpl(void*,void*)"), Object, InValue); }
	float GetBuffPostprocessIntensity_Implementation() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetBuffPostprocessIntensity_Implementation()")); }
	bool BPExcludeAoEActor(AActor* ActorToConsider) { return NativeCall<bool, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPExcludeAoEActor(AActor*)"), ActorToConsider); }
	bool BuffOverrideFinalWanderLocation_Implementation(UE::Math::TVector<double>& outVec) { return NativeCall<bool, UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BuffOverrideFinalWanderLocation_Implementation(UE::Math::TVector<double>&)"), outVec); }
	UPrimalInventoryComponent* BPGetAltInventoryForAmmoConsumption() { return NativeCall<UPrimalInventoryComponent*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPGetAltInventoryForAmmoConsumption()")); }
	void BPHandleOnStopFire(bool bFromGamepad) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPHandleOnStopFire(bool)"), bFromGamepad); }
	void SetStackDuration(float NewStackDuration, bool bUpdateBuffLifetime) { NativeCall<void, float, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.SetStackDuration(float,bool)"), NewStackDuration, bUpdateBuffLifetime); }
	bool HideBuffFromHUD() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.HideBuffFromHUD()")); }
	void BPOnOwnerMassTeleportEvent(EMassTeleportState::Type EventState, const APrimalCharacter* TeleportInitiatedByChar) { NativeCall<void, EMassTeleportState::Type, const APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOnOwnerMassTeleportEvent(EMassTeleportState::Type,APrimalCharacter*)"), EventState, TeleportInitiatedByChar); }
	int BPForceDinoNameTargetingTeamOverride(AShooterHUD* HUD, int TargetingTeamToCheck) { return NativeCall<int, AShooterHUD*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPForceDinoNameTargetingTeamOverride(AShooterHUD*,int)"), HUD, TargetingTeamToCheck); }
	bool BPOverrideCameraArmLengthInterpParams(const FPrimalCameraProfile& ForCameraProfile, const FPrimalCameraParams& ForCameraParams, const FPrimalCameraInterpParams& LastInterpParams, FPrimalCameraInterpParams& OutInterpParams) { return NativeCall<bool, const FPrimalCameraProfile&, const FPrimalCameraParams&, const FPrimalCameraInterpParams&, FPrimalCameraInterpParams&>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOverrideCameraArmLengthInterpParams(FPrimalCameraProfile&,FPrimalCameraParams&,FPrimalCameraInterpParams&,FPrimalCameraInterpParams&)"), ForCameraProfile, ForCameraParams, LastInterpParams, OutInterpParams); }
	bool BPPassHarvestExperienceToActor(AActor* ToActor) { return NativeCall<bool, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPPassHarvestExperienceToActor(AActor*)"), ToActor); }
	bool BPPreventRunning() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPPreventRunning()")); }
	bool PreventActorTargeting(const AActor* ByActor) { return NativeCall<bool, const AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.PreventActorTargeting(AActor*)"), ByActor); }
	AActor* BPGetCustomTooltipActor() { return NativeCall<AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPGetCustomTooltipActor()")); }
	void BPAnimNotifyCustomState_Begin(FName CustomEventName, USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, float TotalDuration, const UAnimNotifyState* AnimNotifyObject) { NativeCall<void, FName, USkeletalMeshComponent*, UAnimSequenceBase*, float, const UAnimNotifyState*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPAnimNotifyCustomState_Begin(FName,USkeletalMeshComponent*,UAnimSequenceBase*,float,UAnimNotifyState*)"), CustomEventName, MeshComp, Animation, TotalDuration, AnimNotifyObject); }
	void TryApplyStatusModifiersForInstigator() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.TryApplyStatusModifiersForInstigator()")); }
	void ApplyBuffStatusValueModifiers(bool bIsFromBuffReset) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.ApplyBuffStatusValueModifiers(bool)"), bIsFromBuffReset); }
	float BPAdditionalExperienceMultiplier(EXPType::Type ExpTypeGained) { return NativeCall<float, EXPType::Type>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPAdditionalExperienceMultiplier(EXPType::Type)"), ExpTypeGained); }
	bool BPPreventInstigatorMovementMode(EMovementMode NewMovementMode, unsigned char NewCustomMode) { return NativeCall<bool, EMovementMode, unsigned char>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPPreventInstigatorMovementMode(EMovementMode,unsignedchar)"), NewMovementMode, NewCustomMode); }
	bool BuffOverrideFinalWanderLocation(UE::Math::TVector<double>& outVec) { return NativeCall<bool, UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BuffOverrideFinalWanderLocation(UE::Math::TVector<double>&)"), outVec); }
	void SetGestationMonitoringTarget(APrimalDinoCharacter* ForTarget, bool bEnable) { NativeCall<void, APrimalDinoCharacter*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.SetGestationMonitoringTarget(APrimalDinoCharacter*,bool)"), ForTarget, bEnable); }
	void DinoInstigatorClearedBotRider(APrimalBotCharacter* ClearedBotRider) { NativeCall<void, APrimalBotCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.DinoInstigatorClearedBotRider(APrimalBotCharacter*)"), ClearedBotRider); }
	void BPInstigatorStoppedRiding(APrimalDinoCharacter* TheDino) { NativeCall<void, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPInstigatorStoppedRiding(APrimalDinoCharacter*)"), TheDino); }
	bool OverrideHurtFX_Implementation(UParticleSystem*& OutHurtFX, bool bIsAttacker) { return NativeCall<bool, UParticleSystem*&, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.OverrideHurtFX_Implementation(UParticleSystem*&,bool)"), OutHurtFX, bIsAttacker); }
	void AddStacks(int NumStacks) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.AddStacks(int)"), NumStacks); }
	bool BPIsCharacterHardAttached() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPIsCharacterHardAttached()")); }
	static void GetBuffDamageCauser_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetBuffDamageCauser_WrapperImpl(void*,void*)"), Object, OutValue); }
	bool BPBypassPreventDinoDismount_Implementation(bool FromRider, bool bCancelForceLand, bool SpawnDinoDefaultController, int OverrideUnboardDirection, bool bForceEvenIfBuffPreventsClear, bool bFromUse) { return NativeCall<bool, bool, bool, bool, int, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPBypassPreventDinoDismount_Implementation(bool,bool,bool,int,bool,bool)"), FromRider, bCancelForceLand, SpawnDinoDefaultController, OverrideUnboardDirection, bForceEvenIfBuffPreventsClear, bFromUse); }
	static void GetDeactivateAfterTime_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetDeactivateAfterTime_WrapperImpl(void*,void*)"), Object, OutValue); }
	bool PreventFlight() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.PreventFlight()")); }
	void OnInputEvent(APrimalCharacter* ForPrimalCharacter, EPrimalCharacterInputType::Type inputType) { NativeCall<void, APrimalCharacter*, EPrimalCharacterInputType::Type>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.OnInputEvent(APrimalCharacter*,EPrimalCharacterInputType::Type)"), ForPrimalCharacter, inputType); }
	int CalculateNumStacksFromLifetime() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.CalculateNumStacksFromLifetime()")); }
	bool BPCanFly() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPCanFly()")); }
	static void SetbHasRelatedMission_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalBuff.SetbHasRelatedMission_WrapperImpl(void*,void*)"), Object, InValue); }
	float GetBuffPostprocessIntensity() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetBuffPostprocessIntensity()")); }
	bool BPOverrideCameraArmLength(const FPrimalCameraParams& CameraParams, float CurrentCameraArmLength, float& DesiredCameraArmLength) { return NativeCall<bool, const FPrimalCameraParams&, float, float&>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOverrideCameraArmLength(FPrimalCameraParams&,float,float&)"), CameraParams, CurrentCameraArmLength, DesiredCameraArmLength); }
	float GetHUDProgressBarPercent() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetHUDProgressBarPercent()")); }
	bool OverrideAttackerDamageImpactFXAsVictim_Implementation(FName SocketName, APrimalCharacter* AttackingChar, APrimalCharacter* VictimChar) { return NativeCall<bool, FName, APrimalCharacter*, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.OverrideAttackerDamageImpactFXAsVictim_Implementation(FName,APrimalCharacter*,APrimalCharacter*)"), SocketName, AttackingChar, VictimChar); }
	bool AllowPostProcessEffect_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.AllowPostProcessEffect_Implementation()")); }
	float GetSalePriceMultForHexagonTradeOption_Implementation(int TradableItemIndex) { return NativeCall<float, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetSalePriceMultForHexagonTradeOption_Implementation(int)"), TradableItemIndex); }
	void BPReactivateWithDamageCauser(AActor* ForInstigator, AActor* ForDamageCauser) { NativeCall<void, AActor*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPReactivateWithDamageCauser(AActor*,AActor*)"), ForInstigator, ForDamageCauser); }
	void BPOnInstigatorCapsuleComponentHit(AActor* OtherActor, UPrimitiveComponent* OtherComp, const UE::Math::TVector<double>& NormalImpulse, const FHitResult& Hit) { NativeCall<void, AActor*, UPrimitiveComponent*, const UE::Math::TVector<double>&, const FHitResult&>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOnInstigatorCapsuleComponentHit(AActor*,UPrimitiveComponent*,UE::Math::TVector<double>&,FHitResult&)"), OtherActor, OtherComp, NormalImpulse, Hit); }
	float BP_OverrideTerminalVelocity_Implementation() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BP_OverrideTerminalVelocity_Implementation()")); }
	void InterceptItemSlotUse(int Index, bool bIsRelease) { NativeCall<void, int, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.InterceptItemSlotUse(int,bool)"), Index, bIsRelease); }
	void BPResetBuffStart() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPResetBuffStart()")); }
	void BPDrawBuffStatusHUD(AShooterHUD* HUD, float XPos, float YPos, float ScaleMult) { NativeCall<void, AShooterHUD*, float, float, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPDrawBuffStatusHUD(AShooterHUD*,float,float,float)"), HUD, XPos, YPos, ScaleMult); }
	void UpdateBuffPersistentData(bool bFromInstigatorDeath, bool bInstigatorDisconnected) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.UpdateBuffPersistentData(bool,bool)"), bFromInstigatorDeath, bInstigatorDisconnected); }
	static void SetAltNumStacks_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalBuff.SetAltNumStacks_WrapperImpl(void*,void*)"), Object, InValue); }
	void BPOnPreventedFiringDisabledWeapon(AShooterWeapon* Weapon, FName PreventingTag) { NativeCall<void, AShooterWeapon*, FName>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOnPreventedFiringDisabledWeapon(AShooterWeapon*,FName)"), Weapon, PreventingTag); }
	float BPAdditionalTamingSpeedMultiplier() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPAdditionalTamingSpeedMultiplier()")); }
	void UpdateBuffLifetime(float NewLifetime, bool bRestartBuffLifetime) { NativeCall<void, float, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.UpdateBuffLifetime(float,bool)"), NewLifetime, bRestartBuffLifetime); }
	void BPOnInstigatorLootedCrate(APrimalStructureItemContainer_SupplyCrate* CrateLooted) { NativeCall<void, APrimalStructureItemContainer_SupplyCrate*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOnInstigatorLootedCrate(APrimalStructureItemContainer_SupplyCrate*)"), CrateLooted); }
	bool BPPreventInstigatorAttack(int AttackIndex) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPPreventInstigatorAttack(int)"), AttackIndex); }
	float BPGetJumpZVelocityModifier() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPGetJumpZVelocityModifier()")); }
	void BPFullyHarvestedNode(UPrimalHarvestingComponent* HarvestComp, bool bIsDirectDamage, UPrimalInventoryComponent* invComp, float Damage, AController* EventInstigator, AActor* DamageCauser) { NativeCall<void, UPrimalHarvestingComponent*, bool, UPrimalInventoryComponent*, float, AController*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPFullyHarvestedNode(UPrimalHarvestingComponent*,bool,UPrimalInventoryComponent*,float,AController*,AActor*)"), HarvestComp, bIsDirectDamage, invComp, Damage, EventInstigator, DamageCauser); }
	float BP_OverrideMoveForwardInput(float CurrentInput) { return NativeCall<float, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BP_OverrideMoveForwardInput(float)"), CurrentInput); }
	float BPGetBuffDescriptionIconAlphaMult() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPGetBuffDescriptionIconAlphaMult()")); }
	void BPOverrideCameraViewTarget(FName CurrentCameraMode, UE::Math::TVector<double>* DesiredCameraLocation, UE::Math::TRotator<double>* DesiredCameraRotation, float DesiredFOV, bool& bOverrideCameraLocation, UE::Math::TVector<double>& CameraLocation, bool& bOverrideCameraRotation, UE::Math::TRotator<double>& CameraRotation, bool& bOverrideCameraFOV, float& CameraFOV) { if (!DesiredCameraLocation) throw std::invalid_argument("Null native value parameter"); if (!DesiredCameraRotation) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, FName, UE :: Math :: TVector < double >, UE :: Math :: TRotator < double >, float, bool &, UE :: Math :: TVector < double > &, bool &, UE :: Math :: TRotator < double > &, bool &, float &>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOverrideCameraViewTarget(FName,UE::Math::TVector<double>,UE::Math::TRotator<double>,float,bool&,UE::Math::TVector<double>&,bool&,UE::Math::TRotator<double>&,bool&,float&)"), CurrentCameraMode, *DesiredCameraLocation, *DesiredCameraRotation, DesiredFOV, bOverrideCameraLocation, CameraLocation, bOverrideCameraRotation, CameraRotation, bOverrideCameraFOV, CameraFOV); }
	void BPNotifyBuffWeaponFired() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPNotifyBuffWeaponFired()")); }
	void BPOnInputEvent(EPrimalCharacterInputType::Type inputType) { NativeCall<void, EPrimalCharacterInputType::Type>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOnInputEvent(EPrimalCharacterInputType::Type)"), inputType); }
	bool BPPreventNotifySound(USoundBase* SoundIn) { return NativeCall<bool, USoundBase*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPPreventNotifySound(USoundBase*)"), SoundIn); }
	void BPPreClaimWildFollower(AShooterPlayerController* ByPC) { NativeCall<void, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPPreClaimWildFollower(AShooterPlayerController*)"), ByPC); }
	void BPHandleInstigatorItemDrop(UPrimalItem* Item, int Quantity, AShooterCharacter* Character) { NativeCall<void, UPrimalItem*, int, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPHandleInstigatorItemDrop(UPrimalItem*,int,AShooterCharacter*)"), Item, Quantity, Character); }
	static void SetBuffStartTime_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalBuff.SetBuffStartTime_WrapperImpl(void*,void*)"), Object, InValue); }
	void RefreshInstigatorPersistentBuffs(bool bSavePlayerData, bool bFromInstigatorDeath) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.RefreshInstigatorPersistentBuffs(bool,bool)"), bSavePlayerData, bFromInstigatorDeath); }
	void BPNotifyItemAdded(UPrimalItem* anItem, bool bEquipItem) { NativeCall<void, UPrimalItem*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPNotifyItemAdded(UPrimalItem*,bool)"), anItem, bEquipItem); }
	void BPOverrideCharacterLocalControlZInterpSpeed(float& CharacterLocalControlZInterpSpeed) { NativeCall<void, float&>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOverrideCharacterLocalControlZInterpSpeed(float&)"), CharacterLocalControlZInterpSpeed); }
	bool OverrideHurtFX_Niagara_Implementation(UNiagaraSystem*& OutHurtFX, bool bIsAttacker) { return NativeCall<bool, UNiagaraSystem*&, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.OverrideHurtFX_Niagara_Implementation(UNiagaraSystem*&,bool)"), OutHurtFX, bIsAttacker); }
	float GetSkillActivationCost(FName SkillName) { return NativeCall<float, FName>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetSkillActivationCost(FName)"), SkillName); }
	bool BPBuffPreventsImmobilization() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPBuffPreventsImmobilization()")); }
	void DoTeleporterHaptics(APlayerController* PC, const UE::Math::TVector<double>& location, float elapsedTime) { NativeCall<void, APlayerController*, const UE::Math::TVector<double>&, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.DoTeleporterHaptics(APlayerController*,UE::Math::TVector<double>&,float)"), PC, location, elapsedTime); }
	void ServerRequestCustomHexagonTrade(int RequestedTradableItemIndex, int Quantity) { NativeCall<void, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.ServerRequestCustomHexagonTrade(int,int)"), RequestedTradableItemIndex, Quantity); }
	float BP_OverrideMoveRightInput(float CurrentInput) { return NativeCall<float, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BP_OverrideMoveRightInput(float)"), CurrentInput); }
	void BPNofityMontagePlay(UAnimMontage* Montage) { NativeCall<void, UAnimMontage*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPNofityMontagePlay(UAnimMontage*)"), Montage); }
	AActor* BPOverrideActorForTargetingTooltip() { return NativeCall<AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOverrideActorForTargetingTooltip()")); }
	bool BPDrawSkillIcon_Implementation(AShooterCharacter* thePlayerCharacter, FName SkillName, UCanvas* Canvas, const UE::Math::TVector2<double>& IconPosition, float IconWidth, float IconHeight, float WrapWidth, float WrapHeight, float TextScale, float Opacity, bool bForceDrawNameText, bool bIsTinyIcon, bool bForceDrawDescription) { return NativeCall<bool, AShooterCharacter*, FName, UCanvas*, const UE::Math::TVector2<double>&, float, float, float, float, float, float, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPDrawSkillIcon_Implementation(AShooterCharacter*,FName,UCanvas*,UE::Math::TVector2<double>&,float,float,float,float,float,float,bool,bool,bool)"), thePlayerCharacter, SkillName, Canvas, IconPosition, IconWidth, IconHeight, WrapWidth, WrapHeight, TextScale, Opacity, bForceDrawNameText, bIsTinyIcon, bForceDrawDescription); }
	static void GetRelatedMission_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetRelatedMission_WrapperImpl(void*,void*)"), Object, OutValue); }
	UE::Math::TVector<double>* BP_OverrideCharacterFlyingVelocity(UE::Math::TVector<double>* result, const UE::Math::TVector<double>& InitialVelocity, const UE::Math::TVector<double>& Gravity, float DeltaTime) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, const UE::Math::TVector<double>&, const UE::Math::TVector<double>&, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BP_OverrideCharacterFlyingVelocity(UE::Math::TVector<double>&,UE::Math::TVector<double>&,float)"), result, InitialVelocity, Gravity, DeltaTime); }
	void OnItemTraitActivated(const FBPNetExecParams& Params) { NativeCall<void, const FBPNetExecParams&>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.OnItemTraitActivated(FBPNetExecParams&)"), Params); }
	void BPNotifyOtherBuffActivated(APrimalBuff* OtherBuff) { NativeCall<void, APrimalBuff*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPNotifyOtherBuffActivated(APrimalBuff*)"), OtherBuff); }
	void BP_OnBuffLifetimeUpdated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BP_OnBuffLifetimeUpdated()")); }
	void BPAnimNotifyCustomState_End(FName CustomEventName, USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, const UAnimNotifyState* AnimNotifyObject) { NativeCall<void, FName, USkeletalMeshComponent*, UAnimSequenceBase*, const UAnimNotifyState*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPAnimNotifyCustomState_End(FName,USkeletalMeshComponent*,UAnimSequenceBase*,UAnimNotifyState*)"), CustomEventName, MeshComp, Animation, AnimNotifyObject); }
	int GetBuffType() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetBuffType()")); }
	void BP_OnOwnerTeleported() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BP_OnOwnerTeleported()")); }
	static void SetDeactivateAfterTime_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalBuff.SetDeactivateAfterTime_WrapperImpl(void*,void*)"), Object, InValue); }
	float BPGetGravityZScale(float CurrentScale) { return NativeCall<float, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPGetGravityZScale(float)"), CurrentScale); }
	void BPNotifyInstigatorLevelUp() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPNotifyInstigatorLevelUp()")); }
	void BPOnHexagonCountChanged(int AmountAdded) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOnHexagonCountChanged(int)"), AmountAdded); }
	bool ShouldUseAutonomousCorrectionOffset_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.ShouldUseAutonomousCorrectionOffset_Implementation()")); }
	void BPInstigatorUnseated(APrimalStructureSeating* TheSeatingStructure) { NativeCall<void, APrimalStructureSeating*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPInstigatorUnseated(APrimalStructureSeating*)"), TheSeatingStructure); }
	void BPOnAmmoConsummedFromAltInventory(float TotalAmountToReload, float AmountTakenFromAltInventory) { NativeCall<void, float, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOnAmmoConsummedFromAltInventory(float,float)"), TotalAmountToReload, AmountTakenFromAltInventory); }
	bool BPCanBeCarried(APrimalCharacter* ByCarrier) { return NativeCall<bool, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPCanBeCarried(APrimalCharacter*)"), ByCarrier); }
	void BPNotifyItemRemoved(UPrimalItem* anItem) { NativeCall<void, UPrimalItem*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPNotifyItemRemoved(UPrimalItem*)"), anItem); }
	float GetSalePriceMultForHexagonTradeOption(int TradableItemIndex) { return NativeCall<float, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetSalePriceMultForHexagonTradeOption(int)"), TradableItemIndex); }
	static void GetAltNumStacks_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetAltNumStacks_WrapperImpl(void*,void*)"), Object, OutValue); }
	void DinoInstigatorReceivedRider(AShooterCharacter* Rider) { NativeCall<void, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.DinoInstigatorReceivedRider(AShooterCharacter*)"), Rider); }
	bool BPOverrideIsImprintPlayer(APrimalDinoCharacter* ForDino) { return NativeCall<bool, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOverrideIsImprintPlayer(APrimalDinoCharacter*)"), ForDino); }
	void BPOnStacksAdded(int NumStacks) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOnStacksAdded(int)"), NumStacks); }
	bool BPOverrideIsNetRelevantFor(APlayerController* RealViewer, AActor* Viewer, const UE::Math::TVector<double>& SrcLocation) { return NativeCall<bool, APlayerController*, AActor*, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOverrideIsNetRelevantFor(APlayerController*,AActor*,UE::Math::TVector<double>&)"), RealViewer, Viewer, SrcLocation); }
	void BPInstigatorPossessed(AController* ByController) { NativeCall<void, AController*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPInstigatorPossessed(AController*)"), ByController); }
	int BPForceDinoNameTargetingTeamOverride_Implementation(AShooterHUD* HUD, int TargetingTeamToCheck) { return NativeCall<int, AShooterHUD*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPForceDinoNameTargetingTeamOverride_Implementation(AShooterHUD*,int)"), HUD, TargetingTeamToCheck); }
	UE::Math::TVector<double>* BP_OverrideCharacterSwimmingVelocity(UE::Math::TVector<double>* result, const UE::Math::TVector<double>& InitialVelocity, const UE::Math::TVector<double>& Gravity, const float& FluidFriction, const float& NetBuoyancy, float DeltaTime) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, const UE::Math::TVector<double>&, const UE::Math::TVector<double>&, const float&, const float&, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BP_OverrideCharacterSwimmingVelocity(UE::Math::TVector<double>&,UE::Math::TVector<double>&,float&,float&,float)"), result, InitialVelocity, Gravity, FluidFriction, NetBuoyancy, DeltaTime); }
	void BPHandleOnStartFire(bool bFromGamepad) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPHandleOnStartFire(bool)"), bFromGamepad); }
	static void GetbHasRelatedMission_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetbHasRelatedMission_WrapperImpl(void*,void*)"), Object, OutValue); }
	bool BPPreventFallDamage(const FHitResult& HitResult, float FallDamageAmount, bool CustomFallDamage) { return NativeCall<bool, const FHitResult&, float, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPPreventFallDamage(FHitResult&,float,bool)"), HitResult, FallDamageAmount, CustomFallDamage); }
	static void GetBuffStartTime_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetBuffStartTime_WrapperImpl(void*,void*)"), Object, OutValue); }
	static void SetStackDuration_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalBuff.SetStackDuration_WrapperImpl(void*,void*)"), Object, InValue); }
	bool BPBuffPreventUploading_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPBuffPreventUploading_Implementation()")); }
	bool BPPreventCharacterStatusValueModifiers(APrimalCharacter* ForInstigator) { return NativeCall<bool, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPPreventCharacterStatusValueModifiers(APrimalCharacter*)"), ForInstigator); }
	int GetNumStacks() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetNumStacks()")); }
	AActor* BPOverrideAoEBuffDamageCauser() { return NativeCall<AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPOverrideAoEBuffDamageCauser()")); }
	void UpdateLastStackTimer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.UpdateLastStackTimer()")); }
	void BPInstigatorSleeped(bool bIsSleeped) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BPInstigatorSleeped(bool)"), bIsSleeped); }
	float BP_ModifyCharacterFOV(float inFOV) { return NativeCall<float, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.BP_ModifyCharacterFOV(float)"), inFOV); }
	float GetBuffTickClientDeltaTime() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetBuffTickClientDeltaTime()")); }
	float GetRemainingTimeInTopStack() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalBuff.GetRemainingTimeInTopStack()")); }
};