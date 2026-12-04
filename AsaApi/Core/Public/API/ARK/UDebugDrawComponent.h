#pragma once
#include "BulkForward.h"
#include "UPrimitiveComponent.h"

struct UDebugDrawComponent : public UPrimitiveComponent
{
public:
	UDebugDrawComponent() = delete;
	~UDebugDrawComponent() = delete;
	UDebugDrawComponent(const UDebugDrawComponent&) = delete;
	UDebugDrawComponent& operator=(const UDebugDrawComponent&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UDebugDrawComponent"); }

	FDebugDrawDelegateHelper& DebugDrawDelegateHelperField() { return *GetNativePointerField<FDebugDrawDelegateHelper*>(this, ASAAPI_CACHED_FIELD("UDebugDrawComponent.DebugDrawDelegateHelper")); }
	FDebugDrawDelegateHelper& GetDebugDrawDelegateHelper() { return NativeCall<FDebugDrawDelegateHelper&>(this, ASAAPI_CACHED_FUNCTION("UDebugDrawComponent.GetDebugDrawDelegateHelper()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UDebugDrawComponent"); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UDebugDrawComponent.CreateSceneProxy()")); }
	void DestroyRenderState_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDebugDrawComponent.DestroyRenderState_Concurrent()")); }
	void CreateRenderState_Concurrent(FRegisterComponentContext* Context) { NativeCall<void, FRegisterComponentContext*>(this, ASAAPI_CACHED_FUNCTION("UDebugDrawComponent.CreateRenderState_Concurrent(FRegisterComponentContext*)"), Context); }
	FDebugRenderSceneProxy* CreateDebugSceneProxy() { return NativeCall<FDebugRenderSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UDebugDrawComponent.CreateDebugSceneProxy()")); }
};
