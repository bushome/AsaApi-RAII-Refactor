#pragma once


struct FCreatureGeneTraitSpawnInfo
{
	// Fields

	float& SpawnRateProbabilityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FCreatureGeneTraitSpawnInfo.SpawnRateProbability")); }
	TArray<float, TSizedDefaultAllocator<32> >& GeneTraitTierChanceProbabilityOverrideField() { return *GetNativePointerField<TArray<float, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FCreatureGeneTraitSpawnInfo.GeneTraitTierChanceProbabilityOverride")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FCreatureGeneTraitSpawnInfo>(); }
};