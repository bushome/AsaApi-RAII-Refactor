#pragma once


struct FDinoOrderID
{
	// Fields

	int& DinoID1Field() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FDinoOrderID.DinoID1")); }
	int& DinoID2Field() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FDinoOrderID.DinoID2")); }
	FString& DinoNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FDinoOrderID.DinoName")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FDinoOrderID>(); }
};