#pragma once


struct FDinoAbilityInfo
{
	// Fields

	FName& InputActionField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FDinoAbilityInfo.InputAction")); }
	FString& AbilityNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FDinoAbilityInfo.AbilityName")); }
	FString& AbilityDescriptionField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FDinoAbilityInfo.AbilityDescription")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FDinoAbilityInfo>(); }
};