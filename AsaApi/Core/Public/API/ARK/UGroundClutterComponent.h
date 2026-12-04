#pragma once
#include "BulkForward.h"
#include "UStaticMeshComponent.h"

struct UGroundClutterComponent : public UStaticMeshComponent
{
public:
	UGroundClutterComponent() = delete;
	~UGroundClutterComponent() = delete;
	UGroundClutterComponent(const UGroundClutterComponent&) = delete;
	UGroundClutterComponent& operator=(const UGroundClutterComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UGroundClutterComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UGroundClutterComponent"); }

	int& LayerIDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UGroundClutterComponent.LayerID")); }
	bool& bDrawDebugInfoField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGroundClutterComponent.bDrawDebugInfo")); }
	bool ShouldCreatePhysicsState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UGroundClutterComponent.ShouldCreatePhysicsState()")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGroundClutterComponent.OnUnregister()")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGroundClutterComponent.OnRegister()")); }
	bool SupportsStaticLighting() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UGroundClutterComponent.SupportsStaticLighting()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGroundClutterComponent.PostLoad()")); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UGroundClutterComponent.CreateSceneProxy()")); }
};
