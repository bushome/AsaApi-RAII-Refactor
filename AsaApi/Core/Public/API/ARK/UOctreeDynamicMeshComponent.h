#pragma once
#include "BulkForward.h"
#include "UBaseDynamicMeshComponent.h"

struct UOctreeDynamicMeshComponent : public UBaseDynamicMeshComponent
{
public:
	UOctreeDynamicMeshComponent() = delete;
	~UOctreeDynamicMeshComponent() = delete;
	UOctreeDynamicMeshComponent(const UOctreeDynamicMeshComponent&) = delete;
	UOctreeDynamicMeshComponent& operator=(const UOctreeDynamicMeshComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UOctreeDynamicMeshComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UOctreeDynamicMeshComponent"); }

	FDelegateHandle& MeshObjectChangedHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("UOctreeDynamicMeshComponent.MeshObjectChangedHandle")); }
	FDelegateHandle& PreMeshChangeHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("UOctreeDynamicMeshComponent.PreMeshChangeHandle")); }
	int& SpillDecompSetIDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UOctreeDynamicMeshComponent.SpillDecompSetID")); }
	FBaseDynamicMeshSceneProxy* GetBaseSceneProxy() { return NativeCall<FBaseDynamicMeshSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UOctreeDynamicMeshComponent.GetBaseSceneProxy()")); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UOctreeDynamicMeshComponent.CreateSceneProxy()")); }
	void ApplyChange(const FMeshReplacementChange* Change, bool bRevert) { NativeCall<void, const FMeshReplacementChange*, bool>(this, ASAAPI_CACHED_FUNCTION("UOctreeDynamicMeshComponent.ApplyChange(FMeshReplacementChange*,bool)"), Change, bRevert); }
	UDynamicMesh* GetDynamicMesh() { return NativeCall<UDynamicMesh*>(this, ASAAPI_CACHED_FUNCTION("UOctreeDynamicMeshComponent.GetDynamicMesh()")); }
	void NotifyMaterialSetUpdated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UOctreeDynamicMeshComponent.NotifyMaterialSetUpdated()")); }
	void NotifyMeshUpdated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UOctreeDynamicMeshComponent.NotifyMeshUpdated()")); }
	void ApplyChange(const FMeshChange* Change, bool bRevert) { NativeCall<void, const FMeshChange*, bool>(this, ASAAPI_CACHED_FUNCTION("UOctreeDynamicMeshComponent.ApplyChange(FMeshChange*,bool)"), Change, bRevert); }
	void ApplyChange(const FMeshVertexChange* Change, bool bRevert) { NativeCall<void, const FMeshVertexChange*, bool>(this, ASAAPI_CACHED_FUNCTION("UOctreeDynamicMeshComponent.ApplyChange(FMeshVertexChange*,bool)"), Change, bRevert); }
};
