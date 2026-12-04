#pragma once
#include "BulkForward.h"
#include <API/UE/Math/BoxSphereBounds.h>
#include "UPrimitiveComponent.h"

struct UClusterUnionComponent : public UPrimitiveComponent
{
public:
	UClusterUnionComponent() = delete;
	~UClusterUnionComponent() = delete;
	UClusterUnionComponent(const UClusterUnionComponent&) = delete;
	UClusterUnionComponent& operator=(const UClusterUnionComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UClusterUnionComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UClusterUnionComponent"); }

	bool& bEnableDamageFromCollisionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UClusterUnionComponent.bEnableDamageFromCollision")); }
	FOnClusterUnionAddedComponent& OnComponentAddedEventField() { return *GetNativePointerField<FOnClusterUnionAddedComponent*>(this, ASAAPI_CACHED_FIELD("UClusterUnionComponent.OnComponentAddedEvent")); }
	FOnClusterUnionRemovedComponent& OnComponentRemovedEventField() { return *GetNativePointerField<FOnClusterUnionRemovedComponent*>(this, ASAAPI_CACHED_FIELD("UClusterUnionComponent.OnComponentRemovedEvent")); }
	FOnClusterUnionBoundsChanged& OnComponentBoundsChangedEventField() { return *GetNativePointerField<FOnClusterUnionBoundsChanged*>(this, ASAAPI_CACHED_FIELD("UClusterUnionComponent.OnComponentBoundsChangedEvent")); }
	int& GravityGroupIndexOverrideField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UClusterUnionComponent.GravityGroupIndexOverride")); }
	FClusterUnionReplicatedData& ReplicatedRigidStateField() { return *GetNativePointerField<FClusterUnionReplicatedData*>(this, ASAAPI_CACHED_FIELD("UClusterUnionComponent.ReplicatedRigidState")); }
	bool& bHasCachedLocalBoundsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UClusterUnionComponent.bHasCachedLocalBounds")); }
	UE::Math::TBoxSphereBounds<double, double>& CachedLocalBoundsField() { return *GetNativePointerField<UE::Math::TBoxSphereBounds<double, double>*>(this, ASAAPI_CACHED_FIELD("UClusterUnionComponent.CachedLocalBounds")); }
	bool& bPhysicsPredictionEnabledField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UClusterUnionComponent.bPhysicsPredictionEnabled")); }
	FChaosUserData& PhysicsUserDataField() { return *GetNativePointerField<FChaosUserData*>(this, ASAAPI_CACHED_FIELD("UClusterUnionComponent.PhysicsUserData")); }
	bool DoCustomNavigableGeometryExport(FNavigableGeometryExport& GeomExport) { return NativeCall<bool, FNavigableGeometryExport&>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionComponent.DoCustomNavigableGeometryExport(FNavigableGeometryExport&)"), GeomExport); }
	void OnDestroyPhysicsState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionComponent.OnDestroyPhysicsState()")); }
	UE::Math::TVector<double>* GetComponentVelocity(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionComponent.GetComponentVelocity()"), result); }
	void AddComponentToCluster(UPrimitiveComponent* InComponent, const TArray<int, TSizedDefaultAllocator<32> >& BoneIds, bool bRebuildGeometry) { NativeCall<void, UPrimitiveComponent*, const TArray<int, TSizedDefaultAllocator<32> >&, bool>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionComponent.AddComponentToCluster(UPrimitiveComponent*,TArray<int,TSizedDefaultAllocator<32>>&,bool)"), InComponent, BoneIds, bRebuildGeometry); }
	void RemoveComponentFromCluster(UPrimitiveComponent* InComponent) { NativeCall<void, UPrimitiveComponent*>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionComponent.RemoveComponentFromCluster(UPrimitiveComponent*)"), InComponent); }
	static void AddReferencedObjects(UObject* InThis, FReferenceCollector& Collector) { NativeCall<void, UObject*, FReferenceCollector&>(nullptr, ASAAPI_CACHED_FUNCTION("UClusterUnionComponent.AddReferencedObjects(UObject*,FReferenceCollector&)"), InThis, Collector); }
	void SetMassOverrideInKg(FName BoneName, float MassInKg, bool bOverrideMass) { NativeCall<void, FName, float, bool>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionComponent.SetMassOverrideInKg(FName,float,bool)"), BoneName, MassInKg, bOverrideMass); }
	bool IsAnyRigidBodyAwake() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionComponent.IsAnyRigidBodyAwake()")); }
	void WakeAllRigidBodies() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionComponent.WakeAllRigidBodies()")); }
	bool GetDisabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionComponent.GetDisabled()")); }
	void SetDisabled(bool Disabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionComponent.SetDisabled(bool)"), Disabled); }
	bool LineTraceComponent(FHitResult& OutHit, UE::Math::TVector<double>* Start, UE::Math::TVector<double>* End, ECollisionChannel TraceChannel, const FCollisionQueryParams& Params, const FCollisionResponseParams& ResponseParams, const FCollisionObjectQueryParams& ObjectParams) { if (!Start) throw std::invalid_argument("Null native value parameter"); if (!End) throw std::invalid_argument("Null native value parameter"); return NativeCall<bool, FHitResult &, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >, ECollisionChannel, const FCollisionQueryParams &, const FCollisionResponseParams &, const FCollisionObjectQueryParams &>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionComponent.LineTraceComponent(FHitResult&,UE::Math::TVector<double>,UE::Math::TVector<double>,ECollisionChannel,FCollisionQueryParams&,FCollisionResponseParams&,FCollisionObjectQueryParams&)"), OutHit, *Start, *End, TraceChannel, Params, ResponseParams, ObjectParams); }
	FBodyInstance* GetBodyInstance(FName BoneName, bool bGetWelded, int Index) { return NativeCall<FBodyInstance*, FName, bool, int>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionComponent.GetBodyInstance(FName,bool,int)"), BoneName, bGetWelded, Index); }
	bool ShouldCreatePhysicsState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionComponent.ShouldCreatePhysicsState()")); }
	TArray<AActor*, TSizedDefaultAllocator<32> >* GetActors(TArray<AActor*, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<AActor*, TSizedDefaultAllocator<32> >*, TArray<AActor*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionComponent.GetActors()"), result); }
	void OnRep_RigidState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionComponent.OnRep_RigidState()")); }
	void SetSimulatePhysics(bool bSimulate) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionComponent.SetSimulatePhysics(bool)"), bSimulate); }
	bool ShouldDispatchWakeEvents(FName BoneName) { return NativeCall<bool, FName>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionComponent.ShouldDispatchWakeEvents(FName)"), BoneName); }
	bool CanEditSimulatePhysics() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionComponent.CanEditSimulatePhysics()")); }
	void RemoveComponentBonesFromCluster(UPrimitiveComponent* InComponent, const TArray<int, TSizedDefaultAllocator<32> >& BoneIds) { NativeCall<void, UPrimitiveComponent*, const TArray<int, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionComponent.RemoveComponentBonesFromCluster(UPrimitiveComponent*,TArray<int,TSizedDefaultAllocator<32>>&)"), InComponent, BoneIds); }
	bool HasValidPhysicsState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionComponent.HasValidPhysicsState()")); }
	void SetIsAnchored(bool bIsAnchored) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionComponent.SetIsAnchored(bool)"), bIsAnchored); }
	TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >* GetPrimitiveComponents(TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >*, TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionComponent.GetPrimitiveComponents()"), result); }
	void OnCreatePhysicsState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionComponent.OnCreatePhysicsState()")); }
	bool IsComponentAdded(UPrimitiveComponent* Component) { return NativeCall<bool, UPrimitiveComponent*>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionComponent.IsComponentAdded(UPrimitiveComponent*)"), Component); }
	void SetGravityEnabled(bool Enabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionComponent.SetGravityEnabled(bool)"), Enabled); }
	bool GetGravityEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionComponent.GetGravityEnabled()")); }
};
