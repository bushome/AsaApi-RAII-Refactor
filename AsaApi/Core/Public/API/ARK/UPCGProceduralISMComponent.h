#pragma once
#include "BulkForward.h"
#include "UStaticMeshComponent.h"

struct UPCGProceduralISMComponent : public UStaticMeshComponent
{
public:
	UPCGProceduralISMComponent() = delete;
	~UPCGProceduralISMComponent() = delete;
	UPCGProceduralISMComponent(const UPCGProceduralISMComponent&) = delete;
	UPCGProceduralISMComponent& operator=(const UPCGProceduralISMComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPCGProceduralISMComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPCGProceduralISMComponent"); }

	int& NumInstancesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPCGProceduralISMComponent.NumInstances")); }
	int& NumCustomDataFloatsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPCGProceduralISMComponent.NumCustomDataFloats")); }
	int& InstanceMinDrawDistanceField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPCGProceduralISMComponent.InstanceMinDrawDistance")); }
	int& InstanceStartCullDistanceField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPCGProceduralISMComponent.InstanceStartCullDistance")); }
	int& InstanceEndCullDistanceField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPCGProceduralISMComponent.InstanceEndCullDistance")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPCGProceduralISMComponent.PostLoad()")); }
	bool SupportsStaticLighting() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPCGProceduralISMComponent.SupportsStaticLighting()")); }
	bool IsNavigationRelevant() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPCGProceduralISMComponent.IsNavigationRelevant()")); }
	bool ShouldCreatePhysicsState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPCGProceduralISMComponent.ShouldCreatePhysicsState()")); }
	bool GetMaterialStreamingData(int MaterialIndex, FPrimitiveMaterialInfo& MaterialData) { return NativeCall<bool, int, FPrimitiveMaterialInfo&>(this, ASAAPI_CACHED_FUNCTION("UPCGProceduralISMComponent.GetMaterialStreamingData(int,FPrimitiveMaterialInfo&)"), MaterialIndex, MaterialData); }
	bool IsHLODRelevant() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPCGProceduralISMComponent.IsHLODRelevant()")); }
	void GetSceneProxyDesc(FInstancedStaticMeshSceneProxyDesc& OutSceneProxyDesc) { NativeCall<void, FInstancedStaticMeshSceneProxyDesc&>(this, ASAAPI_CACHED_FUNCTION("UPCGProceduralISMComponent.GetSceneProxyDesc(FInstancedStaticMeshSceneProxyDesc&)"), OutSceneProxyDesc); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UPCGProceduralISMComponent.CreateSceneProxy()")); }
	void InitFromDescriptor(const FPCGProceduralISMComponentDescriptor& InDescriptor) { NativeCall<void, const FPCGProceduralISMComponentDescriptor&>(this, ASAAPI_CACHED_FUNCTION("UPCGProceduralISMComponent.InitFromDescriptor(FPCGProceduralISMComponentDescriptor&)"), InDescriptor); }
	void SetCullDistances(int InStartCullDistance, int InEndCullDistance) { NativeCall<void, int, int>(this, ASAAPI_CACHED_FUNCTION("UPCGProceduralISMComponent.SetCullDistances(int,int)"), InStartCullDistance, InEndCullDistance); }
	void ValidateComponentSetup() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPCGProceduralISMComponent.ValidateComponentSetup()")); }
};
