#pragma once


struct FDinoBaseLevelWeightEntry
{
	float EntryWeight;
	float BaseLevelMinRange;
	float BaseLevelMaxRange;

	// Fields

	float& EntryWeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoBaseLevelWeightEntry.EntryWeight")); }
	float& BaseLevelMinRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoBaseLevelWeightEntry.BaseLevelMinRange")); }
	float& BaseLevelMaxRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoBaseLevelWeightEntry.BaseLevelMaxRange")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FDinoBaseLevelWeightEntry>(); }
};