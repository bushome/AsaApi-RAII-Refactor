#pragma once


struct FDinoClassCount
{
	// Fields

	int& NumberofTamedClassField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FDinoClassCount.NumberofTamedClass")); }
	int& NumberofTamedBabyClassField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FDinoClassCount.NumberofTamedBabyClass")); }
	int& NumberofTamedFemalesClassField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FDinoClassCount.NumberofTamedFemalesClass")); }
	int& NumberofWildClassField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FDinoClassCount.NumberofWildClass")); }
	int& NumberofWildBabyClassField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FDinoClassCount.NumberofWildBabyClass")); }
	int& NumberofWildFemalesClassField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FDinoClassCount.NumberofWildFemalesClass")); }
	int& NumberofWildLatentSpawnsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FDinoClassCount.NumberofWildLatentSpawns")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FDinoClassCount>(); }
};