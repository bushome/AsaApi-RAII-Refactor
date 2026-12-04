#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct AGeometryCollectionRenderLevelSetActor : public AActor
{
public:
	AGeometryCollectionRenderLevelSetActor() = delete;
	~AGeometryCollectionRenderLevelSetActor() = delete;
	AGeometryCollectionRenderLevelSetActor(const AGeometryCollectionRenderLevelSetActor&) = delete;
	AGeometryCollectionRenderLevelSetActor& operator=(const AGeometryCollectionRenderLevelSetActor&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AGeometryCollectionRenderLevelSetActor"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AGeometryCollectionRenderLevelSetActor"); }

	float& SurfaceToleranceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionRenderLevelSetActor.SurfaceTolerance")); }
	float& IsovalueField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionRenderLevelSetActor.Isovalue")); }
	bool& EnabledField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionRenderLevelSetActor.Enabled")); }
	bool& RenderVolumeBoundingBoxField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionRenderLevelSetActor.RenderVolumeBoundingBox")); }
	UE::Math::TVector<double>& MinBBoxCornerField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionRenderLevelSetActor.MinBBoxCorner")); }
	UE::Math::TVector<double>& MaxBBoxCornerField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionRenderLevelSetActor.MaxBBoxCorner")); }
	float& VoxelSizeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionRenderLevelSetActor.VoxelSize")); }
	UPostProcessComponent*& PostProcessComponentField() { return *GetNativePointerField<UPostProcessComponent**>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionRenderLevelSetActor.PostProcessComponent")); }
	UMaterialInstanceDynamic*& DynRayMarchMaterialField() { return *GetNativePointerField<UMaterialInstanceDynamic**>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionRenderLevelSetActor.DynRayMarchMaterial")); }
	float& StepSizeMultField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionRenderLevelSetActor.StepSizeMult")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGeometryCollectionRenderLevelSetActor.BeginPlay()")); }
	static void __DefaultConstructor(const FObjectInitializer& X) { NativeCall<void, const FObjectInitializer&>(nullptr, ASAAPI_CACHED_FUNCTION("AGeometryCollectionRenderLevelSetActor.__DefaultConstructor(FObjectInitializer&)"), X); }
};
