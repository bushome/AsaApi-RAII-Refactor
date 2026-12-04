#pragma once


struct FEngramEntryOverride
{
	// Fields

	FString& EngramClassNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FEngramEntryOverride.EngramClassName")); }
	int& EngramIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FEngramEntryOverride.EngramIndex")); }
	int& EngramPointsCostField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FEngramEntryOverride.EngramPointsCost")); }
	int& EngramLevelRequirementField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FEngramEntryOverride.EngramLevelRequirement")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FEngramEntryOverride>(); }
};