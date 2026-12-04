#pragma once
#include "BulkForward.h"
#include "UNetReplicationGraphConnection.h"

struct UShooterReplicationConnectionGraph : public UNetReplicationGraphConnection
{
public:
	UShooterReplicationConnectionGraph() = delete;
	~UShooterReplicationConnectionGraph() = delete;
	UShooterReplicationConnectionGraph(const UShooterReplicationConnectionGraph&) = delete;
	UShooterReplicationConnectionGraph& operator=(const UShooterReplicationConnectionGraph&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UShooterReplicationConnectionGraph"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UShooterReplicationConnectionGraph"); }

	UShooterGraphNode_ConnectionSpecificAlwaysRelevant*& AlwaysRelevantNodeField() { return *GetNativePointerField<UShooterGraphNode_ConnectionSpecificAlwaysRelevant**>(this, ASAAPI_CACHED_FIELD("UShooterReplicationConnectionGraph.AlwaysRelevantNode")); }
	TArray<UShooterGraphNode_DormantGridCell*, TSizedDefaultAllocator<32> >& DormantCellsField() { return *GetNativePointerField<TArray<UShooterGraphNode_DormantGridCell*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UShooterReplicationConnectionGraph.DormantCells")); }
	void TearDown() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterReplicationConnectionGraph.TearDown()")); }
	bool HasDormantActor(AActor* Actor, bool bCheckDormancy) { return NativeCall<bool, AActor*, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterReplicationConnectionGraph.HasDormantActor(AActor*,bool)"), Actor, bCheckDormancy); }
};
