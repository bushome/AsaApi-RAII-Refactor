#pragma once


struct FUnreplicatedEggData
{
	// Fields

	TArray<int, TSizedDefaultAllocator<32> >& EggNumberOfLevelUpPointsAppliedField() { return *GetNativePointerField<TArray<int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FUnreplicatedEggData.EggNumberOfLevelUpPointsApplied")); }
	TArray<int, TSizedDefaultAllocator<32> >& EggNumberMutationsAppliedField() { return *GetNativePointerField<TArray<int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FUnreplicatedEggData.EggNumberMutationsApplied")); }
	float& EggTamedIneffectivenessModifierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FUnreplicatedEggData.EggTamedIneffectivenessModifier")); }
	TArray<int, TSizedDefaultAllocator<32> >& EggColorSetIndicesField() { return *GetNativePointerField<TArray<int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FUnreplicatedEggData.EggColorSetIndices")); }
	TArray<FDinoAncestorsEntryBlueprint, TSizedDefaultAllocator<32> >& EggDinoAncestorsField() { return *GetNativePointerField<TArray<FDinoAncestorsEntryBlueprint, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FUnreplicatedEggData.EggDinoAncestors")); }
	TArray<FDinoAncestorsEntryBlueprint, TSizedDefaultAllocator<32> >& EggDinoAncestorsMaleField() { return *GetNativePointerField<TArray<FDinoAncestorsEntryBlueprint, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FUnreplicatedEggData.EggDinoAncestorsMale")); }
	int& EggRandomMutationsFemaleField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FUnreplicatedEggData.EggRandomMutationsFemale")); }
	int& EggRandomMutationsMaleField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FUnreplicatedEggData.EggRandomMutationsMale")); }
	int& EggGenderOverrideField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FUnreplicatedEggData.EggGenderOverride")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FUnreplicatedEggData>(); }
};