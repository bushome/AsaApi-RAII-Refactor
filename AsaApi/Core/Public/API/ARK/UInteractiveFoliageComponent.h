#pragma once
#include "BulkForward.h"
#include "UStaticMeshComponent.h"

struct UInteractiveFoliageComponent : public UStaticMeshComponent
{
public:
	UInteractiveFoliageComponent() = delete;
	~UInteractiveFoliageComponent() = delete;
	UInteractiveFoliageComponent(const UInteractiveFoliageComponent&) = delete;
	UInteractiveFoliageComponent& operator=(const UInteractiveFoliageComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UInteractiveFoliageComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UInteractiveFoliageComponent"); }

	FInteractiveFoliageSceneProxy*& FoliageSceneProxyField() { return *GetNativePointerField<FInteractiveFoliageSceneProxy**>(this, ASAAPI_CACHED_FIELD("UInteractiveFoliageComponent.FoliageSceneProxy")); }
	void DestroyRenderState_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInteractiveFoliageComponent.DestroyRenderState_Concurrent()")); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UInteractiveFoliageComponent.CreateSceneProxy()")); }
};
