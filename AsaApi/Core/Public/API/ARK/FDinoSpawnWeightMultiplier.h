#pragma once


struct FDinoSpawnWeightMultiplier
{
	// Fields

	FName& DinoNameTagField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FDinoSpawnWeightMultiplier.DinoNameTag")); }
	float& SpawnWeightMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoSpawnWeightMultiplier.SpawnWeightMultiplier")); }
	float& SpawnLimitPercentageField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoSpawnWeightMultiplier.SpawnLimitPercentage")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FDinoSpawnWeightMultiplier>(); }
};