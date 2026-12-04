#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct AChaosSolverActor : public AActor
{
public:
	AChaosSolverActor() = delete;
	~AChaosSolverActor() = delete;
	AChaosSolverActor(const AChaosSolverActor&) = delete;
	AChaosSolverActor& operator=(const AChaosSolverActor&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AChaosSolverActor"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AChaosSolverActor"); }

	FChaosSolverConfiguration& PropertiesField() { return *GetNativePointerField<FChaosSolverConfiguration*>(this, ASAAPI_CACHED_FIELD("AChaosSolverActor.Properties")); }
	float& TimeStepMultiplier_DEPRECATEDField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AChaosSolverActor.TimeStepMultiplier_DEPRECATED")); }
	int& CollisionIterations_DEPRECATEDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AChaosSolverActor.CollisionIterations_DEPRECATED")); }
	int& PushOutIterations_DEPRECATEDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AChaosSolverActor.PushOutIterations_DEPRECATED")); }
	int& PushOutPairIterations_DEPRECATEDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AChaosSolverActor.PushOutPairIterations_DEPRECATED")); }
	float& ClusterConnectionFactor_DEPRECATEDField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AChaosSolverActor.ClusterConnectionFactor_DEPRECATED")); }
	EClusterConnectionTypeEnum& ClusterUnionConnectionType_DEPRECATEDField() { return *GetNativePointerField<EClusterConnectionTypeEnum*>(this, ASAAPI_CACHED_FIELD("AChaosSolverActor.ClusterUnionConnectionType_DEPRECATED")); }
	bool& DoGenerateCollisionData_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AChaosSolverActor.DoGenerateCollisionData_DEPRECATED")); }
	FSolverCollisionFilterSettings& CollisionFilterSettings_DEPRECATEDField() { return *GetNativePointerField<FSolverCollisionFilterSettings*>(this, ASAAPI_CACHED_FIELD("AChaosSolverActor.CollisionFilterSettings_DEPRECATED")); }
	bool& DoGenerateBreakingData_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AChaosSolverActor.DoGenerateBreakingData_DEPRECATED")); }
	FSolverBreakingFilterSettings& BreakingFilterSettings_DEPRECATEDField() { return *GetNativePointerField<FSolverBreakingFilterSettings*>(this, ASAAPI_CACHED_FIELD("AChaosSolverActor.BreakingFilterSettings_DEPRECATED")); }
	bool& DoGenerateTrailingData_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AChaosSolverActor.DoGenerateTrailingData_DEPRECATED")); }
	FSolverTrailingFilterSettings& TrailingFilterSettings_DEPRECATEDField() { return *GetNativePointerField<FSolverTrailingFilterSettings*>(this, ASAAPI_CACHED_FIELD("AChaosSolverActor.TrailingFilterSettings_DEPRECATED")); }
	float& MassScale_DEPRECATEDField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AChaosSolverActor.MassScale_DEPRECATED")); }
	bool& bHasFloorField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AChaosSolverActor.bHasFloor")); }
	float& FloorHeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AChaosSolverActor.FloorHeight")); }
	FChaosDebugSubstepControl& ChaosDebugSubstepControlField() { return *GetNativePointerField<FChaosDebugSubstepControl*>(this, ASAAPI_CACHED_FIELD("AChaosSolverActor.ChaosDebugSubstepControl")); }
	FDataflowSimulationAsset& SimulationAssetField() { return *GetNativePointerField<FDataflowSimulationAsset*>(this, ASAAPI_CACHED_FIELD("AChaosSolverActor.SimulationAsset")); }
	FDataflowRigidSolverProxy& RigidSolverProxyField() { return *GetNativePointerField<FDataflowRigidSolverProxy*>(this, ASAAPI_CACHED_FIELD("AChaosSolverActor.RigidSolverProxy")); }
	void PreRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AChaosSolverActor.PreRegisterAllComponents()")); }
	void SetSolverActive(bool bActive) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AChaosSolverActor.SetSolverActive(bool)"), bActive); }
	void ConditionalCreateSolver() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AChaosSolverActor.ConditionalCreateSolver()")); }
	void EndPlay(EEndPlayReason::Type ReasonEnd) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("AChaosSolverActor.EndPlay(EEndPlayReason::Type)"), ReasonEnd); }
	FString* GetSimulationName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("AChaosSolverActor.GetSimulationName()"), result); }
	void WriteToSimulation(float DeltaTime, bool bAsyncTask) { NativeCall<void, float, bool>(this, ASAAPI_CACHED_FUNCTION("AChaosSolverActor.WriteToSimulation(float,bool)"), DeltaTime, bAsyncTask); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("AChaosSolverActor._getUObject()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("AChaosSolverActor.Serialize(FArchive&)"), Ar); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AChaosSolverActor.BeginPlay()")); }
	void BuildSimulationProxy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AChaosSolverActor.BuildSimulationProxy()")); }
	void SetAsCurrentWorldSolver() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AChaosSolverActor.SetAsCurrentWorldSolver()")); }
	void MakeFloor() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AChaosSolverActor.MakeFloor()")); }
	void ResetSimulationProxy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AChaosSolverActor.ResetSimulationProxy()")); }
	void MigrateSolver() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AChaosSolverActor.MigrateSolver()")); }
	void PostRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AChaosSolverActor.PostRegisterAllComponents()")); }
	void PostDuplicate(EDuplicateMode::Type DuplicateMode) { NativeCall<void, EDuplicateMode::Type>(this, ASAAPI_CACHED_FUNCTION("AChaosSolverActor.PostDuplicate(EDuplicateMode::Type)"), DuplicateMode); }
	void ReadFromSimulation(float DeltaTime, bool bAsyncTask) { NativeCall<void, float, bool>(this, ASAAPI_CACHED_FUNCTION("AChaosSolverActor.ReadFromSimulation(float,bool)"), DeltaTime, bAsyncTask); }
	void PostUnregisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AChaosSolverActor.PostUnregisterAllComponents()")); }
	void PreInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AChaosSolverActor.PreInitializeComponents()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AChaosSolverActor.PostLoad()")); }
};
