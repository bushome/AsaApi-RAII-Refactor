#pragma once


struct FPrimalItemStatDefinition
{
	// Fields

	UTexture2D*& ItemStatIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("FPrimalItemStatDefinition.ItemStatIcon")); }
	FString& ItemStatNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FPrimalItemStatDefinition.ItemStatName")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FPrimalItemStatDefinition>(); }
};