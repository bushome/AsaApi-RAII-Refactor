#pragma once
#include "BulkForward.h"
#include "UBaseDynamicMeshComponent.h"

struct UDynamicMeshComponent : public UBaseDynamicMeshComponent
{
public:
	UDynamicMeshComponent() = delete;
	~UDynamicMeshComponent() = delete;
	UDynamicMeshComponent(const UDynamicMeshComponent&) = delete;
	UDynamicMeshComponent& operator=(const UDynamicMeshComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UDynamicMeshComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UDynamicMeshComponent"); }

	bool& bInvalidateProxyOnChangeField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDynamicMeshComponent.bInvalidateProxyOnChange")); }
	FDelegateHandle& MeshObjectChangedHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("UDynamicMeshComponent.MeshObjectChangedHandle")); }
	bool& bIsEditableField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDynamicMeshComponent.bIsEditable")); }
	bool& bAllowsGeometrySelectionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDynamicMeshComponent.bAllowsGeometrySelection")); }
	EDynamicMeshComponentTangentsMode& TangentsTypeField() { return *GetNativePointerField<EDynamicMeshComponentTangentsMode*>(this, ASAAPI_CACHED_FIELD("UDynamicMeshComponent.TangentsType")); }
	bool& bAutoCalculatedTangentsValidField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDynamicMeshComponent.bAutoCalculatedTangentsValid")); }
	bool& bUseAsyncCookingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDynamicMeshComponent.bUseAsyncCooking")); }
	bool& bEnableComplexCollisionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDynamicMeshComponent.bEnableComplexCollision")); }
	bool& bDeferCollisionUpdatesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDynamicMeshComponent.bDeferCollisionUpdates")); }
	bool& bDisableMeshUVHitResultsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDynamicMeshComponent.bDisableMeshUVHitResults")); }
	bool& bTransientDeferCollisionUpdatesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDynamicMeshComponent.bTransientDeferCollisionUpdates")); }
	bool& bCollisionUpdatePendingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDynamicMeshComponent.bCollisionUpdatePending")); }
	FKAggregateGeom& AggGeomField() { return *GetNativePointerField<FKAggregateGeom*>(this, ASAAPI_CACHED_FIELD("UDynamicMeshComponent.AggGeom")); }
	bool& bProxyValidField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDynamicMeshComponent.bProxyValid")); }
	bool& bProxyVerifyUsedMaterialsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDynamicMeshComponent.bProxyVerifyUsedMaterials")); }
	void NotifyMeshModified() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.NotifyMeshModified()")); }
	bool GetPhysicsTriMeshData(FTriMeshCollisionData* CollisionData, bool InUseAllTriData) { return NativeCall<bool, FTriMeshCollisionData*, bool>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.GetPhysicsTriMeshData(FTriMeshCollisionData*,bool)"), CollisionData, InUseAllTriData); }
	void FastNotifyVertexAttributesUpdated(bool bNormals, bool bColors, bool bUVs) { NativeCall<void, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.FastNotifyVertexAttributesUpdated(bool,bool,bool)"), bNormals, bColors, bUVs); }
	void ClearSimpleCollisionShapes(bool bUpdateCollision) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.ClearSimpleCollisionShapes(bool)"), bUpdateCollision); }
	void SetBodySetup(UBodySetup* NewSetup) { NativeCall<void, UBodySetup*>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.SetBodySetup(UBodySetup*)"), NewSetup); }
	void SetComplexAsSimpleCollisionEnabled(bool bEnabled, bool bImmediateUpdate) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.SetComplexAsSimpleCollisionEnabled(bool,bool)"), bEnabled, bImmediateUpdate); }
	void FinishPhysicsAsyncCook(bool bSuccess, UBodySetup* FinishedBodySetup) { NativeCall<void, bool, UBodySetup*>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.FinishPhysicsAsyncCook(bool,UBodySetup*)"), bSuccess, FinishedBodySetup); }
	void NotifyMaterialSetUpdated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.NotifyMaterialSetUpdated()")); }
	bool HasTriangleColorFunction() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.HasTriangleColorFunction()")); }
	void UpdateLocalBounds() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.UpdateLocalBounds()")); }
	bool WantsNegXTriMesh() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.WantsNegXTriMesh()")); }
	void NotifyMeshUpdated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.NotifyMeshUpdated()")); }
	void OnChildDetached(USceneComponent* ChildComponent) { NativeCall<void, USceneComponent*>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.OnChildDetached(USceneComponent*)"), ChildComponent); }
	void FastNotifyColorsUpdated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.FastNotifyColorsUpdated()")); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.CreateSceneProxy()")); }
	void OnChildAttached(USceneComponent* ChildComponent) { NativeCall<void, USceneComponent*>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.OnChildAttached(USceneComponent*)"), ChildComponent); }
	void ApplyChange(const FMeshChange* Change, bool bRevert) { NativeCall<void, const FMeshChange*, bool>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.ApplyChange(FMeshChange*,bool)"), Change, bRevert); }
	void FastNotifyPositionsUpdated(bool bNormals, bool bColors, bool bUVs) { NativeCall<void, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.FastNotifyPositionsUpdated(bool,bool,bool)"), bNormals, bColors, bUVs); }
	void FastNotifyVerticesUpdated(const TArray<int, TSizedDefaultAllocator<32> >& Vertices, EMeshRenderAttributeFlags UpdatedAttributes) { NativeCall<void, const TArray<int, TSizedDefaultAllocator<32> >&, EMeshRenderAttributeFlags>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.FastNotifyVerticesUpdated(TArray<int,TSizedDefaultAllocator<32>>&,EMeshRenderAttributeFlags)"), Vertices, UpdatedAttributes); }
	void InvalidatePhysicsData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.InvalidatePhysicsData()")); }
	void RebuildPhysicsData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.RebuildPhysicsData()")); }
	void ApplyChange(const FMeshReplacementChange* Change, bool bRevert) { NativeCall<void, const FMeshReplacementChange*, bool>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.ApplyChange(FMeshReplacementChange*,bool)"), Change, bRevert); }
	UDynamicMesh* GetDynamicMesh() { return NativeCall<UDynamicMesh*>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.GetDynamicMesh()")); }
	void SetDynamicMesh(UDynamicMesh* NewMesh) { NativeCall<void, UDynamicMesh*>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.SetDynamicMesh(UDynamicMesh*)"), NewMesh); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.BeginDestroy()")); }
	void ClearTriangleColorFunction(EDynamicMeshComponentRenderUpdateMode UpdateMode) { NativeCall<void, EDynamicMeshComponentRenderUpdateMode>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.ClearTriangleColorFunction(EDynamicMeshComponentRenderUpdateMode)"), UpdateMode); }
	bool GetTriMeshSizeEstimates(FTriMeshCollisionDataEstimates& OutTriMeshEstimates, bool bInUseAllTriData) { return NativeCall<bool, FTriMeshCollisionDataEstimates&, bool>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.GetTriMeshSizeEstimates(FTriMeshCollisionDataEstimates&,bool)"), OutTriMeshEstimates, bInUseAllTriData); }
	void UpdateDistanceField() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.UpdateDistanceField()")); }
	void SetSimpleCollisionShapes(const FKAggregateGeom& AggGeomIn, bool bUpdateCollision) { NativeCall<void, const FKAggregateGeom&, bool>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.SetSimpleCollisionShapes(FKAggregateGeom&,bool)"), AggGeomIn, bUpdateCollision); }
	void NotifyMeshVertexAttributesModified(bool bPositions, bool bNormals, bool bUVs, bool bColors) { NativeCall<void, bool, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.NotifyMeshVertexAttributesModified(bool,bool,bool,bool)"), bPositions, bNormals, bUVs, bColors); }
	void SetInvalidateProxyOnChangeEnabled(bool bEnabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.SetInvalidateProxyOnChangeEnabled(bool)"), bEnabled); }
	void FastNotifyVertexAttributesUpdated(EMeshRenderAttributeFlags UpdatedAttributes) { NativeCall<void, EMeshRenderAttributeFlags>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.FastNotifyVertexAttributesUpdated(EMeshRenderAttributeFlags)"), UpdatedAttributes); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.PostLoad()")); }
	void SetSceneProxyVerifyUsedMaterials(bool bState) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.SetSceneProxyVerifyUsedMaterials(bool)"), bState); }
	void ApplyChange(const FMeshVertexChange* Change, bool bRevert) { NativeCall<void, const FMeshVertexChange*, bool>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.ApplyChange(FMeshVertexChange*,bool)"), Change, bRevert); }
	void FastNotifySecondaryTrianglesChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.FastNotifySecondaryTrianglesChanged()")); }
	void InvalidateAutoCalculatedTangents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.InvalidateAutoCalculatedTangents()")); }
	void SetTangentsType(EDynamicMeshComponentTangentsMode NewTangentsType) { NativeCall<void, EDynamicMeshComponentTangentsMode>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.SetTangentsType(EDynamicMeshComponentTangentsMode)"), NewTangentsType); }
	bool HasVertexColorRemappingFunction() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.HasVertexColorRemappingFunction()")); }
	UBodySetup* CreateBodySetupHelper() { return NativeCall<UBodySetup*>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.CreateBodySetupHelper()")); }
	FBaseDynamicMeshSceneProxy* GetBaseSceneProxy() { return NativeCall<FBaseDynamicMeshSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.GetBaseSceneProxy()")); }
	void DisableSecondaryTriangleBuffers() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.DisableSecondaryTriangleBuffers()")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent._getUObject()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.Serialize(FArchive&)"), Ar); }
	void ClearVertexColorRemappingFunction(EDynamicMeshComponentRenderUpdateMode UpdateMode) { NativeCall<void, EDynamicMeshComponentRenderUpdateMode>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.ClearVertexColorRemappingFunction(EDynamicMeshComponentRenderUpdateMode)"), UpdateMode); }
	void ResetProxy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.ResetProxy()")); }
	void UpdateCollision(bool bOnlyIfPending) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.UpdateCollision(bool)"), bOnlyIfPending); }
	void FastNotifyTriangleVerticesUpdated(const TArray<int, TSizedDefaultAllocator<32> >& Triangles, EMeshRenderAttributeFlags UpdatedAttributes) { NativeCall<void, const TArray<int, TSizedDefaultAllocator<32> >&, EMeshRenderAttributeFlags>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.FastNotifyTriangleVerticesUpdated(TArray<int,TSizedDefaultAllocator<32>>&,EMeshRenderAttributeFlags)"), Triangles, UpdatedAttributes); }
	bool ContainsPhysicsTriMeshData(bool InUseAllTriData) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.ContainsPhysicsTriMeshData(bool)"), InUseAllTriData); }
	void PostEditImport() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDynamicMeshComponent.PostEditImport()")); }
};
