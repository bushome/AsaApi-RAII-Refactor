#pragma once
#include "BulkForward.h"
#include "UStaticMeshComponent.h"

struct UStaticMeshComponentWithSoftRef : public UStaticMeshComponent
{
public:
	UStaticMeshComponentWithSoftRef() = delete;
	~UStaticMeshComponentWithSoftRef() = delete;
	UStaticMeshComponentWithSoftRef(const UStaticMeshComponentWithSoftRef&) = delete;
	UStaticMeshComponentWithSoftRef& operator=(const UStaticMeshComponentWithSoftRef&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UStaticMeshComponentWithSoftRef"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UStaticMeshComponentWithSoftRef"); }

	int& SoftRefMaterialCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UStaticMeshComponentWithSoftRef.SoftRefMaterialCount")); }
	int GetNumMaterials() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponentWithSoftRef.GetNumMaterials()")); }
	void ResolveSynchronous() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponentWithSoftRef.ResolveSynchronous()")); }
};
