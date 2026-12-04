#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct UMassVisualizationComponent : public UActorComponent
{
public:
	UMassVisualizationComponent() = delete;
	~UMassVisualizationComponent() = delete;
	UMassVisualizationComponent(const UMassVisualizationComponent&) = delete;
	UMassVisualizationComponent& operator=(const UMassVisualizationComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UMassVisualizationComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UMassVisualizationComponent"); }

	FMassISMCSharedDataMap& ISMCSharedDataField() { return *GetNativePointerField<FMassISMCSharedDataMap*>(this, ASAAPI_CACHED_FIELD("UMassVisualizationComponent.ISMCSharedData")); }
	FMassInstancedSkinnedMeshComponentSharedDataMap& InstancedSkinnedMeshComponentSharedDataField() { return *GetNativePointerField<FMassInstancedSkinnedMeshComponentSharedDataMap*>(this, ASAAPI_CACHED_FIELD("UMassVisualizationComponent.InstancedSkinnedMeshComponentSharedData")); }
	void ConstructStaticMeshComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMassVisualizationComponent.ConstructStaticMeshComponents()")); }
	void ProcessRemovesForComponent(UInstancedSkinnedMeshComponent& InstancedSkinnedMeshComponent, FMassInstancedSkinnedMeshComponentSharedData& SharedData) { NativeCall<void, UInstancedSkinnedMeshComponent&, FMassInstancedSkinnedMeshComponentSharedData&>(this, ASAAPI_CACHED_FUNCTION("UMassVisualizationComponent.ProcessRemovesForComponent(UInstancedSkinnedMeshComponent&,FMassInstancedSkinnedMeshComponentSharedData&)"), InstancedSkinnedMeshComponent, SharedData); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMassVisualizationComponent.PostInitProperties()")); }
	void ProcessRemoves(UInstancedStaticMeshComponent& ISMComponent, FMassISMCSharedData& SharedData, bool bUpdateNavigation) { NativeCall<void, UInstancedStaticMeshComponent&, FMassISMCSharedData&, bool>(this, ASAAPI_CACHED_FUNCTION("UMassVisualizationComponent.ProcessRemoves(UInstancedStaticMeshComponent&,FMassISMCSharedData&,bool)"), ISMComponent, SharedData, bUpdateNavigation); }
	void ConstructSkinnedMeshComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMassVisualizationComponent.ConstructSkinnedMeshComponents()")); }
	void HandleChangesWithExternalIDTrackingForComponent(UInstancedSkinnedMeshComponent& InstancedSkinnedMeshComponent, FMassInstancedSkinnedMeshComponentSharedData& SharedData) { NativeCall<void, UInstancedSkinnedMeshComponent&, FMassInstancedSkinnedMeshComponentSharedData&>(this, ASAAPI_CACHED_FUNCTION("UMassVisualizationComponent.HandleChangesWithExternalIDTrackingForComponent(UInstancedSkinnedMeshComponent&,FMassInstancedSkinnedMeshComponentSharedData&)"), InstancedSkinnedMeshComponent, SharedData); }
	void EndVisualChanges() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMassVisualizationComponent.EndVisualChanges()")); }
	void HandleChangesWithExternalIDTracking(UInstancedStaticMeshComponent& ISMComponent, FMassISMCSharedData& SharedData) { NativeCall<void, UInstancedStaticMeshComponent&, FMassISMCSharedData&>(this, ASAAPI_CACHED_FUNCTION("UMassVisualizationComponent.HandleChangesWithExternalIDTracking(UInstancedStaticMeshComponent&,FMassISMCSharedData&)"), ISMComponent, SharedData); }
};
