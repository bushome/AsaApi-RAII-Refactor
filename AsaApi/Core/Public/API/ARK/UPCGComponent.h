#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct UPCGComponent : public UActorComponent
{
public:
	UPCGComponent() = delete;
	~UPCGComponent() = delete;
	UPCGComponent(const UPCGComponent&) = delete;
	UPCGComponent& operator=(const UPCGComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPCGComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPCGComponent"); }

	int& SeedField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPCGComponent.Seed")); }
	bool& bActivatedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPCGComponent.bActivated")); }
	bool& bIsComponentPartitionedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPCGComponent.bIsComponentPartitioned")); }
	EPCGComponentGenerationTrigger& GenerationTriggerField() { return *GetNativePointerField<EPCGComponentGenerationTrigger*>(this, ASAAPI_CACHED_FIELD("UPCGComponent.GenerationTrigger")); }
	bool& bGenerateOnDropWhenTriggerOnDemandField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPCGComponent.bGenerateOnDropWhenTriggerOnDemand")); }
	bool& bOverrideGenerationRadiiField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPCGComponent.bOverrideGenerationRadii")); }
	FPCGRuntimeGenerationRadii& GenerationRadiiField() { return *GetNativePointerField<FPCGRuntimeGenerationRadii*>(this, ASAAPI_CACHED_FIELD("UPCGComponent.GenerationRadii")); }
	FPCGInteractiveToolDataContainer& ToolDataContainerField() { return *GetNativePointerField<FPCGInteractiveToolDataContainer*>(this, ASAAPI_CACHED_FIELD("UPCGComponent.ToolDataContainer")); }
	FOnPCGGraphStartGeneratingExternal& OnPCGGraphStartGeneratingExternalField() { return *GetNativePointerField<FOnPCGGraphStartGeneratingExternal*>(this, ASAAPI_CACHED_FIELD("UPCGComponent.OnPCGGraphStartGeneratingExternal")); }
	FOnPCGGraphCancelledExternal& OnPCGGraphCancelledExternalField() { return *GetNativePointerField<FOnPCGGraphCancelledExternal*>(this, ASAAPI_CACHED_FIELD("UPCGComponent.OnPCGGraphCancelledExternal")); }
	FOnPCGGraphGeneratedExternal& OnPCGGraphGeneratedExternalField() { return *GetNativePointerField<FOnPCGGraphGeneratedExternal*>(this, ASAAPI_CACHED_FIELD("UPCGComponent.OnPCGGraphGeneratedExternal")); }
	FOnPCGGraphCleanedExternal& OnPCGGraphCleanedExternalField() { return *GetNativePointerField<FOnPCGGraphCleanedExternal*>(this, ASAAPI_CACHED_FIELD("UPCGComponent.OnPCGGraphCleanedExternal")); }
	FOnPCGLinkClearedExternal& OnPCGLinkClearedExternalField() { return *GetNativePointerField<FOnPCGLinkClearedExternal*>(this, ASAAPI_CACHED_FIELD("UPCGComponent.OnPCGLinkClearedExternal")); }
	bool& bGeneratedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPCGComponent.bGenerated")); }
	bool& bRuntimeGeneratedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPCGComponent.bRuntimeGenerated")); }
	TArray<FName, TSizedDefaultAllocator<32> >& PostGenerateFunctionNamesField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPCGComponent.PostGenerateFunctionNames")); }
	unsigned int& GenerationGridSizeField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UPCGComponent.GenerationGridSize")); }
	EPCGComponentInput& InputTypeField() { return *GetNativePointerField<EPCGComponentInput*>(this, ASAAPI_CACHED_FIELD("UPCGComponent.InputType")); }
	bool& bParseActorComponentsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPCGComponent.bParseActorComponents")); }
	unsigned int& RuntimeGridDescriptorHashField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UPCGComponent.RuntimeGridDescriptorHash")); }
	FPCGManagedResourceContainer& ManagedResourceContainerField() { return *GetNativePointerField<FPCGManagedResourceContainer*>(this, ASAAPI_CACHED_FIELD("UPCGComponent.ManagedResourceContainer")); }
	bool& bGeneratedOfflineField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPCGComponent.bGeneratedOffline")); }
	FPCGDataCollection& GeneratedGraphOutputField() { return *GetNativePointerField<FPCGDataCollection*>(this, ASAAPI_CACHED_FIELD("UPCGComponent.GeneratedGraphOutput")); }
	unsigned __int64& CurrentGenerationTaskField() { return *GetNativePointerField<unsigned __int64*>(this, ASAAPI_CACHED_FIELD("UPCGComponent.CurrentGenerationTask")); }
	unsigned __int64& CurrentCleanupTaskField() { return *GetNativePointerField<unsigned __int64*>(this, ASAAPI_CACHED_FIELD("UPCGComponent.CurrentCleanupTask")); }
	bool& bIsComponentLocalField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPCGComponent.bIsComponentLocal")); }
	bool& bProceduralInstancesInUseField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPCGComponent.bProceduralInstancesInUse")); }
	bool& bOverrideUseActorComponentlessGenerationField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPCGComponent.bOverrideUseActorComponentlessGeneration")); }
	bool& bUseActorComponentlessGenerationField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPCGComponent.bUseActorComponentlessGeneration")); }
	FPCGSourceDataContainer& SourceDataContainerField() { return *GetNativePointerField<FPCGSourceDataContainer*>(this, ASAAPI_CACHED_FIELD("UPCGComponent.SourceDataContainer")); }
	FPCGComponentExecutionState& ExecutionStateField() { return *GetNativePointerField<FPCGComponentExecutionState*>(this, ASAAPI_CACHED_FIELD("UPCGComponent.ExecutionState")); }
	bool IsPartitioned() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.IsPartitioned()")); }
	void ClearPerPinGeneratedOutput() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.ClearPerPinGeneratedOutput()")); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.PostInitProperties()")); }
	void Generate_Implementation(bool bForce) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.Generate_Implementation(bool)"), bForce); }
	void ClearGraphGeneratedOutput(bool bClearLoadedPreviewData) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.ClearGraphGeneratedOutput(bool)"), bClearLoadedPreviewData); }
	unsigned __int64 GenerateLocalGetTaskId(EPCGComponentGenerationTrigger RequestedGenerationTrigger, bool bForce, unsigned int Grid) { return NativeCall<unsigned __int64, EPCGComponentGenerationTrigger, bool, unsigned int>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.GenerateLocalGetTaskId(EPCGComponentGenerationTrigger,bool,unsignedint)"), RequestedGenerationTrigger, bForce, Grid); }
	UPCGData* GetActorPCGData() { return NativeCall<UPCGData*>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.GetActorPCGData()")); }
	unsigned __int64 GenerateLocalGetTaskId(bool bForce) { return NativeCall<unsigned __int64, bool>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.GenerateLocalGetTaskId(bool)"), bForce); }
	UPCGData* CreateLandscapePCGData(bool bHeightOnly) { return NativeCall<UPCGData*, bool>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.CreateLandscapePCGData(bool)"), bHeightOnly); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent._getUObject()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.Serialize(FArchive&)"), Ar); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.OnRegister()")); }
	void CancelGeneration() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.CancelGeneration()")); }
	UPCGData* GetInputPCGData() { return NativeCall<UPCGData*>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.GetInputPCGData()")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.BeginPlay()")); }
	UPCGGraph* GetGraph() { return NativeCall<UPCGGraph*>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.GetGraph()")); }
	void AddComponentsToManagedResources(const TArray<UActorComponent*, TSizedDefaultAllocator<32> >& InComponents) { NativeCall<void, const TArray<UActorComponent*, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.AddComponentsToManagedResources(TArray<UActorComponent*,TSizedDefaultAllocator<32>>&)"), InComponents); }
	unsigned __int64 CreateGenerateTask(bool bForce, const TArray<unsigned __int64, TSizedDefaultAllocator<32> >& Dependencies) { return NativeCall<unsigned __int64, bool, const TArray<unsigned __int64, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.CreateGenerateTask(bool,TArray<unsigned__int64,TSizedDefaultAllocator<32>>&)"), bForce, Dependencies); }
	UPCGData* CreateInputPCGData() { return NativeCall<UPCGData*>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.CreateInputPCGData()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.PostLoad()")); }
	UPCGData* GetLandscapeHeightPCGData() { return NativeCall<UPCGData*>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.GetLandscapeHeightPCGData()")); }
	bool NeedsLoadForTargetPlatform(const ITargetPlatform* TargetPlatform) { return NativeCall<bool, const ITargetPlatform*>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.NeedsLoadForTargetPlatform(ITargetPlatform*)"), TargetPlatform); }
	bool IsEditorOnly() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.IsEditorOnly()")); }
	void CleanupLocalImmediate(bool bRemoveComponents, bool bCleanupLocalComponents) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.CleanupLocalImmediate(bool,bool)"), bRemoveComponents, bCleanupLocalComponents); }
	bool Use2DGrid() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.Use2DGrid()")); }
	void SetGraphInterfaceLocal(UPCGGraphInterface* InGraphInterface) { NativeCall<void, UPCGGraphInterface*>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.SetGraphInterfaceLocal(UPCGGraphInterface*)"), InGraphInterface); }
	UPCGData* GetLandscapePCGData() { return NativeCall<UPCGData*>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.GetLandscapePCGData()")); }
	void AddToManagedResources(UPCGManagedResource* InResource) { NativeCall<void, UPCGManagedResource*>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.AddToManagedResources(UPCGManagedResource*)"), InResource); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.OnUnregister()")); }
	AActor* ClearPCGLink(const FPCGMoveResourceParams& InParams) { return NativeCall<AActor*, const FPCGMoveResourceParams&>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.ClearPCGLink(FPCGMoveResourceParams&)"), InParams); }
	void OnComponentDestroyed(bool bDestroyingHierarchy) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.OnComponentDestroyed(bool)"), bDestroyingHierarchy); }
	unsigned __int64 GenerateInternal(bool bForce, unsigned int Grid, EPCGComponentGenerationTrigger RequestedGenerationTrigger, const TArray<unsigned __int64, TSizedDefaultAllocator<32> >& Dependencies) { return NativeCall<unsigned __int64, bool, unsigned int, EPCGComponentGenerationTrigger, const TArray<unsigned __int64, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.GenerateInternal(bool,unsignedint,EPCGComponentGenerationTrigger,TArray<unsigned__int64,TSizedDefaultAllocator<32>>&)"), bForce, Grid, RequestedGenerationTrigger, Dependencies); }
	void SetPropertiesFromOriginal(const UPCGComponent* Original) { NativeCall<void, const UPCGComponent*>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.SetPropertiesFromOriginal(UPCGComponent*)"), Original); }
	UPCGComponent* GetOriginalComponent() { return NativeCall<UPCGComponent*>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.GetOriginalComponent()")); }
	double GetGenerationRadiusFromGrid(unsigned int Grid) { return NativeCall<double, unsigned int>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.GetGenerationRadiusFromGrid(unsignedint)"), Grid); }
	double GetCleanupRadiusFromGrid(unsigned int Grid) { return NativeCall<double, unsigned int>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.GetCleanupRadiusFromGrid(unsignedint)"), Grid); }
	bool MoveResourcesToNewActor(const FPCGMoveResourceParams& Params, bool bCreateChild) { return NativeCall<bool, const FPCGMoveResourceParams&, bool>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.MoveResourcesToNewActor(FPCGMoveResourceParams&,bool)"), Params, bCreateChild); }
	void ExecutePreGraph(FPCGContext* InContext) { NativeCall<void, FPCGContext*>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.ExecutePreGraph(FPCGContext*)"), InContext); }
	void AddActorsToManagedResources(const TArray<AActor*, TSizedDefaultAllocator<32> >& InActors) { NativeCall<void, const TArray<AActor*, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.AddActorsToManagedResources(TArray<AActor*,TSizedDefaultAllocator<32>>&)"), InActors); }
	void Cleanup_Implementation(bool bRemoveComponents) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.Cleanup_Implementation(bool)"), bRemoveComponents); }
	unsigned __int64 CreateCleanupTask(bool bRemoveComponents, const TArray<unsigned __int64, TSizedDefaultAllocator<32> >& Dependencies) { return NativeCall<unsigned __int64, bool, const TArray<unsigned __int64, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.CreateCleanupTask(bool,TArray<unsigned__int64,TSizedDefaultAllocator<32>>&)"), bRemoveComponents, Dependencies); }
	static UPCGData* CreateActorPCGData(AActor* Actor, const UPCGComponent* Component, bool bParseActor) { return NativeCall<UPCGData*, AActor*, const UPCGComponent*, bool>(nullptr, ASAAPI_CACHED_FUNCTION("UPCGComponent.CreateActorPCGData(AActor*,UPCGComponent*,bool)"), Actor, Component, bParseActor); }
	void GenerateLocal(bool bForce) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.GenerateLocal(bool)"), bForce); }
	bool UseActorComponentlessGeneration() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.UseActorComponentlessGeneration()")); }
	UPCGData* GetPCGData() { return NativeCall<UPCGData*>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.GetPCGData()")); }
	UPCGData* GetOriginalActorPCGData() { return NativeCall<UPCGData*>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.GetOriginalActorPCGData()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.BeginDestroy()")); }
	unsigned __int64 CleanupLocal(bool bRemoveComponents, const TArray<unsigned __int64, TSizedDefaultAllocator<32> >& Dependencies) { return NativeCall<unsigned __int64, bool, const TArray<unsigned __int64, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.CleanupLocal(bool,TArray<unsigned__int64,TSizedDefaultAllocator<32>>&)"), bRemoveComponents, Dependencies); }
	void Generate(bool bForce) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.Generate(bool)"), bForce); }
	void SetGraph_Implementation(UPCGGraphInterface* InGraph) { NativeCall<void, UPCGGraphInterface*>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.SetGraph_Implementation(UPCGGraphInterface*)"), InGraph); }
	void OnProcessGraphAborted(bool bQuiet, bool bCleanupUnusedResources) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.OnProcessGraphAborted(bool,bool)"), bQuiet, bCleanupUnusedResources); }
	void PostCleanupGraph(bool bRemoveComponents) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.PostCleanupGraph(bool)"), bRemoveComponents); }
	void RefreshSchedulingPolicy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPCGComponent.RefreshSchedulingPolicy()")); }
};
