#pragma once


struct FARKTributeDino
{
	// Fields

	TSoftClassPtr<APrimalDinoCharacter>& DinoClassPtrField() { return *GetNativePointerField<TSoftClassPtr<APrimalDinoCharacter>*>(this, ASAAPI_CACHED_FIELD("FARKTributeDino.DinoClassPtr")); }
	TArray<unsigned char, TSizedDefaultAllocator<32> >& DinoDataField() { return *GetNativePointerField<TArray<unsigned char, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FARKTributeDino.DinoData")); }
	FString& DinoNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FARKTributeDino.DinoName")); }
	FString& DinoNameInMapField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FARKTributeDino.DinoNameInMap")); }
	FieldArray<FString, 12> DinoStatsField() { return { this, ASAAPI_CACHED_FIELD("FARKTributeDino.DinoStats") }; }
	float& DinoExperiencePointsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FARKTributeDino.DinoExperiencePoints")); }
	float& VersionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FARKTributeDino.Version")); }
	unsigned int& DinoID1Field() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("FARKTributeDino.DinoID1")); }
	unsigned int& DinoID2Field() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("FARKTributeDino.DinoID2")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FARKTributeDino>(); }
	FARKTributeDino* operator=(const FARKTributeDino* __that) { return NativeCall<FARKTributeDino*, const FARKTributeDino*>(this, ASAAPI_CACHED_FUNCTION("FARKTributeDino.operator=(FARKTributeDino&)"), __that); }
	FARKTributeDino* operator=(FARKTributeDino* __that) { return NativeCall<FARKTributeDino*, FARKTributeDino*>(this, ASAAPI_CACHED_FUNCTION("FARKTributeDino.operator=(FARKTributeDino&)"), __that); }
};