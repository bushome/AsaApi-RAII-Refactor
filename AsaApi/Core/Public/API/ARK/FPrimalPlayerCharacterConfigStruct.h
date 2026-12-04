#pragma once


struct FPrimalPlayerCharacterConfigStruct
{
	// Fields

	FieldArray<FLinearColor, 4> BodyColorsField() { return { this, ASAAPI_CACHED_FIELD("FPrimalPlayerCharacterConfigStruct.BodyColors") }; }
	FieldArray<unsigned __int8, 2> OverrideHeadHairColorField() { return { this, ASAAPI_CACHED_FIELD("FPrimalPlayerCharacterConfigStruct.OverrideHeadHairColor") }; }
	FieldArray<unsigned __int8, 2> OverrideFacialHairColorField() { return { this, ASAAPI_CACHED_FIELD("FPrimalPlayerCharacterConfigStruct.OverrideFacialHairColor") }; }
	unsigned __int8& HeadHairIndexField() { return *GetNativePointerField<unsigned __int8*>(this, ASAAPI_CACHED_FIELD("FPrimalPlayerCharacterConfigStruct.HeadHairIndex")); }
	float& PercentOfFullHeadHairGrowthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalPlayerCharacterConfigStruct.PercentOfFullHeadHairGrowth")); }
	float& PercentOfFullFacialHairGrowthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalPlayerCharacterConfigStruct.PercentOfFullFacialHairGrowth")); }
	FString& PlayerCharacterNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FPrimalPlayerCharacterConfigStruct.PlayerCharacterName")); }
	FieldArray<float, 26> RawBoneModifiersField() { return { this, ASAAPI_CACHED_FIELD("FPrimalPlayerCharacterConfigStruct.RawBoneModifiers") }; }
	FieldArray<unsigned __int8, 50> DynamicMaterialBytesField() { return { this, ASAAPI_CACHED_FIELD("FPrimalPlayerCharacterConfigStruct.DynamicMaterialBytes") }; }
	int& PlayerVoiceCollectionIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalPlayerCharacterConfigStruct.PlayerVoiceCollectionIndex")); }
	int& PlayerSpawnRegionIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalPlayerCharacterConfigStruct.PlayerSpawnRegionIndex")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bIsFemale() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalPlayerCharacterConfigStruct.bIsFemale") }; }
	BitFieldValue<bool, unsigned __int32> bUsingCustomPlayerVoiceCollection() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalPlayerCharacterConfigStruct.bUsingCustomPlayerVoiceCollection") }; }

	// Functions

	//void FPrimalPlayerCharacterConfigStruct(const FPrimalPlayerCharacterConfigStruct* __that) { NativeCall<void, const FPrimalPlayerCharacterConfigStruct*>(this, "FPrimalPlayerCharacterConfigStruct.FPrimalPlayerCharacterConfigStruct(FPrimalPlayerCharacterConfigStruct&)", __that); }
	FPrimalPlayerCharacterConfigStruct* operator=(const FPrimalPlayerCharacterConfigStruct* __that) { return NativeCall<FPrimalPlayerCharacterConfigStruct*, const FPrimalPlayerCharacterConfigStruct*>(this, ASAAPI_CACHED_FUNCTION("FPrimalPlayerCharacterConfigStruct.operator=(FPrimalPlayerCharacterConfigStruct&)"), __that); }
	//void FPrimalPlayerCharacterConfigStruct() { NativeCall<void>(this, "FPrimalPlayerCharacterConfigStruct.FPrimalPlayerCharacterConfigStruct()"); }
	static UScriptStruct* StaticStruct() { return FindScriptStruct<FPrimalPlayerCharacterConfigStruct>(); }
	//void FPrimalPlayerCharacterConfigStruct(FPrimalPlayerCharacterConfigStruct* __that) { NativeCall<void, FPrimalPlayerCharacterConfigStruct*>(this, "FPrimalPlayerCharacterConfigStruct.FPrimalPlayerCharacterConfigStruct(FPrimalPlayerCharacterConfigStruct&)", __that); }
	FPrimalPlayerCharacterConfigStruct* operator=(FPrimalPlayerCharacterConfigStruct* __that) { return NativeCall<FPrimalPlayerCharacterConfigStruct*, FPrimalPlayerCharacterConfigStruct*>(this, ASAAPI_CACHED_FUNCTION("FPrimalPlayerCharacterConfigStruct.operator=(FPrimalPlayerCharacterConfigStruct&)"), __that); }
};