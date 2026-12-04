#pragma once
#include "BulkForward.h"
#include "UPrimitiveComponent.h"

struct UBrushComponent : public UPrimitiveComponent
{
public:
	UBrushComponent() = delete;
	~UBrushComponent() = delete;
	UBrushComponent(const UBrushComponent&) = delete;
	UBrushComponent& operator=(const UBrushComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UBrushComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UBrushComponent"); }

	float& SurfaceNavAreaHeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UBrushComponent.SurfaceNavAreaHeight")); }
	ESceneDepthPriorityGroup GetStaticDepthPriorityGroup() { return NativeCall<ESceneDepthPriorityGroup>(this, ASAAPI_CACHED_FUNCTION("UBrushComponent.GetStaticDepthPriorityGroup()")); }
	void GetUsedMaterials(TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >& OutMaterials, bool bGetDebugMaterials) { NativeCall<void, TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >&, bool>(this, ASAAPI_CACHED_FUNCTION("UBrushComponent.GetUsedMaterials(TArray<UMaterialInterface*,TSizedDefaultAllocator<32>>&,bool)"), OutMaterials, bGetDebugMaterials); }
	UBodySetup* GetBodySetup() { return NativeCall<UBodySetup*>(this, ASAAPI_CACHED_FUNCTION("UBrushComponent.GetBodySetup()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBrushComponent.PostLoad()")); }
	void GetNavigationData(FNavigationRelevantData& OutData) { NativeCall<void, FNavigationRelevantData&>(this, ASAAPI_CACHED_FUNCTION("UBrushComponent.GetNavigationData(FNavigationRelevantData&)"), OutData); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UBrushComponent.CreateSceneProxy()")); }
	bool IsShown(const FEngineShowFlags& ShowFlags) { return NativeCall<bool, const FEngineShowFlags&>(this, ASAAPI_CACHED_FUNCTION("UBrushComponent.IsShown(FEngineShowFlags&)"), ShowFlags); }
	bool ShouldCollideWhenPlacing() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBrushComponent.ShouldCollideWhenPlacing()")); }
	bool IsEditorOnly() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBrushComponent.IsEditorOnly()")); }
};
