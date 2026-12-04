#pragma once


struct FPrimalBotCharacterSparseClassData : FPrimalDinoCharacterSparseClassData
{
    // Fields

    TArray<FLinearColor, TSizedDefaultAllocator<32> >& RandomHairDyeColorsField() { return *GetNativePointerField<TArray<FLinearColor, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.RandomHairDyeColors")); }
    TArray<FLinearColor, TSizedDefaultAllocator<32> >& RandomHairTipDyeColorsField() { return *GetNativePointerField<TArray<FLinearColor, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.RandomHairTipDyeColors")); }
    TArray<FLinearColor, TSizedDefaultAllocator<32> >& RandomFacialHairDyeColorsField() { return *GetNativePointerField<TArray<FLinearColor, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.RandomFacialHairDyeColors")); }
    TArray<FLinearColor, TSizedDefaultAllocator<32> >& RandomFacialHairTipDyeColorsField() { return *GetNativePointerField<TArray<FLinearColor, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.RandomFacialHairTipDyeColors")); }
    UAnimSequence*& AlternateDinoRidingAnimationField() { return *GetNativePointerField<UAnimSequence**>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.AlternateDinoRidingAnimation")); }
    UAnimSequence*& AlternateDinoRidingMoveAnimationField() { return *GetNativePointerField<UAnimSequence**>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.AlternateDinoRidingMoveAnimation")); }
    TArray<UAnimMontage*, TSizedDefaultAllocator<32> >& AcquiredTargetAnimationsField() { return *GetNativePointerField<TArray<UAnimMontage*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.AcquiredTargetAnimations")); }
    float& AcquiredTargetAnimPercentageToPlayField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.AcquiredTargetAnimPercentageToPlay")); }
    TArray<int, TSizedDefaultAllocator<32> >& NonWeaponAttacksField() { return *GetNativePointerField<TArray<int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.NonWeaponAttacks")); }
    int& DefaultEquippedWeaponIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.DefaultEquippedWeaponIndex")); }
    float& UnequipDelayWhenNotInCombatField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.UnequipDelayWhenNotInCombat")); }
    float& WeaponSwitchMinTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.WeaponSwitchMinTime")); }
    FName& WeaponDefaultAttachPointField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.WeaponDefaultAttachPoint")); }
    bool& HasMeleeWeaponField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.HasMeleeWeapon")); }
    float& MaxShieldBlockDamageField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.MaxShieldBlockDamage")); }
    float& ShieldBlockDamageRecoveryRateField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.ShieldBlockDamageRecoveryRate")); }
    float& ShieldBlockDamageTimeToStartRecoveringField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.ShieldBlockDamageTimeToStartRecovering")); }
    TSoftClassPtr<APrimalBuff>& BuffToGiveOnShieldBlockDamageDepletedField() { return *GetNativePointerField<TSoftClassPtr<APrimalBuff>*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.BuffToGiveOnShieldBlockDamageDepleted")); }
    TSoftClassPtr<APrimalBuff>& BuffToGiveToDamageCauserOnShieldBlockDamageDepletedField() { return *GetNativePointerField<TSoftClassPtr<APrimalBuff>*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.BuffToGiveToDamageCauserOnShieldBlockDamageDepleted")); }
    USoundBase*& OnShieldBlockDamageDepletedSoundToPlayField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.OnShieldBlockDamageDepletedSoundToPlay")); }
    UAnimSequence*& DefaultShieldAnimationField() { return *GetNativePointerField<UAnimSequence**>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.DefaultShieldAnimation")); }
    UAnimSequence*& ShieldCoverAnimationField() { return *GetNativePointerField<UAnimSequence**>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.ShieldCoverAnimation")); }
    TArray<TSoftClassPtr<APrimalBuff>, TSizedDefaultAllocator<32> >& BuffsPreventBlockingWithShieldField() { return *GetNativePointerField<TArray<TSoftClassPtr<APrimalBuff>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.BuffsPreventBlockingWithShield")); }
    TArray<TSoftClassPtr<APrimalDinoCharacter>, TSizedDefaultAllocator<32> >& RideableDinoClassesField() { return *GetNativePointerField<TArray<TSoftClassPtr<APrimalDinoCharacter>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.RideableDinoClasses")); }
    //TSubclassOf<UAnimInstance>& DefaultAnimBlueprintField() { return *GetNativePointerField<TSubclassOf<UAnimInstance>*>(this, "FPrimalBotCharacterSparseClassData.DefaultAnimBlueprint"); }
    UAnimSequence*& DefaultDinoRidingAnimationField() { return *GetNativePointerField<UAnimSequence**>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.DefaultDinoRidingAnimation")); }
    UAnimSequence*& DefaultDinoRidingMoveAnimationField() { return *GetNativePointerField<UAnimSequence**>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.DefaultDinoRidingMoveAnimation")); }
    UAnimMontage*& DefaultWeaponEquipAnimationField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.DefaultWeaponEquipAnimation")); }
    UAnimMontage*& DefaultWeaponUnequipAnimationField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.DefaultWeaponUnequipAnimation")); }
    int& BotVoiceCollectionIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.BotVoiceCollectionIndex")); }

    // Bitfields

    BitFieldValue<bool, unsigned __int32> bUseBPOverrideColorIDForEquipmentAttachmentField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalBotCharacterSparseClassData.bUseBPOverrideColorIDForEquipmentAttachment") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPGetMinAttackRangeField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalBotCharacterSparseClassData.bUseBPGetMinAttackRange") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPGetMaxAttackRangeField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalBotCharacterSparseClassData.bUseBPGetMaxAttackRange") }; }
    BitFieldValue<bool, unsigned __int32> bUnequipWeaponWhenNotInCombatField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalBotCharacterSparseClassData.bUnequipWeaponWhenNotInCombat") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPCanEquipWeaponField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalBotCharacterSparseClassData.bUseBPCanEquipWeapon") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPGetMeleeSocketLocationField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalBotCharacterSparseClassData.bUseBPGetMeleeSocketLocation") }; }
    BitFieldValue<bool, unsigned __int32> bInstantWeaponOnlyDamageTargetField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalBotCharacterSparseClassData.bInstantWeaponOnlyDamageTarget") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPFireInstantWeaponField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalBotCharacterSparseClassData.bUseBPFireInstantWeapon") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPOverrideInstantWeaponConfigField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalBotCharacterSparseClassData.bUseBPOverrideInstantWeaponConfig") }; }
    BitFieldValue<bool, unsigned __int32> bUseMeleeDamageAmountAsBaseInstantDamageField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalBotCharacterSparseClassData.bUseMeleeDamageAmountAsBaseInstantDamage") }; }
    BitFieldValue<bool, unsigned __int32> bScaleInstantDamageWithDinoDamageField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalBotCharacterSparseClassData.bScaleInstantDamageWithDinoDamage") }; }
    BitFieldValue<bool, unsigned __int32> bDebugInstantWeaponTracesField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalBotCharacterSparseClassData.bDebugInstantWeaponTraces") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPCanRideDinoField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalBotCharacterSparseClassData.bUseBPCanRideDino") }; }
    BitFieldValue<bool, unsigned __int32> bUsingCustomBotVoiceCollectionField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalBotCharacterSparseClassData.bUsingCustomBotVoiceCollection") }; }
    BitFieldValue<bool, unsigned __int32> bUsingRandomBotVoiceCollectionField() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalBotCharacterSparseClassData.bUsingRandomBotVoiceCollection") }; }

    // Functions

    static UScriptStruct* StaticStruct() { return FindScriptStruct<FPrimalBotCharacterSparseClassData>(); }
    FPrimalBotCharacterSparseClassData& operator=(const FPrimalBotCharacterSparseClassData* __that) { return NativeCall<FPrimalBotCharacterSparseClassData&, const FPrimalBotCharacterSparseClassData*>(this, ASAAPI_CACHED_FUNCTION("FPrimalBotCharacterSparseClassData.operator=(FPrimalBotCharacterSparseClassData&)"), __that); }


	std::add_const_t<TArray < FLinearColor , TSizedDefaultAllocator < 32 > >>& RandomHairDyeColorsField() const { return *GetNativePointerField<TArray < FLinearColor , TSizedDefaultAllocator < 32 > >*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.RandomHairDyeColors")); }
	std::add_const_t<TArray < FLinearColor , TSizedDefaultAllocator < 32 > >>& RandomHairTipDyeColorsField() const { return *GetNativePointerField<TArray < FLinearColor , TSizedDefaultAllocator < 32 > >*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.RandomHairTipDyeColors")); }
	std::add_const_t<TArray < FLinearColor , TSizedDefaultAllocator < 32 > >>& RandomFacialHairDyeColorsField() const { return *GetNativePointerField<TArray < FLinearColor , TSizedDefaultAllocator < 32 > >*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.RandomFacialHairDyeColors")); }
	std::add_const_t<TArray < FLinearColor , TSizedDefaultAllocator < 32 > >>& RandomFacialHairTipDyeColorsField() const { return *GetNativePointerField<TArray < FLinearColor , TSizedDefaultAllocator < 32 > >*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.RandomFacialHairTipDyeColors")); }
	std::add_const_t<UAnimSequence *>& AlternateDinoRidingAnimationField() const { return *GetNativePointerField<UAnimSequence **>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.AlternateDinoRidingAnimation")); }
	std::add_const_t<UAnimSequence *>& AlternateDinoRidingMoveAnimationField() const { return *GetNativePointerField<UAnimSequence **>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.AlternateDinoRidingMoveAnimation")); }
	std::add_const_t<TArray < UAnimMontage * , TSizedDefaultAllocator < 32 > >>& AcquiredTargetAnimationsField() const { return *GetNativePointerField<TArray < UAnimMontage * , TSizedDefaultAllocator < 32 > >*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.AcquiredTargetAnimations")); }
	std::add_const_t<float>& AcquiredTargetAnimPercentageToPlayField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.AcquiredTargetAnimPercentageToPlay")); }
	std::add_const_t<TArray < int , TSizedDefaultAllocator < 32 > >>& NonWeaponAttacksField() const { return *GetNativePointerField<TArray < int , TSizedDefaultAllocator < 32 > >*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.NonWeaponAttacks")); }
	std::add_const_t<int>& DefaultEquippedWeaponIndexField() const { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.DefaultEquippedWeaponIndex")); }
	std::add_const_t<float>& UnequipDelayWhenNotInCombatField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.UnequipDelayWhenNotInCombat")); }
	std::add_const_t<float>& WeaponSwitchMinTimeField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.WeaponSwitchMinTime")); }
	std::add_const_t<FName>& WeaponDefaultAttachPointField() const { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.WeaponDefaultAttachPoint")); }
	std::add_const_t<bool>& HasMeleeWeaponField() const { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.HasMeleeWeapon")); }
	std::add_const_t<float>& MaxShieldBlockDamageField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.MaxShieldBlockDamage")); }
	std::add_const_t<float>& ShieldBlockDamageRecoveryRateField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.ShieldBlockDamageRecoveryRate")); }
	std::add_const_t<float>& ShieldBlockDamageTimeToStartRecoveringField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.ShieldBlockDamageTimeToStartRecovering")); }
	std::add_const_t<USoundBase *>& OnShieldBlockDamageDepletedSoundToPlayField() const { return *GetNativePointerField<USoundBase **>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.OnShieldBlockDamageDepletedSoundToPlay")); }
	std::add_const_t<UAnimSequence *>& DefaultShieldAnimationField() const { return *GetNativePointerField<UAnimSequence **>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.DefaultShieldAnimation")); }
	std::add_const_t<UAnimSequence *>& ShieldCoverAnimationField() const { return *GetNativePointerField<UAnimSequence **>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.ShieldCoverAnimation")); }

	TSubclassOf<UAnimInstance>& DefaultAnimBlueprintField() { return *GetNativePointerField<TSubclassOf<UAnimInstance>*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.DefaultAnimBlueprint")); }
	std::add_const_t<TSubclassOf < UAnimInstance >>& DefaultAnimBlueprintField() const { return *GetNativePointerField<TSubclassOf < UAnimInstance >*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.DefaultAnimBlueprint")); }
	std::add_const_t<UAnimSequence *>& DefaultDinoRidingAnimationField() const { return *GetNativePointerField<UAnimSequence **>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.DefaultDinoRidingAnimation")); }
	std::add_const_t<UAnimSequence *>& DefaultDinoRidingMoveAnimationField() const { return *GetNativePointerField<UAnimSequence **>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.DefaultDinoRidingMoveAnimation")); }
	std::add_const_t<UAnimMontage *>& DefaultWeaponEquipAnimationField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.DefaultWeaponEquipAnimation")); }
	std::add_const_t<UAnimMontage *>& DefaultWeaponUnequipAnimationField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.DefaultWeaponUnequipAnimation")); }
	std::add_const_t<int>& BotVoiceCollectionIndexField() const { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.BotVoiceCollectionIndex")); }

	UAnimSequence*& DefaultSeatingAnimationField() { return *GetNativePointerField<UAnimSequence**>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.DefaultSeatingAnimation")); }
	std::add_const_t<UAnimSequence *>& DefaultSeatingAnimationField() const { return *GetNativePointerField<UAnimSequence **>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.DefaultSeatingAnimation")); }

	UAnimMontage*& FireBallistaAnimationField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.FireBallistaAnimation")); }
	std::add_const_t<UAnimMontage *>& FireBallistaAnimationField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.FireBallistaAnimation")); }

	UAnimMontage*& ReloadBallistaAnimationField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.ReloadBallistaAnimation")); }
	std::add_const_t<UAnimMontage *>& ReloadBallistaAnimationField() const { return *GetNativePointerField<UAnimMontage **>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.ReloadBallistaAnimation")); }

	float& DefaultMaxSeatingStructureControlDurationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.DefaultMaxSeatingStructureControlDuration")); }
	std::add_const_t<float>& DefaultMaxSeatingStructureControlDurationField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.DefaultMaxSeatingStructureControlDuration")); }

	float& ClaimSeatingStructureCooldownField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.ClaimSeatingStructureCooldown")); }
	std::add_const_t<float>& ClaimSeatingStructureCooldownField() const { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalBotCharacterSparseClassData.ClaimSeatingStructureCooldown")); }
};