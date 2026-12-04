#pragma once
#include "BulkForward.h"
#include "UReplicationDriver.h"

struct UReplicationGraph : public UReplicationDriver
{
public:
	UReplicationGraph() = delete;
	~UReplicationGraph() = delete;
	UReplicationGraph(const UReplicationGraph&) = delete;
	UReplicationGraph& operator=(const UReplicationGraph&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UReplicationGraph"); }

	float& DestructInfoMaxDistanceSquaredField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UReplicationGraph.DestructInfoMaxDistanceSquared")); }
	unsigned int& GlobalActorChannelFrameNumTimeoutField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UReplicationGraph.GlobalActorChannelFrameNumTimeout")); }
	unsigned int& PrimalActorChannelAdditionalFrameNumTimeoutField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UReplicationGraph.PrimalActorChannelAdditionalFrameNumTimeout")); }
	FPrioritizedRepList& PrioritizedReplicationListField() { return *GetNativePointerField<FPrioritizedRepList*>(this, ASAAPI_CACHED_FIELD("UReplicationGraph.PrioritizedReplicationList")); }
	FGlobalActorReplicationInfoMap& GlobalActorReplicationInfoMapField() { return *GetNativePointerField<FGlobalActorReplicationInfoMap*>(this, ASAAPI_CACHED_FIELD("UReplicationGraph.GlobalActorReplicationInfoMap")); }
	FReplicationGraphCSVTracker& CSVTrackerField() { return *GetNativePointerField<FReplicationGraphCSVTracker*>(this, ASAAPI_CACHED_FIELD("UReplicationGraph.CSVTracker")); }
	FOutBunch*& FastSharedReplicationBunchField() { return *GetNativePointerField<FOutBunch**>(this, ASAAPI_CACHED_FIELD("UReplicationGraph.FastSharedReplicationBunch")); }
	UActorChannel*& FastSharedReplicationChannelField() { return *GetNativePointerField<UActorChannel**>(this, ASAAPI_CACHED_FIELD("UReplicationGraph.FastSharedReplicationChannel")); }
	FName& FastSharedReplicationFuncNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UReplicationGraph.FastSharedReplicationFuncName")); }
	bool& bWasConnectionSaturatedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UReplicationGraph.bWasConnectionSaturated")); }
	bool& bWasConnectionFastPathSaturatedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UReplicationGraph.bWasConnectionFastPathSaturated")); }
	TArray<UNetConnection*, TSizedDefaultAllocator<32> >& ConnectionsNeedingsPostTickDispatchFlushField() { return *GetNativePointerField<TArray<UNetConnection*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UReplicationGraph.ConnectionsNeedingsPostTickDispatchFlush")); }
	unsigned int& ReplicationGraphFrameField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UReplicationGraph.ReplicationGraphFrame")); }
	int& ActorDiscoveryMaxBitsPerFrameField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UReplicationGraph.ActorDiscoveryMaxBitsPerFrame")); }
	int& HeavyComputationConnectionSelectorField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UReplicationGraph.HeavyComputationConnectionSelector")); }
	float& TimeLeftUntilUpdateField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UReplicationGraph.TimeLeftUntilUpdate")); }
	FDelegateHandle& WorldCleanupDelegateHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("UReplicationGraph.WorldCleanupDelegateHandle")); }
	void SetRepDriverWorld(UWorld* InWorld) { NativeCall<void, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.SetRepDriverWorld(UWorld*)"), InWorld); }
	void RemoveNetworkActor(AActor* Actor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.RemoveNetworkActor(AActor*)"), Actor); }
	void FlushNetDormancy(AActor* Actor, bool bWasDormInitial) { NativeCall<void, AActor*, bool>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.FlushNetDormancy(AActor*,bool)"), Actor, bWasDormInitial); }
	void LogGlobalGraphNodes(FReplicationGraphDebugInfo& DebugInfo) { NativeCall<void, FReplicationGraphDebugInfo&>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.LogGlobalGraphNodes(FReplicationGraphDebugInfo&)"), DebugInfo); }
	void LogConnectionGraphNodes(FReplicationGraphDebugInfo& DebugInfo) { NativeCall<void, FReplicationGraphDebugInfo&>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.LogConnectionGraphNodes(FReplicationGraphDebugInfo&)"), DebugInfo); }
	UNetReplicationGraphConnection* CreateClientConnectionManagerInternal(UNetConnection* Connection) { return NativeCall<UNetReplicationGraphConnection*, UNetConnection*>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.CreateClientConnectionManagerInternal(UNetConnection*)"), Connection); }
	void VerifyActorReferencesInternal() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.VerifyActorReferencesInternal()")); }
	void NotifyConnectionSaturated(UNetReplicationGraphConnection& Connection) { NativeCall<void, UNetReplicationGraphConnection&>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.NotifyConnectionSaturated(UNetReplicationGraphConnection&)"), Connection); }
	void SetRoleSwapOnReplicate(AActor* Actor, bool bSwapRoles) { NativeCall<void, AActor*, bool>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.SetRoleSwapOnReplicate(AActor*,bool)"), Actor, bSwapRoles); }
	void LogGraph(FReplicationGraphDebugInfo& DebugInfo) { NativeCall<void, FReplicationGraphDebugInfo&>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.LogGraph(FReplicationGraphDebugInfo&)"), DebugInfo); }
	bool ProcessRemoteFunction(AActor* Actor, UFunction* Function, void* Parameters, FOutParmRec* OutParms, FFrame* Stack, UObject* SubObject) { return NativeCall<bool, AActor*, UFunction*, void*, FOutParmRec*, FFrame*, UObject*>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.ProcessRemoteFunction(AActor*,UFunction*,void*,FOutParmRec*,FFrame*,UObject*)"), Actor, Function, Parameters, OutParms, Stack, SubObject); }
	void InitForNetDriver(UNetDriver* InNetDriver) { NativeCall<void, UNetDriver*>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.InitForNetDriver(UNetDriver*)"), InNetDriver); }
	void Primal_DestroyForcedStaticDormancyChildren(UNetReplicationGraphConnection* pConnectionManager, AActor* pActor) { NativeCall<void, UNetReplicationGraphConnection*, AActor*>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.Primal_DestroyForcedStaticDormancyChildren(UNetReplicationGraphConnection*,AActor*)"), pConnectionManager, pActor); }
	void HandleStarvedActorList(const UNetReplicationGraphConnection& RepGraphConnection, const FPrioritizedRepList& List, int StartIdx, FPerConnectionActorInfoMap& ConnectionActorInfoMap, unsigned int FrameNum) { NativeCall<void, const UNetReplicationGraphConnection&, const FPrioritizedRepList&, int, FPerConnectionActorInfoMap&, unsigned int>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.HandleStarvedActorList(UNetReplicationGraphConnection&,FPrioritizedRepList&,int,FPerConnectionActorInfoMap&,unsignedint)"), RepGraphConnection, List, StartIdx, ConnectionActorInfoMap, FrameNum); }
	UNetReplicationGraphConnection* FindOrAddConnectionManager(UNetConnection* NetConnection) { return NativeCall<UNetReplicationGraphConnection*, UNetConnection*>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.FindOrAddConnectionManager(UNetConnection*)"), NetConnection); }
	void InitNode(UReplicationGraphNode* Node) { NativeCall<void, UReplicationGraphNode*>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.InitNode(UReplicationGraphNode*)"), Node); }
	void InitializeActorsInWorld(UWorld* InWorld) { NativeCall<void, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.InitializeActorsInWorld(UWorld*)"), InWorld); }
	UNetReplicationGraphConnection* FindConnectionManager(UNetConnection* NetConnection) { return NativeCall<UNetReplicationGraphConnection*, UNetConnection*>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.FindConnectionManager(UNetConnection*)"), NetConnection); }
	void AddConnectionGraphNode(UReplicationGraphNode* GraphNode, UNetReplicationGraphConnection* ConnectionManager) { NativeCall<void, UReplicationGraphNode*, UNetReplicationGraphConnection*>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.AddConnectionGraphNode(UReplicationGraphNode*,UNetReplicationGraphConnection*)"), GraphNode, ConnectionManager); }
	bool IsConnectionReady(UNetConnection* Connection) { return NativeCall<bool, UNetConnection*>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.IsConnectionReady(UNetConnection*)"), Connection); }
	void RouteRemoveNetworkActorToNodes(const FNewReplicatedActorInfo& ActorInfo) { NativeCall<void, const FNewReplicatedActorInfo&>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.RouteRemoveNetworkActorToNodes(FNewReplicatedActorInfo&)"), ActorInfo); }
	void PostTickDispatch() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.PostTickDispatch()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.BeginDestroy()")); }
	__int64 ReplicateSingleActor_FastShared(AActor* Actor, FConnectionReplicationActorInfo& ConnectionData, FGlobalActorReplicationInfo& GlobalActorInfo, UNetReplicationGraphConnection& ConnectionManager, unsigned int FrameNum) { return NativeCall<__int64, AActor*, FConnectionReplicationActorInfo&, FGlobalActorReplicationInfo&, UNetReplicationGraphConnection&, unsigned int>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.ReplicateSingleActor_FastShared(AActor*,FConnectionReplicationActorInfo&,FGlobalActorReplicationInfo&,UNetReplicationGraphConnection&,unsignedint)"), Actor, ConnectionData, GlobalActorInfo, ConnectionManager, FrameNum); }
	void DebugPrintCullDistances(UNetReplicationGraphConnection* SpecificConnection) { NativeCall<void, UNetReplicationGraphConnection*>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.DebugPrintCullDistances(UNetReplicationGraphConnection*)"), SpecificConnection); }
	void RemoveClientConnection(UNetConnection* NetConnection) { NativeCall<void, UNetConnection*>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.RemoveClientConnection(UNetConnection*)"), NetConnection); }
	void CollectRepListStats(FActorRepListStatCollector& StatCollector) { NativeCall<void, FActorRepListStatCollector&>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.CollectRepListStats(FActorRepListStatCollector&)"), StatCollector); }
	void ResetGameWorldState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.ResetGameWorldState()")); }
	void ForceNetUpdate(AActor* Actor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.ForceNetUpdate(AActor*)"), Actor); }
	void AddNetworkActor(AActor* Actor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.AddNetworkActor(AActor*)"), Actor); }
	void NotifyActorRenamed(AActor* Actor, UObject* PreviousOuter, FName PreviousName) { NativeCall<void, AActor*, UObject*, FName>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.NotifyActorRenamed(AActor*,UObject*,FName)"), Actor, PreviousOuter, PreviousName); }
	void RouteAddNetworkActorToNodes(const FNewReplicatedActorInfo& ActorInfo, FGlobalActorReplicationInfo& GlobalInfo) { NativeCall<void, const FNewReplicatedActorInfo&, FGlobalActorReplicationInfo&>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.RouteAddNetworkActorToNodes(FNewReplicatedActorInfo&,FGlobalActorReplicationInfo&)"), ActorInfo, GlobalInfo); }
	void AddGlobalGraphNode(UReplicationGraphNode* GraphNode) { NativeCall<void, UReplicationGraphNode*>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.AddGlobalGraphNode(UReplicationGraphNode*)"), GraphNode); }
	void InitGlobalActorClassSettings() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.InitGlobalActorClassSettings()")); }
	void ReplicateActorsForConnection(UNetConnection* NetConnection, FPerConnectionActorInfoMap& ConnectionActorInfoMap, UNetReplicationGraphConnection* ConnectionManager, unsigned int FrameNum) { NativeCall<void, UNetConnection*, FPerConnectionActorInfoMap&, UNetReplicationGraphConnection*, unsigned int>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.ReplicateActorsForConnection(UNetConnection*,FPerConnectionActorInfoMap&,UNetReplicationGraphConnection*,unsignedint)"), NetConnection, ConnectionActorInfoMap, ConnectionManager, FrameNum); }
	void InitConnectionGraphNodes(UNetReplicationGraphConnection* ConnectionManager) { NativeCall<void, UNetReplicationGraphConnection*>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.InitConnectionGraphNodes(UNetReplicationGraphConnection*)"), ConnectionManager); }
	void PrintGraphDebugInfo_OnInvalidActor() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.PrintGraphDebugInfo_OnInvalidActor()")); }
	UWorld* GetWorld() { return NativeCall<UWorld*>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.GetWorld()")); }
	__int64 ReplicateSingleActor(const AActor*& Actor, FConnectionReplicationActorInfo& ActorInfo, FGlobalActorReplicationInfo& GlobalActorInfo, FPerConnectionActorInfoMap& ConnectionActorInfoMap, UNetReplicationGraphConnection& ConnectionManager, unsigned int FrameNum) { return NativeCall<__int64, const AActor*&, FConnectionReplicationActorInfo&, FGlobalActorReplicationInfo&, FPerConnectionActorInfoMap&, UNetReplicationGraphConnection&, unsigned int>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.ReplicateSingleActor(AActor*&,FConnectionReplicationActorInfo&,FGlobalActorReplicationInfo&,FPerConnectionActorInfoMap&,UNetReplicationGraphConnection&,unsignedint)"), Actor, ActorInfo, GlobalActorInfo, ConnectionActorInfoMap, ConnectionManager, FrameNum); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UReplicationGraph"); }
	void NotifyActorDormancyChange(AActor* Actor, ENetDormancy OldDormancyState) { NativeCall<void, AActor*, ENetDormancy>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.NotifyActorDormancyChange(AActor*,ENetDormancy)"), Actor, OldDormancyState); }
	void InitGlobalGraphNodes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.InitGlobalGraphNodes()")); }
	void Primal_NotifyDormantActorServerDestroyedAllConnections(AActor* Actor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.Primal_NotifyDormantActorServerDestroyedAllConnections(AActor*)"), Actor); }
	void InitializeForWorld(UWorld* World) { NativeCall<void, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.InitializeForWorld(UWorld*)"), World); }
	void RouteRenameNetworkActorToNodes(const FRenamedReplicatedActorInfo& ActorInfo) { NativeCall<void, const FRenamedReplicatedActorInfo&>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.RouteRenameNetworkActorToNodes(FRenamedReplicatedActorInfo&)"), ActorInfo); }
	void NotifyActorTearOff(AActor* Actor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.NotifyActorTearOff(AActor*)"), Actor); }
	void NotifyDestructionInfoCreated(AActor* Actor, FActorDestructionInfo& DestructionInfo) { NativeCall<void, AActor*, FActorDestructionInfo&>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.NotifyDestructionInfoCreated(AActor*,FActorDestructionInfo&)"), Actor, DestructionInfo); }
	void NotifyActorFullyDormantForConnection(AActor* Actor, UNetConnection* Connection) { NativeCall<void, AActor*, UNetConnection*>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.NotifyActorFullyDormantForConnection(AActor*,UNetConnection*)"), Actor, Connection); }
	int ServerReplicateActors(float DeltaSeconds) { return NativeCall<int, float>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.ServerReplicateActors(float)"), DeltaSeconds); }
	void AddClientConnection(UNetConnection* NetConnection) { NativeCall<void, UNetConnection*>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.AddClientConnection(UNetConnection*)"), NetConnection); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.Serialize(FArchive&)"), Ar); }
	void TearDown() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UReplicationGraph.TearDown()")); }
};
