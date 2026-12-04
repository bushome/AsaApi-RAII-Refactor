#pragma once


struct FPrimalCharacterStatusStateDefinition
{
	// Fields

	TEnumAsByte<enum EPrimalCharacterStatusValue::Type>& StatusValueTypeField() { return *GetNativePointerField<TEnumAsByte<enum EPrimalCharacterStatusValue::Type>*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterStatusStateDefinition.StatusValueType")); }
	int& StatusValueThresholdIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterStatusStateDefinition.StatusValueThresholdIndex")); }
	UTexture2D*& StatusStateIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterStatusStateDefinition.StatusStateIcon")); }
	FString& StatusStateNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterStatusStateDefinition.StatusStateName")); }
	FString& StatusStateDescriptionField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterStatusStateDefinition.StatusStateDescription")); }
	FColor& StatusStateNameColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterStatusStateDefinition.StatusStateNameColor")); }
	bool& bDisplayHUDMessageField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterStatusStateDefinition.bDisplayHUDMessage")); }
	FString& HUDMessageField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterStatusStateDefinition.HUDMessage")); }
	FColor& HUDMessageColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterStatusStateDefinition.HUDMessageColor")); }
	int& BuffTypeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterStatusStateDefinition.BuffType")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FPrimalCharacterStatusStateDefinition>(); }
};