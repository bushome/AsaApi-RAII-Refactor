#pragma once
#include "BulkForward.h"
#include "UPrimitiveComponent.h"

struct UZoneGraphRenderingComponent : public UPrimitiveComponent
{
public:
	UZoneGraphRenderingComponent() = delete;
	~UZoneGraphRenderingComponent() = delete;
	UZoneGraphRenderingComponent(const UZoneGraphRenderingComponent&) = delete;
	UZoneGraphRenderingComponent& operator=(const UZoneGraphRenderingComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UZoneGraphRenderingComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UZoneGraphRenderingComponent"); }

	bool& bPreviousShowNavigationField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UZoneGraphRenderingComponent.bPreviousShowNavigation")); }
	bool& bForceUpdateField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UZoneGraphRenderingComponent.bForceUpdate")); }
	FTimerHandle& TimerHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("UZoneGraphRenderingComponent.TimerHandle")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UZoneGraphRenderingComponent.OnUnregister()")); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UZoneGraphRenderingComponent.CreateSceneProxy()")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UZoneGraphRenderingComponent.OnRegister()")); }
};
