#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class UMeshDeformerInstance : public UObject
{
public:
	UMeshDeformerInstance() = delete;
	~UMeshDeformerInstance() = delete;
	UMeshDeformerInstance(const UMeshDeformerInstance&) = delete;
	UMeshDeformerInstance& operator=(const UMeshDeformerInstance&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UMeshDeformerInstance"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UMeshDeformerInstance"); }
	UMeshDeformerInstance* GetInstanceForSourceDeformer() { return NativeCall<UMeshDeformerInstance*>(this, ASAAPI_CACHED_FUNCTION("UMeshDeformerInstance.GetInstanceForSourceDeformer()")); }
	void ReleaseResources() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMeshDeformerInstance.ReleaseResources()")); }
	void AllocateResources() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMeshDeformerInstance.AllocateResources()")); }
};
