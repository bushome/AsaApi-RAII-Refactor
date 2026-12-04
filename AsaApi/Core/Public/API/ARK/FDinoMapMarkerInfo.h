#pragma once


struct FDinoMapMarkerInfo
{
	// Fields

	APrimalDinoCharacter*& DinoField() { return *GetNativePointerField<APrimalDinoCharacter**>(this, ASAAPI_CACHED_FIELD("FDinoMapMarkerInfo.Dino")); }
	UStaticMeshComponent*& MarkerComponentField() { return *GetNativePointerField<UStaticMeshComponent**>(this, ASAAPI_CACHED_FIELD("FDinoMapMarkerInfo.MarkerComponent")); }
	UE::Math::TVector<double>& DinoLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FDinoMapMarkerInfo.DinoLocation")); }
	int& PreviousLatitudeNumberField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FDinoMapMarkerInfo.PreviousLatitudeNumber")); }
	int& PreviousLongitudeNumberField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FDinoMapMarkerInfo.PreviousLongitudeNumber")); }
	FColor& MarkerColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("FDinoMapMarkerInfo.MarkerColor")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FDinoMapMarkerInfo>(); }
};