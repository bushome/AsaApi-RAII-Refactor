#pragma once
#include "BulkForward.h"
#include "UReplicationGraph.h"

struct UShooterReplicationGraph : public UReplicationGraph
{
public:
	UShooterReplicationGraph() = delete;
	~UShooterReplicationGraph() = delete;
	UShooterReplicationGraph(const UShooterReplicationGraph&) = delete;
	UShooterReplicationGraph& operator=(const UShooterReplicationGraph&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UShooterReplicationGraph"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UShooterReplicationGraph"); }

	float& DynamicCellSizeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterReplicationGraph.DynamicCellSize")); }
	float& DormantCellSizeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterReplicationGraph.DormantCellSize")); }
	float& DistanceMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterReplicationGraph.DistanceMultiplier")); }
	float& DistanceMultiplierSqField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterReplicationGraph.DistanceMultiplierSq")); }
	bool& bEnableSpatialRebuildsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterReplicationGraph.bEnableSpatialRebuilds")); }
	UShooterGraphNode_DynamicSpatialGrid*& DynamicGridField() { return *GetNativePointerField<UShooterGraphNode_DynamicSpatialGrid**>(this, ASAAPI_CACHED_FIELD("UShooterReplicationGraph.DynamicGrid")); }
	UShooterGraphNode_DormantSpatialGrid*& DormantGridField() { return *GetNativePointerField<UShooterGraphNode_DormantSpatialGrid**>(this, ASAAPI_CACHED_FIELD("UShooterReplicationGraph.DormantGrid")); }
	UShooterGraphNode_Default*& DefaultBehaviorNodeField() { return *GetNativePointerField<UShooterGraphNode_Default**>(this, ASAAPI_CACHED_FIELD("UShooterReplicationGraph.DefaultBehaviorNode")); }
	UShooterGraphNode_GlobalAlwaysRelevant*& AlwaysRelevantNodeField() { return *GetNativePointerField<UShooterGraphNode_GlobalAlwaysRelevant**>(this, ASAAPI_CACHED_FIELD("UShooterReplicationGraph.AlwaysRelevantNode")); }
	UShooterGraphNode_TeamAlwaysRelevant*& TeamAlwaysRelevantNodeField() { return *GetNativePointerField<UShooterGraphNode_TeamAlwaysRelevant**>(this, ASAAPI_CACHED_FIELD("UShooterReplicationGraph.TeamAlwaysRelevantNode")); }
	TArray<AActor*, TSizedDefaultAllocator<32> >& PendingConnectionActorsField() { return *GetNativePointerField<TArray<AActor*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UShooterReplicationGraph.PendingConnectionActors")); }
	void RouteRemoveNetworkActorToNodes(const FNewReplicatedActorInfo& ActorInfo) { NativeCall<void, const FNewReplicatedActorInfo&>(this, ASAAPI_CACHED_FUNCTION("UShooterReplicationGraph.RouteRemoveNetworkActorToNodes(FNewReplicatedActorInfo&)"), ActorInfo); }
	void InitGlobalGraphNodes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterReplicationGraph.InitGlobalGraphNodes()")); }
	void PublicSetForceDormancyInsteadOfClosingDueToRelevancy(AActor* ForActor, bool bValue) { NativeCall<void, AActor*, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterReplicationGraph.PublicSetForceDormancyInsteadOfClosingDueToRelevancy(AActor*,bool)"), ForActor, bValue); }
	void HandleStarvedActorList(const UNetReplicationGraphConnection& RepGraphConnection, const FPrioritizedRepList& List, int StartIdx, FPerConnectionActorInfoMap& ConnectionActorInfoMap, unsigned int FrameNum) { NativeCall<void, const UNetReplicationGraphConnection&, const FPrioritizedRepList&, int, FPerConnectionActorInfoMap&, unsigned int>(this, ASAAPI_CACHED_FUNCTION("UShooterReplicationGraph.HandleStarvedActorList(UNetReplicationGraphConnection&,FPrioritizedRepList&,int,FPerConnectionActorInfoMap&,unsignedint)"), RepGraphConnection, List, StartIdx, ConnectionActorInfoMap, FrameNum); }
	static void SetNetworkParent(AActor* ParentActor, AActor* ChildActor) { NativeCall<void, AActor*, AActor*>(nullptr, ASAAPI_CACHED_FUNCTION("UShooterReplicationGraph.SetNetworkParent(AActor*,AActor*)"), ParentActor, ChildActor); }
	void PublicReconcileDormantActorsForConnection(UNetConnection* ForConnection) { NativeCall<void, UNetConnection*>(this, ASAAPI_CACHED_FUNCTION("UShooterReplicationGraph.PublicReconcileDormantActorsForConnection(UNetConnection*)"), ForConnection); }
	void PublicUpdateNetworkActorCullDistance(AActor* ForActor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("UShooterReplicationGraph.PublicUpdateNetworkActorCullDistance(AActor*)"), ForActor); }
	void SetActiveRepGraphBehaviorFor(AActor* pActor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("UShooterReplicationGraph.SetActiveRepGraphBehaviorFor(AActor*)"), pActor); }
	void RouteRemoveNetworkActorToConnectionNodes(EReplicationGraphBehavior Behavior, const FNewReplicatedActorInfo& ActorInfo) { NativeCall<void, EReplicationGraphBehavior, const FNewReplicatedActorInfo&>(this, ASAAPI_CACHED_FUNCTION("UShooterReplicationGraph.RouteRemoveNetworkActorToConnectionNodes(EReplicationGraphBehavior,FNewReplicatedActorInfo&)"), Behavior, ActorInfo); }
	void AddDependentActor(AActor* ReplicatorActor, AActor* DependentActor) { NativeCall<void, AActor*, AActor*>(this, ASAAPI_CACHED_FUNCTION("UShooterReplicationGraph.AddDependentActor(AActor*,AActor*)"), ReplicatorActor, DependentActor); }
	void RouteAddNetworkActorToConnectionNodes(EReplicationGraphBehavior Behavior, const FNewReplicatedActorInfo& ActorInfo, FGlobalActorReplicationInfo& GlobalInfo) { NativeCall<void, EReplicationGraphBehavior, const FNewReplicatedActorInfo&, FGlobalActorReplicationInfo&>(this, ASAAPI_CACHED_FUNCTION("UShooterReplicationGraph.RouteAddNetworkActorToConnectionNodes(EReplicationGraphBehavior,FNewReplicatedActorInfo&,FGlobalActorReplicationInfo&)"), Behavior, ActorInfo, GlobalInfo); }
	void ResetGameWorldState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterReplicationGraph.ResetGameWorldState()")); }
	int ServerReplicateActors(float DeltaSeconds) { return NativeCall<int, float>(this, ASAAPI_CACHED_FUNCTION("UShooterReplicationGraph.ServerReplicateActors(float)"), DeltaSeconds); }
	void HandlePendingActors() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterReplicationGraph.HandlePendingActors()")); }
	void ReplicateActorsForConnection(UNetConnection* NetConnection, FPerConnectionActorInfoMap& ConnectionActorInfoMap, UNetReplicationGraphConnection* ConnectionManager, unsigned int FrameNum) { NativeCall<void, UNetConnection*, FPerConnectionActorInfoMap&, UNetReplicationGraphConnection*, unsigned int>(this, ASAAPI_CACHED_FUNCTION("UShooterReplicationGraph.ReplicateActorsForConnection(UNetConnection*,FPerConnectionActorInfoMap&,UNetReplicationGraphConnection*,unsignedint)"), NetConnection, ConnectionActorInfoMap, ConnectionManager, FrameNum); }
	void InitGlobalActorClassSettings() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterReplicationGraph.InitGlobalActorClassSettings()")); }
	void PublicEnableNetworkActorPlatformCullDistanceScalar(AActor* ForActor, bool bEnablePlatformCullDistanceScalar) { NativeCall<void, AActor*, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterReplicationGraph.PublicEnableNetworkActorPlatformCullDistanceScalar(AActor*,bool)"), ForActor, bEnablePlatformCullDistanceScalar); }
	void RemoveClientConnection(UNetConnection* NetConnection) { NativeCall<void, UNetConnection*>(this, ASAAPI_CACHED_FUNCTION("UShooterReplicationGraph.RemoveClientConnection(UNetConnection*)"), NetConnection); }
	void OnRemoveConnectionGraphNodes(UNetReplicationGraphConnection* RepGraphConnection) { NativeCall<void, UNetReplicationGraphConnection*>(this, ASAAPI_CACHED_FUNCTION("UShooterReplicationGraph.OnRemoveConnectionGraphNodes(UNetReplicationGraphConnection*)"), RepGraphConnection); }
	void InitConnectionGraphNodes(UNetReplicationGraphConnection* RepGraphConnection) { NativeCall<void, UNetReplicationGraphConnection*>(this, ASAAPI_CACHED_FUNCTION("UShooterReplicationGraph.InitConnectionGraphNodes(UNetReplicationGraphConnection*)"), RepGraphConnection); }
	void RouteAddNetworkActorToNodes(const FNewReplicatedActorInfo& ActorInfo, FGlobalActorReplicationInfo& GlobalInfo) { NativeCall<void, const FNewReplicatedActorInfo&, FGlobalActorReplicationInfo&>(this, ASAAPI_CACHED_FUNCTION("UShooterReplicationGraph.RouteAddNetworkActorToNodes(FNewReplicatedActorInfo&,FGlobalActorReplicationInfo&)"), ActorInfo, GlobalInfo); }
};
