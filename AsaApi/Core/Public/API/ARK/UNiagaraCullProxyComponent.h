#pragma once
#include "BulkForward.h"
#include "UNiagaraComponent.h"

struct UNiagaraCullProxyComponent : public UNiagaraComponent
{
public:
	UNiagaraCullProxyComponent() = delete;
	~UNiagaraCullProxyComponent() = delete;
	UNiagaraCullProxyComponent(const UNiagaraCullProxyComponent&) = delete;
	UNiagaraCullProxyComponent& operator=(const UNiagaraCullProxyComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UNiagaraCullProxyComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UNiagaraCullProxyComponent"); }

	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UNiagaraCullProxyComponent.CreateSceneProxy()")); }
	void TickCullProxy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNiagaraCullProxyComponent.TickCullProxy()")); }
};
