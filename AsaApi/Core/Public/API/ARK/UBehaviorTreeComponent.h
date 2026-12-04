#pragma once
#include "BulkForward.h"
#include "UBrainComponent.h"

struct UBehaviorTreeComponent : public UBrainComponent
{
public:
	UBehaviorTreeComponent() = delete;
	~UBehaviorTreeComponent() = delete;
	UBehaviorTreeComponent(const UBehaviorTreeComponent&) = delete;
	UBehaviorTreeComponent& operator=(const UBehaviorTreeComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UBehaviorTreeComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UBehaviorTreeComponent"); }

	FBehaviorTreeSearchData& SearchDataField() { return *GetNativePointerField<FBehaviorTreeSearchData*>(this, ASAAPI_CACHED_FIELD("UBehaviorTreeComponent.SearchData")); }
	FBTNodeExecutionInfo& ExecutionRequestField() { return *GetNativePointerField<FBTNodeExecutionInfo*>(this, ASAAPI_CACHED_FIELD("UBehaviorTreeComponent.ExecutionRequest")); }
	FBTPendingExecutionInfo& PendingExecutionField() { return *GetNativePointerField<FBTPendingExecutionInfo*>(this, ASAAPI_CACHED_FIELD("UBehaviorTreeComponent.PendingExecution")); }
	EBTBranchAction& SuspendedBranchActionsField() { return *GetNativePointerField<EBTBranchAction*>(this, ASAAPI_CACHED_FIELD("UBehaviorTreeComponent.SuspendedBranchActions")); }
	FBTTreeStartInfo& TreeStartInfoField() { return *GetNativePointerField<FBTTreeStartInfo*>(this, ASAAPI_CACHED_FIELD("UBehaviorTreeComponent.TreeStartInfo")); }
	unsigned short& ActiveInstanceIdxField() { return *GetNativePointerField<unsigned short*>(this, ASAAPI_CACHED_FIELD("UBehaviorTreeComponent.ActiveInstanceIdx")); }
	bool& bTickedOnceField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UBehaviorTreeComponent.bTickedOnce")); }
	float& NextTickDeltaTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UBehaviorTreeComponent.NextTickDeltaTime")); }
	float& AccumulatedTickDeltaTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UBehaviorTreeComponent.AccumulatedTickDeltaTime")); }
	float& CurrentFrameDeltaTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UBehaviorTreeComponent.CurrentFrameDeltaTime")); }
	double& LastRequestedDeltaTimeGameTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UBehaviorTreeComponent.LastRequestedDeltaTimeGameTime")); }
	int& TickingModulusField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UBehaviorTreeComponent.TickingModulus")); }
	int& LowQualityTickingModulusField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UBehaviorTreeComponent.LowQualityTickingModulus")); }
	bool& bIsTickingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UBehaviorTreeComponent.bIsTicking")); }
	BitFieldValue<bool, unsigned char> bLoopExecution() { return { this, ASAAPI_CACHED_BITFIELD("UBehaviorTreeComponent.bLoopExecution")}; }
	BitFieldValue<bool, unsigned char> bWaitingForLatentAborts() { return { this, ASAAPI_CACHED_BITFIELD("UBehaviorTreeComponent.bWaitingForLatentAborts")}; }
	BitFieldValue<bool, unsigned char> bRequestedFlowUpdate() { return { this, ASAAPI_CACHED_BITFIELD("UBehaviorTreeComponent.bRequestedFlowUpdate")}; }
	BitFieldValue<bool, unsigned char> bRequestedStop() { return { this, ASAAPI_CACHED_BITFIELD("UBehaviorTreeComponent.bRequestedStop")}; }
	BitFieldValue<bool, unsigned char> bIsRunning() { return { this, ASAAPI_CACHED_BITFIELD("UBehaviorTreeComponent.bIsRunning")}; }
	BitFieldValue<bool, unsigned char> bIsPaused() { return { this, ASAAPI_CACHED_BITFIELD("UBehaviorTreeComponent.bIsPaused")}; }
	void RegisterComponentTickFunctions(bool bRegister, bool bSaveAndRestoreComponentTickState) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.RegisterComponentTickFunctions(bool,bool)"), bRegister, bSaveAndRestoreComponentTickState); }
	bool DeactivateUpTo(const UBTCompositeNode* Node, unsigned short NodeInstanceIdx, EBTNodeResult::Type& NodeResult, int& OutLastDeactivatedChildIndex) { return NativeCall<bool, const UBTCompositeNode*, unsigned short, EBTNodeResult::Type&, int&>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.DeactivateUpTo(UBTCompositeNode*,unsignedshort,EBTNodeResult::Type&,int&)"), Node, NodeInstanceIdx, NodeResult, OutLastDeactivatedChildIndex); }
	bool PushInstance(UBehaviorTree& TreeAsset) { return NativeCall<bool, UBehaviorTree&>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.PushInstance(UBehaviorTree&)"), TreeAsset); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	void RequestBranchEvaluation(EBTNodeResult::Type ContinueWithResult) { NativeCall<void, EBTNodeResult::Type>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.RequestBranchEvaluation(EBTNodeResult::Type)"), ContinueWithResult); }
	void ApplySearchData(UBTNode* NewActiveNode) { NativeCall<void, UBTNode*>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.ApplySearchData(UBTNode*)"), NewActiveNode); }
	UBTNode* FindTemplateNode(const UBTNode* Node) { return NativeCall<UBTNode*, const UBTNode*>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.FindTemplateNode(UBTNode*)"), Node); }
	void ResumeBranchActions() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.ResumeBranchActions()")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.OnRegister()")); }
	bool HasActiveLatentAborts() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.HasActiveLatentAborts()")); }
	void ProcessPendingInitialize() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.ProcessPendingInitialize()")); }
	unsigned char* GetNodeMemoryAux(const UBTNode* Node, int InstanceIdx) { return NativeCall<unsigned char*, const UBTNode*, int>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.GetNodeMemoryAux(UBTNode*,int)"), Node, InstanceIdx); }
	void StartTree(UBehaviorTree& Asset, EBTExecutionMode::Type ExecuteMode) { NativeCall<void, UBehaviorTree&, EBTExecutionMode::Type>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.StartTree(UBehaviorTree&,EBTExecutionMode::Type)"), Asset, ExecuteMode); }
	EAILogicResuming::Type ResumeLogic(const FString& Reason) { return NativeCall<EAILogicResuming::Type, const FString&>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.ResumeLogic(FString&)"), Reason); }
	bool IsRunning() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.IsRunning()")); }
	void ScheduleNextTick(float NextNeededDeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.ScheduleNextTick(float)"), NextNeededDeltaTime); }
	void StartLogic() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.StartLogic()")); }
	bool IsAuxNodeActive(const UBTAuxiliaryNode* AuxNode) { return NativeCall<bool, const UBTAuxiliaryNode*>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.IsAuxNodeActive(UBTAuxiliaryNode*)"), AuxNode); }
	static void AddReferencedObjects(UObject* InThis, FReferenceCollector& Collector) { NativeCall<void, UObject*, FReferenceCollector&>(nullptr, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.AddReferencedObjects(UObject*,FReferenceCollector&)"), InThis, Collector); }
	unsigned char* GetNodeMemory(const UBTNode* Node, int InstanceIdx) { return NativeCall<unsigned char*, const UBTNode*, int>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.GetNodeMemory(UBTNode*,int)"), Node, InstanceIdx); }
	const UBTNode* GetActiveNode() { return NativeCall<const UBTNode*>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.GetActiveNode()")); }
	bool IsComponentTickEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.IsComponentTickEnabled()")); }
	bool IsPaused() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.IsPaused()")); }
	void UnregisterParallelTask(const UBTTaskNode* TaskNode, unsigned short InstanceIdx) { NativeCall<void, const UBTTaskNode*, unsigned short>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.UnregisterParallelTask(UBTTaskNode*,unsignedshort)"), TaskNode, InstanceIdx); }
	void SetComponentTickEnabled(bool bEnabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.SetComponentTickEnabled(bool)"), bEnabled); }
	FString* DescribeActiveTasks(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.DescribeActiveTasks()"), result); }
	void EvaluateBranch(const UBTDecorator& RequestedBy) { NativeCall<void, const UBTDecorator&>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.EvaluateBranch(UBTDecorator&)"), RequestedBy); }
	void RequestBranchActivation(const UBTDecorator& RequestedBy, bool bRequestEvenIfExecuting) { NativeCall<void, const UBTDecorator&, bool>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.RequestBranchActivation(UBTDecorator&,bool)"), RequestedBy, bRequestEvenIfExecuting); }
	void RegisterParallelTask(const UBTTaskNode* TaskNode) { NativeCall<void, const UBTTaskNode*>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.RegisterParallelTask(UBTTaskNode*)"), TaskNode); }
	void RestartLogic() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.RestartLogic()")); }
	void EvaluateBranch(EBTNodeResult::Type ContinueWithResult) { NativeCall<void, EBTNodeResult::Type>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.EvaluateBranch(EBTNodeResult::Type)"), ContinueWithResult); }
	void StoreDebuggerSearchStep(const UBTNode* Node, unsigned short InstanceIdx, EBTNodeResult::Type NodeResult) { NativeCall<void, const UBTNode*, unsigned short, EBTNodeResult::Type>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.StoreDebuggerSearchStep(UBTNode*,unsignedshort,EBTNodeResult::Type)"), Node, InstanceIdx, NodeResult); }
	void Cleanup() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.Cleanup()")); }
	void OnTaskFinished(const UBTTaskNode* TaskNode, EBTNodeResult::Type TaskResult) { NativeCall<void, const UBTTaskNode*, EBTNodeResult::Type>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.OnTaskFinished(UBTTaskNode*,EBTNodeResult::Type)"), TaskNode, TaskResult); }
	void UnregisterAuxNodesInRange(const FBTNodeIndex& FromIndex, const FBTNodeIndex& ToIndex) { NativeCall<void, const FBTNodeIndex&, const FBTNodeIndex&>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.UnregisterAuxNodesInRange(FBTNodeIndex&,FBTNodeIndex&)"), FromIndex, ToIndex); }
	void RequestExecution(const UBTCompositeNode* RequestedOn, int InstanceIdx, const UBTNode* RequestedBy, int RequestedByChildIndex, EBTNodeResult::Type ContinueWithResult, bool bStoreForDebugger) { NativeCall<void, const UBTCompositeNode*, int, const UBTNode*, int, EBTNodeResult::Type, bool>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.RequestExecution(UBTCompositeNode*,int,UBTNode*,int,EBTNodeResult::Type,bool)"), RequestedOn, InstanceIdx, RequestedBy, RequestedByChildIndex, ContinueWithResult, bStoreForDebugger); }
	FString* DescribeActiveTrees(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.DescribeActiveTrees()"), result); }
	unsigned char UpdateInstanceId(UBehaviorTree* TreeAsset, const UBTNode* OriginNode, int OriginInstanceIdx) { return NativeCall<unsigned char, UBehaviorTree*, const UBTNode*, int>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.UpdateInstanceId(UBehaviorTree*,UBTNode*,int)"), TreeAsset, OriginNode, OriginInstanceIdx); }
	void RollbackSearchChanges() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.RollbackSearchChanges()")); }
	void OnTreeFinished() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.OnTreeFinished()")); }
	bool IsExecutingBranch(const UBTNode* Node, int ChildIndex) { return NativeCall<bool, const UBTNode*, int>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.IsExecutingBranch(UBTNode*,int)"), Node, ChildIndex); }
	void TickNewlyAddedAuxNodesHelper() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.TickNewlyAddedAuxNodesHelper()")); }
	void UnregisterAuxNodesInBranch(const UBTCompositeNode* Node, bool bApplyImmediately) { NativeCall<void, const UBTCompositeNode*, bool>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.UnregisterAuxNodesInBranch(UBTCompositeNode*,bool)"), Node, bApplyImmediately); }
	void RequestBranchEvaluation(const UBTDecorator& RequestedBy) { NativeCall<void, const UBTDecorator&>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.RequestBranchEvaluation(UBTDecorator&)"), RequestedBy); }
	void ActivateBranch(const UBTDecorator& RequestedBy, bool bForceResquestEvenIfExecuting) { NativeCall<void, const UBTDecorator&, bool>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.ActivateBranch(UBTDecorator&,bool)"), RequestedBy, bForceResquestEvenIfExecuting); }
	void StopTree(EBTStopMode::Type StopMode) { NativeCall<void, EBTStopMode::Type>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.StopTree(EBTStopMode::Type)"), StopMode); }
	void StopLogic(const FString& Reason) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.StopLogic(FString&)"), Reason); }
	EBTTaskStatus::Type GetTaskStatus(const UBTTaskNode* TaskNode) { return NativeCall<EBTTaskStatus::Type, const UBTTaskNode*>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.GetTaskStatus(UBTTaskNode*)"), TaskNode); }
	int FindInstanceContainingNode(const UBTNode* Node) { return NativeCall<int, const UBTNode*>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.FindInstanceContainingNode(UBTNode*)"), Node); }
	void UninitializeComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.UninitializeComponent()")); }
	void UnregisterAuxNodesUpTo(const FBTNodeIndex& Index) { NativeCall<void, const FBTNodeIndex&>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.UnregisterAuxNodesUpTo(FBTNodeIndex&)"), Index); }
	void DeactivateBranch(const UBTDecorator& RequestedBy) { NativeCall<void, const UBTDecorator&>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.DeactivateBranch(UBTDecorator&)"), RequestedBy); }
	FString* GetDebugInfoString(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.GetDebugInfoString()"), result); }
	void StoreDebuggerSearchStep(const UBTNode* Node, unsigned short InstanceIdx, bool bPassed) { NativeCall<void, const UBTNode*, unsigned short, bool>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.StoreDebuggerSearchStep(UBTNode*,unsignedshort,bool)"), Node, InstanceIdx, bPassed); }
	void RequestBranchDeactivation(const UBTDecorator& RequestedBy) { NativeCall<void, const UBTDecorator&>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.RequestBranchDeactivation(UBTDecorator&)"), RequestedBy); }
	void ExecuteTask(UBTTaskNode* TaskNode) { NativeCall<void, UBTTaskNode*>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.ExecuteTask(UBTTaskNode*)"), TaskNode); }
	void RemoveAllInstances() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.RemoveAllInstances()")); }
	void UnregisterMessageObserversFrom(const UBTTaskNode* TaskNode) { NativeCall<void, const UBTTaskNode*>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.UnregisterMessageObserversFrom(UBTTaskNode*)"), TaskNode); }
	void HandleMessage(const FAIMessage& Message) { NativeCall<void, const FAIMessage&>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.HandleMessage(FAIMessage&)"), Message); }
	UBehaviorTree* GetRootTree() { return NativeCall<UBehaviorTree*>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.GetRootTree()")); }
	void PauseLogic(const FString& Reason) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.PauseLogic(FString&)"), Reason); }
	void RegisterMessageObserver(const UBTTaskNode* TaskNode, FName MessageType) { NativeCall<void, const UBTTaskNode*, FName>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.RegisterMessageObserver(UBTTaskNode*,FName)"), TaskNode, MessageType); }
	void ProcessExecutionRequest() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.ProcessExecutionRequest()")); }
	void ProcessPendingExecution() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBehaviorTreeComponent.ProcessPendingExecution()")); }
};
