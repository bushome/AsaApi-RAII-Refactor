#pragma once


struct FPrimalCharacterStatusValueModifier
{
	// Fields

	TWeakObjectPtr<AActor>& InstigatorField() { return *GetNativePointerField<TWeakObjectPtr<AActor>*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterStatusValueModifier.Instigator")); }
	FieldArray<char, 4> ValueTypeField() { return { this, ASAAPI_CACHED_FIELD("FPrimalCharacterStatusValueModifier.ValueType") }; }
	FieldArray<char, 4> StopOnValueNearMaxField() { return { this, ASAAPI_CACHED_FIELD("FPrimalCharacterStatusValueModifier.StopOnValueNearMax") }; }
	float& AmountToAddField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterStatusValueModifier.AmountToAdd")); }
	float& BaseAmountToAddField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterStatusValueModifier.BaseAmountToAdd")); }
	float& SpeedToAddField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterStatusValueModifier.SpeedToAdd")); }
	bool& bSetValueField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterStatusValueModifier.bSetValue")); }
	bool& bMakeUntameableField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterStatusValueModifier.bMakeUntameable")); }
	int& StatusValueModifierDescriptionIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterStatusValueModifier.StatusValueModifierDescriptionIndex")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FPrimalCharacterStatusValueModifier>(); }
};