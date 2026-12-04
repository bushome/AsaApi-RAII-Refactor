#pragma once
#include "BulkForward.h"
#include "UWaterBodyComponent.h"

struct UWaterBodyCustomComponent : public UWaterBodyComponent
{
public:
	UWaterBodyCustomComponent() = delete;
	~UWaterBodyCustomComponent() = delete;
	UWaterBodyCustomComponent(const UWaterBodyCustomComponent&) = delete;
	UWaterBodyCustomComponent& operator=(const UWaterBodyCustomComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UWaterBodyCustomComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UWaterBodyCustomComponent"); }

	void BeginUpdateWaterBody() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyCustomComponent.BeginUpdateWaterBody()")); }
	void OnUpdateBody(bool bWithExclusionVolumes) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyCustomComponent.OnUpdateBody(bool)"), bWithExclusionVolumes); }
	bool CanEverAffectWaterMesh() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyCustomComponent.CanEverAffectWaterMesh()")); }
	void CreateOrUpdateWaterMID() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyCustomComponent.CreateOrUpdateWaterMID()")); }
	TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >* GetStandardRenderableComponents(TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >*, TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyCustomComponent.GetStandardRenderableComponents()"), result); }
	TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >* GetCollisionComponents(TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >* result, bool bInOnlyEnabledComponents) { return NativeCall<TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >*, TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >*, bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyCustomComponent.GetCollisionComponents(bool)"), result, bInOnlyEnabledComponents); }
	void Reset() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyCustomComponent.Reset()")); }
	bool CanEverAffectWaterInfo() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyCustomComponent.CanEverAffectWaterInfo()")); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyCustomComponent.CreateSceneProxy()")); }
};
