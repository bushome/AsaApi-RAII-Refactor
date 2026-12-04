#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct AGeometryCollectionDebugDrawActor : public AActor
{
public:
	AGeometryCollectionDebugDrawActor() = delete;
	~AGeometryCollectionDebugDrawActor() = delete;
	AGeometryCollectionDebugDrawActor(const AGeometryCollectionDebugDrawActor&) = delete;
	AGeometryCollectionDebugDrawActor& operator=(const AGeometryCollectionDebugDrawActor&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AGeometryCollectionDebugDrawActor"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AGeometryCollectionDebugDrawActor"); }

	FGeometryCollectionDebugDrawWarningMessage& WarningMessage_DEPRECATEDField() { return *GetNativePointerField<FGeometryCollectionDebugDrawWarningMessage*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.WarningMessage_DEPRECATED")); }
	FGeometryCollectionDebugDrawActorSelectedRigidBody& SelectedRigidBody_DEPRECATEDField() { return *GetNativePointerField<FGeometryCollectionDebugDrawActorSelectedRigidBody*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.SelectedRigidBody_DEPRECATED")); }
	bool& bDebugDrawWholeCollectionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.bDebugDrawWholeCollection")); }
	bool& bDebugDrawHierarchyField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.bDebugDrawHierarchy")); }
	bool& bDebugDrawClusteringField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.bDebugDrawClustering")); }
	EGeometryCollectionDebugDrawActorHideGeometry& HideGeometryField() { return *GetNativePointerField<EGeometryCollectionDebugDrawActorHideGeometry*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.HideGeometry")); }
	bool& bShowRigidBodyIdField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.bShowRigidBodyId")); }
	bool& bShowRigidBodyCollisionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.bShowRigidBodyCollision")); }
	bool& bCollisionAtOriginField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.bCollisionAtOrigin")); }
	bool& bShowRigidBodyTransformField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.bShowRigidBodyTransform")); }
	bool& bShowRigidBodyInertiaField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.bShowRigidBodyInertia")); }
	bool& bShowRigidBodyVelocityField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.bShowRigidBodyVelocity")); }
	bool& bShowRigidBodyForceField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.bShowRigidBodyForce")); }
	bool& bShowRigidBodyInfosField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.bShowRigidBodyInfos")); }
	bool& bShowTransformIndexField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.bShowTransformIndex")); }
	bool& bShowTransformField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.bShowTransform")); }
	bool& bShowParentField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.bShowParent")); }
	bool& bShowLevelField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.bShowLevel")); }
	bool& bShowConnectivityEdgesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.bShowConnectivityEdges")); }
	bool& bShowGeometryIndexField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.bShowGeometryIndex")); }
	bool& bShowGeometryTransformField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.bShowGeometryTransform")); }
	bool& bShowBoundingBoxField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.bShowBoundingBox")); }
	bool& bShowFacesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.bShowFaces")); }
	bool& bShowFaceIndicesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.bShowFaceIndices")); }
	bool& bShowFaceNormalsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.bShowFaceNormals")); }
	bool& bShowSingleFaceField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.bShowSingleFace")); }
	int& SingleFaceIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.SingleFaceIndex")); }
	bool& bShowVerticesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.bShowVertices")); }
	bool& bShowVertexIndicesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.bShowVertexIndices")); }
	bool& bShowVertexNormalsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.bShowVertexNormals")); }
	bool& bUseActiveVisualizationField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.bUseActiveVisualization")); }
	float& PointThicknessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.PointThickness")); }
	float& LineThicknessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.LineThickness")); }
	bool& bTextShadowField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.bTextShadow")); }
	float& TextScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.TextScale")); }
	float& NormalScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.NormalScale")); }
	float& AxisScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.AxisScale")); }
	float& ArrowScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.ArrowScale")); }
	FColor& RigidBodyIdColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.RigidBodyIdColor")); }
	float& RigidBodyTransformScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.RigidBodyTransformScale")); }
	FColor& RigidBodyCollisionColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.RigidBodyCollisionColor")); }
	FColor& RigidBodyInertiaColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.RigidBodyInertiaColor")); }
	FColor& RigidBodyVelocityColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.RigidBodyVelocityColor")); }
	FColor& RigidBodyForceColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.RigidBodyForceColor")); }
	FColor& RigidBodyInfoColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.RigidBodyInfoColor")); }
	FColor& TransformIndexColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.TransformIndexColor")); }
	float& TransformScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.TransformScale")); }
	FColor& LevelColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.LevelColor")); }
	FColor& ParentColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.ParentColor")); }
	float& ConnectivityEdgeThicknessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.ConnectivityEdgeThickness")); }
	FColor& GeometryIndexColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.GeometryIndexColor")); }
	float& GeometryTransformScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.GeometryTransformScale")); }
	FColor& BoundingBoxColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.BoundingBoxColor")); }
	FColor& FaceColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.FaceColor")); }
	FColor& FaceIndexColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.FaceIndexColor")); }
	FColor& FaceNormalColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.FaceNormalColor")); }
	FColor& SingleFaceColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.SingleFaceColor")); }
	FColor& VertexColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.VertexColor")); }
	FColor& VertexIndexColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.VertexIndexColor")); }
	FColor& VertexNormalColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("AGeometryCollectionDebugDrawActor.VertexNormalColor")); }
};
