#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct UNetworkPhysicsComponent : public UActorComponent
{
public:
	UNetworkPhysicsComponent() = delete;
	~UNetworkPhysicsComponent() = delete;
	UNetworkPhysicsComponent(const UNetworkPhysicsComponent&) = delete;
	UNetworkPhysicsComponent& operator=(const UNetworkPhysicsComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UNetworkPhysicsComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UNetworkPhysicsComponent"); }

	FNetworkPhysicsRewindDataDeltaSourceInputProxy& ReplicatedDeltaSourceInputField() { return *GetNativePointerField<FNetworkPhysicsRewindDataDeltaSourceInputProxy*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.ReplicatedDeltaSourceInput")); }
	FNetworkPhysicsRewindDataDeltaSourceStateProxy& ReplicatedDeltaSourceStateField() { return *GetNativePointerField<FNetworkPhysicsRewindDataDeltaSourceStateProxy*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.ReplicatedDeltaSourceState")); }
	FNetworkPhysicsRewindDataInputProxy& ReplicateClientInputsField() { return *GetNativePointerField<FNetworkPhysicsRewindDataInputProxy*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.ReplicateClientInputs")); }
	FNetworkPhysicsRewindDataImportantInputProxy& ReplicatedImportantInputField() { return *GetNativePointerField<FNetworkPhysicsRewindDataImportantInputProxy*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.ReplicatedImportantInput")); }
	FNetworkPhysicsRewindDataImportantStateProxy& ReplicatedImportantStateField() { return *GetNativePointerField<FNetworkPhysicsRewindDataImportantStateProxy*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.ReplicatedImportantState")); }
	FNetworkPhysicsRewindDataOwnerInputProxy& ReplicatedOwnerInputsField() { return *GetNativePointerField<FNetworkPhysicsRewindDataOwnerInputProxy*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.ReplicatedOwnerInputs")); }
	FNetworkPhysicsRewindDataRemoteInputProxy& ReplicatedRemoteInputsField() { return *GetNativePointerField<FNetworkPhysicsRewindDataRemoteInputProxy*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.ReplicatedRemoteInputs")); }
	FNetworkPhysicsRewindDataStateProxy& ReplicatedStatesField() { return *GetNativePointerField<FNetworkPhysicsRewindDataStateProxy*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.ReplicatedStates")); }
	FNetworkPhysicsDataCollection& ReplicatedInputCollectionField() { return *GetNativePointerField<FNetworkPhysicsDataCollection*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.ReplicatedInputCollection")); }
	FNetworkPhysicsDataCollection& ReplicatedRemoteInputCollectionField() { return *GetNativePointerField<FNetworkPhysicsDataCollection*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.ReplicatedRemoteInputCollection")); }
	FNetworkPhysicsDataCollection& ReplicatedStateCollectionField() { return *GetNativePointerField<FNetworkPhysicsDataCollection*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.ReplicatedStateCollection")); }
	FNetworkPhysicsActionCollection& ReplicatedActionsCollectionField() { return *GetNativePointerField<FNetworkPhysicsActionCollection*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.ReplicatedActionsCollection")); }
	INetworkPhysicsInputState_Internal*& ImplementationInterface_InternalField() { return *GetNativePointerField<INetworkPhysicsInputState_Internal**>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.ImplementationInterface_Internal")); }
	INetworkPhysicsInputState_External*& ImplementationInterface_ExternalField() { return *GetNativePointerField<INetworkPhysicsInputState_External**>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.ImplementationInterface_External")); }
	INetworkPhysicsActionHandler_Internal*& ActionImplementationInterface_InternalField() { return *GetNativePointerField<INetworkPhysicsActionHandler_Internal**>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.ActionImplementationInterface_Internal")); }
	bool& bIsUsingLegacyDataField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.bIsUsingLegacyData")); }
	bool& bHasRegisteredInputStateField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.bHasRegisteredInputState")); }
	bool& bHasPendingActionsToReplicateField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.bHasPendingActionsToReplicate")); }
	FAsyncNetworkPhysicsComponent*& NetworkPhysicsComponent_InternalField() { return *GetNativePointerField<FAsyncNetworkPhysicsComponent**>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.NetworkPhysicsComponent_Internal")); }
	unsigned short& InputsToNetwork_OwnerField() { return *GetNativePointerField<unsigned short*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.InputsToNetwork_Owner")); }
	unsigned short& InputsToNetwork_OwnerDefaultField() { return *GetNativePointerField<unsigned short*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.InputsToNetwork_OwnerDefault")); }
	unsigned short& InputsToNetwork_SimulatedField() { return *GetNativePointerField<unsigned short*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.InputsToNetwork_Simulated")); }
	unsigned short& StatesToNetworkField() { return *GetNativePointerField<unsigned short*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.StatesToNetwork")); }
	bool& bNeedsFullAsyncComponentUpdateField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.bNeedsFullAsyncComponentUpdate")); }
	int& LatestAcknowledgedDeltaSourceInputIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.LatestAcknowledgedDeltaSourceInputIndex")); }
	int& LatestCachedDeltaSourceInputIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.LatestCachedDeltaSourceInputIndex")); }
	double& TimeToSyncDeltaSourceInputField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.TimeToSyncDeltaSourceInput")); }
	int& LatestAcknowledgedDeltaSourceStateIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.LatestAcknowledgedDeltaSourceStateIndex")); }
	int& LatestCachedDeltaSourceStateIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.LatestCachedDeltaSourceStateIndex")); }
	double& TimeToSyncDeltaSourceStateField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.TimeToSyncDeltaSourceState")); }
	TWeakObjectPtr<UActorComponent, FWeakObjectPtr>& ActorComponentField() { return *GetNativePointerField<TWeakObjectPtr<UActorComponent, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.ActorComponent")); }
	bool& bIsRelayingLocalInputsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.bIsRelayingLocalInputs")); }
	bool& bStopRelayingLocalInputsDeferredField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.bStopRelayingLocalInputsDeferred")); }
	bool& bCompareStateToTriggerRewindField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.bCompareStateToTriggerRewind")); }
	bool& bCompareStateToTriggerRewindIncludeSimProxiesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.bCompareStateToTriggerRewindIncludeSimProxies")); }
	bool& bCompareInputToTriggerRewindField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.bCompareInputToTriggerRewind")); }
	bool& bEnableUnreliableFlowField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.bEnableUnreliableFlow")); }
	bool& bEnableReliableFlowField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.bEnableReliableFlow")); }
	bool& bValidateDataOnGameThreadField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsComponent.bValidateDataOnGameThread")); }
	void InitPhysics() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNetworkPhysicsComponent.InitPhysics()")); }
	void ServerReceiveDeltaSourceInputFrame_Implementation(unsigned int Index, int Frame) { NativeCall<void, unsigned int, int>(this, ASAAPI_CACHED_FUNCTION("UNetworkPhysicsComponent.ServerReceiveDeltaSourceInputFrame_Implementation(unsignedint,int)"), Index, Frame); }
	void InitializePhysicsReplication() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNetworkPhysicsComponent.InitializePhysicsReplication()")); }
	AController* GetController() { return NativeCall<AController*>(this, ASAAPI_CACHED_FUNCTION("UNetworkPhysicsComponent.GetController()")); }
	void ServerReceiveImportantInputData_Implementation(const FNetworkPhysicsRewindDataImportantInputProxy& ClientInputs) { NativeCall<void, const FNetworkPhysicsRewindDataImportantInputProxy&>(this, ASAAPI_CACHED_FUNCTION("UNetworkPhysicsComponent.ServerReceiveImportantInputData_Implementation(FNetworkPhysicsRewindDataImportantInputProxy&)"), ClientInputs); }
	void MulticastReceiveImportantInputData_Implementation(const FNetworkPhysicsRewindDataImportantInputProxy& ServerInputs) { NativeCall<void, const FNetworkPhysicsRewindDataImportantInputProxy&>(this, ASAAPI_CACHED_FUNCTION("UNetworkPhysicsComponent.MulticastReceiveImportantInputData_Implementation(FNetworkPhysicsRewindDataImportantInputProxy&)"), ServerInputs); }
	void NetworkMarshaledData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNetworkPhysicsComponent.NetworkMarshaledData()")); }
	void PreReplication(IRepChangedPropertyTracker& ChangedPropertyTracker) { NativeCall<void, IRepChangedPropertyTracker&>(this, ASAAPI_CACHED_FUNCTION("UNetworkPhysicsComponent.PreReplication(IRepChangedPropertyTracker&)"), ChangedPropertyTracker); }
	void AddDeltaSourceState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNetworkPhysicsComponent.AddDeltaSourceState()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNetworkPhysicsComponent.BeginPlay()")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNetworkPhysicsComponent.OnRegister()")); }
	void RemoveDataHistory() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNetworkPhysicsComponent.RemoveDataHistory()")); }
	void ServerReceiveReliableActionCollection_Implementation(const FNetworkPhysicsActionCollection& ClientActionCollection) { NativeCall<void, const FNetworkPhysicsActionCollection&>(this, ASAAPI_CACHED_FUNCTION("UNetworkPhysicsComponent.ServerReceiveReliableActionCollection_Implementation(FNetworkPhysicsActionCollection&)"), ClientActionCollection); }
	APlayerController* GetPlayerController() { return NativeCall<APlayerController*>(this, ASAAPI_CACHED_FUNCTION("UNetworkPhysicsComponent.GetPlayerController()")); }
	void ServerReceiveUnreliableActionCollection_Implementation(const FNetworkPhysicsActionCollection& ClientActionCollection) { NativeCall<void, const FNetworkPhysicsActionCollection&>(this, ASAAPI_CACHED_FUNCTION("UNetworkPhysicsComponent.ServerReceiveUnreliableActionCollection_Implementation(FNetworkPhysicsActionCollection&)"), ClientActionCollection); }
	void MulticastReceiveReliableActionCollection_Implementation(const FNetworkPhysicsActionCollection& ServerActionCollection) { NativeCall<void, const FNetworkPhysicsActionCollection&>(this, ASAAPI_CACHED_FUNCTION("UNetworkPhysicsComponent.MulticastReceiveReliableActionCollection_Implementation(FNetworkPhysicsActionCollection&)"), ServerActionCollection); }
	void InitializeComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNetworkPhysicsComponent.InitializeComponent()")); }
	void CreateAsyncDataHistory() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNetworkPhysicsComponent.CreateAsyncDataHistory()")); }
	void UpdateAsyncComponent(bool bFullUpdate) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UNetworkPhysicsComponent.UpdateAsyncComponent(bool)"), bFullUpdate); }
	void ServerReceiveInputCollection_Implementation(const FNetworkPhysicsDataCollection& ClientInputCollection) { NativeCall<void, const FNetworkPhysicsDataCollection&>(this, ASAAPI_CACHED_FUNCTION("UNetworkPhysicsComponent.ServerReceiveInputCollection_Implementation(FNetworkPhysicsDataCollection&)"), ClientInputCollection); }
	void ServerReceiveDeltaSourceStateFrame_Implementation(unsigned int Index, int Frame) { NativeCall<void, unsigned int, int>(this, ASAAPI_CACHED_FUNCTION("UNetworkPhysicsComponent.ServerReceiveDeltaSourceStateFrame_Implementation(unsignedint,int)"), Index, Frame); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNetworkPhysicsComponent.OnUnregister()")); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UNetworkPhysicsComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	void ServerReceiveInputData_Implementation(const FNetworkPhysicsRewindDataInputProxy& ClientInputs) { NativeCall<void, const FNetworkPhysicsRewindDataInputProxy&>(this, ASAAPI_CACHED_FUNCTION("UNetworkPhysicsComponent.ServerReceiveInputData_Implementation(FNetworkPhysicsRewindDataInputProxy&)"), ClientInputs); }
	void MulticastReceiveImportantStateData_Implementation(const FNetworkPhysicsRewindDataImportantStateProxy& ServerStates) { NativeCall<void, const FNetworkPhysicsRewindDataImportantStateProxy&>(this, ASAAPI_CACHED_FUNCTION("UNetworkPhysicsComponent.MulticastReceiveImportantStateData_Implementation(FNetworkPhysicsRewindDataImportantStateProxy&)"), ServerStates); }
	void AddDeltaSourceInput() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNetworkPhysicsComponent.AddDeltaSourceInput()")); }
	void ReceiveActionCollectionData(const FNetworkPhysicsActionCollection& ActionCollection) { NativeCall<void, const FNetworkPhysicsActionCollection&>(this, ASAAPI_CACHED_FUNCTION("UNetworkPhysicsComponent.ReceiveActionCollectionData(FNetworkPhysicsActionCollection&)"), ActionCollection); }
};
