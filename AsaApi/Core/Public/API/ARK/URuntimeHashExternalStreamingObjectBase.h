#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class URuntimeHashExternalStreamingObjectBase : public UObject
{
public:
	URuntimeHashExternalStreamingObjectBase() = delete;
	~URuntimeHashExternalStreamingObjectBase() = delete;
	URuntimeHashExternalStreamingObjectBase(const URuntimeHashExternalStreamingObjectBase&) = delete;
	URuntimeHashExternalStreamingObjectBase& operator=(const URuntimeHashExternalStreamingObjectBase&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("URuntimeHashExternalStreamingObjectBase"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("URuntimeHashExternalStreamingObjectBase"); }
	FWorldPartitionRuntimeContainerResolver& ContainerResolverField() { return *GetNativePointerField<FWorldPartitionRuntimeContainerResolver*>(this, ASAAPI_CACHED_FIELD("URuntimeHashExternalStreamingObjectBase.ContainerResolver")); }
	UWorld* GetWorld() { return NativeCall<UWorld*>(this, ASAAPI_CACHED_FUNCTION("URuntimeHashExternalStreamingObjectBase.GetWorld()")); }
	UWorld* GetOwningWorld() { return NativeCall<UWorld*>(this, ASAAPI_CACHED_FUNCTION("URuntimeHashExternalStreamingObjectBase.GetOwningWorld()")); }
	void OnStreamingObjectLoaded(UWorld* InjectedWorld) { NativeCall<void, UWorld*>(this, ASAAPI_CACHED_FUNCTION("URuntimeHashExternalStreamingObjectBase.OnStreamingObjectLoaded(UWorld*)"), InjectedWorld); }
};
