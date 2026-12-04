#pragma once


struct FARKTributeDinoListing
{
	// Fields

	FString& DinoNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FARKTributeDinoListing.DinoName")); }
	FieldArray<FString, 12> DinoStatsField() { return { this, ASAAPI_CACHED_FIELD("FARKTributeDinoListing.DinoStats") }; }
	float& DinoExperiencePointsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FARKTributeDinoListing.DinoExperiencePoints")); }
	UClass*& DinoClassField() { return *GetNativePointerField<UClass**>(this, ASAAPI_CACHED_FIELD("FARKTributeDinoListing.DinoClass")); }
	unsigned int& DinoID1Field() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("FARKTributeDinoListing.DinoID1")); }
	unsigned int& DinoID2Field() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("FARKTributeDinoListing.DinoID2")); }
	unsigned int& ExpirationTimeUTCField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("FARKTributeDinoListing.ExpirationTimeUTC")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FARKTributeDinoListing>(); }
};