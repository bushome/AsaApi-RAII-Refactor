#pragma once
#include "BulkForward.h"


struct AHordeCrateManager : AActor
{
	// Fields

	bool& bUseBPForceStartHordeField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AHordeCrateManager.bUseBPForceStartHorde")); }
	float& MinDelayBeforeInitialEventField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AHordeCrateManager.MinDelayBeforeInitialEvent")); }
	float& MaxDelayBeforeInitialEventField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AHordeCrateManager.MaxDelayBeforeInitialEvent")); }
	float& MinEventCheckIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AHordeCrateManager.MinEventCheckInterval")); }
	float& MaxEventCheckIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AHordeCrateManager.MaxEventCheckInterval")); }
	float& MinDistanceFromOtherEventField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AHordeCrateManager.MinDistanceFromOtherEvent")); }
	TArray<FHordeCrateDifficultyLevel, TSizedDefaultAllocator<32> >& CrateDifficultyLevelsField() { return *GetNativePointerField<TArray<FHordeCrateDifficultyLevel, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AHordeCrateManager.CrateDifficultyLevels")); }
	TArray<FHordeCrateDifficultyLevel, TSizedDefaultAllocator<32> >& ElementNodeDifficultyLevelsField() { return *GetNativePointerField<TArray<FHordeCrateDifficultyLevel, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AHordeCrateManager.ElementNodeDifficultyLevels")); }
	TArray<AActor*, TSizedDefaultAllocator<32> >& ActiveSpawnZonesField() { return *GetNativePointerField<TArray<AActor*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AHordeCrateManager.ActiveSpawnZones")); }
	TArray<FHordeCrateEvent, TSizedDefaultAllocator<32> >& ActiveEventsField() { return *GetNativePointerField<TArray<FHordeCrateEvent, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AHordeCrateManager.ActiveEvents")); }

	// Bitfields

	// Functions

	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static UClass* StaticClass();
	static UClass* StaticClass() { return AsaApi::ResolveClass("AHordeCrateManager"); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAHordeCrateManager();
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AHordeCrateManager.BeginPlay()")); }
	void ForceStartHorde(AActor* SpawnNetwork, AShooterPlayerController* PC, TSubclassOf<AActor> ActorClass, int DifficultyIndex) { NativeCall<void, AActor*, AShooterPlayerController*, TSubclassOf<AActor>, int>(this, ASAAPI_CACHED_FUNCTION("AHordeCrateManager.ForceStartHorde(AActor*,AShooterPlayerController*,TSubclassOf<AActor>,int)"), SpawnNetwork, PC, ActorClass, DifficultyIndex); }

	bool& bIsEnabledField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AHordeCrateManager.bIsEnabled")); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AHordeCrateManager"); }
};