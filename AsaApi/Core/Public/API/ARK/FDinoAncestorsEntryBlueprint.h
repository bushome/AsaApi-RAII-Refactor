#pragma once


struct FDinoAncestorsEntryBlueprint
{
	// Fields

	FString& MaleNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FDinoAncestorsEntryBlueprint.MaleName")); }
	int& MaleDinoID1Field() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FDinoAncestorsEntryBlueprint.MaleDinoID1")); }
	int& MaleDinoID2Field() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FDinoAncestorsEntryBlueprint.MaleDinoID2")); }
	FString& FemaleNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FDinoAncestorsEntryBlueprint.FemaleName")); }
	int& FemaleDinoID1Field() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FDinoAncestorsEntryBlueprint.FemaleDinoID1")); }
	int& FemaleDinoID2Field() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FDinoAncestorsEntryBlueprint.FemaleDinoID2")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FDinoAncestorsEntryBlueprint>(); }
};