#pragma once
#include "BulkForward.h"
#include <API/UE/Math/BoxSphereBounds.h>
#include <API/UE/Math/Sphere.h>
#include "UInstancedStaticMeshComponent.h"

struct UHierarchicalInstancedStaticMeshComponent : public UInstancedStaticMeshComponent
{
public:
	UHierarchicalInstancedStaticMeshComponent() = delete;
	~UHierarchicalInstancedStaticMeshComponent() = delete;
	UHierarchicalInstancedStaticMeshComponent(const UHierarchicalInstancedStaticMeshComponent&) = delete;
	UHierarchicalInstancedStaticMeshComponent& operator=(const UHierarchicalInstancedStaticMeshComponent&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UHierarchicalInstancedStaticMeshComponent"); }

	UE::Math::TVector<double>& TranslatedInstanceSpaceOriginField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UHierarchicalInstancedStaticMeshComponent.TranslatedInstanceSpaceOrigin")); }
	TArray<int, TSizedDefaultAllocator<32> >& SortedInstancesField() { return *GetNativePointerField<TArray<int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UHierarchicalInstancedStaticMeshComponent.SortedInstances")); }
	int& NumBuiltInstancesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UHierarchicalInstancedStaticMeshComponent.NumBuiltInstances")); }
	int& NumBuiltRenderInstancesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UHierarchicalInstancedStaticMeshComponent.NumBuiltRenderInstances")); }
	float& CurrentDensityScalingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHierarchicalInstancedStaticMeshComponent.CurrentDensityScaling")); }
	int& OcclusionLayerNumNodesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UHierarchicalInstancedStaticMeshComponent.OcclusionLayerNumNodes")); }
	UE::Math::TBoxSphereBounds<double, double>& CacheMeshExtendedBoundsField() { return *GetNativePointerField<UE::Math::TBoxSphereBounds<double, double>*>(this, ASAAPI_CACHED_FIELD("UHierarchicalInstancedStaticMeshComponent.CacheMeshExtendedBounds")); }
	int& InstanceCountToRenderField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UHierarchicalInstancedStaticMeshComponent.InstanceCountToRender")); }
	EHISMViewRelevanceType& ViewRelevanceTypeField() { return *GetNativePointerField<EHISMViewRelevanceType*>(this, ASAAPI_CACHED_FIELD("UHierarchicalInstancedStaticMeshComponent.ViewRelevanceType")); }
	BitFieldValue<bool, unsigned __int32> bUseTranslatedInstanceSpace() { return { this, ASAAPI_CACHED_BITFIELD("UHierarchicalInstancedStaticMeshComponent.bUseTranslatedInstanceSpace")}; }
	BitFieldValue<bool, unsigned __int32> bEnableDensityScaling() { return { this, ASAAPI_CACHED_BITFIELD("UHierarchicalInstancedStaticMeshComponent.bEnableDensityScaling")}; }
	BitFieldValue<bool, unsigned char> bIsAsyncBuilding() { return { this, ASAAPI_CACHED_BITFIELD("UHierarchicalInstancedStaticMeshComponent.bIsAsyncBuilding")}; }
	BitFieldValue<bool, unsigned char> bIsOutOfDate() { return { this, ASAAPI_CACHED_BITFIELD("UHierarchicalInstancedStaticMeshComponent.bIsOutOfDate")}; }
	BitFieldValue<bool, unsigned char> bConcurrentChanges() { return { this, ASAAPI_CACHED_BITFIELD("UHierarchicalInstancedStaticMeshComponent.bConcurrentChanges")}; }
	BitFieldValue<bool, unsigned char> bAutoRebuildTreeOnInstanceChanges() { return { this, ASAAPI_CACHED_BITFIELD("UHierarchicalInstancedStaticMeshComponent.bAutoRebuildTreeOnInstanceChanges")}; }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UHierarchicalInstancedStaticMeshComponent.Serialize(FArchive&)"), Ar); }
	void PostEditImport() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHierarchicalInstancedStaticMeshComponent.PostEditImport()")); }
	TArray<int, TSizedDefaultAllocator<32> >* GetInstancesOverlappingSphere(TArray<int, TSizedDefaultAllocator<32> >* result, const UE::Math::TVector<double>& Center, float Radius, bool bSphereInWorldSpace) { return NativeCall<TArray<int, TSizedDefaultAllocator<32> >*, TArray<int, TSizedDefaultAllocator<32> >*, const UE::Math::TVector<double>&, float, bool>(this, ASAAPI_CACHED_FUNCTION("UHierarchicalInstancedStaticMeshComponent.GetInstancesOverlappingSphere(UE::Math::TVector<double>&,float,bool)"), result, Center, Radius, bSphereInWorldSpace); }
	APrimalDestructibleActor* HideInstanceWithoutRemoval(int InstanceIndex, UE::Math::TVector<double>* HitDirection, float Damage, float TotalHealth, float DontSpawnDestructibleBelowScale) { if (!HitDirection) throw std::invalid_argument("Null native value parameter"); return NativeCall<APrimalDestructibleActor *, int, UE :: Math :: TVector < double >, float, float, float>(this, ASAAPI_CACHED_FUNCTION("UHierarchicalInstancedStaticMeshComponent.HideInstanceWithoutRemoval(int,UE::Math::TVector<double>,float,float,float)"), InstanceIndex, *HitDirection, Damage, TotalHealth, DontSpawnDestructibleBelowScale); }
	void ApplyComponentInstanceData(FInstancedStaticMeshComponentInstanceData* InstancedMeshData) { NativeCall<void, FInstancedStaticMeshComponentInstanceData*>(this, ASAAPI_CACHED_FUNCTION("UHierarchicalInstancedStaticMeshComponent.ApplyComponentInstanceData(FInstancedStaticMeshComponentInstanceData*)"), InstancedMeshData); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHierarchicalInstancedStaticMeshComponent.PostLoad()")); }
	void OnPostLoadPerInstanceData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHierarchicalInstancedStaticMeshComponent.OnPostLoadPerInstanceData()")); }
	UE::Math::TVector<double>* GetTranslatedInstanceSpaceOrigin(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UHierarchicalInstancedStaticMeshComponent.GetTranslatedInstanceSpaceOrigin()"), result); }
	void PostBuildStats() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHierarchicalInstancedStaticMeshComponent.PostBuildStats()")); }
	bool SupportsRemoveSwap() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UHierarchicalInstancedStaticMeshComponent.SupportsRemoveSwap()")); }
	void ApplyEmpty() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHierarchicalInstancedStaticMeshComponent.ApplyEmpty()")); }
	bool BatchUpdateInstancesData(int StartInstanceIndex, int NumInstances, FInstancedStaticMeshInstanceData* StartInstanceData, bool bMarkRenderStateDirty, bool bTeleport) { return NativeCall<bool, int, int, FInstancedStaticMeshInstanceData*, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UHierarchicalInstancedStaticMeshComponent.BatchUpdateInstancesData(int,int,FInstancedStaticMeshInstanceData*,bool,bool)"), StartInstanceIndex, NumInstances, StartInstanceData, bMarkRenderStateDirty, bTeleport); }
	bool BuildTreeIfOutdated(bool Async, bool ForceUpdate) { return NativeCall<bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UHierarchicalInstancedStaticMeshComponent.BuildTreeIfOutdated(bool,bool)"), Async, ForceUpdate); }
	int GetOverlappingSphereCount(const UE::Math::TSphere<double>& Sphere) { return NativeCall<int, const UE::Math::TSphere<double>&>(this, ASAAPI_CACHED_FUNCTION("UHierarchicalInstancedStaticMeshComponent.GetOverlappingSphereCount(UE::Math::TSphere<double>&)"), Sphere); }
	void PreAllocateInstancesMemory(int AddedInstanceCount) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UHierarchicalInstancedStaticMeshComponent.PreAllocateInstancesMemory(int)"), AddedInstanceCount); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UHierarchicalInstancedStaticMeshComponent.CreateSceneProxy()")); }
	bool RemoveInstances(const TArray<int, TSizedDefaultAllocator<32> >& InstancesToRemove) { return NativeCall<bool, const TArray<int, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UHierarchicalInstancedStaticMeshComponent.RemoveInstances(TArray<int,TSizedDefaultAllocator<32>>&)"), InstancesToRemove); }
	int GetNumRenderInstances() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UHierarchicalInstancedStaticMeshComponent.GetNumRenderInstances()")); }
	bool SetCustomDataValue(int InstanceIndex, int CustomDataIndex, float CustomDataValue, bool bMarkRenderStateDirty) { return NativeCall<bool, int, int, float, bool>(this, ASAAPI_CACHED_FUNCTION("UHierarchicalInstancedStaticMeshComponent.SetCustomDataValue(int,int,float,bool)"), InstanceIndex, CustomDataIndex, CustomDataValue, bMarkRenderStateDirty); }
	void PropagateLightingScenarioChange() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHierarchicalInstancedStaticMeshComponent.PropagateLightingScenarioChange()")); }
	bool RemoveInstance(int InstanceIndex, const UE::Math::TVector<double>& HitDirection, float Damage, float TotalHealth) { return NativeCall<bool, int, const UE::Math::TVector<double>&, float, float>(this, ASAAPI_CACHED_FUNCTION("UHierarchicalInstancedStaticMeshComponent.RemoveInstance(int,UE::Math::TVector<double>&,float,float)"), InstanceIndex, HitDirection, Damage, TotalHealth); }
	void ClearInstances() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHierarchicalInstancedStaticMeshComponent.ClearInstances()")); }
	void BuildTreeAsync() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHierarchicalInstancedStaticMeshComponent.BuildTreeAsync()")); }
	void GetResourceSizeEx(FResourceSizeEx& CumulativeResourceSize) { NativeCall<void, FResourceSizeEx&>(this, ASAAPI_CACHED_FUNCTION("UHierarchicalInstancedStaticMeshComponent.GetResourceSizeEx(FResourceSizeEx&)"), CumulativeResourceSize); }
	UE::Math::TVector<double>* CalcTranslatedInstanceSpaceOrigin(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UHierarchicalInstancedStaticMeshComponent.CalcTranslatedInstanceSpaceOrigin()"), result); }
	void BuildComponentInstanceData(ERHIFeatureLevel::Type FeatureLevel, FInstanceUpdateComponentDesc& OutData) { NativeCall<void, ERHIFeatureLevel::Type, FInstanceUpdateComponentDesc&>(this, ASAAPI_CACHED_FUNCTION("UHierarchicalInstancedStaticMeshComponent.BuildComponentInstanceData(ERHIFeatureLevel::Type,FInstanceUpdateComponentDesc&)"), FeatureLevel, OutData); }
	void BuildComponentInstanceData(EShaderPlatform InShaderPlatform, FInstanceUpdateComponentDesc& OutData) { NativeCall<void, EShaderPlatform, FInstanceUpdateComponentDesc&>(this, ASAAPI_CACHED_FUNCTION("UHierarchicalInstancedStaticMeshComponent.BuildComponentInstanceData(EShaderPlatform,FInstanceUpdateComponentDesc&)"), InShaderPlatform, OutData); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UHierarchicalInstancedStaticMeshComponent"); }
	int DesiredInstancesPerLeaf() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UHierarchicalInstancedStaticMeshComponent.DesiredInstancesPerLeaf()")); }
	bool RemoveInstances(const TArray<int, TSizedDefaultAllocator<32> >& InstancesToRemove, bool bInstanceArrayAlreadySortedInReverseOrder) { return NativeCall<bool, const TArray<int, TSizedDefaultAllocator<32> >&, bool>(this, ASAAPI_CACHED_FUNCTION("UHierarchicalInstancedStaticMeshComponent.RemoveInstances(TArray<int,TSizedDefaultAllocator<32>>&,bool)"), InstancesToRemove, bInstanceArrayAlreadySortedInReverseOrder); }
};
