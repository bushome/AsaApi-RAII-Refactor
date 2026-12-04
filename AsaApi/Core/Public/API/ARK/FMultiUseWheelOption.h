#pragma once


struct FMultiUseWheelOption
{
	// Fields

	FString& ActionStringField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FMultiUseWheelOption.ActionString")); }
	TObjectPtr<UTexture2D>& IconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FMultiUseWheelOption.Icon")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FMultiUseWheelOption>(); }
};