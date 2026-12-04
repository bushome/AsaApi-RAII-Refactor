#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class UMapBuildDataRegistry : public UObject
{
public:
	UMapBuildDataRegistry() = delete;
	~UMapBuildDataRegistry() = delete;
	UMapBuildDataRegistry(const UMapBuildDataRegistry&) = delete;
	UMapBuildDataRegistry& operator=(const UMapBuildDataRegistry&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UMapBuildDataRegistry"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UMapBuildDataRegistry"); }
	bool& bSetupResourceClustersField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMapBuildDataRegistry.bSetupResourceClusters")); }
	FRenderCommandFence& DestroyFenceField() { return *GetNativePointerField<FRenderCommandFence*>(this, ASAAPI_CACHED_FIELD("UMapBuildDataRegistry.DestroyFence")); }
	FVolumetricLightMapGridDesc*& VolumetricLightMapGridDescField() { return *GetNativePointerField<FVolumetricLightMapGridDesc**>(this, ASAAPI_CACHED_FIELD("UMapBuildDataRegistry.VolumetricLightMapGridDesc")); }
	FMeshMapBuildData* GetMeshBuildDataDuringBuild(FGuid* MeshId) { if (!MeshId) throw std::invalid_argument("Null native value parameter"); return NativeCall<FMeshMapBuildData *, FGuid>(this, ASAAPI_CACHED_FUNCTION("UMapBuildDataRegistry.GetMeshBuildDataDuringBuild(FGuid)"), *MeshId); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMapBuildDataRegistry.BeginDestroy()")); }
	void SetupLightmapResourceClusters() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMapBuildDataRegistry.SetupLightmapResourceClusters()")); }
	void RemoveRegistry(UMapBuildDataRegistry* Registry) { NativeCall<void, UMapBuildDataRegistry*>(this, ASAAPI_CACHED_FUNCTION("UMapBuildDataRegistry.RemoveRegistry(UMapBuildDataRegistry*)"), Registry); }
	UMapBuildDataRegistry* FindRegistryWorldPartition(const AActor* Actor) { return NativeCall<UMapBuildDataRegistry*, const AActor*>(this, ASAAPI_CACHED_FUNCTION("UMapBuildDataRegistry.FindRegistryWorldPartition(AActor*)"), Actor); }
	static UMapBuildDataRegistry* Get(ULevel* OwnerLevel, UWorld* World) { return NativeCall<UMapBuildDataRegistry*, ULevel*, UWorld*>(nullptr, ASAAPI_CACHED_FUNCTION("UMapBuildDataRegistry.Get(ULevel*,UWorld*)"), OwnerLevel, World); }
	void AddRegistry(UMapBuildDataRegistry* Registry) { NativeCall<void, UMapBuildDataRegistry*>(this, ASAAPI_CACHED_FUNCTION("UMapBuildDataRegistry.AddRegistry(UMapBuildDataRegistry*)"), Registry); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMapBuildDataRegistry.PostLoad()")); }
	static void AddReferencedObjects(UObject* InThis, FReferenceCollector& Collector) { NativeCall<void, UObject*, FReferenceCollector&>(nullptr, ASAAPI_CACHED_FUNCTION("UMapBuildDataRegistry.AddReferencedObjects(UObject*,FReferenceCollector&)"), InThis, Collector); }
	static UMapBuildDataRegistry* Get(const UActorComponent* Component) { return NativeCall<UMapBuildDataRegistry*, const UActorComponent*>(nullptr, ASAAPI_CACHED_FUNCTION("UMapBuildDataRegistry.Get(UActorComponent*)"), Component); }
	const FSkyAtmosphereMapBuildData* GetSkyAtmosphereBuildData(const FGuid& Guid) { return NativeCall<const FSkyAtmosphereMapBuildData*, const FGuid&>(this, ASAAPI_CACHED_FUNCTION("UMapBuildDataRegistry.GetSkyAtmosphereBuildData(FGuid&)"), Guid); }
	bool IsReadyForFinishDestroy() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMapBuildDataRegistry.IsReadyForFinishDestroy()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UMapBuildDataRegistry.Serialize(FArchive&)"), Ar); }
	FMeshMapBuildData* GetMeshBuildData(FGuid* MeshId) { if (!MeshId) throw std::invalid_argument("Null native value parameter"); return NativeCall<FMeshMapBuildData *, FGuid>(this, ASAAPI_CACHED_FUNCTION("UMapBuildDataRegistry.GetMeshBuildData(FGuid)"), *MeshId); }
	void FinishDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMapBuildDataRegistry.FinishDestroy()")); }
	FLightComponentMapBuildData* GetLightBuildData(FGuid* LightId) { if (!LightId) throw std::invalid_argument("Null native value parameter"); return NativeCall<FLightComponentMapBuildData *, FGuid>(this, ASAAPI_CACHED_FUNCTION("UMapBuildDataRegistry.GetLightBuildData(FGuid)"), *LightId); }
	void CleanupTransientOverrideMapBuildData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMapBuildDataRegistry.CleanupTransientOverrideMapBuildData()")); }
};
