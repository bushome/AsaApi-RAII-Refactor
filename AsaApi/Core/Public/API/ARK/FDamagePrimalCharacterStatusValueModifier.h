#pragma once


struct FDamagePrimalCharacterStatusValueModifier
{
	// Fields

	TEnumAsByte<enum EPrimalCharacterStatusValue::Type>& ValueTypeField() { return *GetNativePointerField<TEnumAsByte<enum EPrimalCharacterStatusValue::Type>*>(this, ASAAPI_CACHED_FIELD("FDamagePrimalCharacterStatusValueModifier.ValueType")); }
	float& LimitExistingModifierDescriptionToMaxAmountField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDamagePrimalCharacterStatusValueModifier.LimitExistingModifierDescriptionToMaxAmount")); }
	int& UseAbsoluteDamageAmountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FDamagePrimalCharacterStatusValueModifier.UseAbsoluteDamageAmount")); }
	float& DamageMultiplierAmountToAddField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDamagePrimalCharacterStatusValueModifier.DamageMultiplierAmountToAdd")); }
	float& SpeedToAddField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDamagePrimalCharacterStatusValueModifier.SpeedToAdd")); }
	int& StatusValueModifierDescriptionIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FDamagePrimalCharacterStatusValueModifier.StatusValueModifierDescriptionIndex")); }
	float& PercentualDamageField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDamagePrimalCharacterStatusValueModifier.PercentualDamage")); }
	TSubclassOf<UDamageType>& ScaleValueByCharacterDamageTypeField() { return *GetNativePointerField<TSubclassOf<UDamageType>*>(this, ASAAPI_CACHED_FIELD("FDamagePrimalCharacterStatusValueModifier.ScaleValueByCharacterDamageType")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bSpeedToAddInSeconds() { return { this, ASAAPI_CACHED_BITFIELD("FDamagePrimalCharacterStatusValueModifier.bSpeedToAddInSeconds") }; }
	BitFieldValue<bool, unsigned __int32> bContinueOnUnchangedValue() { return { this, ASAAPI_CACHED_BITFIELD("FDamagePrimalCharacterStatusValueModifier.bContinueOnUnchangedValue") }; }
	BitFieldValue<bool, unsigned __int32> bIgnorePawnDamageAdjusters() { return { this, ASAAPI_CACHED_BITFIELD("FDamagePrimalCharacterStatusValueModifier.bIgnorePawnDamageAdjusters") }; }
	BitFieldValue<bool, unsigned __int32> bResetExistingModifierDescriptionIndex() { return { this, ASAAPI_CACHED_BITFIELD("FDamagePrimalCharacterStatusValueModifier.bResetExistingModifierDescriptionIndex") }; }
	BitFieldValue<bool, unsigned __int32> bSetValue() { return { this, ASAAPI_CACHED_BITFIELD("FDamagePrimalCharacterStatusValueModifier.bSetValue") }; }
	BitFieldValue<bool, unsigned __int32> bSetAdditionalValue() { return { this, ASAAPI_CACHED_BITFIELD("FDamagePrimalCharacterStatusValueModifier.bSetAdditionalValue") }; }
	BitFieldValue<bool, unsigned __int32> bUsePercentualDamage() { return { this, ASAAPI_CACHED_BITFIELD("FDamagePrimalCharacterStatusValueModifier.bUsePercentualDamage") }; }
	BitFieldValue<bool, unsigned __int32> bMakeUntameable() { return { this, ASAAPI_CACHED_BITFIELD("FDamagePrimalCharacterStatusValueModifier.bMakeUntameable") }; }

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FDamagePrimalCharacterStatusValueModifier>(); }
};