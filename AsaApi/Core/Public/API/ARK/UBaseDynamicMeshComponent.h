#pragma once
#include "BulkForward.h"
#include "UMeshComponent.h"

struct UBaseDynamicMeshComponent : public UMeshComponent
{
public:
	UBaseDynamicMeshComponent() = delete;
	~UBaseDynamicMeshComponent() = delete;
	UBaseDynamicMeshComponent(const UBaseDynamicMeshComponent&) = delete;
	UBaseDynamicMeshComponent& operator=(const UBaseDynamicMeshComponent&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UBaseDynamicMeshComponent"); }

	bool& bExplicitShowWireframeField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UBaseDynamicMeshComponent.bExplicitShowWireframe")); }
	FLinearColor& WireframeColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UBaseDynamicMeshComponent.WireframeColor")); }
	EDynamicMeshComponentColorOverrideMode& ColorModeField() { return *GetNativePointerField<EDynamicMeshComponentColorOverrideMode*>(this, ASAAPI_CACHED_FIELD("UBaseDynamicMeshComponent.ColorMode")); }
	FColor& ConstantColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("UBaseDynamicMeshComponent.ConstantColor")); }
	bool& bTwoSidedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UBaseDynamicMeshComponent.bTwoSided")); }
	bool& bEnableFlatShadingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UBaseDynamicMeshComponent.bEnableFlatShading")); }
	bool& bEnableViewModeOverridesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UBaseDynamicMeshComponent.bEnableViewModeOverrides")); }
	bool& bDrawSecondaryBuffersField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UBaseDynamicMeshComponent.bDrawSecondaryBuffers")); }
	bool& bEnableRaytracingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UBaseDynamicMeshComponent.bEnableRaytracing")); }
	bool HasOverrideWireframeRenderMaterial() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.HasOverrideWireframeRenderMaterial()")); }
	FColor GetConstantOverrideColor() { using AsaReturnType = FColor; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.GetConstantOverrideColor()"), AsaReturnPointer); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	bool GetEnableRaytracing() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.GetEnableRaytracing()")); }
	bool HasOverrideSecondaryWireframeRenderMaterial() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.HasOverrideSecondaryWireframeRenderMaterial()")); }
	UMaterialInterface* GetOverrideWireframeRenderMaterial() { return NativeCall<UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.GetOverrideWireframeRenderMaterial()")); }
	bool IsMaterialSlotNameValid(FName MaterialSlotName) { return NativeCall<bool, FName>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.IsMaterialSlotNameValid(FName)"), MaterialSlotName); }
	void ApplyChange(const FMeshChange* Change, bool bRevert) { NativeCall<void, const FMeshChange*, bool>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.ApplyChange(FMeshChange*,bool)"), Change, bRevert); }
	void ApplyChange(const FMeshVertexChange* Change, bool bRevert) { NativeCall<void, const FMeshVertexChange*, bool>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.ApplyChange(FMeshVertexChange*,bool)"), Change, bRevert); }
	UDynamicMesh* GetDynamicMesh() { return NativeCall<UDynamicMesh*>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.GetDynamicMesh()")); }
	void ApplyChange(const FMeshReplacementChange* Change, bool bRevert) { NativeCall<void, const FMeshReplacementChange*, bool>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.ApplyChange(FMeshReplacementChange*,bool)"), Change, bRevert); }
	UMaterialInterface* GetOverrideRenderMaterial(int MaterialIndex) { return NativeCall<UMaterialInterface*, int>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.GetOverrideRenderMaterial(int)"), MaterialIndex); }
	EDynamicMeshComponentColorOverrideMode GetColorOverrideMode() { return NativeCall<EDynamicMeshComponentColorOverrideMode>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.GetColorOverrideMode()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UBaseDynamicMeshComponent"); }
	void SetSecondaryRenderMaterial(UMaterialInterface* Material) { NativeCall<void, UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.SetSecondaryRenderMaterial(UMaterialInterface*)"), Material); }
	void ClearOverrideWireframeRenderMaterial() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.ClearOverrideWireframeRenderMaterial()")); }
	void ClearSecondaryRenderMaterial() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.ClearSecondaryRenderMaterial()")); }
	bool HasOverrideRenderMaterial(int k) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.HasOverrideRenderMaterial(int)"), k); }
	void SetSecondaryBuffersVisibility(bool bSecondaryVisibility) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.SetSecondaryBuffersVisibility(bool)"), bSecondaryVisibility); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent._getUObject()")); }
	static void SetDefaultVertexColorMaterial(UMaterialInterface* Material) { NativeCall<void, UMaterialInterface*>(nullptr, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.SetDefaultVertexColorMaterial(UMaterialInterface*)"), Material); }
	void SetEnableWireframeRenderPass(bool bEnable) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.SetEnableWireframeRenderPass(bool)"), bEnable); }
	void SetOverrideWireframeRenderMaterial(UMaterialInterface* Material) { NativeCall<void, UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.SetOverrideWireframeRenderMaterial(UMaterialInterface*)"), Material); }
	void SetConstantOverrideColor(FColor NewColor) { NativeCall<void, FColor>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.SetConstantOverrideColor(FColor)"), NewColor); }
	bool GetFlatShadingEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.GetFlatShadingEnabled()")); }
	bool AllowFastUpdate() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.AllowFastUpdate()")); }
	TArray<FName, TSizedDefaultAllocator<32> >* GetMaterialSlotNames(TArray<FName, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<FName, TSizedDefaultAllocator<32> >*, TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.GetMaterialSlotNames()"), result); }
	void ClearOverrideRenderMaterial() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.ClearOverrideRenderMaterial()")); }
	void ClearOverrideSecondaryWireframeRenderMaterial() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.ClearOverrideSecondaryWireframeRenderMaterial()")); }
	void SetOverrideRenderMaterial(UMaterialInterface* Material) { NativeCall<void, UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.SetOverrideRenderMaterial(UMaterialInterface*)"), Material); }
	UMaterialInterface* GetSecondaryRenderMaterial() { return NativeCall<UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.GetSecondaryRenderMaterial()")); }
	void SetNumMaterials(int NumMaterials) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.SetNumMaterials(int)"), NumMaterials); }
	void NotifyMaterialSetUpdated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.NotifyMaterialSetUpdated()")); }
	UMaterialInterface* GetMaterialByName(FName MaterialSlotName) { return NativeCall<UMaterialInterface*, FName>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.GetMaterialByName(FName)"), MaterialSlotName); }
	void SetEnableFlatShading(bool bEnable) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.SetEnableFlatShading(bool)"), bEnable); }
	FBaseDynamicMeshSceneProxy* GetBaseSceneProxy() { return NativeCall<FBaseDynamicMeshSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.GetBaseSceneProxy()")); }
	bool GetSecondaryBuffersVisibility() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.GetSecondaryBuffersVisibility()")); }
	void GetUsedMaterials(TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >& OutMaterials, bool bGetDebugMaterials) { NativeCall<void, TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >&, bool>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.GetUsedMaterials(TArray<UMaterialInterface*,TSizedDefaultAllocator<32>>&,bool)"), OutMaterials, bGetDebugMaterials); }
	void SetColorOverrideMode(EDynamicMeshComponentColorOverrideMode NewMode) { NativeCall<void, EDynamicMeshComponentColorOverrideMode>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.SetColorOverrideMode(EDynamicMeshComponentColorOverrideMode)"), NewMode); }
	UMaterialInterface* GetOverrideSecondaryWireframeRenderMaterial() { return NativeCall<UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.GetOverrideSecondaryWireframeRenderMaterial()")); }
	void SetShadowsEnabled(bool bEnabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.SetShadowsEnabled(bool)"), bEnabled); }
	void SetTwoSided(bool bEnable) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.SetTwoSided(bool)"), bEnable); }
	bool GetEnableWireframeRenderPass() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.GetEnableWireframeRenderPass()")); }
	bool GetViewModeOverridesEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.GetViewModeOverridesEnabled()")); }
	UMaterialInterface* GetMaterial(int ElementIndex) { return NativeCall<UMaterialInterface*, int>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.GetMaterial(int)"), ElementIndex); }
	void NotifyMeshUpdated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.NotifyMeshUpdated()")); }
	int GetNumMaterials() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.GetNumMaterials()")); }
	void OnRenderingStateChanged(bool bForceImmedateRebuild) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.OnRenderingStateChanged(bool)"), bForceImmedateRebuild); }
	void OnNewDistanceFieldMode() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.OnNewDistanceFieldMode()")); }
	void SetOverrideSecondaryWireframeRenderMaterial(UMaterialInterface* Material) { NativeCall<void, UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.SetOverrideSecondaryWireframeRenderMaterial(UMaterialInterface*)"), Material); }
	void SetEnableRaytracing(bool bSetEnabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.SetEnableRaytracing(bool)"), bSetEnabled); }
	bool GetShadowsEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.GetShadowsEnabled()")); }
	bool HasSecondaryRenderMaterial() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.HasSecondaryRenderMaterial()")); }
	void SetViewModeOverridesEnabled(bool bEnabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.SetViewModeOverridesEnabled(bool)"), bEnabled); }
	void SetMaterial(int ElementIndex, UMaterialInterface* Material) { NativeCall<void, int, UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.SetMaterial(int,UMaterialInterface*)"), ElementIndex, Material); }
	bool GetTwoSided() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBaseDynamicMeshComponent.GetTwoSided()")); }
};
