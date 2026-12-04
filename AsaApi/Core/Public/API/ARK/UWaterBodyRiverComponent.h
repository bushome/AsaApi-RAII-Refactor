#pragma once
#include "BulkForward.h"
#include "UWaterBodyComponent.h"

struct UWaterBodyRiverComponent : public UWaterBodyComponent
{
public:
	UWaterBodyRiverComponent() = delete;
	~UWaterBodyRiverComponent() = delete;
	UWaterBodyRiverComponent(const UWaterBodyRiverComponent&) = delete;
	UWaterBodyRiverComponent& operator=(const UWaterBodyRiverComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UWaterBodyRiverComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UWaterBodyRiverComponent"); }

	void CreateOrUpdateOceanTransitionMID() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyRiverComponent.CreateOrUpdateOceanTransitionMID()")); }
	void CreateOrUpdateLakeTransitionMID() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyRiverComponent.CreateOrUpdateLakeTransitionMID()")); }
	TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >* GetStandardRenderableComponents(TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >*, TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyRiverComponent.GetStandardRenderableComponents()"), result); }
	void UpdateMaterialInstances() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyRiverComponent.UpdateMaterialInstances()")); }
	void OnUpdateBody(bool bWithExclusionVolumes) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyRiverComponent.OnUpdateBody(bool)"), bWithExclusionVolumes); }
	UMaterialInterface* GetRiverToOceanTransitionMaterial() { return NativeCall<UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyRiverComponent.GetRiverToOceanTransitionMaterial()")); }
	void UpdateSplineMesh(USplineMeshComponent* MeshComp, int SplinePointIndex) { NativeCall<void, USplineMeshComponent*, int>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyRiverComponent.UpdateSplineMesh(USplineMeshComponent*,int)"), MeshComp, SplinePointIndex); }
	UMaterialInstanceDynamic* GetRiverToOceanTransitionMaterialInstance() { return NativeCall<UMaterialInstanceDynamic*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyRiverComponent.GetRiverToOceanTransitionMaterialInstance()")); }
	TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >* GetCollisionComponents(TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >* result, bool bInOnlyEnabledComponents) { return NativeCall<TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >*, TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >*, bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyRiverComponent.GetCollisionComponents(bool)"), result, bInOnlyEnabledComponents); }
	void Reset() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyRiverComponent.Reset()")); }
	UMaterialInstanceDynamic* GetRiverToLakeTransitionMaterialInstance() { return NativeCall<UMaterialInstanceDynamic*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyRiverComponent.GetRiverToLakeTransitionMaterialInstance()")); }
	UMaterialInterface* GetRiverToLakeTransitionMaterial() { return NativeCall<UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyRiverComponent.GetRiverToLakeTransitionMaterial()")); }
	void GenerateMeshes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyRiverComponent.GenerateMeshes()")); }
};
