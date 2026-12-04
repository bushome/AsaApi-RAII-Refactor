#pragma once
#include "BulkForward.h"
#include <API/UE/Math/BoxSphereBounds.h>
#include "UMeshComponent.h"

struct UMeshWireframeComponent : public UMeshComponent
{
public:
	UMeshWireframeComponent() = delete;
	~UMeshWireframeComponent() = delete;
	UMeshWireframeComponent(const UMeshWireframeComponent&) = delete;
	UMeshWireframeComponent& operator=(const UMeshWireframeComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UMeshWireframeComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UMeshWireframeComponent"); }

	float& LineDepthBiasField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMeshWireframeComponent.LineDepthBias")); }
	float& LineDepthBiasSizeScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMeshWireframeComponent.LineDepthBiasSizeScale")); }
	float& ThicknessScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMeshWireframeComponent.ThicknessScale")); }
	bool& bEnableWireframeField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMeshWireframeComponent.bEnableWireframe")); }
	FColor& WireframeColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("UMeshWireframeComponent.WireframeColor")); }
	float& WireframeThicknessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMeshWireframeComponent.WireframeThickness")); }
	bool& bEnableBoundaryEdgesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMeshWireframeComponent.bEnableBoundaryEdges")); }
	FColor& BoundaryEdgeColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("UMeshWireframeComponent.BoundaryEdgeColor")); }
	float& BoundaryEdgeThicknessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMeshWireframeComponent.BoundaryEdgeThickness")); }
	bool& bEnableUVSeamsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMeshWireframeComponent.bEnableUVSeams")); }
	FColor& UVSeamColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("UMeshWireframeComponent.UVSeamColor")); }
	float& UVSeamThicknessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMeshWireframeComponent.UVSeamThickness")); }
	bool& bEnableNormalSeamsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMeshWireframeComponent.bEnableNormalSeams")); }
	FColor& NormalSeamColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("UMeshWireframeComponent.NormalSeamColor")); }
	float& NormalSeamThicknessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMeshWireframeComponent.NormalSeamThickness")); }
	bool& bEnableTangentSeamsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMeshWireframeComponent.bEnableTangentSeams")); }
	FColor& TangentSeamColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("UMeshWireframeComponent.TangentSeamColor")); }
	float& TangentSeamThicknessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMeshWireframeComponent.TangentSeamThickness")); }
	bool& bEnableColorSeamsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMeshWireframeComponent.bEnableColorSeams")); }
	FColor& ColorSeamColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("UMeshWireframeComponent.ColorSeamColor")); }
	float& ColorSeamThicknessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMeshWireframeComponent.ColorSeamThickness")); }
	bool& bEnableGroupBoundariesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMeshWireframeComponent.bEnableGroupBoundaries")); }
	FColor& GroupBoundaryColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("UMeshWireframeComponent.GroupBoundaryColor")); }
	float& GroupBoundaryThicknessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMeshWireframeComponent.GroupBoundaryThickness")); }
	UE::Math::TBoxSphereBounds<double, double>& LocalBoundsField() { return *GetNativePointerField<UE::Math::TBoxSphereBounds<double, double>*>(this, ASAAPI_CACHED_FIELD("UMeshWireframeComponent.LocalBounds")); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UMeshWireframeComponent.CreateSceneProxy()")); }
	int GetNumMaterials() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UMeshWireframeComponent.GetNumMaterials()")); }
};
