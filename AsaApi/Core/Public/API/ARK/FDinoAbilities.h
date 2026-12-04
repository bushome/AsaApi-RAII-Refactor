#pragma once


struct FDinoAbilities
{
	// Fields

	FName& DinoTagField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FDinoAbilities.DinoTag")); }
	TArray<FDinoAbilityInfo, TSizedDefaultAllocator<32> >& AbilityInfosField() { return *GetNativePointerField<TArray<FDinoAbilityInfo, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FDinoAbilities.AbilityInfos")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FDinoAbilities>(); }
};