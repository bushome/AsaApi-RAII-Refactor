#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct UGameplayTasksComponent : public UActorComponent
{
public:
	UGameplayTasksComponent() = delete;
	~UGameplayTasksComponent() = delete;
	UGameplayTasksComponent(const UGameplayTasksComponent&) = delete;
	UGameplayTasksComponent& operator=(const UGameplayTasksComponent&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UGameplayTasksComponent"); }

	int& EventLockCounterField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UGameplayTasksComponent.EventLockCounter")); }
	unsigned char& TopActivePriorityField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("UGameplayTasksComponent.TopActivePriority")); }
	FGameplayResourceSet& CurrentlyClaimedResourcesField() { return *GetNativePointerField<FGameplayResourceSet*>(this, ASAAPI_CACHED_FIELD("UGameplayTasksComponent.CurrentlyClaimedResources")); }
	FOnClaimedResourcesChangeSignature& OnClaimedResourcesChangeField() { return *GetNativePointerField<FOnClaimedResourcesChangeSignature*>(this, ASAAPI_CACHED_FIELD("UGameplayTasksComponent.OnClaimedResourcesChange")); }
	BitFieldValue<bool, unsigned char> bInEventProcessingInProgress() { return { this, ASAAPI_CACHED_BITFIELD("UGameplayTasksComponent.bInEventProcessingInProgress")}; }
	UGameplayTask* FindResourceConsumingTaskByName(FName TaskInstanceName) { return NativeCall<UGameplayTask*, FName>(this, ASAAPI_CACHED_FUNCTION("UGameplayTasksComponent.FindResourceConsumingTaskByName(FName)"), TaskInstanceName); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UGameplayTasksComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	UGameplayTasksComponent* GetGameplayTasksComponent(const UGameplayTask& Task) { return NativeCall<UGameplayTasksComponent*, const UGameplayTask&>(this, ASAAPI_CACHED_FUNCTION("UGameplayTasksComponent.GetGameplayTasksComponent(UGameplayTask&)"), Task); }
	void OnRep_SimulatedTasks() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGameplayTasksComponent.OnRep_SimulatedTasks()")); }
	void AddTaskToPriorityQueue(UGameplayTask& NewTask) { NativeCall<void, UGameplayTask&>(this, ASAAPI_CACHED_FUNCTION("UGameplayTasksComponent.AddTaskToPriorityQueue(UGameplayTask&)"), NewTask); }
	void ProcessTaskEvents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGameplayTasksComponent.ProcessTaskEvents()")); }
	void AddTaskReadyForActivation(UGameplayTask& NewTask) { NativeCall<void, UGameplayTask&>(this, ASAAPI_CACHED_FUNCTION("UGameplayTasksComponent.AddTaskReadyForActivation(UGameplayTask&)"), NewTask); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UGameplayTasksComponent._getUObject()")); }
	bool ReplicateSubobjects(UActorChannel* Channel, FOutBunch* Bunch, FReplicationFlags* RepFlags) { return NativeCall<bool, UActorChannel*, FOutBunch*, FReplicationFlags*>(this, ASAAPI_CACHED_FUNCTION("UGameplayTasksComponent.ReplicateSubobjects(UActorChannel*,FOutBunch*,FReplicationFlags*)"), Channel, Bunch, RepFlags); }
	void OnGameplayTaskDeactivated(UGameplayTask& Task) { NativeCall<void, UGameplayTask&>(this, ASAAPI_CACHED_FUNCTION("UGameplayTasksComponent.OnGameplayTaskDeactivated(UGameplayTask&)"), Task); }
	AActor* GetGameplayTaskOwner(const UGameplayTask* Task) { return NativeCall<AActor*, const UGameplayTask*>(this, ASAAPI_CACHED_FUNCTION("UGameplayTasksComponent.GetGameplayTaskOwner(UGameplayTask*)"), Task); }
	void EndAllResourceConsumingTasksOwnedBy(const IGameplayTaskOwnerInterface& TaskOwner) { NativeCall<void, const IGameplayTaskOwnerInterface&>(this, ASAAPI_CACHED_FUNCTION("UGameplayTasksComponent.EndAllResourceConsumingTasksOwnedBy(IGameplayTaskOwnerInterface&)"), TaskOwner); }
	void OnGameplayTaskActivated(UGameplayTask& Task) { NativeCall<void, UGameplayTask&>(this, ASAAPI_CACHED_FUNCTION("UGameplayTasksComponent.OnGameplayTaskActivated(UGameplayTask&)"), Task); }
	void ReadyForReplication() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGameplayTasksComponent.ReadyForReplication()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UGameplayTasksComponent"); }
	void UpdateTaskActivations() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGameplayTasksComponent.UpdateTaskActivations()")); }
	bool GetShouldTick() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UGameplayTasksComponent.GetShouldTick()")); }
	void UpdateShouldTick() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGameplayTasksComponent.UpdateShouldTick()")); }
	AActor* GetGameplayTaskAvatar(const UGameplayTask* Task) { return NativeCall<AActor*, const UGameplayTask*>(this, ASAAPI_CACHED_FUNCTION("UGameplayTasksComponent.GetGameplayTaskAvatar(UGameplayTask*)"), Task); }
};
