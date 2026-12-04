#pragma once


struct FHordeCrateWave
{
	// Fields

	int& MinNumOfNPCsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FHordeCrateWave.MinNumOfNPCs")); }
	int& MaxNumOfNPCsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FHordeCrateWave.MaxNumOfNPCs")); }
	float& TimeToPrepareForWaveField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FHordeCrateWave.TimeToPrepareForWave")); }
	FHordeCrateNPCGroup& NPCsToSpawnField() { return *GetNativePointerField<FHordeCrateNPCGroup*>(this, ASAAPI_CACHED_FIELD("FHordeCrateWave.NPCsToSpawn")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FHordeCrateWave>(); }
};