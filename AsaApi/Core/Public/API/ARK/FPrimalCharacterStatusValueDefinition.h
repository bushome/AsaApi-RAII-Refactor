#pragma once


struct FPrimalCharacterStatusValueDefinition
{
	// Fields

	UTexture2D*& StatusValueIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterStatusValueDefinition.StatusValueIcon")); }
	FString& StatusValueNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterStatusValueDefinition.StatusValueName")); }
	bool& bDisplayHideCurrentValueField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FPrimalCharacterStatusValueDefinition.bDisplayHideCurrentValue")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FPrimalCharacterStatusValueDefinition>(); }
};