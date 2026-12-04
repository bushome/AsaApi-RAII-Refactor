#pragma once
#include "BulkForward.h"
#include <API/UE/Math/BoxSphereBounds.h>
#include "UMeshComponent.h"

struct UProceduralMeshComponent : public UMeshComponent
{
public:
	UProceduralMeshComponent() = delete;
	~UProceduralMeshComponent() = delete;
	UProceduralMeshComponent(const UProceduralMeshComponent&) = delete;
	UProceduralMeshComponent& operator=(const UProceduralMeshComponent&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UProceduralMeshComponent"); }

	bool& bUseComplexAsSimpleCollisionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UProceduralMeshComponent.bUseComplexAsSimpleCollision")); }
	bool& bUseAsyncCookingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UProceduralMeshComponent.bUseAsyncCooking")); }
	UE::Math::TBoxSphereBounds<double, double>& LocalBoundsField() { return *GetNativePointerField<UE::Math::TBoxSphereBounds<double, double>*>(this, ASAAPI_CACHED_FIELD("UProceduralMeshComponent.LocalBounds")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UProceduralMeshComponent._getUObject()")); }
	void UpdateLocalBounds() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UProceduralMeshComponent.UpdateLocalBounds()")); }
	bool WantsNegXTriMesh() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UProceduralMeshComponent.WantsNegXTriMesh()")); }
	UBodySetup* GetBodySetup() { return NativeCall<UBodySetup*>(this, ASAAPI_CACHED_FUNCTION("UProceduralMeshComponent.GetBodySetup()")); }
	void SetProcMeshSection(int SectionIndex, const FProcMeshSection& Section) { NativeCall<void, int, const FProcMeshSection&>(this, ASAAPI_CACHED_FUNCTION("UProceduralMeshComponent.SetProcMeshSection(int,FProcMeshSection&)"), SectionIndex, Section); }
	bool ContainsPhysicsTriMeshData(bool InUseAllTriData) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("UProceduralMeshComponent.ContainsPhysicsTriMeshData(bool)"), InUseAllTriData); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UProceduralMeshComponent.CreateSceneProxy()")); }
	void FinishPhysicsAsyncCook(bool bSuccess, UBodySetup* FinishedBodySetup) { NativeCall<void, bool, UBodySetup*>(this, ASAAPI_CACHED_FUNCTION("UProceduralMeshComponent.FinishPhysicsAsyncCook(bool,UBodySetup*)"), bSuccess, FinishedBodySetup); }
	void UpdateCollision() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UProceduralMeshComponent.UpdateCollision()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UProceduralMeshComponent"); }
	UMaterialInterface* GetMaterialFromCollisionFaceIndex(int FaceIndex, int& SectionIndex) { return NativeCall<UMaterialInterface*, int, int&>(this, ASAAPI_CACHED_FUNCTION("UProceduralMeshComponent.GetMaterialFromCollisionFaceIndex(int,int&)"), FaceIndex, SectionIndex); }
	void ClearCollisionConvexMeshes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UProceduralMeshComponent.ClearCollisionConvexMeshes()")); }
	UBodySetup* CreateBodySetupHelper() { return NativeCall<UBodySetup*>(this, ASAAPI_CACHED_FUNCTION("UProceduralMeshComponent.CreateBodySetupHelper()")); }
	void ClearAllMeshSections() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UProceduralMeshComponent.ClearAllMeshSections()")); }
	int GetNumMaterials() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UProceduralMeshComponent.GetNumMaterials()")); }
	void ClearMeshSection(int SectionIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UProceduralMeshComponent.ClearMeshSection(int)"), SectionIndex); }
	bool GetTriMeshSizeEstimates(FTriMeshCollisionDataEstimates& OutTriMeshEstimates, bool bInUseAllTriData) { return NativeCall<bool, FTriMeshCollisionDataEstimates&, bool>(this, ASAAPI_CACHED_FUNCTION("UProceduralMeshComponent.GetTriMeshSizeEstimates(FTriMeshCollisionDataEstimates&,bool)"), OutTriMeshEstimates, bInUseAllTriData); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UProceduralMeshComponent.PostLoad()")); }
	bool GetPhysicsTriMeshData(FTriMeshCollisionData* CollisionData, bool InUseAllTriData) { return NativeCall<bool, FTriMeshCollisionData*, bool>(this, ASAAPI_CACHED_FUNCTION("UProceduralMeshComponent.GetPhysicsTriMeshData(FTriMeshCollisionData*,bool)"), CollisionData, InUseAllTriData); }
};
