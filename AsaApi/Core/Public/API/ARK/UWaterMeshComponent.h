#pragma once
#include "BulkForward.h"
#include "UMeshComponent.h"

struct UWaterMeshComponent : public UMeshComponent
{
public:
	UWaterMeshComponent() = delete;
	~UWaterMeshComponent() = delete;
	UWaterMeshComponent(const UWaterMeshComponent&) = delete;
	UWaterMeshComponent& operator=(const UWaterMeshComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UWaterMeshComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UWaterMeshComponent"); }

	int& ForceCollapseDensityLevelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UWaterMeshComponent.ForceCollapseDensityLevel")); }
	float& FarDistanceMeshExtentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UWaterMeshComponent.FarDistanceMeshExtent")); }
	float& TileSizeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UWaterMeshComponent.TileSize")); }
	FWaterQuadTreeBuilder& WaterQuadTreeBuilderField() { return *GetNativePointerField<FWaterQuadTreeBuilder*>(this, ASAAPI_CACHED_FIELD("UWaterMeshComponent.WaterQuadTreeBuilder")); }
	FWaterQuadTree& WaterQuadTreeField() { return *GetNativePointerField<FWaterQuadTree*>(this, ASAAPI_CACHED_FIELD("UWaterMeshComponent.WaterQuadTree")); }
	bool& bUseFarMeshWithoutOceanField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UWaterMeshComponent.bUseFarMeshWithoutOcean")); }
	double& FarDistanceMeshHeightWithoutOceanField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UWaterMeshComponent.FarDistanceMeshHeightWithoutOcean")); }
	bool& bNeedsRebuildField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UWaterMeshComponent.bNeedsRebuild")); }
	bool& bIsEnabledField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UWaterMeshComponent.bIsEnabled")); }
	int& LODCountBiasScalabilityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UWaterMeshComponent.LODCountBiasScalability")); }
	int& TessFactorBiasScalabilityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UWaterMeshComponent.TessFactorBiasScalability")); }
	float& LODScaleBiasScalabilityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UWaterMeshComponent.LODScaleBiasScalability")); }
	int& TessellationFactorField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UWaterMeshComponent.TessellationFactor")); }
	float& LODScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UWaterMeshComponent.LODScale")); }
	int GetNumMaterials() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UWaterMeshComponent.GetNumMaterials()")); }
	void GetUsedMaterials(TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >& OutMaterials, bool bGetDebugMaterials) { NativeCall<void, TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >&, bool>(this, ASAAPI_CACHED_FUNCTION("UWaterMeshComponent.GetUsedMaterials(TArray<UMaterialInterface*,TSizedDefaultAllocator<32>>&,bool)"), OutMaterials, bGetDebugMaterials); }
	bool IsNavigationRelevant() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWaterMeshComponent.IsNavigationRelevant()")); }
	void Update() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterMeshComponent.Update()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterMeshComponent.PostLoad()")); }
	void SetMaterial(int ElementIndex, UMaterialInterface* Material) { NativeCall<void, int, UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("UWaterMeshComponent.SetMaterial(int,UMaterialInterface*)"), ElementIndex, Material); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UWaterMeshComponent.CreateSceneProxy()")); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterMeshComponent.PostInitProperties()")); }
};
