#pragma once


struct FUseItemAddCharacterStatusValue
{
	// Fields

	float& BaseAmountToAddField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FUseItemAddCharacterStatusValue.BaseAmountToAdd")); }
	float& LimitExistingModifierDescriptionToMaxAmountField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FUseItemAddCharacterStatusValue.LimitExistingModifierDescriptionToMaxAmount")); }
	float& AddOverTimeSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FUseItemAddCharacterStatusValue.AddOverTimeSpeed")); }
	float& PercentAbsoluteMaxValueField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FUseItemAddCharacterStatusValue.PercentAbsoluteMaxValue")); }
	float& PercentAbsoluteMinValueField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FUseItemAddCharacterStatusValue.PercentAbsoluteMinValue")); }
	int& StatusValueModifierDescriptionIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FUseItemAddCharacterStatusValue.StatusValueModifierDescriptionIndex")); }
	float& ItemQualityAddValueMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FUseItemAddCharacterStatusValue.ItemQualityAddValueMultiplier")); }
	TEnumAsByte<enum EPrimalCharacterStatusValue::Type>& StopAtValueNearMaxField() { return *GetNativePointerField<TEnumAsByte<enum EPrimalCharacterStatusValue::Type>*>(this, ASAAPI_CACHED_FIELD("FUseItemAddCharacterStatusValue.StopAtValueNearMax")); }
	TSoftClassPtr<UDamageType>& ScaleValueByCharacterDamageTypeField() { return *GetNativePointerField<TSoftClassPtr<UDamageType>*>(this, ASAAPI_CACHED_FIELD("FUseItemAddCharacterStatusValue.ScaleValueByCharacterDamageType")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bPercentOfMaxStatusValue() { return { this, ASAAPI_CACHED_BITFIELD("FUseItemAddCharacterStatusValue.bPercentOfMaxStatusValue") }; }
	BitFieldValue<bool, unsigned __int32> bPercentOfCurrentStatusValue() { return { this, ASAAPI_CACHED_BITFIELD("FUseItemAddCharacterStatusValue.bPercentOfCurrentStatusValue") }; }
	BitFieldValue<bool, unsigned __int32> bUseItemQuality() { return { this, ASAAPI_CACHED_BITFIELD("FUseItemAddCharacterStatusValue.bUseItemQuality") }; }
	BitFieldValue<bool, unsigned __int32> bDontRequireLessThanMaxToUse() { return { this, ASAAPI_CACHED_BITFIELD("FUseItemAddCharacterStatusValue.bDontRequireLessThanMaxToUse") }; }
	BitFieldValue<bool, unsigned __int32> bAddOverTime() { return { this, ASAAPI_CACHED_BITFIELD("FUseItemAddCharacterStatusValue.bAddOverTime") }; }
	BitFieldValue<bool, unsigned __int32> bAddOverTimeSpeedInSeconds() { return { this, ASAAPI_CACHED_BITFIELD("FUseItemAddCharacterStatusValue.bAddOverTimeSpeedInSeconds") }; }
	BitFieldValue<bool, unsigned __int32> bContinueOnUnchangedValue() { return { this, ASAAPI_CACHED_BITFIELD("FUseItemAddCharacterStatusValue.bContinueOnUnchangedValue") }; }
	BitFieldValue<bool, unsigned __int32> bSetValue() { return { this, ASAAPI_CACHED_BITFIELD("FUseItemAddCharacterStatusValue.bSetValue") }; }
	BitFieldValue<bool, unsigned __int32> bSetAdditionalValue() { return { this, ASAAPI_CACHED_BITFIELD("FUseItemAddCharacterStatusValue.bSetAdditionalValue") }; }
	BitFieldValue<bool, unsigned __int32> bResetExistingModifierDescriptionIndex() { return { this, ASAAPI_CACHED_BITFIELD("FUseItemAddCharacterStatusValue.bResetExistingModifierDescriptionIndex") }; }
	BitFieldValue<bool, unsigned __int32> bForceUseStatOnDinos() { return { this, ASAAPI_CACHED_BITFIELD("FUseItemAddCharacterStatusValue.bForceUseStatOnDinos") }; }

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FUseItemAddCharacterStatusValue>(); }
};