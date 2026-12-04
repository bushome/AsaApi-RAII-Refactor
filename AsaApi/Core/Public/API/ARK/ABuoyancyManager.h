#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct ABuoyancyManager : public AActor
{
public:
	ABuoyancyManager() = delete;
	~ABuoyancyManager() = delete;
	ABuoyancyManager(const ABuoyancyManager&) = delete;
	ABuoyancyManager& operator=(const ABuoyancyManager&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ABuoyancyManager"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ABuoyancyManager"); }

	TArray<UBuoyancyComponent*, TSizedDefaultAllocator<32> >& BuoyancyComponentsActiveField() { return *GetNativePointerField<TArray<UBuoyancyComponent*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ABuoyancyManager.BuoyancyComponentsActive")); }
	FBuoyancyManagerAsyncCallback*& AsyncCallbackField() { return *GetNativePointerField<FBuoyancyManagerAsyncCallback**>(this, ASAAPI_CACHED_FIELD("ABuoyancyManager.AsyncCallback")); }
	int& TimestampField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ABuoyancyManager.Timestamp")); }
	FDelegateHandle& OnCreateDelegateHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("ABuoyancyManager.OnCreateDelegateHandle")); }
	FDelegateHandle& OnDestroyDelegateHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("ABuoyancyManager.OnDestroyDelegateHandle")); }
	FDelegateHandle& OnPhysScenePreTickHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("ABuoyancyManager.OnPhysScenePreTickHandle")); }
	void Update(FPhysScene_Chaos* PhysScene, float DeltaTime) { NativeCall<void, FPhysScene_Chaos*, float>(this, ASAAPI_CACHED_FUNCTION("ABuoyancyManager.Update(FPhysScene_Chaos*,float)"), PhysScene, DeltaTime); }
	void OnDestroyPhysics(UActorComponent* Component) { NativeCall<void, UActorComponent*>(this, ASAAPI_CACHED_FUNCTION("ABuoyancyManager.OnDestroyPhysics(UActorComponent*)"), Component); }
	void OnCreatePhysics(UActorComponent* Component) { NativeCall<void, UActorComponent*>(this, ASAAPI_CACHED_FUNCTION("ABuoyancyManager.OnCreatePhysics(UActorComponent*)"), Component); }
	void InitializeAsyncAux(UBuoyancyComponent* Component) { NativeCall<void, UBuoyancyComponent*>(this, ASAAPI_CACHED_FUNCTION("ABuoyancyManager.InitializeAsyncAux(UBuoyancyComponent*)"), Component); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ABuoyancyManager.BeginPlay()")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("ABuoyancyManager.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
};
