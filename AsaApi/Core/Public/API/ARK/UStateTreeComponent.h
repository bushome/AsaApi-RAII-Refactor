#pragma once
#include "BulkForward.h"
#include "UBrainComponent.h"

struct UStateTreeComponent : public UBrainComponent
{
public:
	UStateTreeComponent() = delete;
	~UStateTreeComponent() = delete;
	UStateTreeComponent(const UStateTreeComponent&) = delete;
	UStateTreeComponent& operator=(const UStateTreeComponent&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UStateTreeComponent"); }

	FStateTreeRunStatusChanged& OnStateTreeRunStatusChangedField() { return *GetNativePointerField<FStateTreeRunStatusChanged*>(this, ASAAPI_CACHED_FIELD("UStateTreeComponent.OnStateTreeRunStatusChanged")); }
	FStateTreeReference& StateTreeRefField() { return *GetNativePointerField<FStateTreeReference*>(this, ASAAPI_CACHED_FIELD("UStateTreeComponent.StateTreeRef")); }
	FStateTreeReferenceOverrides& LinkedStateTreeOverridesField() { return *GetNativePointerField<FStateTreeReferenceOverrides*>(this, ASAAPI_CACHED_FIELD("UStateTreeComponent.LinkedStateTreeOverrides")); }
	FStateTreeInstanceData& InstanceDataField() { return *GetNativePointerField<FStateTreeInstanceData*>(this, ASAAPI_CACHED_FIELD("UStateTreeComponent.InstanceData")); }
	bool& bStartLogicAutomaticallyField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UStateTreeComponent.bStartLogicAutomatically")); }
	FStateTreeExecutionContext*& CurrentlyRunningExecContextField() { return *GetNativePointerField<FStateTreeExecutionContext**>(this, ASAAPI_CACHED_FIELD("UStateTreeComponent.CurrentlyRunningExecContext")); }
	BitFieldValue<bool, unsigned char> bIsRunning() { return { this, ASAAPI_CACHED_BITFIELD("UStateTreeComponent.bIsRunning")}; }
	BitFieldValue<bool, unsigned char> bIsPaused() { return { this, ASAAPI_CACHED_BITFIELD("UStateTreeComponent.bIsPaused")}; }
	void SetStateTree(UStateTree* InStateTree) { NativeCall<void, UStateTree*>(this, ASAAPI_CACHED_FUNCTION("UStateTreeComponent.SetStateTree(UStateTree*)"), InStateTree); }
	void RestartLogic() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStateTreeComponent.RestartLogic()")); }
	void DisableTick() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStateTreeComponent.DisableTick()")); }
	void OnGameplayTaskInitialized(UGameplayTask& Task) { NativeCall<void, UGameplayTask&>(this, ASAAPI_CACHED_FUNCTION("UStateTreeComponent.OnGameplayTaskInitialized(UGameplayTask&)"), Task); }
	UGameplayTasksComponent* GetGameplayTasksComponent(const UGameplayTask& Task) { return NativeCall<UGameplayTasksComponent*, const UGameplayTask&>(this, ASAAPI_CACHED_FUNCTION("UStateTreeComponent.GetGameplayTasksComponent(UGameplayTask&)"), Task); }
	bool IsPaused() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UStateTreeComponent.IsPaused()")); }
	void Cleanup() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStateTreeComponent.Cleanup()")); }
	bool IsRunning() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UStateTreeComponent.IsRunning()")); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UStateTreeComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	void ValidateStateTreeReference() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStateTreeComponent.ValidateStateTreeReference()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStateTreeComponent.BeginPlay()")); }
	EAILogicResuming::Type ResumeLogic(const FString& Reason) { return NativeCall<EAILogicResuming::Type, const FString&>(this, ASAAPI_CACHED_FUNCTION("UStateTreeComponent.ResumeLogic(FString&)"), Reason); }
	bool SetContextRequirements(FStateTreeExecutionContext& Context, bool bLogErrors) { return NativeCall<bool, FStateTreeExecutionContext&, bool>(this, ASAAPI_CACHED_FUNCTION("UStateTreeComponent.SetContextRequirements(FStateTreeExecutionContext&,bool)"), Context, bLogErrors); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UStateTreeComponent"); }
	void StartLogic() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStateTreeComponent.StartLogic()")); }
	unsigned char GetGameplayTaskDefaultPriority() { return NativeCall<unsigned char>(this, ASAAPI_CACHED_FUNCTION("UStateTreeComponent.GetGameplayTaskDefaultPriority()")); }
	AActor* GetGameplayTaskAvatar(const UGameplayTask* Task) { return NativeCall<AActor*, const UGameplayTask*>(this, ASAAPI_CACHED_FUNCTION("UStateTreeComponent.GetGameplayTaskAvatar(UGameplayTask*)"), Task); }
	void UninitializeComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStateTreeComponent.UninitializeComponent()")); }
	void PauseLogic(const FString& Reason) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UStateTreeComponent.PauseLogic(FString&)"), Reason); }
	AActor* GetGameplayTaskOwner(const UGameplayTask* Task) { return NativeCall<AActor*, const UGameplayTask*>(this, ASAAPI_CACHED_FUNCTION("UStateTreeComponent.GetGameplayTaskOwner(UGameplayTask*)"), Task); }
	void StartTree() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStateTreeComponent.StartTree()")); }
	void StopLogic(const FString& Reason) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UStateTreeComponent.StopLogic(FString&)"), Reason); }
	void ScheduleTickFrame(const FStateTreeScheduledTick& NextTick) { NativeCall<void, const FStateTreeScheduledTick&>(this, ASAAPI_CACHED_FUNCTION("UStateTreeComponent.ScheduleTickFrame(FStateTreeScheduledTick&)"), NextTick); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UStateTreeComponent._getUObject()")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("UStateTreeComponent.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void InitializeComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStateTreeComponent.InitializeComponent()")); }
};
