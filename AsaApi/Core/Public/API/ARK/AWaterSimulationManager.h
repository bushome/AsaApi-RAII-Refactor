#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct AWaterSimulationManager : public AActor
{
public:
	AWaterSimulationManager() = delete;
	~AWaterSimulationManager() = delete;
	AWaterSimulationManager(const AWaterSimulationManager&) = delete;
	AWaterSimulationManager& operator=(const AWaterSimulationManager&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AWaterSimulationManager"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AWaterSimulationManager"); }

	FBuoOceanIslandHeightSampler& IslandsSamplerField() { return *GetNativePointerField<FBuoOceanIslandHeightSampler*>(this, ASAAPI_CACHED_FIELD("AWaterSimulationManager.IslandsSampler")); }
	float& ReplicatedSimulationTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWaterSimulationManager.ReplicatedSimulationTime")); }
	float& TargetSimulationTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWaterSimulationManager.TargetSimulationTime")); }
	UE::Math::TVector<double>& MapBoundsMinField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("AWaterSimulationManager.MapBoundsMin")); }
	UE::Math::TVector<double>& MapBoundsMaxField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("AWaterSimulationManager.MapBoundsMax")); }
	float& SimulationTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWaterSimulationManager.SimulationTime")); }
	int& CascadesCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AWaterSimulationManager.CascadesCount")); }
	FLinearColor& ShoreDampeningMultipliersField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("AWaterSimulationManager.ShoreDampeningMultipliers")); }
	int GetCascadeParametersCount() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("AWaterSimulationManager.GetCascadeParametersCount()")); }
	double GetDistanceToShoreNormalized(double InX, double InY) { return NativeCall<double, double, double>(this, ASAAPI_CACHED_FUNCTION("AWaterSimulationManager.GetDistanceToShoreNormalized(double,double)"), InX, InY); }
	void OnRep_ReplicatedSimulationTime() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWaterSimulationManager.OnRep_ReplicatedSimulationTime()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWaterSimulationManager.BeginDestroy()")); }
	void MarkDirty() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWaterSimulationManager.MarkDirty()")); }
	double GetDistanceToShore(double InX, double InY) { return NativeCall<double, double, double>(this, ASAAPI_CACHED_FUNCTION("AWaterSimulationManager.GetDistanceToShore(double,double)"), InX, InY); }
	void PreReplication(IRepChangedPropertyTracker& ChangedPropertyTracker) { NativeCall<void, IRepChangedPropertyTracker&>(this, ASAAPI_CACHED_FUNCTION("AWaterSimulationManager.PreReplication(IRepChangedPropertyTracker&)"), ChangedPropertyTracker); }
	void SetWaterSimulationTime(float InTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AWaterSimulationManager.SetWaterSimulationTime(float)"), InTime); }
	static AWaterSimulationManager* GetWaterSimulationManager() { return NativeCall<AWaterSimulationManager*>(nullptr, ASAAPI_CACHED_FUNCTION("AWaterSimulationManager.GetWaterSimulationManager()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWaterSimulationManager.BeginPlay()")); }
	double GetWaterHeightAt(double InX, double InY) { return NativeCall<double, double, double>(this, ASAAPI_CACHED_FUNCTION("AWaterSimulationManager.GetWaterHeightAt(double,double)"), InX, InY); }
	float SampleCascade(const UE::Math::TVector<double>& SampleLocation, int Cascade) { return NativeCall<float, const UE::Math::TVector<double>&, int>(this, ASAAPI_CACHED_FUNCTION("AWaterSimulationManager.SampleCascade(UE::Math::TVector<double>&,int)"), SampleLocation, Cascade); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AWaterSimulationManager.Tick(float)"), DeltaSeconds); }
};
