#pragma once


struct ASupplyCrateSpawningSettings : AActor
{
	// Fields

	TArray<FSupplyCrateSpawnEntry, TSizedDefaultAllocator<32> >& LinkedSupplyCrateEntriesField() { return *GetNativePointerField<TArray<FSupplyCrateSpawnEntry, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ASupplyCrateSpawningSettings.LinkedSupplyCrateEntries")); }
	int& MaxNumCratesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ASupplyCrateSpawningSettings.MaxNumCrates")); }
	float& DelayBeforeFirstCrateField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ASupplyCrateSpawningSettings.DelayBeforeFirstCrate")); }
	float& MaxDelayBeforeFirstCrateField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ASupplyCrateSpawningSettings.MaxDelayBeforeFirstCrate")); }
	int& ZoneVolumeMaxNumberOfNPCBufferField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ASupplyCrateSpawningSettings.ZoneVolumeMaxNumberOfNPCBuffer")); }
	float& IntervalBetweenCrateSpawnsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ASupplyCrateSpawningSettings.IntervalBetweenCrateSpawns")); }
	float& MaxIntervalBetweenCrateSpawnsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ASupplyCrateSpawningSettings.MaxIntervalBetweenCrateSpawns")); }
	float& IntervalBetweenMaxedCrateSpawnsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ASupplyCrateSpawningSettings.IntervalBetweenMaxedCrateSpawns")); }
	float& MaxIntervalBetweenMaxedCrateSpawnsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ASupplyCrateSpawningSettings.MaxIntervalBetweenMaxedCrateSpawns")); }
	float& MinCrateDistanceFromPlayerField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ASupplyCrateSpawningSettings.MinCrateDistanceFromPlayer")); }
	float& MinCrateDistanceFromStructureField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ASupplyCrateSpawningSettings.MinCrateDistanceFromStructure")); }
	float& NoValidSpawnReCheckIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ASupplyCrateSpawningSettings.NoValidSpawnReCheckInterval")); }
	float& MinTimeBetweenCrateSpawnsAtSamePointField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ASupplyCrateSpawningSettings.MinTimeBetweenCrateSpawnsAtSamePoint")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bUseSpawnPointWeights() { return { this, ASAAPI_CACHED_BITFIELD("ASupplyCrateSpawningSettings.bUseSpawnPointWeights") }; }

	// Functions

	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static UClass* StaticClass();
	static UClass* StaticClass() { return AsaApi::ResolveClass("ASupplyCrateSpawningSettings"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ASupplyCrateSpawningSettings"); }
};