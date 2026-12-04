#pragma once


struct FPrimalTargetableActorSparseClassData
{
    // Fields

    UE::Math::TRotator<double>& DestructibleMeshRotationOffsetField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalTargetableActorSparseClassData.DestructibleMeshRotationOffset")); }
    UE::Math::TVector2<double>& OverlayMultiUseTooltipScaleField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalTargetableActorSparseClassData.OverlayMultiUseTooltipScale")); }
    UE::Math::TVector2<double>& OverlayMultiUseTooltipPaddingField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("FPrimalTargetableActorSparseClassData.OverlayMultiUseTooltipPadding")); }
    TSubclassOf<UToolTipWidget>& OverlayToolTipWidgetField() { return *GetNativePointerField<TSubclassOf<UToolTipWidget>*>(this, ASAAPI_CACHED_FIELD("FPrimalTargetableActorSparseClassData.OverlayToolTipWidget")); }
    TSoftClassPtr<AActor>& DestructionActorTemplateField() { return *GetNativePointerField<TSoftClassPtr<AActor>*>(this, ASAAPI_CACHED_FIELD("FPrimalTargetableActorSparseClassData.DestructionActorTemplate")); }
    TSoftObjectPtr<UGeometryCollection>& SoftDestructionGeoCollectionAssetField() { return *GetNativePointerField<TSoftObjectPtr<UGeometryCollection>*>(this, ASAAPI_CACHED_FIELD("FPrimalTargetableActorSparseClassData.SoftDestructionGeoCollectionAsset")); }
    float& DamageNotifyTeamAggroMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalTargetableActorSparseClassData.DamageNotifyTeamAggroMultiplier")); }
    float& DamageNotifyTeamAggroRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalTargetableActorSparseClassData.DamageNotifyTeamAggroRange")); }
    float& DamageNotifyTeamAggroRangeFalloffField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalTargetableActorSparseClassData.DamageNotifyTeamAggroRangeFalloff")); }
    float& DestructibleMeshDeathImpulseScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalTargetableActorSparseClassData.DestructibleMeshDeathImpulseScale")); }
    float& PassiveDamageHealthReplicationPercentIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalTargetableActorSparseClassData.PassiveDamageHealthReplicationPercentInterval")); }

    // Bitfields

    BitFieldValue<bool, unsigned __int32> bDestructionActorTemplateServerOnlyField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalTargetableActorSparseClassData.bDestructionActorTemplateServerOnly") }; }
    BitFieldValue<bool, unsigned __int32> bDestroyedMeshUseSkeletalMeshComponentField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalTargetableActorSparseClassData.bDestroyedMeshUseSkeletalMeshComponent") }; }
    BitFieldValue<bool, unsigned __int32> bPreventZeroDamageInstigatorSelfDamageField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalTargetableActorSparseClassData.bPreventZeroDamageInstigatorSelfDamage") }; }
    BitFieldValue<bool, unsigned __int32> bDamageNotifyTeamAggroAIField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalTargetableActorSparseClassData.bDamageNotifyTeamAggroAI") }; }
    BitFieldValue<bool, unsigned __int32> bAllowDamageByFriendlyDinosField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalTargetableActorSparseClassData.bAllowDamageByFriendlyDinos") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPAdjustDamageField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalTargetableActorSparseClassData.bUseBPAdjustDamage") }; }
    BitFieldValue<bool, unsigned __int32> bDoAllowRadialDamageWithoutVisiblityTraceField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalTargetableActorSparseClassData.bDoAllowRadialDamageWithoutVisiblityTrace") }; }
    BitFieldValue<bool, unsigned __int32> bIgnoreDamageRepairCooldownField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalTargetableActorSparseClassData.bIgnoreDamageRepairCooldown") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPDiedField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalTargetableActorSparseClassData.bUseBPDied") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPGetDestroyedMeshesField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalTargetableActorSparseClassData.bUseBPGetDestroyedMeshes") }; }

    // Functions

    FPrimalTargetableActorSparseClassData& operator=(const FPrimalTargetableActorSparseClassData* __that) { return NativeCall<FPrimalTargetableActorSparseClassData&, const FPrimalTargetableActorSparseClassData*>(this, ASAAPI_CACHED_FUNCTION("FPrimalTargetableActorSparseClassData.operator=(FPrimalTargetableActorSparseClassData&)"), __that); }
    static UScriptStruct* StaticStruct() { return FindScriptStruct<FPrimalTargetableActorSparseClassData>(); }


	std::add_const_t<UE :: Math :: TRotator < double >>& DestructibleMeshRotationOffsetField() const { return *GetNativePointerField<UE :: Math :: TRotator < double >*>(this, ASAAPI_CACHED_FIELD("FPrimalTargetableActorSparseClassData.DestructibleMeshRotationOffset")); }
	std::add_const_t<TSubclassOf < UToolTipWidget >>& OverlayToolTipWidgetField() const { return *GetNativePointerField<TSubclassOf < UToolTipWidget >*>(this, ASAAPI_CACHED_FIELD("FPrimalTargetableActorSparseClassData.OverlayToolTipWidget")); }
	std::add_const_t<float>& DamageNotifyTeamAggroMultiplierField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalTargetableActorSparseClassData.DamageNotifyTeamAggroMultiplier")); }
	std::add_const_t<float>& DamageNotifyTeamAggroRangeField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalTargetableActorSparseClassData.DamageNotifyTeamAggroRange")); }
	std::add_const_t<float>& DamageNotifyTeamAggroRangeFalloffField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalTargetableActorSparseClassData.DamageNotifyTeamAggroRangeFalloff")); }
	std::add_const_t<float>& DestructibleMeshDeathImpulseScaleField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalTargetableActorSparseClassData.DestructibleMeshDeathImpulseScale")); }
	std::add_const_t<float>& PassiveDamageHealthReplicationPercentIntervalField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalTargetableActorSparseClassData.PassiveDamageHealthReplicationPercentInterval")); }
};