#pragma once
#include "BulkForward.h"
#include "UMeshComponent.h"

struct UGroomSolverComponent : public UMeshComponent
{
public:
	UGroomSolverComponent() = delete;
	~UGroomSolverComponent() = delete;
	UGroomSolverComponent(const UGroomSolverComponent&) = delete;
	UGroomSolverComponent& operator=(const UGroomSolverComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UGroomSolverComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UGroomSolverComponent"); }

	FGroomSolverSettings& SolverSettingsField() { return *GetNativePointerField<FGroomSolverSettings*>(this, ASAAPI_CACHED_FIELD("UGroomSolverComponent.SolverSettings")); }
	FDataflowSimulationAsset& SimulationAssetField() { return *GetNativePointerField<FDataflowSimulationAsset*>(this, ASAAPI_CACHED_FIELD("UGroomSolverComponent.SimulationAsset")); }
	FDataflowGroomSolverProxy& GroomSolverProxyField() { return *GetNativePointerField<FDataflowGroomSolverProxy*>(this, ASAAPI_CACHED_FIELD("UGroomSolverComponent.GroomSolverProxy")); }
	void ResetSimulationProxy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGroomSolverComponent.ResetSimulationProxy()")); }
	void DestroyRenderState_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGroomSolverComponent.DestroyRenderState_Concurrent()")); }
	void WriteToSimulation(float DeltaTime, bool bAsyncTask) { NativeCall<void, float, bool>(this, ASAAPI_CACHED_FUNCTION("UGroomSolverComponent.WriteToSimulation(float,bool)"), DeltaTime, bAsyncTask); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UGroomSolverComponent._getUObject()")); }
	void ReadFromSimulation(float DeltaTime, bool bAsyncTask) { NativeCall<void, float, bool>(this, ASAAPI_CACHED_FUNCTION("UGroomSolverComponent.ReadFromSimulation(float,bool)"), DeltaTime, bAsyncTask); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UGroomSolverComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	void BuildSimulationProxy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGroomSolverComponent.BuildSimulationProxy()")); }
	void SendRenderDynamicData_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGroomSolverComponent.SendRenderDynamicData_Concurrent()")); }
	FString* GetSimulationName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UGroomSolverComponent.GetSimulationName()"), result); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGroomSolverComponent.OnRegister()")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGroomSolverComponent.OnUnregister()")); }
	void ResetGroomComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGroomSolverComponent.ResetGroomComponents()")); }
	void SelectDynamicCurves() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGroomSolverComponent.SelectDynamicCurves()")); }
	void CreateRenderState_Concurrent(FRegisterComponentContext* Context) { NativeCall<void, FRegisterComponentContext*>(this, ASAAPI_CACHED_FUNCTION("UGroomSolverComponent.CreateRenderState_Concurrent(FRegisterComponentContext*)"), Context); }
};
