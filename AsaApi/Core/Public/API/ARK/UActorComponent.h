#pragma once
#include "BulkForward.h"


struct UActorComponent : UObject
{
	// Fields

	FActorComponentTickFunction& PrimaryComponentTickField() { return *GetNativePointerField<FActorComponentTickFunction*>(this, ASAAPI_CACHED_FIELD("UActorComponent.PrimaryComponentTick")); }
	TArray<FName, TSizedDefaultAllocator<32> >& ComponentTagsField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UActorComponent.ComponentTags")); }
	TArray<TObjectPtr<UAssetUserData>, TSizedDefaultAllocator<32> >& AssetUserDataField() { return *GetNativePointerField<TArray<TObjectPtr<UAssetUserData>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UActorComponent.AssetUserData")); }
	BitFieldValue<int, unsigned __int32> MarkedForEndOfFrameUpdateArrayIndex() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.MarkedForEndOfFrameUpdateArrayIndex")}; }
	int& UCSSerializationIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UActorComponent.UCSSerializationIndex")); }
	EComponentCreationMethod& CreationMethodField() { return *GetNativePointerField<EComponentCreationMethod*>(this, ASAAPI_CACHED_FIELD("UActorComponent.CreationMethod")); }
	FActorComponentDeactivateSignature& OnComponentDeactivatedField() { return *GetNativePointerField<FActorComponentDeactivateSignature*>(this, ASAAPI_CACHED_FIELD("UActorComponent.OnComponentDeactivated")); }
	AActor*& OwnerPrivateField() { return *GetNativePointerField<AActor**>(this, ASAAPI_CACHED_FIELD("UActorComponent.OwnerPrivate")); }
	UWorld*& WorldPrivateField() { return *GetNativePointerField<UWorld**>(this, ASAAPI_CACHED_FIELD("UActorComponent.WorldPrivate")); }
	FName& CustomTagField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UActorComponent.CustomTag")); }
	int& CustomDataField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UActorComponent.CustomData")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bRegistered() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bRegistered") }; }
	BitFieldValue<bool, unsigned __int32> bRenderStateCreated() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bRenderStateCreated") }; }
	BitFieldValue<bool, unsigned __int32> bPhysicsStateCreated() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bPhysicsStateCreated") }; }
	BitFieldValue<bool, unsigned __int32> bNetAddressable() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bNetAddressable") }; }
	BitFieldValue<bool, unsigned __int32> bReplicateUsingRegisteredSubObjectList() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bReplicateUsingRegisteredSubObjectList") }; }
	BitFieldValue<bool, unsigned __int32> bReplicates() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bReplicates") }; }
	BitFieldValue<bool, unsigned __int32> bRenderStateDirty() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bRenderStateDirty") }; }
	BitFieldValue<bool, unsigned __int32> bRenderTransformDirty() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bRenderTransformDirty") }; }
	BitFieldValue<bool, unsigned __int32> bRenderDynamicDataDirty() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bRenderDynamicDataDirty") }; }
	BitFieldValue<bool, unsigned __int32> bRenderInstancesDirty() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bRenderInstancesDirty") }; }
	BitFieldValue<bool, unsigned __int32> bRoutedPostRename() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bRoutedPostRename") }; }
	BitFieldValue<bool, unsigned __int32> bAutoRegister() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bAutoRegister") }; }
	BitFieldValue<bool, unsigned __int32> bAllowReregistration() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bAllowReregistration") }; }
	BitFieldValue<bool, unsigned __int32> bTickInEditor() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bTickInEditor") }; }
	BitFieldValue<bool, unsigned __int32> bNeverNeedsRenderUpdate() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bNeverNeedsRenderUpdate") }; }
	BitFieldValue<bool, unsigned __int32> bAllowConcurrentTick() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bAllowConcurrentTick") }; }
	BitFieldValue<bool, unsigned __int32> bAllowAnyoneToDestroyMe() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bAllowAnyoneToDestroyMe") }; }
	BitFieldValue<bool, unsigned __int32> bAutoActivate() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bAutoActivate") }; }
	BitFieldValue<bool, unsigned __int32> bIsActive() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bIsActive") }; }
	BitFieldValue<bool, unsigned __int32> bEditableWhenInherited() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bEditableWhenInherited") }; }
	BitFieldValue<bool, unsigned __int32> bOnlyRelevantToOwner() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bOnlyRelevantToOwner") }; }
	BitFieldValue<bool, unsigned __int32> bNavigationRelevant() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bNavigationRelevant") }; }
	BitFieldValue<bool, unsigned __int32> bCanEverAffectNavigation() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bCanEverAffectNavigation") }; }
	BitFieldValue<bool, unsigned __int32> bWantsInitializeComponent() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bWantsInitializeComponent") }; }
	BitFieldValue<bool, unsigned __int32> bIsEditorOnly() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bIsEditorOnly") }; }
	BitFieldValue<bool, unsigned __int32> bHasBeenCreated() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bHasBeenCreated") }; }
	BitFieldValue<bool, unsigned __int32> bHasBeenInitialized() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bHasBeenInitialized") }; }
	BitFieldValue<bool, unsigned __int32> bIsReadyForReplication() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bIsReadyForReplication") }; }
	BitFieldValue<bool, unsigned __int32> bHasBegunPlay() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bHasBegunPlay") }; }
	BitFieldValue<bool, unsigned __int32> bIsBeingDestroyed() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bIsBeingDestroyed") }; }
	BitFieldValue<bool, unsigned __int32> bTickFunctionsRegistered() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bTickFunctionsRegistered") }; }
	BitFieldValue<bool, unsigned __int32> bIsNetStartupComponent() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bIsNetStartupComponent") }; }
	BitFieldValue<bool, unsigned __int32> MarkedForEndOfFrameUpdateState() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.MarkedForEndOfFrameUpdateState") }; }
	BitFieldValue<bool, unsigned __int32> bMarkedForPreEndOfFrameSync() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bMarkedForPreEndOfFrameSync") }; }
	BitFieldValue<bool, unsigned __int32> bAsyncPhysicsTickEnabled() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bAsyncPhysicsTickEnabled") }; }
	BitFieldValue<bool, unsigned __int32> bStasisPreventUnregister() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bStasisPreventUnregister") }; }
	BitFieldValue<bool, unsigned __int32> bOnlyInitialReplication() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bOnlyInitialReplication") }; }
	BitFieldValue<bool, unsigned __int32> bPreventOnDedicatedServer() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bPreventOnDedicatedServer") }; }
	BitFieldValue<bool, unsigned __int32> bPreventOnConsoles() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bPreventOnConsoles") }; }
	BitFieldValue<bool, unsigned __int32> bPreventOnClient() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bPreventOnClient") }; }
	BitFieldValue<bool, unsigned __int32> bPreventOnNonDedicatedHost() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bPreventOnNonDedicatedHost") }; }
	BitFieldValue<bool, unsigned __int32> bDedicatedForceTickingEveryFrame() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bDedicatedForceTickingEveryFrame") }; }
	BitFieldValue<bool, unsigned __int32> bAlwaysReplicatePropertyConditional() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bAlwaysReplicatePropertyConditional") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPOnComponentTick() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bUseBPOnComponentTick") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPOnComponentDestroyed() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bUseBPOnComponentDestroyed") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPOnComponentCreated() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bUseBPOnComponentCreated") }; }

	// Functions

	UWorld* GetWorld() { return NativeCall<UWorld*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.GetWorld()")); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UActorComponent"); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UActorComponent"); }
	void AsyncPhysicsTickComponent(float DeltaTime, float SimTime) { NativeCall<void, float, float>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.AsyncPhysicsTickComponent(float,float)"), DeltaTime, SimTime); }
	ELifetimeCondition GetReplicationCondition() { return NativeCall<ELifetimeCondition>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.GetReplicationCondition()")); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.PostInitProperties()")); }
	void OnCreatePhysicsState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.OnCreatePhysicsState()")); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesUActorComponent();
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void ValidateGeneratedRepEnums(const TArray<FRepRecord, TSizedDefaultAllocator<32> >* ClassReps);
	bool Rename(const wchar_t* InName, UObject* NewOuter, unsigned int Flags) { return NativeCall<bool, const wchar_t*, UObject*, unsigned int>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.Rename(wchar_t*,UObject*,unsignedint)"), InName, NewOuter, Flags); }
	void PostRename(UObject* OldOuter, const FName OldName) { NativeCall<void, UObject*, const FName>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.PostRename(UObject*,FName)"), OldOuter, OldName); }
	bool AllowRegisterWithWorld(UWorld* InWorld) { return NativeCall<bool, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.AllowRegisterWithWorld(UWorld*)"), InWorld); }
	void FailedToRegisterWithWorld(UWorld* InWorld) { NativeCall<void, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.FailedToRegisterWithWorld(UWorld*)"), InWorld); }
	UWorld* GetWorld_Uncached() { return NativeCall<UWorld*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.GetWorld_Uncached()")); }
	bool ComponentHasTag(FName Tag) { return NativeCall<bool, FName>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.ComponentHasTag(FName)"), Tag); }
	//     ENetMode InternalGetNetMode() { return NativeCall<ENetMode>(this, "UActorComponent.InternalGetNetMode()"); }
	// FUNCTION MISSING: UActorComponent.InternalGetNetMode()
	FString* GetReadableName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.GetReadableName()"), result); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.BeginDestroy()")); }
	bool NeedsLoadForClient() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.NeedsLoadForClient()")); }
	bool NeedsLoadForServer() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.NeedsLoadForServer()")); }
	bool NeedsLoadForEditorGame() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.NeedsLoadForEditorGame()")); }
	int GetFunctionCallspace(UFunction* Function, FFrame* Stack) { return NativeCall<int, UFunction*, FFrame*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.GetFunctionCallspace(UFunction*,FFrame*)"), Function, Stack); }
	bool CallRemoteFunction(UFunction* Function, void* Parameters, FOutParmRec* OutParms, FFrame* Stack) { return NativeCall<bool, UFunction*, void*, FOutParmRec*, FFrame*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.CallRemoteFunction(UFunction*,void*,FOutParmRec*,FFrame*)"), Function, Parameters, OutParms, Stack); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.OnRegister()")); }
	void InitializeComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.InitializeComponent()")); }
	void UninitializeComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.UninitializeComponent()")); }
	void ReadyForReplication() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.ReadyForReplication()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.BeginPlay()")); }
	void EndPlay(const EEndPlayReason::Type EndPlayReason) { NativeCall<void, const EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	//TStructOnScope<FActorComponentInstanceData, UScriptStruct*>* GetComponentInstanceData(TStructOnScope<FActorComponentInstanceData, UScriptStruct*>* result) { return NativeCall<TStructOnScope<FActorComponentInstanceData, UScriptStruct*>*, TStructOnScope<FActorComponentInstanceData, UScriptStruct*>*>(this, "UActorComponent.GetComponentInstanceData()", result); }
	bool SetupActorComponentTickFunction(FTickFunction* TickFunction) { return NativeCall<bool, FTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.SetupActorComponentTickFunction(FTickFunction*)"), TickFunction); }
	void SetComponentTickEnabled(bool bEnabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.SetComponentTickEnabled(bool)"), bEnabled); }
	void SetComponentTickEnabledAsync(bool bEnabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.SetComponentTickEnabledAsync(bool)"), bEnabled); }
	bool IsComponentTickEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.IsComponentTickEnabled()")); }
	void SetComponentTickIntervalAndCooldown(float TickInterval) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.SetComponentTickIntervalAndCooldown(float)"), TickInterval); }
	void RegisterComponentTickFunctions(bool bRegister, bool bSaveAndRestoreComponentTickState) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.RegisterComponentTickFunctions(bool,bool)"), bRegister, bSaveAndRestoreComponentTickState); }
	void RegisterAllComponentTickFunctions(bool bRegister, bool bSaveAndRestoreComponentTickState) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.RegisterAllComponentTickFunctions(bool,bool)"), bRegister, bSaveAndRestoreComponentTickState); }
	//     void RegisterAsyncPhysicsTickEnabled(bool bRegister) { NativeCall<void, bool>(this, "UActorComponent.RegisterAsyncPhysicsTickEnabled(bool)", bRegister); }
	// FUNCTION MISSING: UActorComponent.RegisterAsyncPhysicsTickEnabled(bool)
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	void RegisterComponentWithWorld(UWorld* InWorld, FRegisterComponentContext* Context) { NativeCall<void, UWorld*, FRegisterComponentContext*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.RegisterComponentWithWorld(UWorld*,FRegisterComponentContext*)"), InWorld, Context); }
	void RegisterComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.RegisterComponent()")); }
	void UnregisterComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.UnregisterComponent()")); }
	void DestroyComponent(bool bPromoteChildren) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.DestroyComponent(bool)"), bPromoteChildren); }
	void OnComponentDestroyed(bool bDestroyingHierarchy) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.OnComponentDestroyed(bool)"), bDestroyingHierarchy); }
	void CreateRenderState_Concurrent(FRegisterComponentContext* Context) { NativeCall<void, FRegisterComponentContext*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.CreateRenderState_Concurrent(FRegisterComponentContext*)"), Context); }
	void SendRenderTransform_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.SendRenderTransform_Concurrent()")); }
	void SendRenderInstanceData_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.SendRenderInstanceData_Concurrent()")); }
	void DestroyRenderState_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.DestroyRenderState_Concurrent()")); }
	void OnDestroyPhysicsState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.OnDestroyPhysicsState()")); }
	void CreatePhysicsState(bool bAllowDeferral) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.CreatePhysicsState(bool)"), bAllowDeferral); }
	void DestroyPhysicsState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.DestroyPhysicsState()")); }
	//     void ExecuteUnregisterEvents() { NativeCall<void>(this, "UActorComponent.ExecuteUnregisterEvents()"); }
	// FUNCTION MISSING: UActorComponent.ExecuteUnregisterEvents()
	void ReregisterComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.ReregisterComponent()")); }
	void RecreateRenderState_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.RecreateRenderState_Concurrent()")); }
	void RecreatePhysicsState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.RecreatePhysicsState()")); }
	void AddTickPrerequisiteActor(AActor* PrerequisiteActor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.AddTickPrerequisiteActor(AActor*)"), PrerequisiteActor); }
	void AddTickPrerequisiteComponent(UActorComponent* PrerequisiteComponent) { NativeCall<void, UActorComponent*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.AddTickPrerequisiteComponent(UActorComponent*)"), PrerequisiteComponent); }
	void RemoveTickPrerequisiteActor(AActor* PrerequisiteActor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.RemoveTickPrerequisiteActor(AActor*)"), PrerequisiteActor); }
	void RemoveTickPrerequisiteComponent(UActorComponent* PrerequisiteComponent) { NativeCall<void, UActorComponent*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.RemoveTickPrerequisiteComponent(UActorComponent*)"), PrerequisiteComponent); }
	void DoDeferredRenderUpdates_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.DoDeferredRenderUpdates_Concurrent()")); }
	void MarkRenderStateDirty() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.MarkRenderStateDirty()")); }
	void MarkForNeededEndOfFrameUpdate(bool bReadyForEarlyUpdate) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.MarkForNeededEndOfFrameUpdate(bool)"), bReadyForEarlyUpdate); }
	//     void ClearNeedEndOfFrameUpdate_Internal() { NativeCall<void>(this, "UActorComponent.ClearNeedEndOfFrameUpdate_Internal()"); }
	// FUNCTION MISSING: UActorComponent.ClearNeedEndOfFrameUpdate_Internal()
	void Activate(bool bReset) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.Activate(bool)"), bReset); }
	void Deactivate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.Deactivate()")); }
	void SetActive(bool bNewActive, bool bReset) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.SetActive(bool,bool)"), bNewActive, bReset); }
	void SetAutoActivate(bool bNewAutoActivate) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.SetAutoActivate(bool)"), bNewAutoActivate); }
	void ToggleActive() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.ToggleActive()")); }
	void AddAssetUserData(UAssetUserData* InUserData) { NativeCall<void, UAssetUserData*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.AddAssetUserData(UAssetUserData*)"), InUserData); }
	UAssetUserData* GetAssetUserDataOfClass(TSubclassOf<UAssetUserData> InUserDataClass) { return NativeCall<UAssetUserData*, TSubclassOf<UAssetUserData>>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.GetAssetUserDataOfClass(TSubclassOf<UAssetUserData>)"), InUserDataClass); }
	void RemoveUserDataOfClass(TSubclassOf<UAssetUserData> InUserDataClass) { NativeCall<void, TSubclassOf<UAssetUserData>>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.RemoveUserDataOfClass(TSubclassOf<UAssetUserData>)"), InUserDataClass); }
	bool IsNameStableForNetworking() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.IsNameStableForNetworking()")); }
	bool IsSupportedForNetworking() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.IsSupportedForNetworking()")); }
	void SetIsReplicated(bool bShouldReplicate) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.SetIsReplicated(bool)"), bShouldReplicate); }
	void AddReplicatedSubObject(UObject* SubObject, ELifetimeCondition NetCondition) { NativeCall<void, UObject*, ELifetimeCondition>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.AddReplicatedSubObject(UObject*,ELifetimeCondition)"), SubObject, NetCondition); }
	bool ReplicateSubobjects(UActorChannel* Channel, FOutBunch* Bunch, FReplicationFlags* RepFlags) { return NativeCall<bool, UActorChannel*, FOutBunch*, FReplicationFlags*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.ReplicateSubobjects(UActorChannel*,FOutBunch*,FReplicationFlags*)"), Channel, Bunch, RepFlags); }
	void PreReplication(IRepChangedPropertyTracker* ChangedPropertyTracker) { NativeCall<void, IRepChangedPropertyTracker*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.PreReplication(IRepChangedPropertyTracker&)"), ChangedPropertyTracker); }
	void GetLifetimeReplicatedProps(TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >* OutLifetimeProps) { NativeCall<void, TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.GetLifetimeReplicatedProps(TArray<FLifetimeProperty,TSizedDefaultAllocator<32>>&)"), OutLifetimeProps); }
	void OnRep_IsActive() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.OnRep_IsActive()")); }
	void DetermineUCSModifiedProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.DetermineUCSModifiedProperties()")); }
	void GetUCSModifiedProperties(TSet<FProperty const*, DefaultKeyFuncs<FProperty const*, 0>, FDefaultSetAllocator>* ModifiedProperties) { NativeCall<void, TSet<FProperty const*, DefaultKeyFuncs<FProperty const*, 0>, FDefaultSetAllocator>*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.GetUCSModifiedProperties(TSet<FProperty*,DefaultKeyFuncs<FProperty*,0>,FDefaultSetAllocator>&)"), ModifiedProperties); }
	void RemoveUCSModifiedProperties(const TArray<FProperty*, TSizedDefaultAllocator<32> >* Properties) { NativeCall<void, const TArray<FProperty*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.RemoveUCSModifiedProperties(TArray<FProperty*,TSizedDefaultAllocator<32>>&)"), Properties); }
	static void AddReferencedObjects(UObject* InThis, FReferenceCollector* Collector) { NativeCall<void, UObject*, FReferenceCollector*>(nullptr, ASAAPI_CACHED_FUNCTION("UActorComponent.AddReferencedObjects(UObject*,FReferenceCollector&)"), InThis, Collector); }
	void SetCanEverAffectNavigation(bool bRelevant) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.SetCanEverAffectNavigation(bool)"), bRelevant); }
	void Serialize(FArchive* Ar) { NativeCall<void, FArchive*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.Serialize(FArchive&)"), Ar); }
	void SetIsReplicatedByDefault(const bool bNewReplicates) { NativeCall<void, const bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.SetIsReplicatedByDefault(bool)"), bNewReplicates); }

	unsigned __int64& NetPushId_InternalField() { return *GetNativePointerField<unsigned __int64*>(this, ASAAPI_CACHED_FIELD("UActorComponent.NetPushId_Internal")); }
	FPhysScene_Chaos*& PhysicsStateAsyncCreationSceneField() { return *GetNativePointerField<FPhysScene_Chaos**>(this, ASAAPI_CACHED_FIELD("UActorComponent.PhysicsStateAsyncCreationScene")); }
	FActorComponentActivatedSignature& OnComponentActivatedField() { return *GetNativePointerField<FActorComponentActivatedSignature*>(this, ASAAPI_CACHED_FIELD("UActorComponent.OnComponentActivated")); }
	BitFieldValue<bool, unsigned char> bReadyForEarlyEndOfFrameUpdate() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bReadyForEarlyEndOfFrameUpdate")}; }
	BitFieldValue<bool, unsigned char> bRenderStateUpdating() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bRenderStateUpdating")}; }
	BitFieldValue<bool, unsigned char> bRenderStateRecreating() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bRenderStateRecreating")}; }
	BitFieldValue<bool, unsigned char> bCallAsyncPhysicsStateCreatedDelegate() { return { this, ASAAPI_CACHED_BITFIELD("UActorComponent.bCallAsyncPhysicsStateCreatedDelegate")}; }
	bool RequiresGameThreadEndOfFrameRecreate() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.RequiresGameThreadEndOfFrameRecreate()")); }
	void SetNetPushIdDynamic(unsigned __int64 InNetPushId) { NativeCall<void, unsigned __int64>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.SetNetPushIdDynamic(unsigned__int64)"), InNetPushId); }
	void InvalidateLightingCacheDetailed(bool bInvalidateBuildEnqueuedLighting, bool bTranslationOnly) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.InvalidateLightingCacheDetailed(bool,bool)"), bInvalidateBuildEnqueuedLighting, bTranslationOnly); }
	bool IsReadyForOwnerToAutoDestroy() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.IsReadyForOwnerToAutoDestroy()")); }
	bool IsSkeletalMeshComponent() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.IsSkeletalMeshComponent()")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent._getUObject()")); }
	void OnActorEnableCollisionChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.OnActorEnableCollisionChanged()")); }
	void OnPreRegistered() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.OnPreRegistered()")); }
	void ApplyWorldOffset(const UE::Math::TVector<double>& InOffset, bool bWorldShift) { NativeCall<void, const UE::Math::TVector<double>&, bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.ApplyWorldOffset(UE::Math::TVector<double>&,bool)"), InOffset, bWorldShift); }
	void OnPreEndOfFrameSync() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.OnPreEndOfFrameSync()")); }
	void OnActorVisibilityChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.OnActorVisibilityChanged()")); }
	void SetActiveFlag(bool bNewIsActive) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.SetActiveFlag(bool)"), bNewIsActive); }
	const TArray<UAssetUserData*, TSizedDefaultAllocator<32> >* GetAssetUserDataArray() { return NativeCall<const TArray<UAssetUserData*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.GetAssetUserDataArray()")); }
	bool OwnerNeedsInitialization() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.OwnerNeedsInitialization()")); }
	void ClearUCSModifiedProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.ClearUCSModifiedProperties()")); }
	bool AllowsAsyncPhysicsStateCreation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.AllowsAsyncPhysicsStateCreation()")); }
	unsigned __int64 GetNetPushIdDynamic() { return NativeCall<unsigned __int64>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.GetNetPushIdDynamic()")); }
	void SendRenderDynamicData_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.SendRenderDynamicData_Concurrent()")); }
	bool IsSceneComponent() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.IsSceneComponent()")); }
	void OnCreatedFromReplication() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.OnCreatedFromReplication()")); }
	void OnPreRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.OnPreRegister()")); }
	bool RequiresGameThreadEndOfFrameUpdates() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.RequiresGameThreadEndOfFrameUpdates()")); }
	bool IsAsyncPhysicsStateCreated() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.IsAsyncPhysicsStateCreated()")); }
	void ReceiveAsyncPhysicsTick(float DeltaSeconds, float SimSeconds) { NativeCall<void, float, float>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.ReceiveAsyncPhysicsTick(float,float)"), DeltaSeconds, SimSeconds); }
	void MarkRenderDynamicDataDirty() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.MarkRenderDynamicDataDirty()")); }
	void OnComponentCreated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.OnComponentCreated()")); }
	void RemoveReplicatedSubObject(UObject* SubObject) { NativeCall<void, UObject*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.RemoveReplicatedSubObject(UObject*)"), SubObject); }
	void OnAsyncDestroyPhysicsStateEnd_GameThread() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.OnAsyncDestroyPhysicsStateEnd_GameThread()")); }
	bool ShouldCreatePhysicsState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.ShouldCreatePhysicsState()")); }
	static bool CanBeHLODRelevant(const UActorComponent* ActorComponent) { return NativeCall<bool, const UActorComponent*>(nullptr, ASAAPI_CACHED_FUNCTION("UActorComponent.CanBeHLODRelevant(UActorComponent*)"), ActorComponent); }
	void ReceiveComponentDamage(float DamageAmount, const FDamageEvent& DamageEvent, AController* EventInstigator, AActor* DamageCauser) { NativeCall<void, float, const FDamageEvent&, AController*, AActor*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.ReceiveComponentDamage(float,FDamageEvent&,AController*,AActor*)"), DamageAmount, DamageEvent, EventInstigator, DamageCauser); }
	bool IsEditableWhenInherited() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.IsEditableWhenInherited()")); }
	void PreUnregisterComponentFromWorld() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.PreUnregisterComponentFromWorld()")); }
	bool IsMeshComponent() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.IsMeshComponent()")); }
	void MarkRenderInstancesDirty() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.MarkRenderInstancesDirty()")); }
	void OnEndOfFrameUpdateDuringTick() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.OnEndOfFrameUpdateDuringTick()")); }
	void AddedAsPrimalItemAttachment() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.AddedAsPrimalItemAttachment()")); }
	ENetRole GetOwnerRole() { return NativeCall<ENetRole>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.GetOwnerRole()")); }
	void SetNetAddressable() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.SetNetAddressable()")); }
	bool ShouldIncrementalPreRegister(UWorld* WorldContext) { return NativeCall<bool, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.ShouldIncrementalPreRegister(UWorld*)"), WorldContext); }
	bool NeedsInitialization() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.NeedsInitialization()")); }
	float GetComponentTickInterval() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.GetComponentTickInterval()")); }
	void PostApplyToComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.PostApplyToComponent()")); }
	const UObject* AdditionalStatObject() { return NativeCall<const UObject*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.AdditionalStatObject()")); }
	TArray<TWeakObjectPtr<USkinnedMeshComponent, FWeakObjectPtr>, TSizedDefaultAllocator<32> >* GetFollowersSkinnedMeshComponentsForEndOfFrameUpdate() { return NativeCall<TArray<TWeakObjectPtr<USkinnedMeshComponent, FWeakObjectPtr>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.GetFollowersSkinnedMeshComponentsForEndOfFrameUpdate()")); }
	bool IsNavigationRelevant() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.IsNavigationRelevant()")); }
	bool HasLeaderForEndOfFrameUpdate() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.HasLeaderForEndOfFrameUpdate()")); }
	bool RequiresPreEndOfFrameSync() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.RequiresPreEndOfFrameSync()")); }
	bool IsOwnerRunningUserConstructionScript() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.IsOwnerRunningUserConstructionScript()")); }
	bool IsPrimitiveComponent() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.IsPrimitiveComponent()")); }
	bool IsHLODRelevant() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.IsHLODRelevant()")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.OnUnregister()")); }
	bool AllowOctreeUsing() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.AllowOctreeUsing()")); }
	void OnAsyncCreatePhysicsStateEnd_GameThread() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.OnAsyncCreatePhysicsStateEnd_GameThread()")); }
	bool AllowsAsyncPhysicsStateDestruction() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.AllowsAsyncPhysicsStateDestruction()")); }
	bool IsCharacterMovementComponent() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.IsCharacterMovementComponent()")); }
	void OnPreUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.OnPreUnregister()")); }
	bool ShouldCreateRenderState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.ShouldCreateRenderState()")); }
	bool HasFollowersForEndOfFrameUpdate() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.HasFollowersForEndOfFrameUpdate()")); }
	void MarkRenderTransformDirty() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.MarkRenderTransformDirty()")); }
	bool ShouldAsyncDestroyPhysicsState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.ShouldAsyncDestroyPhysicsState()")); }
	bool ShouldActivate() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.ShouldActivate()")); }
	void EndReplication() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.EndReplication()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.PostLoad()")); }
	bool CanSkipInstancingWhenPrevented() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.CanSkipInstancingWhenPrevented()")); }
	FSceneInterface* GetScene() { return NativeCall<FSceneInterface*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.GetScene()")); }
	bool ShouldIncrementalPreUnregister() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.ShouldIncrementalPreUnregister()")); }
	void OnDestroyedFromReplication() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.OnDestroyedFromReplication()")); }
	void OnPreUnregistered() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.OnPreUnregistered()")); }
	bool Primal_IsComponent() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.Primal_IsComponent()")); }
	void PreRegisterComponentWithWorld(UWorld* InWorld) { NativeCall<void, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.PreRegisterComponentWithWorld(UWorld*)"), InWorld); }
	UObject* GetAsyncPhysicsStateObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.GetAsyncPhysicsStateObject()")); }
	bool IsOwnerSelected() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.IsOwnerSelected()")); }
	FPhysScene_Chaos* GetPhysicsScene() { return NativeCall<FPhysScene_Chaos*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.GetPhysicsScene()")); }
	bool HasValidPhysicsState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.HasValidPhysicsState()")); }
	void BeginReplication() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.BeginReplication()")); }
	bool IsCreatedByConstructionScript() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.IsCreatedByConstructionScript()")); }
	void PrecachePSOs() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.PrecachePSOs()")); }
	bool ShouldAsyncCreatePhysicsState(UWorld* WorldContext) { return NativeCall<bool, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.ShouldAsyncCreatePhysicsState(UWorld*)"), WorldContext); }
	void SetTickGroup(ETickingGroup NewTickGroup) { NativeCall<void, ETickingGroup>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.SetTickGroup(ETickingGroup)"), NewTickGroup); }
	ULevel* GetComponentLevel() { return NativeCall<ULevel*>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.GetComponentLevel()")); }
	bool GetComponentClassCanReplicate() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UActorComponent.GetComponentClassCanReplicate()")); }
};