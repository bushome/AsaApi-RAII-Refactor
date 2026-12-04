#pragma once


struct FDinoClassCountStruct
{
	// Fields

	TSubclassOf<APrimalCharacter>& DinoClassField() { return *GetNativePointerField<TSubclassOf<APrimalCharacter>*>(this, ASAAPI_CACHED_FIELD("FDinoClassCountStruct.DinoClass")); }
	int& NumberofTamedClassField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FDinoClassCountStruct.NumberofTamedClass")); }
	int& NumberofTamedBabyClassField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FDinoClassCountStruct.NumberofTamedBabyClass")); }
	int& NumberofTamedFemalesClassField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FDinoClassCountStruct.NumberofTamedFemalesClass")); }
	int& NumberofWildClassField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FDinoClassCountStruct.NumberofWildClass")); }
	int& NumberofWildBabyClassField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FDinoClassCountStruct.NumberofWildBabyClass")); }
	int& NumberofWildFemalesClassField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FDinoClassCountStruct.NumberofWildFemalesClass")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FDinoClassCountStruct>(); }
};