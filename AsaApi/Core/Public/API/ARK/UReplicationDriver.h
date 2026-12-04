#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "UPrimalReplicationDriver.h"

struct UReplicationDriver : UPrimalReplicationDriver
{
public:
	UReplicationDriver() = delete;
	~UReplicationDriver() = delete;
	UReplicationDriver(const UReplicationDriver&) = delete;
	UReplicationDriver& operator=(const UReplicationDriver&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UReplicationDriver"); }



	void InitForNetDriver(UNetDriver* InNetDriver) { NativeCall<void, UNetDriver*>(this, ASAAPI_CACHED_FUNCTION("UReplicationDriver.InitForNetDriver(UNetDriver*)"), InNetDriver); }
	void TearDown() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UReplicationDriver.TearDown()")); }
	void SetRepDriverWorld(UWorld* InWorld) { NativeCall<void, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UReplicationDriver.SetRepDriverWorld(UWorld*)"), InWorld); }
	void NotifyActorFullyDormantForConnection(AActor* Actor, UNetConnection* Connection) { NativeCall<void, AActor*, UNetConnection*>(this, ASAAPI_CACHED_FUNCTION("UReplicationDriver.NotifyActorFullyDormantForConnection(AActor*,UNetConnection*)"), Actor, Connection); }
	void AddClientConnection(UNetConnection* NetConnection) { NativeCall<void, UNetConnection*>(this, ASAAPI_CACHED_FUNCTION("UReplicationDriver.AddClientConnection(UNetConnection*)"), NetConnection); }
	int ServerReplicateActors(float DeltaSeconds) { return NativeCall<int, float>(this, ASAAPI_CACHED_FUNCTION("UReplicationDriver.ServerReplicateActors(float)"), DeltaSeconds); }
	void FlushNetDormancy(AActor* Actor, bool WasDormInitial) { NativeCall<void, AActor*, bool>(this, ASAAPI_CACHED_FUNCTION("UReplicationDriver.FlushNetDormancy(AActor*,bool)"), Actor, WasDormInitial); }
	void SetRoleSwapOnReplicate(AActor* Actor, bool bSwapRoles) { NativeCall<void, AActor*, bool>(this, ASAAPI_CACHED_FUNCTION("UReplicationDriver.SetRoleSwapOnReplicate(AActor*,bool)"), Actor, bSwapRoles); }
	void InitializeActorsInWorld(UWorld* InWorld) { NativeCall<void, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UReplicationDriver.InitializeActorsInWorld(UWorld*)"), InWorld); }
	void PublicEnableNetworkActorPlatformCullDistanceScalar(AActor* ForActor, bool bEnablePlatformCullDistanceScalar) { NativeCall<void, AActor*, bool>(this, ASAAPI_CACHED_FUNCTION("UReplicationDriver.PublicEnableNetworkActorPlatformCullDistanceScalar(AActor*,bool)"), ForActor, bEnablePlatformCullDistanceScalar); }
	void PublicReconcileDormantActorsForConnection(UNetConnection* ForConnection) { NativeCall<void, UNetConnection*>(this, ASAAPI_CACHED_FUNCTION("UReplicationDriver.PublicReconcileDormantActorsForConnection(UNetConnection*)"), ForConnection); }
	void PublicUpdateNetworkActorCullDistance(AActor* ForActor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("UReplicationDriver.PublicUpdateNetworkActorCullDistance(AActor*)"), ForActor); }
	void RemoveClientConnection(UNetConnection* NetConnection) { NativeCall<void, UNetConnection*>(this, ASAAPI_CACHED_FUNCTION("UReplicationDriver.RemoveClientConnection(UNetConnection*)"), NetConnection); }
	void PostTickDispatch() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UReplicationDriver.PostTickDispatch()")); }
	void AddNetworkActor(AActor* Actor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("UReplicationDriver.AddNetworkActor(AActor*)"), Actor); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UReplicationDriver"); }
	void NotifyActorTearOff(AActor* Actor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("UReplicationDriver.NotifyActorTearOff(AActor*)"), Actor); }
	void ResetGameWorldState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UReplicationDriver.ResetGameWorldState()")); }
	void PublicSetForceDormancyInsteadOfClosingDueToRelevancy(AActor* ForActor, bool bValue) { NativeCall<void, AActor*, bool>(this, ASAAPI_CACHED_FUNCTION("UReplicationDriver.PublicSetForceDormancyInsteadOfClosingDueToRelevancy(AActor*,bool)"), ForActor, bValue); }
	void ForceNetUpdate(AActor* Actor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("UReplicationDriver.ForceNetUpdate(AActor*)"), Actor); }
	void RemoveNetworkActor(AActor* Actor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("UReplicationDriver.RemoveNetworkActor(AActor*)"), Actor); }

	bool ProcessRemoteFunction(AActor* Actor, UFunction* Function, void* Parameters, FOutParmRec* OutParms, FFrame* Stack, UObject* SubObject) { return NativeCall<bool, AActor*, UFunction*, void*, FOutParmRec*, FFrame*, UObject*>(this, ASAAPI_CACHED_FUNCTION("UReplicationDriver.ProcessRemoteFunction(AActor*,UFunction*,void*,FOutParmRec*,FFrame*,UObject*)"), Actor, Function, Parameters, OutParms, Stack, SubObject); }
	void NotifyActorRenamed(AActor* Actor, UObject* PreviousOuter, FName PreviousName) { NativeCall<void, AActor*, UObject*, FName>(this, ASAAPI_CACHED_FUNCTION("UReplicationDriver.NotifyActorRenamed(AActor*,UObject*,FName)"), Actor, PreviousOuter, PreviousName); }
	void NotifyDestructionInfoCreated(AActor* Actor, FActorDestructionInfo& DestructionInfo) { NativeCall<void, AActor*, FActorDestructionInfo&>(this, ASAAPI_CACHED_FUNCTION("UReplicationDriver.NotifyDestructionInfoCreated(AActor*,FActorDestructionInfo&)"), Actor, DestructionInfo); }
	void NotifyActorDormancyChange(AActor* Actor, ENetDormancy OldDormancyState) { NativeCall<void, AActor*, ENetDormancy>(this, ASAAPI_CACHED_FUNCTION("UReplicationDriver.NotifyActorDormancyChange(AActor*,ENetDormancy)"), Actor, OldDormancyState); }
};
