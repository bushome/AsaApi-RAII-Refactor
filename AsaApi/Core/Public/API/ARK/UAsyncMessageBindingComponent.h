#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct UAsyncMessageBindingComponent : public UActorComponent
{
public:
	UAsyncMessageBindingComponent() = delete;
	~UAsyncMessageBindingComponent() = delete;
	UAsyncMessageBindingComponent(const UAsyncMessageBindingComponent&) = delete;
	UAsyncMessageBindingComponent& operator=(const UAsyncMessageBindingComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UAsyncMessageBindingComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UAsyncMessageBindingComponent"); }

	void UninitializeComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UAsyncMessageBindingComponent.UninitializeComponent()")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UAsyncMessageBindingComponent._getUObject()")); }
	void InitializeComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UAsyncMessageBindingComponent.InitializeComponent()")); }
	void CleanupEndpoint() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UAsyncMessageBindingComponent.CleanupEndpoint()")); }
	void CreateEndpoint() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UAsyncMessageBindingComponent.CreateEndpoint()")); }
};
