#pragma once


struct FPrimalMapMarkerEntryData
{
	// Fields

	int& coord1Field() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalMapMarkerEntryData.coord1")); }
	int& coord2Field() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalMapMarkerEntryData.coord2")); }
	FString& nameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FPrimalMapMarkerEntryData.name")); }
	FColor& OverrideMarkerTextColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("FPrimalMapMarkerEntryData.OverrideMarkerTextColor")); }
	float& coord1fField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalMapMarkerEntryData.coord1f")); }
	float& coord2fField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalMapMarkerEntryData.coord2f")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FPrimalMapMarkerEntryData>(); }
};