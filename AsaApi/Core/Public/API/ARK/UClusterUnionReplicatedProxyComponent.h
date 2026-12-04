#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct UClusterUnionReplicatedProxyComponent : public UActorComponent
{
public:
	UClusterUnionReplicatedProxyComponent() = delete;
	~UClusterUnionReplicatedProxyComponent() = delete;
	UClusterUnionReplicatedProxyComponent(const UClusterUnionReplicatedProxyComponent&) = delete;
	UClusterUnionReplicatedProxyComponent& operator=(const UClusterUnionReplicatedProxyComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UClusterUnionReplicatedProxyComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UClusterUnionReplicatedProxyComponent"); }

	TWeakObjectPtr<UClusterUnionComponent, FWeakObjectPtr>& ParentClusterUnionField() { return *GetNativePointerField<TWeakObjectPtr<UClusterUnionComponent, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UClusterUnionReplicatedProxyComponent.ParentClusterUnion")); }
	TWeakObjectPtr<UPrimitiveComponent, FWeakObjectPtr>& ChildClusteredComponentField() { return *GetNativePointerField<TWeakObjectPtr<UPrimitiveComponent, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UClusterUnionReplicatedProxyComponent.ChildClusteredComponent")); }
	TArray<int, TSizedDefaultAllocator<32> >& ParticleBoneIdsField() { return *GetNativePointerField<TArray<int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UClusterUnionReplicatedProxyComponent.ParticleBoneIds")); }
	bool& bNetUpdateParentClusterUnionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UClusterUnionReplicatedProxyComponent.bNetUpdateParentClusterUnion")); }
	bool& bNetUpdateChildClusteredComponentField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UClusterUnionReplicatedProxyComponent.bNetUpdateChildClusteredComponent")); }
	bool& bNetUpdateParticleBoneIdsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UClusterUnionReplicatedProxyComponent.bNetUpdateParticleBoneIds")); }
	bool& bNetUpdateParticleChildToParentsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UClusterUnionReplicatedProxyComponent.bNetUpdateParticleChildToParents")); }
	bool& bIsPendingDeletionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UClusterUnionReplicatedProxyComponent.bIsPendingDeletion")); }
	FTimerHandle& DeferSetChildToParentHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("UClusterUnionReplicatedProxyComponent.DeferSetChildToParentHandle")); }
	void AddComponentToCluster() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionReplicatedProxyComponent.AddComponentToCluster()")); }
	void PostRepNotifies() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionReplicatedProxyComponent.PostRepNotifies()")); }
	void SetParentClusterUnion(UClusterUnionComponent* InComponent) { NativeCall<void, UClusterUnionComponent*>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionReplicatedProxyComponent.SetParentClusterUnion(UClusterUnionComponent*)"), InComponent); }
	void DeferSetChildToParentChildUntilClusteredComponentInParentUnion() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionReplicatedProxyComponent.DeferSetChildToParentChildUntilClusteredComponentInParentUnion()")); }
	void SetParticleBoneIds(const TArray<int, TSizedDefaultAllocator<32> >& InIds) { NativeCall<void, const TArray<int, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionReplicatedProxyComponent.SetParticleBoneIds(TArray<int,TSizedDefaultAllocator<32>>&)"), InIds); }
	void SetChildClusteredComponent(UPrimitiveComponent* InComponent) { NativeCall<void, UPrimitiveComponent*>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionReplicatedProxyComponent.SetChildClusteredComponent(UPrimitiveComponent*)"), InComponent); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("UClusterUnionReplicatedProxyComponent.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
};
