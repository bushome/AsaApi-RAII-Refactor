#pragma once


struct FPrimalItemDefinition
{
	// Fields

	UTexture2D*& ItemTypeIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("FPrimalItemDefinition.ItemTypeIcon")); }
	FString& ItemTypeNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FPrimalItemDefinition.ItemTypeName")); }
	FColor& ItemTypeColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("FPrimalItemDefinition.ItemTypeColor")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FPrimalItemDefinition>(); }
};