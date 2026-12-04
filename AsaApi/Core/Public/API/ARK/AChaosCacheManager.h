#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct AChaosCacheManager : public AActor
{
public:
	AChaosCacheManager() = delete;
	~AChaosCacheManager() = delete;
	AChaosCacheManager(const AChaosCacheManager&) = delete;
	AChaosCacheManager& operator=(const AChaosCacheManager&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AChaosCacheManager"); }

	bool& bCreateNewCacheCollectionAssetOnRecordField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AChaosCacheManager.bCreateNewCacheCollectionAssetOnRecord")); }
	float& StartTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AChaosCacheManager.StartTime")); }
	bool& bStartOnBeginPlayField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AChaosCacheManager.bStartOnBeginPlay")); }
	bool& bReplayEventsInStaticPoseModeField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AChaosCacheManager.bReplayEventsInStaticPoseMode")); }
	bool& bCanRecordField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AChaosCacheManager.bCanRecord")); }
	bool& bIsSimulatingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AChaosCacheManager.bIsSimulating")); }
	float& StartTimeAtBeginPlayField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AChaosCacheManager.StartTimeAtBeginPlay")); }
	float& PreviousStartTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AChaosCacheManager.PreviousStartTime")); }
	bool& bRestartSimulationField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AChaosCacheManager.bRestartSimulation")); }
	float& RestartTimeStartField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AChaosCacheManager.RestartTimeStart")); }
	float& RestartTimeEndField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AChaosCacheManager.RestartTimeEnd")); }
	void UnregisterObservedComponentsNotifiers() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AChaosCacheManager.UnregisterObservedComponentsNotifiers()")); }
	FObservedComponent& AddNewObservedComponent(UPrimitiveComponent* InComponent) { return NativeCall<FObservedComponent&, UPrimitiveComponent*>(this, ASAAPI_CACHED_FUNCTION("AChaosCacheManager.AddNewObservedComponent(UPrimitiveComponent*)"), InComponent); }
	void BeginEvaluate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AChaosCacheManager.BeginEvaluate()")); }
	void EndEvaluate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AChaosCacheManager.EndEvaluate()")); }
	void OnObservedComponentDestroyed(const FObservedComponent& ObservedComponent) { NativeCall<void, const FObservedComponent&>(this, ASAAPI_CACHED_FUNCTION("AChaosCacheManager.OnObservedComponentDestroyed(FObservedComponent&)"), ObservedComponent); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("AChaosCacheManager.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AChaosCacheManager.Destroyed()")); }
	void OnStartFrameChanged(double InTime) { NativeCall<void, double>(this, ASAAPI_CACHED_FUNCTION("AChaosCacheManager.OnStartFrameChanged(double)"), InTime); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("AChaosCacheManager.Serialize(FArchive&)"), Ar); }
	void EnsureObservedComponentsNotifierRegistration() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AChaosCacheManager.EnsureObservedComponentsNotifierRegistration()")); }
	void TickActor(float DeltaTime, ELevelTick TickType, FActorTickFunction& ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorTickFunction&>(this, ASAAPI_CACHED_FUNCTION("AChaosCacheManager.TickActor(float,ELevelTick,FActorTickFunction&)"), DeltaTime, TickType, ThisTickFunction); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("AChaosCacheManager"); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AChaosCacheManager.BeginPlay()")); }
	void ClearObservedComponents(bool bDestroyComponents) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AChaosCacheManager.ClearObservedComponents(bool)"), bDestroyComponents); }
};
