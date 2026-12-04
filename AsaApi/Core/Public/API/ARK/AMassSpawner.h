#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct AMassSpawner : public AActor
{
public:
	AMassSpawner() = delete;
	~AMassSpawner() = delete;
	AMassSpawner(const AMassSpawner&) = delete;
	AMassSpawner& operator=(const AMassSpawner&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AMassSpawner"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AMassSpawner"); }

	FMassSpawnerOnSpawningFinishedEvent& OnSpawningFinishedEventField() { return *GetNativePointerField<FMassSpawnerOnSpawningFinishedEvent*>(this, ASAAPI_CACHED_FIELD("AMassSpawner.OnSpawningFinishedEvent")); }
	FMassSpawnerOnDespawningFinishedEvent& OnDespawningFinishedEventField() { return *GetNativePointerField<FMassSpawnerOnDespawningFinishedEvent*>(this, ASAAPI_CACHED_FIELD("AMassSpawner.OnDespawningFinishedEvent")); }
	int& CountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AMassSpawner.Count")); }
	float& SpawningCountScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AMassSpawner.SpawningCountScale")); }
	FDelegateHandle& SimulationStartedHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("AMassSpawner.SimulationStartedHandle")); }
	FDelegateHandle& OnPostWorldInitDelegateHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("AMassSpawner.OnPostWorldInitDelegateHandle")); }
	BitFieldValue<bool, unsigned __int32> bAutoSpawnOnBeginPlay() { return { this, ASAAPI_CACHED_BITFIELD("AMassSpawner.bAutoSpawnOnBeginPlay")}; }
	BitFieldValue<bool, unsigned __int32> bOverrideSchematics() { return { this, ASAAPI_CACHED_BITFIELD("AMassSpawner.bOverrideSchematics")}; }
	void RegisterEntityTemplates() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMassSpawner.RegisterEntityTemplates()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMassSpawner.PostLoad()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMassSpawner.BeginPlay()")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("AMassSpawner.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void ClearTemplates() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMassSpawner.ClearTemplates()")); }
	void PostRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMassSpawner.PostRegisterAllComponents()")); }
	void DoSpawning() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMassSpawner.DoSpawning()")); }
	void DoDespawning() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMassSpawner.DoDespawning()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMassSpawner.BeginDestroy()")); }
};
