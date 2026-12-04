#pragma once


struct FItemToDinoStatParams
{
	// Fields

	TEnumAsByte<enum EPrimalItemStat::Type>& ItemStatField() { return *GetNativePointerField<TEnumAsByte<enum EPrimalItemStat::Type>*>(this, ASAAPI_CACHED_FIELD("FItemToDinoStatParams.ItemStat")); }
	int& MinItemStatValueField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FItemToDinoStatParams.MinItemStatValue")); }
	int& MaxItemStatValueField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FItemToDinoStatParams.MaxItemStatValue")); }
	int& MinDinoStatValueField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FItemToDinoStatParams.MinDinoStatValue")); }
	int& MaxDinoStatValueField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FItemToDinoStatParams.MaxDinoStatValue")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FItemToDinoStatParams>(); }
};