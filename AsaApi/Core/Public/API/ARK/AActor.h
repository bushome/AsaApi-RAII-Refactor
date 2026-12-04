#pragma once
#include "BulkForward.h"


struct AActor : UPrimalActor, ActorExtensions
{
	// Fields

	FActorTickFunction& PrimaryActorTickField() { return *GetNativePointerField<FActorTickFunction*>(this, ASAAPI_CACHED_FIELD("AActor.PrimaryActorTick")); }
	EActorUpdateOverlapsMethod& UpdateOverlapsMethodDuringLevelStreamingField() { return *GetNativePointerField<EActorUpdateOverlapsMethod*>(this, ASAAPI_CACHED_FIELD("AActor.UpdateOverlapsMethodDuringLevelStreaming")); }
	int& LastForceNetUpdateFrameField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AActor.LastForceNetUpdateFrame")); }
	float& InitialLifeSpanField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AActor.InitialLifeSpan")); }
	float& CustomTimeDilationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AActor.CustomTimeDilation")); }
	int& RayTracingGroupIdField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AActor.RayTracingGroupId")); }
	FRepAttachment& AttachmentReplicationField() { return *GetNativePointerField<FRepAttachment*>(this, ASAAPI_CACHED_FIELD("AActor.AttachmentReplication")); }
	FRepMovement& ReplicatedMovementField() { return *GetNativePointerField<FRepMovement*>(this, ASAAPI_CACHED_FIELD("AActor.ReplicatedMovement")); }
	TObjectPtr<AActor>& OwnerField() { return *GetNativePointerField<TObjectPtr<AActor>*>(this, ASAAPI_CACHED_FIELD("AActor.Owner")); }
	FName& NetDriverNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AActor.NetDriverName")); }
	TEnumAsByte<enum ENetDormancy>& NetDormancyField() { return *GetNativePointerField<TEnumAsByte<enum ENetDormancy>*>(this, ASAAPI_CACHED_FIELD("AActor.NetDormancy")); }
	TEnumAsByte<enum EAutoReceiveInput::Type>& AutoReceiveInputField() { return *GetNativePointerField<TEnumAsByte<enum EAutoReceiveInput::Type>*>(this, ASAAPI_CACHED_FIELD("AActor.AutoReceiveInput")); }
	int& InputPriorityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AActor.InputPriority")); }
	long double& CreationTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AActor.CreationTime")); }
	TObjectPtr<UInputComponent>& InputComponentField() { return *GetNativePointerField<TObjectPtr<UInputComponent>*>(this, ASAAPI_CACHED_FIELD("AActor.InputComponent")); }
	float& NetCullDistanceSquaredField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AActor.NetCullDistanceSquared")); }
	int& NetTagField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AActor.NetTag")); }
	float& NetUpdateFrequencyField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AActor.NetUpdateFrequency")); }
	float& MinNetUpdateFrequencyField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AActor.MinNetUpdateFrequency")); }
	float& NetPriorityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AActor.NetPriority")); }
	long double& LastRenderTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AActor.LastRenderTime")); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// long double& LastRenderTimeOnScreenField();
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// long double& LastRenderTimeIgnoreShadowField();
	TObjectPtr<APawn>& InstigatorField() { return *GetNativePointerField<TObjectPtr<APawn>*>(this, ASAAPI_CACHED_FIELD("AActor.Instigator")); }
	TArray<TObjectPtr<AActor>, TSizedDefaultAllocator<32> >& ChildrenField() { return *GetNativePointerField<TArray<TObjectPtr<AActor>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AActor.Children")); }
	TObjectPtr<USceneComponent>& RootComponentField() { return *GetNativePointerField<TObjectPtr<USceneComponent>*>(this, ASAAPI_CACHED_FIELD("AActor.RootComponent")); }
	FTimerHandle& TimerHandle_LifeSpanExpiredField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AActor.TimerHandle_LifeSpanExpired")); }
	TArray<FName, TSizedDefaultAllocator<32> >& LayersField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AActor.Layers")); }
	TWeakObjectPtr<UChildActorComponent>& ParentComponentField() { return *GetNativePointerField<TWeakObjectPtr<UChildActorComponent>*>(this, ASAAPI_CACHED_FIELD("AActor.ParentComponent")); }
	TArray<FName, TSizedDefaultAllocator<32> >& TagsField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AActor.Tags")); }
	int& CachedStasisGridIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AActor.CachedStasisGridIndex")); }
	FTakePointDamageSignature& OnTakePointDamageField() { return *GetNativePointerField<FTakePointDamageSignature*>(this, ASAAPI_CACHED_FIELD("AActor.OnTakePointDamage")); }
	FActorBeginOverlapSignature& OnActorBeginOverlapField() { return *GetNativePointerField<FActorBeginOverlapSignature*>(this, ASAAPI_CACHED_FIELD("AActor.OnActorBeginOverlap")); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// FActorBeginCursorOverSignature& OnBeginCursorOverField();
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// FActorOnClickedSignature& OnClickedField();
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// FActorOnInputTouchBeginSignature& OnInputTouchBeginField();
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// FActorBeginTouchOverSignature& OnInputTouchEnterField();
	FActorHitSignature& OnActorHitField() { return *GetNativePointerField<FActorHitSignature*>(this, ASAAPI_CACHED_FIELD("AActor.OnActorHit")); }
	FActorEndPlaySignature& OnEndPlayField() { return *GetNativePointerField<FActorEndPlaySignature*>(this, ASAAPI_CACHED_FIELD("AActor.OnEndPlay")); }
	//UE::Net::FSubObjectRegistry& ReplicatedSubObjectsField() { return *GetNativePointerField<UE::Net::FSubObjectRegistry*>(this, "AActor.ReplicatedSubObjects"); }
	//TArray<UE::Net::FReplicatedComponentInfo, TSizedDefaultAllocator<32> >& ReplicatedComponentsInfoField() { return *GetNativePointerField<TArray<UE::Net::FReplicatedComponentInfo, TSizedDefaultAllocator<32> >*>(this, "AActor.ReplicatedComponentsInfo"); }
	TArray<UActorComponent*, TSizedDefaultAllocator<32> >& ReplicatedComponentsField() { return *GetNativePointerField<TArray<UActorComponent*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AActor.ReplicatedComponents")); }
	TSet<UActorComponent*, DefaultKeyFuncs<UActorComponent*, 0>, FDefaultSetAllocator>& OwnedComponentsField() { return *GetNativePointerField<TSet<UActorComponent*, DefaultKeyFuncs<UActorComponent*, 0>, FDefaultSetAllocator>*>(this, ASAAPI_CACHED_FIELD("AActor.OwnedComponents")); }
	TArray<TObjectPtr<UActorComponent>, TSizedDefaultAllocator<32> >& InstanceComponentsField() { return *GetNativePointerField<TArray<TObjectPtr<UActorComponent>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AActor.InstanceComponents")); }
	TArray<TObjectPtr<UActorComponent>, TSizedDefaultAllocator<32> >& BlueprintCreatedComponentsField() { return *GetNativePointerField<TArray<TObjectPtr<UActorComponent>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AActor.BlueprintCreatedComponents")); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// FRenderCommandFence& DetachFenceField();

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bNetTemporary() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bNetTemporary") }; }
	BitFieldValue<bool, unsigned __int32> bNetStartup() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bNetStartup") }; }
	BitFieldValue<bool, unsigned __int32> bOnlyRelevantToOwner() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bOnlyRelevantToOwner") }; }
	BitFieldValue<bool, unsigned __int32> bAlwaysRelevant() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bAlwaysRelevant") }; }
	BitFieldValue<bool, unsigned __int32> bReplicateMovement() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bReplicateMovement") }; }
	BitFieldValue<bool, unsigned __int32> bCallPreReplication() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bCallPreReplication") }; }
	BitFieldValue<bool, unsigned __int32> bCallPreReplicationForReplay() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bCallPreReplicationForReplay") }; }
	BitFieldValue<bool, unsigned __int32> bHidden() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bHidden") }; }
	BitFieldValue<bool, unsigned __int32> bTearOff() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bTearOff") }; }
	BitFieldValue<bool, unsigned __int32> bForceNetAddressable() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bForceNetAddressable") }; }
	BitFieldValue<bool, unsigned __int32> bExchangedRoles() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bExchangedRoles") }; }
	BitFieldValue<bool, unsigned __int32> bNetLoadOnClient() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bNetLoadOnClient") }; }
	BitFieldValue<bool, unsigned __int32> bNetUseOwnerRelevancy() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bNetUseOwnerRelevancy") }; }
	BitFieldValue<bool, unsigned __int32> bRelevantForNetworkReplays() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bRelevantForNetworkReplays") }; }
	BitFieldValue<bool, unsigned __int32> bRelevantForLevelBounds() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bRelevantForLevelBounds") }; }
	BitFieldValue<bool, unsigned __int32> bReplayRewindable() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bReplayRewindable") }; }
	BitFieldValue<bool, unsigned __int32> bAllowTickBeforeBeginPlay() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bAllowTickBeforeBeginPlay") }; }
	BitFieldValue<bool, unsigned __int32> bForceHighQualityViewerReplication() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bForceHighQualityViewerReplication") }; }
	BitFieldValue<bool, unsigned __int32> bActorPreventPhysicsSceneRegistration() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bActorPreventPhysicsSceneRegistration") }; }
	BitFieldValue<bool, unsigned __int32> bAutoDestroyWhenFinished() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bAutoDestroyWhenFinished") }; }
	BitFieldValue<bool, unsigned __int32> bCanBeDamaged() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bCanBeDamaged") }; }
	BitFieldValue<bool, unsigned __int32> bBlockInput() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bBlockInput") }; }
	BitFieldValue<bool, unsigned __int32> bCollideWhenPlacing() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bCollideWhenPlacing") }; }
	BitFieldValue<bool, unsigned __int32> bFindCameraComponentWhenViewTarget() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bFindCameraComponentWhenViewTarget") }; }
	BitFieldValue<bool, unsigned __int32> bGenerateOverlapEventsDuringLevelStreaming() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bGenerateOverlapEventsDuringLevelStreaming") }; }
	BitFieldValue<bool, unsigned __int32> bIgnoresOriginShifting() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bIgnoresOriginShifting") }; }
	BitFieldValue<bool, unsigned __int32> bEnableAutoLODGeneration() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bEnableAutoLODGeneration") }; }
	BitFieldValue<bool, unsigned __int32> bIsEditorOnlyActor() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bIsEditorOnlyActor") }; }
	BitFieldValue<bool, unsigned __int32> bActorSeamlessTraveled() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bActorSeamlessTraveled") }; }
	BitFieldValue<bool, unsigned __int32> bDisableRigidBodyAnimNodes() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bDisableRigidBodyAnimNodes") }; }
	BitFieldValue<bool, unsigned __int32> bReplicates() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bReplicates") }; }
	BitFieldValue<bool, unsigned __int32> bCanBeInCluster() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bCanBeInCluster") }; }
	BitFieldValue<bool, unsigned __int32> bAllowReceiveTickEventOnDedicatedServer() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bAllowReceiveTickEventOnDedicatedServer") }; }
	BitFieldValue<bool, unsigned __int32> bNetCheckedInitialPhysicsState() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bNetCheckedInitialPhysicsState") }; }
	BitFieldValue<bool, unsigned __int32> bReplicateUsingRegisteredSubObjectList() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bReplicateUsingRegisteredSubObjectList") }; }
	BitFieldValue<bool, unsigned __int32> bHasFinishedSpawning() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bHasFinishedSpawning") }; }
	BitFieldValue<bool, unsigned __int32> bActorInitialized() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bActorInitialized") }; }
	BitFieldValue<bool, unsigned __int32> bActorBeginningPlayFromLevelStreaming() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bActorBeginningPlayFromLevelStreaming") }; }
	BitFieldValue<bool, unsigned __int32> bTickFunctionsRegistered() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bTickFunctionsRegistered") }; }
	BitFieldValue<bool, unsigned __int32> bHasDeferredComponentRegistration() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bHasDeferredComponentRegistration") }; }
	BitFieldValue<bool, unsigned __int32> bRunningUserConstructionScript() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bRunningUserConstructionScript") }; }
	BitFieldValue<bool, unsigned __int32> bHasRegisteredAllComponents() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bHasRegisteredAllComponents") }; }
	BitFieldValue<bool, unsigned __int32> bDeferredBeginPlay() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bDeferredBeginPlay") }; }
	BitFieldValue<bool, unsigned __int32> bPrimalDeferredConstruction() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bPrimalDeferredConstruction") }; }
	BitFieldValue<bool, unsigned __int32> bActorEnableCollision() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bActorEnableCollision") }; }
	BitFieldValue<bool, unsigned __int32> bActorIsBeingDestroyed() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bActorIsBeingDestroyed") }; }
	BitFieldValue<bool, unsigned __int32> bActorWantsDestroyDuringBeginPlay() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bActorWantsDestroyDuringBeginPlay") }; }
	BitFieldValue<bool, unsigned __int32> ActorHasBegunPlay() { return { this, ASAAPI_CACHED_BITFIELD("AActor.ActorHasBegunPlay") }; }
	BitFieldValue<bool, unsigned __int32> bActorIsBeingConstructed() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bActorIsBeingConstructed") }; }
	BitFieldValue<bool, unsigned __int32> bAsyncPhysicsTickEnabled() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bAsyncPhysicsTickEnabled") }; }

	// Functions

//     FString* GetActorNameOrLabel(FString* result) { return NativeCall<FString*, FString*>(this, "AActor.GetActorNameOrLabel()", result); }
// FUNCTION MISSING: AActor.GetActorNameOrLabel()
	bool ServerHandleNetExecCommand(APlayerController* FromPC, FName CommandName, const FBPNetExecParams* ExecParams) { return NativeCall<bool, APlayerController*, FName, const FBPNetExecParams*>(this, ASAAPI_CACHED_FUNCTION("AActor.ServerHandleNetExecCommand(APlayerController*,FName,FBPNetExecParams&)"), FromPC, CommandName, ExecParams); }
	float GetRepGraphRelevantDistanceSq() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AActor.GetRepGraphRelevantDistanceSq()")); }
	//     long double GetLastGameplayRelevantTime() { return NativeCall<long double>(this, "AActor.GetLastGameplayRelevantTime()"); }
	// FUNCTION MISSING: AActor.GetLastGameplayRelevantTime()
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// bool IncrementalUnregisterComponents();
	void AsyncPhysicsTickActor(float DeltaTime, float SimTime) { NativeCall<void, float, float>(this, ASAAPI_CACHED_FUNCTION("AActor.AsyncPhysicsTickActor(float,float)"), DeltaTime, SimTime); }
	bool IsLevelBoundsRelevant() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.IsLevelBoundsRelevant()")); }
	__int64 GetDefaultAttachComponent() { return reinterpret_cast<__int64>(NativeCall<USceneComponent*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetDefaultAttachComponent()"))); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("AActor"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AActor"); }
	//USkeletalMeshComponent* FindComponentByClass<class USkeletalMeshComponent>() { return NativeCall<USkeletalMeshComponent*>(this, "AActor.FindComponentByClass<class USkeletalMeshComponent>()"); }
	//USplineComponent* FindComponentByClass<class USplineComponent>() { return NativeCall<USplineComponent*>(this, "AActor.FindComponentByClass<class USplineComponent>()"); }
//     bool IsHidden() { return NativeCall<bool>(this, "AActor.IsHidden()"); }
// FUNCTION MISSING: AActor.IsHidden()
	//void GetComponents<class USkeletalMeshComponent, class TSizedDefaultAllocator<32>>(TArray<USkeletalMeshComponent*, TSizedDefaultAllocator<32> >* OutComponents, bool bIncludeFromChildActors) { NativeCall<void, TArray<USkeletalMeshComponent*, TSizedDefaultAllocator<32> >*, bool>(this, "AActor.GetComponents<class USkeletalMeshComponent,class TSizedDefaultAllocator<32>>(TArray<USkeletalMeshComponent*,TSizedDefaultAllocator<32>>&,bool)", OutComponents, bIncludeFromChildActors); }
	//void GetComponents<class UPCGComponent, class TSizedInlineAllocator<1, 32, class TSizedDefaultAllocator<32>>>(TArray<UPCGComponent*, TSizedInlineAllocator<1, 32, TSizedDefaultAllocator<32> > >* OutComponents, bool bIncludeFromChildActors) { NativeCall<void, TArray<UPCGComponent*, TSizedInlineAllocator<1, 32, TSizedDefaultAllocator<32> > >*, bool>(this, "AActor.GetComponents<class UPCGComponent,class TSizedInlineAllocator<1,32,class TSizedDefaultAllocator<32>>>(TArray<UPCGComponent*,TSizedInlineAllocator<1,32,TSizedDefaultAllocator<32>>>&,bool)", OutComponents, bIncludeFromChildActors); }
	void PostRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.PostRegisterAllComponents()")); }
	void OutsideWorldBounds() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.OutsideWorldBounds()")); }
	//     bool CanBeDamaged() { return NativeCall<bool>(this, "AActor.CanBeDamaged()"); }
	// FUNCTION MISSING: AActor.CanBeDamaged()
	void ForceDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.ForceDestroy()")); }
	void GetUPrimitiveComponents(TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >* OutComponents, bool bIncludeFromChildActors) { NativeCall<void, TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >*, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.GetComponents<UPrimitiveComponent,TSizedDefaultAllocator<32>>(TArray<UPrimitiveComponent*,TSizedDefaultAllocator<32>>&,bool)"), OutComponents, bIncludeFromChildActors); }
	//UStaticMeshComponent* FindComponentByClass<class UStaticMeshComponent>() { return NativeCall<UStaticMeshComponent*>(this, "AActor.FindComponentByClass<class UStaticMeshComponent>()"); }
	void InitializeDefaults() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.InitializeDefaults()")); }
	bool CheckDefaultSubobjectsInternal() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.CheckDefaultSubobjectsInternal()")); }
	bool CheckActorComponents() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.CheckActorComponents()")); }
	void ResetOwnedComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.ResetOwnedComponents()")); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.PostInitProperties()")); }
	bool CanBeInCluster() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.CanBeInCluster()")); }
	bool IsEditorOnly() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.IsEditorOnly()")); }
	bool IsAsset() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.IsAsset()")); }
	UWorld* GetWorld() { return NativeCall<UWorld*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetWorld()")); }
	FTimerManager* GetWorldTimerManager() { return NativeCall<FTimerManager*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetWorldTimerManager()")); }
	UGameInstance* GetGameInstance() { return NativeCall<UGameInstance*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetGameInstance()")); }
	bool IsNetStartupActor() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.IsNetStartupActor()")); }
	void ClearCrossLevelReferences() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.ClearCrossLevelReferences()")); }
	bool TeleportTo(const UE::Math::TVector<double>* DestLocation, const UE::Math::TRotator<double>* DestRotation, bool bIsATest, bool bNoCheck) { return NativeCall<bool, const UE::Math::TVector<double>*, const UE::Math::TRotator<double>*, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.TeleportTo(UE::Math::TVector<double>&,UE::Math::TRotator<double>&,bool,bool)"), DestLocation, DestRotation, bIsATest, bNoCheck); }
	bool K2_TeleportTo(UE::Math::TVector<double>* DestLocation, UE::Math::TRotator<double>* DestRotation, bool bSimpleTeleport, float MeshInterpTimeSeconds) { if (!DestLocation) throw std::invalid_argument("Null native value parameter"); if (!DestRotation) throw std::invalid_argument("Null native value parameter"); return NativeCall<bool, UE :: Math :: TVector < double >, UE :: Math :: TRotator < double >, bool, float>(this, ASAAPI_CACHED_FUNCTION("AActor.K2_TeleportTo(UE::Math::TVector<double>,UE::Math::TRotator<double>,bool,float)"), *DestLocation, *DestRotation, bSimpleTeleport, MeshInterpTimeSeconds); }
	void AddTickPrerequisiteActor(AActor* PrerequisiteActor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("AActor.AddTickPrerequisiteActor(AActor*)"), PrerequisiteActor); }
	void AddTickPrerequisiteComponent(UActorComponent* PrerequisiteComponent) { NativeCall<void, UActorComponent*>(this, ASAAPI_CACHED_FUNCTION("AActor.AddTickPrerequisiteComponent(UActorComponent*)"), PrerequisiteComponent); }
	void RemoveTickPrerequisiteActor(AActor* PrerequisiteActor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("AActor.RemoveTickPrerequisiteActor(AActor*)"), PrerequisiteActor); }
	void RemoveTickPrerequisiteComponent(UActorComponent* PrerequisiteComponent) { NativeCall<void, UActorComponent*>(this, ASAAPI_CACHED_FUNCTION("AActor.RemoveTickPrerequisiteComponent(UActorComponent*)"), PrerequisiteComponent); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.BeginDestroy()")); }
	void Serialize(FArchive* Ar) { NativeCall<void, FArchive*>(this, ASAAPI_CACHED_FUNCTION("AActor.Serialize(FArchive&)"), Ar); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.PostLoad()")); }
	void PostLoadSubobjects(FObjectInstancingGraph* OuterInstanceGraph) { NativeCall<void, FObjectInstancingGraph*>(this, ASAAPI_CACHED_FUNCTION("AActor.PostLoadSubobjects(FObjectInstancingGraph*)"), OuterInstanceGraph); }
	void ProcessEvent(UFunction* Function, void* Parameters) { NativeCall<void, UFunction*, void*>(this, ASAAPI_CACHED_FUNCTION("AActor.ProcessEvent(UFunction*,void*)"), Function, Parameters); }
	void ApplyWorldOffset(const UE::Math::TVector<double>* InOffset, bool bWorldShift) { NativeCall<void, const UE::Math::TVector<double>*, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.ApplyWorldOffset(UE::Math::TVector<double>&,bool)"), InOffset, bWorldShift); }
	void RegisterActorTickFunctions(bool bRegister, bool bSaveAndRestoreTickState) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.RegisterActorTickFunctions(bool,bool)"), bRegister, bSaveAndRestoreTickState); }
	void RegisterAllActorTickFunctions(bool bRegister, bool bDoComponents, bool bSaveAndRestoreTickState) { NativeCall<void, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.RegisterAllActorTickFunctions(bool,bool,bool)"), bRegister, bDoComponents, bSaveAndRestoreTickState); }
	bool Rename(const wchar_t* InName, UObject* NewOuter, unsigned int Flags) { return NativeCall<bool, const wchar_t*, UObject*, unsigned int>(this, ASAAPI_CACHED_FUNCTION("AActor.Rename(wchar_t*,UObject*,unsignedint)"), InName, NewOuter, Flags); }
	UNetConnection* GetNetConnection() { return NativeCall<UNetConnection*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetNetConnection()")); }
	UPlayer* GetNetOwningPlayer() { return NativeCall<UPlayer*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetNetOwningPlayer()")); }
	void TickActor(float DeltaSeconds, ELevelTick TickType, FActorTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorTickFunction*>(this, ASAAPI_CACHED_FUNCTION("AActor.TickActor(float,ELevelTick,FActorTickFunction&)"), DeltaSeconds, TickType, ThisTickFunction); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AActor.Tick(float)"), DeltaSeconds); }
	void PreReplication(IRepChangedPropertyTracker* ChangedPropertyTracker) { NativeCall<void, IRepChangedPropertyTracker*>(this, ASAAPI_CACHED_FUNCTION("AActor.PreReplication(IRepChangedPropertyTracker&)"), ChangedPropertyTracker); }
	void CallPreReplication(UNetDriver* NetDriver) { NativeCall<void, UNetDriver*>(this, ASAAPI_CACHED_FUNCTION("AActor.CallPreReplication(UNetDriver*)"), NetDriver); }
	void PreReplicationForReplay(IRepChangedPropertyTracker* ChangedPropertyTracker) { NativeCall<void, IRepChangedPropertyTracker*>(this, ASAAPI_CACHED_FUNCTION("AActor.PreReplicationForReplay(IRepChangedPropertyTracker&)"), ChangedPropertyTracker); }
	void GetComponentsBoundingCylinder(float* OutCollisionRadius, float* OutCollisionHalfHeight, bool bNonColliding, bool bIncludeFromChildActors) { NativeCall<void, float*, float*, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.GetComponentsBoundingCylinder(float&,float&,bool,bool)"), OutCollisionRadius, OutCollisionHalfHeight, bNonColliding, bIncludeFromChildActors); }
	void GetSimpleCollisionCylinder(float* CollisionRadius, float* CollisionHalfHeight) { NativeCall<void, float*, float*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetSimpleCollisionCylinder(float&,float&)"), CollisionRadius, CollisionHalfHeight); }
	bool IsRootComponentCollisionRegistered() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.IsRootComponentCollisionRegistered()")); }
	bool IsAttachedTo(const AActor* Other) { return NativeCall<bool, const AActor*>(this, ASAAPI_CACHED_FUNCTION("AActor.IsAttachedTo(AActor*)"), Other); }
	bool IsBasedOnActor(const AActor* Other) { return NativeCall<bool, const AActor*>(this, ASAAPI_CACHED_FUNCTION("AActor.IsBasedOnActor(AActor*)"), Other); }
	bool CheckStillInWorld() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.CheckStillInWorld()")); }
	void ClearComponentOverlaps() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.ClearComponentOverlaps()")); }
	void UpdateOverlaps(bool bDoNotifies) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.UpdateOverlaps(bool)"), bDoNotifies); }
	bool IsOverlappingActor(const AActor* Other) { return NativeCall<bool, const AActor*>(this, ASAAPI_CACHED_FUNCTION("AActor.IsOverlappingActor(AActor*)"), Other); }
	void GetOverlappingActors(TArray<AActor*, TSizedDefaultAllocator<32> >* OutOverlappingActors, TSubclassOf<AActor> ClassFilter) { NativeCall<void, TArray<AActor*, TSizedDefaultAllocator<32> >*, TSubclassOf<AActor>>(this, ASAAPI_CACHED_FUNCTION("AActor.GetOverlappingActors(TArray<AActor*,TSizedDefaultAllocator<32>>&,TSubclassOf<AActor>)"), OutOverlappingActors, ClassFilter); }
	void GetOverlappingActors(TSet<AActor*, DefaultKeyFuncs<AActor*, 0>, FDefaultSetAllocator>* OutOverlappingActors, TSubclassOf<AActor> ClassFilter) { NativeCall<void, TSet<AActor*, DefaultKeyFuncs<AActor*, 0>, FDefaultSetAllocator>*, TSubclassOf<AActor>>(this, ASAAPI_CACHED_FUNCTION("AActor.GetOverlappingActors(TSet<AActor*,DefaultKeyFuncs<AActor*,0>,FDefaultSetAllocator>&,TSubclassOf<AActor>)"), OutOverlappingActors, ClassFilter); }
	void GetOverlappingComponents(TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >* OutOverlappingComponents) { NativeCall<void, TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetOverlappingComponents(TArray<UPrimitiveComponent*,TSizedDefaultAllocator<32>>&)"), OutOverlappingComponents); }
	void GetOverlappingComponents(TSet<UPrimitiveComponent*, DefaultKeyFuncs<UPrimitiveComponent*, 0>, FDefaultSetAllocator>* OutOverlappingComponents) { NativeCall<void, TSet<UPrimitiveComponent*, DefaultKeyFuncs<UPrimitiveComponent*, 0>, FDefaultSetAllocator>*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetOverlappingComponents(TSet<UPrimitiveComponent*,DefaultKeyFuncs<UPrimitiveComponent*,0>,FDefaultSetAllocator>&)"), OutOverlappingComponents); }
	void NotifyActorBeginOverlap(AActor* OtherActor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("AActor.NotifyActorBeginOverlap(AActor*)"), OtherActor); }
	void NotifyActorEndOverlap(AActor* OtherActor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("AActor.NotifyActorEndOverlap(AActor*)"), OtherActor); }
	void NotifyActorBeginCursorOver() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.NotifyActorBeginCursorOver()")); }
	void NotifyActorEndCursorOver() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.NotifyActorEndCursorOver()")); }
	void NotifyActorOnClicked(FKey* ButtonPressed) { NativeCall<void, FKey*>(this, ASAAPI_CACHED_FUNCTION("AActor.NotifyActorOnClicked(FKey)"), ButtonPressed); }
	void NotifyActorOnReleased(FKey* ButtonReleased) { NativeCall<void, FKey*>(this, ASAAPI_CACHED_FUNCTION("AActor.NotifyActorOnReleased(FKey)"), ButtonReleased); }
	void NotifyActorOnInputTouchBegin(const ETouchIndex::Type FingerIndex) { NativeCall<void, const ETouchIndex::Type>(this, ASAAPI_CACHED_FUNCTION("AActor.NotifyActorOnInputTouchBegin(ETouchIndex::Type)"), FingerIndex); }
	void NotifyActorOnInputTouchEnd(const ETouchIndex::Type FingerIndex) { NativeCall<void, const ETouchIndex::Type>(this, ASAAPI_CACHED_FUNCTION("AActor.NotifyActorOnInputTouchEnd(ETouchIndex::Type)"), FingerIndex); }
	void NotifyActorOnInputTouchEnter(const ETouchIndex::Type FingerIndex) { NativeCall<void, const ETouchIndex::Type>(this, ASAAPI_CACHED_FUNCTION("AActor.NotifyActorOnInputTouchEnter(ETouchIndex::Type)"), FingerIndex); }
	void NotifyActorOnInputTouchLeave(const ETouchIndex::Type FingerIndex) { NativeCall<void, const ETouchIndex::Type>(this, ASAAPI_CACHED_FUNCTION("AActor.NotifyActorOnInputTouchLeave(ETouchIndex::Type)"), FingerIndex); }
	void NotifyHit(UPrimitiveComponent* MyComp, AActor* Other, UPrimitiveComponent* OtherComp, bool bSelfMoved, UE::Math::TVector<double>* HitLocation, UE::Math::TVector<double>* HitNormal, UE::Math::TVector<double>* NormalImpulse, const FHitResult* Hit) { NativeCall<void, UPrimitiveComponent*, AActor*, UPrimitiveComponent*, bool, UE::Math::TVector<double>*, UE::Math::TVector<double>*, UE::Math::TVector<double>*, const FHitResult*>(this, ASAAPI_CACHED_FUNCTION("AActor.NotifyHit(UPrimitiveComponent*,AActor*,UPrimitiveComponent*,bool,UE::Math::TVector<double>,UE::Math::TVector<double>,UE::Math::TVector<double>,FHitResult&)"), MyComp, Other, OtherComp, bSelfMoved, HitLocation, HitNormal, NormalImpulse, Hit); }
	bool WasRecentlyRendered(float Tolerance) { return NativeCall<bool, float>(this, ASAAPI_CACHED_FUNCTION("AActor.WasRecentlyRendered(float)"), Tolerance); }
	long double GetLastRenderTime(bool IgnoreShadow) { return NativeCall<long double, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.GetLastRenderTime(bool)"), IgnoreShadow); }
	void SetOwner(AActor* NewOwner) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("AActor.SetOwner(AActor*)"), NewOwner); }
	bool HasLocalNetOwner() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.HasLocalNetOwner()")); }
	bool HasNetOwner() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.HasNetOwner()")); }
	void SetAutoDestroyWhenFinished(bool bVal) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.SetAutoDestroyWhenFinished(bool)"), bVal); }
	bool AttachToComponent(USceneComponent* Parent, const FAttachmentTransformRules* AttachmentRules, FName SocketName) { return NativeCall<bool, USceneComponent*, const FAttachmentTransformRules*, FName>(this, ASAAPI_CACHED_FUNCTION("AActor.AttachToComponent(USceneComponent*,FAttachmentTransformRules&,FName)"), Parent, AttachmentRules, SocketName); }
	void OnRep_AttachmentReplication() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.OnRep_AttachmentReplication()")); }
	bool AttachToActor(AActor* ParentActor, const FAttachmentTransformRules* AttachmentRules, FName SocketName) { return NativeCall<bool, AActor*, const FAttachmentTransformRules*, FName>(this, ASAAPI_CACHED_FUNCTION("AActor.AttachToActor(AActor*,FAttachmentTransformRules&,FName)"), ParentActor, AttachmentRules, SocketName); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void DetachRootComponentFromParent(bool bMaintainWorldPosition);
	AActor* GetAttachParentActor() { return NativeCall<AActor*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetAttachParentActor()")); }
	void ForEachAttachedActors(TFunctionRef<bool __cdecl(AActor*)>* Functor) { NativeCall<void, TFunctionRef<bool __cdecl(AActor*)>*>(this, ASAAPI_CACHED_FUNCTION("AActor.ForEachAttachedActors(TFunctionRef<bool__cdecl(AActor*))"), Functor); }
	void GetAttachedActors(TArray<AActor*, TSizedDefaultAllocator<32> >* OutActors, bool bResetArray, bool bRecursivelyIncludeAttachedActors) { NativeCall<void, TArray<AActor*, TSizedDefaultAllocator<32> >*, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.GetAttachedActors(TArray<AActor*,TSizedDefaultAllocator<32>>&,bool,bool)"), OutActors, bResetArray, bRecursivelyIncludeAttachedActors); }
	bool ActorHasTag(FName Tag) { return NativeCall<bool, FName>(this, ASAAPI_CACHED_FUNCTION("AActor.ActorHasTag(FName)"), Tag); }
	APhysicsVolume* GetPhysicsVolume() { return NativeCall<APhysicsVolume*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetPhysicsVolume()")); }
	bool IsRelevancyOwnerFor(const AActor* ReplicatedActor, const AActor* ActorOwner, const AActor* ConnectionActor) { return NativeCall<bool, const AActor*, const AActor*, const AActor*>(this, ASAAPI_CACHED_FUNCTION("AActor.IsRelevancyOwnerFor(AActor*,AActor*,AActor*)"), ReplicatedActor, ActorOwner, ConnectionActor); }
	void ForceNetUpdate(bool bDormantDontReplicateProperties, bool bAbsoluteForceNetUpdate, bool bDontUpdateChannel) { NativeCall<void, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.ForceNetUpdate(bool,bool,bool)"), bDormantDontReplicateProperties, bAbsoluteForceNetUpdate, bDontUpdateChannel); }
	void SetNetDormancy(ENetDormancy NewDormancy) { NativeCall<void, ENetDormancy>(this, ASAAPI_CACHED_FUNCTION("AActor.SetNetDormancy(ENetDormancy)"), NewDormancy); }
	void FlushNetDormancy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.FlushNetDormancy()")); }
	void ForcePropertyCompare() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.ForcePropertyCompare()")); }
	void PrestreamTextures(float Seconds, bool bEnableStreaming, int CinematicTextureGroups) { NativeCall<void, float, bool, int>(this, ASAAPI_CACHED_FUNCTION("AActor.PrestreamTextures(float,bool,int)"), Seconds, bEnableStreaming, CinematicTextureGroups); }
	void RouteEndPlay(const EEndPlayReason::Type EndPlayReason) { NativeCall<void, const EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("AActor.RouteEndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void EndPlay(const EEndPlayReason::Type EndPlayReason) { NativeCall<void, const EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("AActor.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.Destroyed()")); }
	void TearOff() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.TearOff()")); }
	void Reset() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.Reset()")); }
	void FellOutOfWorld(const UDamageType* dmgType) { NativeCall<void, const UDamageType*>(this, ASAAPI_CACHED_FUNCTION("AActor.FellOutOfWorld(UDamageType&)"), dmgType); }
	void MakeNoise(float Loudness, APawn* NoiseInstigator, UE::Math::TVector<double>* NoiseLocation, float MaxRange, FName Tag) { NativeCall<void, float, APawn*, UE::Math::TVector<double>*, float, FName>(this, ASAAPI_CACHED_FUNCTION("AActor.MakeNoise(float,APawn*,UE::Math::TVector<double>,float,FName)"), Loudness, NoiseInstigator, NoiseLocation, MaxRange, Tag); }
	static void MakeNoiseImpl(AActor* NoiseMaker, float Loudness, APawn* NoiseInstigator, const UE::Math::TVector<double>* NoiseLocation, float MaxRange, FName Tag) { NativeCall<void, AActor*, float, APawn*, const UE::Math::TVector<double>*, float, FName>(nullptr, ASAAPI_CACHED_FUNCTION("AActor.MakeNoiseImpl(AActor*,float,APawn*,UE::Math::TVector<double>&,float,FName)"), NoiseMaker, Loudness, NoiseInstigator, NoiseLocation, MaxRange, Tag); }
	float TakeDamage(float DamageAmount, const FDamageEvent* DamageEvent, AController* EventInstigator, AActor* DamageCauser) { return NativeCall<float, float, const FDamageEvent*, AController*, AActor*>(this, ASAAPI_CACHED_FUNCTION("AActor.TakeDamage(float,FDamageEvent&,AController*,AActor*)"), DamageAmount, DamageEvent, EventInstigator, DamageCauser); }
	float InternalTakeRadialDamage(float Damage, const FRadialDamageEvent* RadialDamageEvent, AController* EventInstigator, AActor* DamageCauser) { return NativeCall<float, float, const FRadialDamageEvent*, AController*, AActor*>(this, ASAAPI_CACHED_FUNCTION("AActor.InternalTakeRadialDamage(float,FRadialDamageEvent&,AController*,AActor*)"), Damage, RadialDamageEvent, EventInstigator, DamageCauser); }
	void DispatchBlockingHit(UPrimitiveComponent* MyComp, UPrimitiveComponent* OtherComp, bool bSelfMoved, const FHitResult* Hit) { NativeCall<void, UPrimitiveComponent*, UPrimitiveComponent*, bool, const FHitResult*>(this, ASAAPI_CACHED_FUNCTION("AActor.DispatchBlockingHit(UPrimitiveComponent*,UPrimitiveComponent*,bool,FHitResult&)"), MyComp, OtherComp, bSelfMoved, Hit); }
	void DisplayDebug(UCanvas* Canvas, const FDebugDisplayInfo* DebugDisplay, float* YL, float* YPos) { NativeCall<void, UCanvas*, const FDebugDisplayInfo*, float*, float*>(this, ASAAPI_CACHED_FUNCTION("AActor.DisplayDebug(UCanvas*,FDebugDisplayInfo&,float&,float&)"), Canvas, DebugDisplay, YL, YPos); }
	void BecomeViewTarget(APlayerController* PC) { NativeCall<void, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("AActor.BecomeViewTarget(APlayerController*)"), PC); }
	void EndViewTarget(APlayerController* PC) { NativeCall<void, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("AActor.EndViewTarget(APlayerController*)"), PC); }
	void CalcCamera(float DeltaTime, FMinimalViewInfo* OutResult) { NativeCall<void, float, FMinimalViewInfo*>(this, ASAAPI_CACHED_FUNCTION("AActor.CalcCamera(float,FMinimalViewInfo&)"), DeltaTime, OutResult); }
	bool HasActiveCameraComponent() { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.HasActiveCameraComponent(bool)"), false); }
	bool HasActivePawnControlCameraComponent() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.HasActivePawnControlCameraComponent()")); }
	void ForceNetRelevant() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.ForceNetRelevant()")); }
	ECollisionResponse GetComponentsCollisionResponseToChannel(ECollisionChannel Channel) { return NativeCall<ECollisionResponse, ECollisionChannel>(this, ASAAPI_CACHED_FUNCTION("AActor.GetComponentsCollisionResponseToChannel(ECollisionChannel)"), Channel); }
	void AddOwnedComponent(UActorComponent* Component) { NativeCall<void, UActorComponent*>(this, ASAAPI_CACHED_FUNCTION("AActor.AddOwnedComponent(UActorComponent*)"), Component); }
	void RemoveOwnedComponent(UActorComponent* Component) { NativeCall<void, UActorComponent*>(this, ASAAPI_CACHED_FUNCTION("AActor.RemoveOwnedComponent(UActorComponent*)"), Component); }
	void UpdateReplicatedComponent(UActorComponent* Component) { NativeCall<void, UActorComponent*>(this, ASAAPI_CACHED_FUNCTION("AActor.UpdateReplicatedComponent(UActorComponent*)"), Component); }
	void UpdateAllReplicatedComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.UpdateAllReplicatedComponents()")); }
	void AddInstanceComponent(UActorComponent* Component) { NativeCall<void, UActorComponent*>(this, ASAAPI_CACHED_FUNCTION("AActor.AddInstanceComponent(UActorComponent*)"), Component); }
	UActorComponent* FindComponentByClass(const TSubclassOf<UActorComponent> ComponentClass) { return NativeCall<UActorComponent*, const TSubclassOf<UActorComponent>>(this, ASAAPI_CACHED_FUNCTION("AActor.FindComponentByClass(TSubclassOf<UActorComponent>)"), ComponentClass); }
	UActorComponent* GetComponentByClass(TSubclassOf<UActorComponent> ComponentClass) { return NativeCall<UActorComponent*, TSubclassOf<UActorComponent>>(this, ASAAPI_CACHED_FUNCTION("AActor.GetComponentByClass(TSubclassOf<UActorComponent>)"), ComponentClass); }
	TArray<UActorComponent*, TSizedDefaultAllocator<32> >* K2_GetComponentsByClass(TArray<UActorComponent*, TSizedDefaultAllocator<32> >* result, TSubclassOf<UActorComponent> ComponentClass) { return NativeCall<TArray<UActorComponent*, TSizedDefaultAllocator<32> >*, TArray<UActorComponent*, TSizedDefaultAllocator<32> >*, TSubclassOf<UActorComponent>>(this, ASAAPI_CACHED_FUNCTION("AActor.K2_GetComponentsByClass(TSubclassOf<UActorComponent>)"), result, ComponentClass); }
	TArray<UActorComponent*, TSizedDefaultAllocator<32> >* GetComponentsByTag(TArray<UActorComponent*, TSizedDefaultAllocator<32> >* result, TSubclassOf<UActorComponent> ComponentClass, FName Tag) { return NativeCall<TArray<UActorComponent*, TSizedDefaultAllocator<32> >*, TArray<UActorComponent*, TSizedDefaultAllocator<32> >*, TSubclassOf<UActorComponent>, FName>(this, ASAAPI_CACHED_FUNCTION("AActor.GetComponentsByTag(TSubclassOf<UActorComponent>,FName)"), result, ComponentClass, Tag); }
	UActorComponent* FindComponentByInterface(const TSubclassOf<UInterface> Interface) { return NativeCall<UActorComponent*, const TSubclassOf<UInterface>>(this, ASAAPI_CACHED_FUNCTION("AActor.FindComponentByInterface(TSubclassOf<UInterface>)"), Interface); }
	TArray<UActorComponent*, TSizedDefaultAllocator<32> >* GetComponentsByInterface(TArray<UActorComponent*, TSizedDefaultAllocator<32> >* result, TSubclassOf<UInterface> Interface) { return NativeCall<TArray<UActorComponent*, TSizedDefaultAllocator<32> >*, TArray<UActorComponent*, TSizedDefaultAllocator<32> >*, TSubclassOf<UInterface>>(this, ASAAPI_CACHED_FUNCTION("AActor.GetComponentsByInterface(TSubclassOf<UInterface>)"), result, Interface); }
	void DisableComponentsSimulatePhysics() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.DisableComponentsSimulatePhysics()")); }
	void PostSpawnInitialize(const UE::Math::TTransform<double>* UserSpawnTransform, AActor* InOwner, APawn* InInstigator, bool bRemoteOwned, bool bNoFail, bool bDeferConstruction, bool bDeferBeginPlay, bool bPrimalDeferConstruction, ESpawnActorScaleMethod TransformScaleMethod) { NativeCall<void, const UE::Math::TTransform<double>*, AActor*, APawn*, bool, bool, bool, bool, bool, ESpawnActorScaleMethod>(this, ASAAPI_CACHED_FUNCTION("AActor.PostSpawnInitialize(UE::Math::TTransform<double>&,AActor*,APawn*,bool,bool,bool,bool,bool,ESpawnActorScaleMethod)"), UserSpawnTransform, InOwner, InInstigator, bRemoteOwned, bNoFail, bDeferConstruction, bDeferBeginPlay, bPrimalDeferConstruction, TransformScaleMethod); }
	bool BPClientHandleNetExecCommand(FName CommandName, const FBPNetExecParams* ExecParams, APlayerController* ForPC) { return NativeCall<bool, FName, const FBPNetExecParams*, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("AActor.BPClientHandleNetExecCommand(FName,FBPNetExecParams&,APlayerController*)"), CommandName, ExecParams, ForPC); }
	void MulticastDrawDebugLine(const UE::Math::TVector<double>* LineStart, const UE::Math::TVector<double>* LineEnd, FLinearColor* LineColor, float Duration, float Thickness, bool enableInShipping) { NativeCall<void, const UE::Math::TVector<double>*, const UE::Math::TVector<double>*, FLinearColor*, float, float, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.MulticastDrawDebugLine(UE::Math::TVector<double>,UE::Math::TVector<double>,FLinearColor,float,float,bool)"), LineStart, LineEnd, LineColor, Duration, Thickness, enableInShipping); }
	void MulticastDrawDebugPoint(const UE::Math::TVector<double>* Position, float Size, FLinearColor* PointColor, float Duration, bool enableInShipping) { NativeCall<void, const UE::Math::TVector<double>*, float, FLinearColor*, float, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.MulticastDrawDebugPoint(UE::Math::TVector<double>,float,FLinearColor,float,bool)"), Position, Size, PointColor, Duration, enableInShipping); }
	void MulticastDrawDebugSphere(const UE::Math::TVector<double>* Center, float Radius, int Segments, FLinearColor* LineColor, float Duration, bool enableInShipping) { NativeCall<void, const UE::Math::TVector<double>*, float, int, FLinearColor*, float, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.MulticastDrawDebugSphere(UE::Math::TVector<double>,float,int,FLinearColor,float,bool)"), Center, Radius, Segments, LineColor, Duration, enableInShipping); }
	void ReceiveHit(UPrimitiveComponent* MyComp, AActor* Other, UPrimitiveComponent* OtherComp, bool bSelfMoved, UE::Math::TVector<double>* HitLocation, UE::Math::TVector<double>* HitNormal, UE::Math::TVector<double>* NormalImpulse, const FHitResult* Hit) { NativeCall<void, UPrimitiveComponent*, AActor*, UPrimitiveComponent*, bool, UE::Math::TVector<double>*, UE::Math::TVector<double>*, UE::Math::TVector<double>*, const FHitResult*>(this, ASAAPI_CACHED_FUNCTION("AActor.ReceiveHit(UPrimitiveComponent*,AActor*,UPrimitiveComponent*,bool,UE::Math::TVector<double>,UE::Math::TVector<double>,UE::Math::TVector<double>,FHitResult&)"), MyComp, Other, OtherComp, bSelfMoved, HitLocation, HitNormal, NormalImpulse, Hit); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAActor();
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void ValidateGeneratedRepEnums(const TArray<FRepRecord, TSizedDefaultAllocator<32> >* ClassReps);
	void FinishSpawning(const UE::Math::TTransform<double>* UserTransform, bool bIsDefaultTransform, const FComponentInstanceDataCache* InstanceDataCache, ESpawnActorScaleMethod TransformScaleMethod) { NativeCall<void, const UE::Math::TTransform<double>*, bool, const FComponentInstanceDataCache*, ESpawnActorScaleMethod>(this, ASAAPI_CACHED_FUNCTION("AActor.FinishSpawning(UE::Math::TTransform<double>&,bool,FComponentInstanceDataCache*,ESpawnActorScaleMethod)"), UserTransform, bIsDefaultTransform, InstanceDataCache, TransformScaleMethod); }
	void PostActorConstruction() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.PostActorConstruction()")); }
	void SetReplicates(bool bInReplicates) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.SetReplicates(bool)"), bInReplicates); }
	void SetReplicateMovement(bool bInReplicateMovement) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.SetReplicateMovement(bool)"), bInReplicateMovement); }
	void CopyRemoteRoleFrom(const AActor* CopyFromActor) { NativeCall<void, const AActor*>(this, ASAAPI_CACHED_FUNCTION("AActor.CopyRemoteRoleFrom(AActor*)"), CopyFromActor); }
	void PostNetInit() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.PostNetInit()")); }
	void SwapRoles() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.SwapRoles()")); }
	void DispatchBeginPlay(bool bFromLevelStreaming) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.DispatchBeginPlay(bool)"), bFromLevelStreaming); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.BeginPlay()")); }
	void EnableInput(APlayerController* PlayerController) { NativeCall<void, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("AActor.EnableInput(APlayerController*)"), PlayerController); }
	void CreateInputComponent(TSubclassOf<UInputComponent> InputComponentToCreate) { NativeCall<void, TSubclassOf<UInputComponent>>(this, ASAAPI_CACHED_FUNCTION("AActor.CreateInputComponent(TSubclassOf<UInputComponent>)"), InputComponentToCreate); }
	void DisableInput(APlayerController* PlayerController) { NativeCall<void, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("AActor.DisableInput(APlayerController*)"), PlayerController); }
	float GetInputAxisValue(const FName InputAxisName) { return NativeCall<float, const FName>(this, ASAAPI_CACHED_FUNCTION("AActor.GetInputAxisValue(FName)"), InputAxisName); }
	bool SetActorLocation(const UE::Math::TVector<double>* NewLocation, bool bSweep, FHitResult* OutSweepHitResult, ETeleportType Teleport) { return NativeCall<bool, const UE::Math::TVector<double>*, bool, FHitResult*, ETeleportType>(this, ASAAPI_CACHED_FUNCTION("AActor.SetActorLocation(UE::Math::TVector<double>&,bool,FHitResult*,ETeleportType)"), NewLocation, bSweep, OutSweepHitResult, Teleport); }
	bool SetActorRotation(UE::Math::TRotator<double>* NewRotation, ETeleportType Teleport) { return NativeCall<bool, UE::Math::TRotator<double>*, ETeleportType>(this, ASAAPI_CACHED_FUNCTION("AActor.SetActorRotation(UE::Math::TRotator<double>,ETeleportType)"), NewRotation, Teleport); }
	bool SetActorLocationAndRotation(UE::Math::TVector<double>* NewLocation, UE::Math::TRotator<double>* NewRotation, bool bSweep, FHitResult* OutSweepHitResult, ETeleportType Teleport) { return NativeCall<bool, UE::Math::TVector<double>*, UE::Math::TRotator<double>*, bool, FHitResult*, ETeleportType>(this, ASAAPI_CACHED_FUNCTION("AActor.SetActorLocationAndRotation(UE::Math::TVector<double>,UE::Math::TRotator<double>,bool,FHitResult*,ETeleportType)"), NewLocation, NewRotation, bSweep, OutSweepHitResult, Teleport); }
	// TODO: Might need manual analysis
	bool SetActorLocationAndRotation(UE::Math::TVector<double>* NewLocation, const UE::Math::TQuat<double>* NewRotation, __int64 bSweep) { return NativeCall<bool, UE::Math::TVector<double>*, const UE::Math::TQuat<double>*, __int64>(this, ASAAPI_CACHED_FUNCTION("AActor.SetActorLocationAndRotation(UE::Math::TVector<double>,UE::Math::TRotator<double>,bool,FHitResult*,ETeleportType)"), NewLocation, NewRotation, bSweep); }
	bool SetActorTransform(const UE::Math::TTransform<double>* NewTransform, bool bSweep, FHitResult* OutSweepHitResult, ETeleportType Teleport) { return NativeCall<bool, const UE::Math::TTransform<double>*, bool, FHitResult*, ETeleportType>(this, ASAAPI_CACHED_FUNCTION("AActor.SetActorTransform(UE::Math::TTransform<double>&,bool,FHitResult*,ETeleportType)"), NewTransform, bSweep, OutSweepHitResult, Teleport); }
	void SetActorRelativeLocation(UE::Math::TVector<double>* NewRelativeLocation, bool bSweep, FHitResult* OutSweepHitResult, ETeleportType Teleport) { NativeCall<void, UE::Math::TVector<double>*, bool, FHitResult*, ETeleportType>(this, ASAAPI_CACHED_FUNCTION("AActor.SetActorRelativeLocation(UE::Math::TVector<double>,bool,FHitResult*,ETeleportType)"), NewRelativeLocation, bSweep, OutSweepHitResult, Teleport); }
	void SetActorRelativeRotation(UE::Math::TRotator<double>* NewRelativeRotation, bool bSweep, FHitResult* OutSweepHitResult, ETeleportType Teleport) { NativeCall<void, UE::Math::TRotator<double>*, bool, FHitResult*, ETeleportType>(this, ASAAPI_CACHED_FUNCTION("AActor.SetActorRelativeRotation(UE::Math::TRotator<double>,bool,FHitResult*,ETeleportType)"), NewRelativeRotation, bSweep, OutSweepHitResult, Teleport); }
	void SetActorRelativeTransform(const UE::Math::TTransform<double>* NewRelativeTransform, bool bSweep, FHitResult* OutSweepHitResult, ETeleportType Teleport) { NativeCall<void, const UE::Math::TTransform<double>*, bool, FHitResult*, ETeleportType>(this, ASAAPI_CACHED_FUNCTION("AActor.SetActorRelativeTransform(UE::Math::TTransform<double>&,bool,FHitResult*,ETeleportType)"), NewRelativeTransform, bSweep, OutSweepHitResult, Teleport); }
	void SetActorRelativeScale3D(UE::Math::TVector<double>* NewRelativeScale) { NativeCall<void, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AActor.SetActorRelativeScale3D(UE::Math::TVector<double>)"), NewRelativeScale); }
	void SetActorHiddenInGame(bool bNewHidden) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.SetActorHiddenInGame(bool)"), bNewHidden); }
	void SetActorEnableCollision(bool bNewActorEnableCollision) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.SetActorEnableCollision(bool)"), bNewActorEnableCollision); }
	bool Destroy(bool bNetForce, bool bShouldModifyLevel) { return NativeCall<bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.Destroy(bool,bool)"), bNetForce, bShouldModifyLevel); }
	bool SetRootComponent(USceneComponent* NewRootComponent) { return NativeCall<bool, USceneComponent*>(this, ASAAPI_CACHED_FUNCTION("AActor.SetRootComponent(USceneComponent*)"), NewRootComponent); }
	void GetActorBounds(bool bOnlyCollidingComponents, UE::Math::TVector<double>* Origin, UE::Math::TVector<double>* BoxExtent, bool bIncludeFromChildActors) { NativeCall<void, bool, UE::Math::TVector<double>*, UE::Math::TVector<double>*, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.GetActorBounds(bool,UE::Math::TVector<double>&,UE::Math::TVector<double>&,bool)"), bOnlyCollidingComponents, Origin, BoxExtent, bIncludeFromChildActors); }
	AWorldSettings* GetWorldSettings() { return NativeCall<AWorldSettings*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetWorldSettings()")); }
	ENetMode InternalGetNetMode() { return NativeCall<ENetMode>(this, ASAAPI_CACHED_FUNCTION("AActor.InternalGetNetMode()")); }
	UNetDriver* GetNetDriver() { return NativeCall<UNetDriver*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetNetDriver()")); }
	void SetNetDriverName(FName NewNetDriverName) { NativeCall<void, FName>(this, ASAAPI_CACHED_FUNCTION("AActor.SetNetDriverName(FName)"), NewNetDriverName); }
	int GetFunctionCallspace(UFunction* Function, FFrame* Stack) { return NativeCall<int, UFunction*, FFrame*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetFunctionCallspace(UFunction*,FFrame*)"), Function, Stack); }
	bool CallRemoteFunction(UFunction* Function, void* Parameters, FOutParmRec* OutParms, FFrame* Stack) { return NativeCall<bool, UFunction*, void*, FOutParmRec*, FFrame*>(this, ASAAPI_CACHED_FUNCTION("AActor.CallRemoteFunction(UFunction*,void*,FOutParmRec*,FFrame*)"), Function, Parameters, OutParms, Stack); }
	void DispatchPhysicsCollisionHit(const FRigidBodyCollisionInfo* MyInfo, const FRigidBodyCollisionInfo* OtherInfo, const FCollisionImpactData* RigidCollisionData) { NativeCall<void, const FRigidBodyCollisionInfo*, const FRigidBodyCollisionInfo*, const FCollisionImpactData*>(this, ASAAPI_CACHED_FUNCTION("AActor.DispatchPhysicsCollisionHit(FRigidBodyCollisionInfo&,FRigidBodyCollisionInfo&,FCollisionImpactData&)"), MyInfo, OtherInfo, RigidCollisionData); }
	bool IsSelectionChild() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.IsSelectionChild()")); }
	AActor* GetSelectionParent() { return NativeCall<AActor*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetSelectionParent()")); }
	AActor* GetRootSelectionParent() { return NativeCall<AActor*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetRootSelectionParent()")); }
	bool IsActorOrSelectionParentSelected() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.IsActorOrSelectionParentSelected()")); }
	void PushSelectionToProxies() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.PushSelectionToProxies()")); }
	bool IsChildActor() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.IsChildActor()")); }
	UChildActorComponent* GetParentComponent() { return NativeCall<UChildActorComponent*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetParentComponent()")); }
	void GetAllChildActors(TArray<AActor*, TSizedDefaultAllocator<32> >* ChildActors, bool bIncludeDescendants) { NativeCall<void, TArray<AActor*, TSizedDefaultAllocator<32> >*, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.GetAllChildActors(TArray<AActor*,TSizedDefaultAllocator<32>>&,bool)"), ChildActors, bIncludeDescendants); }
	void UnregisterAllComponents(bool bForReregister) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.UnregisterAllComponents(bool)"), bForReregister); }
	void RegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.RegisterAllComponents()")); }
	bool IncrementalRegisterComponents(int NumComponentsToRegister, FRegisterComponentContext* Context) { return NativeCall<bool, int, FRegisterComponentContext*>(this, ASAAPI_CACHED_FUNCTION("AActor.IncrementalRegisterComponents(int,FRegisterComponentContext*)"), NumComponentsToRegister, Context); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void MarkComponentsAsPendingKill(__int64 a2);
	void ReregisterAllComponents(bool a2) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.ReregisterAllComponents()"), a2); }
	void UpdateComponentTransforms() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.UpdateComponentTransforms()")); }
	void MarkComponentsRenderStateDirty() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.MarkComponentsRenderStateDirty()")); }
	void InitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.InitializeComponents()")); }
	void UninitializeComponents(const EEndPlayReason::Type* EndPlayReason) { NativeCall<void, const EEndPlayReason::Type*>(this, ASAAPI_CACHED_FUNCTION("AActor.UninitializeComponents(EEndPlayReason::Type&)"), EndPlayReason); }
	bool ActorLineTraceSingle(FHitResult* OutHit, const UE::Math::TVector<double>* Start, const UE::Math::TVector<double>* End, ECollisionChannel TraceChannel, const FCollisionQueryParams* Params) { return NativeCall<bool, FHitResult*, const UE::Math::TVector<double>*, const UE::Math::TVector<double>*, ECollisionChannel, const FCollisionQueryParams*>(this, ASAAPI_CACHED_FUNCTION("AActor.ActorLineTraceSingle(FHitResult&,UE::Math::TVector<double>&,UE::Math::TVector<double>&,ECollisionChannel,FCollisionQueryParams&)"), OutHit, Start, End, TraceChannel, Params); }
	void SetLifeSpan(float InLifespan) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AActor.SetLifeSpan(float)"), InLifespan); }
	float GetLifeSpan() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AActor.GetLifeSpan()")); }
	void PreInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.PreInitializeComponents()")); }
	float GetActorTimeDilation() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AActor.GetActorTimeDilation()")); }
	float GetDistanceTo(const AActor* OtherActor) { return NativeCall<float, const AActor*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetDistanceTo(AActor*)"), OtherActor); }
	bool IsHLODRelevant() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.IsHLODRelevant()")); }
	void SetLODParent(UPrimitiveComponent* InLODParent, float InParentDrawDistance) { NativeCall<void, UPrimitiveComponent*, float>(this, ASAAPI_CACHED_FUNCTION("AActor.SetLODParent(UPrimitiveComponent*,float)"), InLODParent, InParentDrawDistance); }
	int GetRayTracingGroupId() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("AActor.GetRayTracingGroupId()")); }
	void SetCanBeDamaged(bool bInCanBeDamaged) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.SetCanBeDamaged(bool)"), bInCanBeDamaged); }
	void RealtimeThrottledTick_Implementation(long double DeltaTime) { NativeCall<void, long double>(this, ASAAPI_CACHED_FUNCTION("AActor.RealtimeThrottledTick_Implementation(double)"), DeltaTime); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void DestroyConstructedComponents();
	bool ExecuteConstruction(const UE::Math::TTransform<double>* Transform, const FRotationConversionCache* TransformRotationCache, const FComponentInstanceDataCache* InstanceDataCache, bool bIsDefaultTransform, ESpawnActorScaleMethod TransformScaleMethod) { return NativeCall<bool, const UE::Math::TTransform<double>*, const FRotationConversionCache*, const FComponentInstanceDataCache*, bool, ESpawnActorScaleMethod>(this, ASAAPI_CACHED_FUNCTION("AActor.ExecuteConstruction(UE::Math::TTransform<double>&,FRotationConversionCache*,FComponentInstanceDataCache*,bool,ESpawnActorScaleMethod)"), Transform, TransformRotationCache, InstanceDataCache, bIsDefaultTransform, TransformScaleMethod); }
	void ProcessUserConstructionScript() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.ProcessUserConstructionScript()")); }
	UActorComponent* CreateComponentFromTemplate(UActorComponent* Template, const FName InName) { return NativeCall<UActorComponent*, UActorComponent*, const FName>(this, ASAAPI_CACHED_FUNCTION("AActor.CreateComponentFromTemplate(UActorComponent*,FName)"), Template, InName); }
	UActorComponent* CreateComponentFromTemplateData(const FBlueprintCookedComponentInstancingData* TemplateData, const FName InName) { return NativeCall<UActorComponent*, const FBlueprintCookedComponentInstancingData*, const FName>(this, ASAAPI_CACHED_FUNCTION("AActor.CreateComponentFromTemplateData(FBlueprintCookedComponentInstancingData*,FName)"), TemplateData, InName); }
	UActorComponent* AddComponent(FName TemplateName, bool bManualAttachment, const UE::Math::TTransform<double>* RelativeTransform, const UObject* ComponentTemplateContext, bool bDeferredFinish) { return NativeCall<UActorComponent*, FName, bool, const UE::Math::TTransform<double>*, const UObject*, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.AddComponent(FName,bool,UE::Math::TTransform<double>&,UObject*,bool)"), TemplateName, bManualAttachment, RelativeTransform, ComponentTemplateContext, bDeferredFinish); }
	void FinishAddComponent(UActorComponent* NewActorComp, bool bManualAttachment, const UE::Math::TTransform<double>* RelativeTransform) { NativeCall<void, UActorComponent*, bool, const UE::Math::TTransform<double>*>(this, ASAAPI_CACHED_FUNCTION("AActor.FinishAddComponent(UActorComponent*,bool,UE::Math::TTransform<double>&)"), NewActorComp, bManualAttachment, RelativeTransform); }
	void CheckComponentInstanceName(const FName InName) { NativeCall<void, const FName>(this, ASAAPI_CACHED_FUNCTION("AActor.CheckComponentInstanceName(FName)"), InName); }
	void PostCreateBlueprintComponent(UActorComponent* NewActorComp) { NativeCall<void, UActorComponent*>(this, ASAAPI_CACHED_FUNCTION("AActor.PostCreateBlueprintComponent(UActorComponent*)"), NewActorComp); }
	float GetNetPriority(const UE::Math::TVector<double>* ViewPos, const UE::Math::TVector<double>* ViewDir, AActor* Viewer, AActor* ViewTarget, UActorChannel* InChannel, float Time, bool bLowBandwidth) { return NativeCall<float, const UE::Math::TVector<double>*, const UE::Math::TVector<double>*, AActor*, AActor*, UActorChannel*, float, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.GetNetPriority(UE::Math::TVector<double>&,UE::Math::TVector<double>&,AActor*,AActor*,UActorChannel*,float,bool)"), ViewPos, ViewDir, Viewer, ViewTarget, InChannel, Time, bLowBandwidth); }
	float GetReplayPriority(const UE::Math::TVector<double>* ViewPos, const UE::Math::TVector<double>* ViewDir, AActor* Viewer, AActor* ViewTarget, UActorChannel* const InChannel, float Time) { return NativeCall<float, const UE::Math::TVector<double>*, const UE::Math::TVector<double>*, AActor*, AActor*, UActorChannel* const, float>(this, ASAAPI_CACHED_FUNCTION("AActor.GetReplayPriority(UE::Math::TVector<double>&,UE::Math::TVector<double>&,AActor*,AActor*,UActorChannel*const,float)"), ViewPos, ViewDir, Viewer, ViewTarget, InChannel, Time); }
	void PreNetReceive() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.PreNetReceive()")); }
	void PostNetReceive() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.PostNetReceive()")); }
	void OnRep_ReplicatedMovement() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.OnRep_ReplicatedMovement()")); }
	void PostNetReceiveLocationAndRotation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.PostNetReceiveLocationAndRotation()")); }
	void PostNetReceivePhysicState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.PostNetReceivePhysicState()")); }
	void SyncReplicatedPhysicsSimulation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.SyncReplicatedPhysicsSimulation()")); }
	bool IsWithinNetRelevancyDistance(const UE::Math::TVector<double>* SrcLocation) { return NativeCall<bool, const UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AActor.IsWithinNetRelevancyDistance(UE::Math::TVector<double>&)"), SrcLocation); }
	bool IsNetRelevantFor(const AActor* RealViewer, const AActor* ViewTarget, const UE::Math::TVector<double>* SrcLocation) { return NativeCall<bool, const AActor*, const AActor*, const UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AActor.IsNetRelevantFor(AActor*,AActor*,UE::Math::TVector<double>&)"), RealViewer, ViewTarget, SrcLocation); }
	bool IsReplayRelevantFor(const AActor* RealViewer, const AActor* ViewTarget, const UE::Math::TVector<double>* SrcLocation, const float CullDistanceOverrideSq) { return NativeCall<bool, const AActor*, const AActor*, const UE::Math::TVector<double>*, const float>(this, ASAAPI_CACHED_FUNCTION("AActor.IsReplayRelevantFor(AActor*,AActor*,UE::Math::TVector<double>&,float)"), RealViewer, ViewTarget, SrcLocation, CullDistanceOverrideSq); }
	void GatherCurrentMovement() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.GatherCurrentMovement()")); }
	void GetLifetimeReplicatedProps(TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >* OutLifetimeProps) { NativeCall<void, TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetLifetimeReplicatedProps(TArray<FLifetimeProperty,TSizedDefaultAllocator<32>>&)"), OutLifetimeProps); }
	void GetReplicatedCustomConditionState(FCustomPropertyConditionState* OutActiveState) { NativeCall<void, FCustomPropertyConditionState*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetReplicatedCustomConditionState(FCustomPropertyConditionState&)"), OutActiveState); }
	bool ReplicateSubobjects(UActorChannel* Channel, FOutBunch* Bunch, FReplicationFlags* RepFlags) { return NativeCall<bool, UActorChannel*, FOutBunch*, FReplicationFlags*>(this, ASAAPI_CACHED_FUNCTION("AActor.ReplicateSubobjects(UActorChannel*,FOutBunch*,FReplicationFlags*)"), Channel, Bunch, RepFlags); }
	ELifetimeCondition AllowActorComponentToReplicate(const UActorComponent* ComponentToReplicate) { return NativeCall<ELifetimeCondition, const UActorComponent*>(this, ASAAPI_CACHED_FUNCTION("AActor.AllowActorComponentToReplicate(UActorComponent*)"), ComponentToReplicate); }
	void AddComponentForReplication(UActorComponent* Component) { NativeCall<void, UActorComponent*>(this, ASAAPI_CACHED_FUNCTION("AActor.AddComponentForReplication(UActorComponent*)"), Component); }
	void BuildReplicatedComponentsInfo() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.BuildReplicatedComponentsInfo()")); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void GetSubobjectsWithStableNamesForNetworking(TArray<UObject*, TSizedDefaultAllocator<32> >* ObjList);
	void OnSubobjectCreatedFromReplication(UObject* NewSubobject) { NativeCall<void, UObject*>(this, ASAAPI_CACHED_FUNCTION("AActor.OnSubobjectCreatedFromReplication(UObject*)"), NewSubobject); }
	void OnSubobjectDestroyFromReplication(UObject* Subobject) { NativeCall<void, UObject*>(this, ASAAPI_CACHED_FUNCTION("AActor.OnSubobjectDestroyFromReplication(UObject*)"), Subobject); }
	bool IsNameStableForNetworking() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.IsNameStableForNetworking()")); }
	void Stasis() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.Stasis()")); }
	void ResetSpatialComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.ResetSpatialComponent()")); }
	void Unstasis() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.Unstasis()")); }
	void ClearNetworkSpatializationParent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.ClearNetworkSpatializationParent()")); }
	void SetNetworkSpatializationParent(AActor* NewParent) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("AActor.SetNetworkSpatializationParent(AActor*)"), NewParent); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.PostInitializeComponents()")); }
	//UMovementComponent* FindComponentByClass<class UMovementComponent>() { return NativeCall<UMovementComponent*>(this, "AActor.FindComponentByClass<class UMovementComponent>()"); }
	bool IsInOrOwnedBy(const UObject* SomeOuter) { return NativeCall<bool, const UObject*>(this, ASAAPI_CACHED_FUNCTION("AActor.IsInOrOwnedBy(UObject*)"), SomeOuter); }
	UActorComponent* GetComponentByCustomTag(FName TheTag) { return NativeCall<UActorComponent*, FName>(this, ASAAPI_CACHED_FUNCTION("AActor.GetComponentByCustomTag(FName)"), TheTag); }
	UPrimitiveComponent* GetVisibleComponentByClass(TSubclassOf<UPrimitiveComponent> ComponentClass) { return NativeCall<UPrimitiveComponent*, TSubclassOf<UPrimitiveComponent>>(this, ASAAPI_CACHED_FUNCTION("AActor.GetVisibleComponentByClass(TSubclassOf<UPrimitiveComponent>)"), ComponentClass); }
	UPrimitiveComponent* GetVisibleUnhiddenComponentByClass(TSubclassOf<UPrimitiveComponent> ComponentClass) { return NativeCall<UPrimitiveComponent*, TSubclassOf<UPrimitiveComponent>>(this, ASAAPI_CACHED_FUNCTION("AActor.GetVisibleUnhiddenComponentByClass(TSubclassOf<UPrimitiveComponent>)"), ComponentClass); }
	TArray<UActorComponent*, TSizedDefaultAllocator<32> >* GetComponentsByCustomTag(TArray<UActorComponent*, TSizedDefaultAllocator<32> >* result, FName TheTag) { return NativeCall<TArray<UActorComponent*, TSizedDefaultAllocator<32> >*, TArray<UActorComponent*, TSizedDefaultAllocator<32> >*, FName>(this, ASAAPI_CACHED_FUNCTION("AActor.GetComponentsByCustomTag(FName)"), result, TheTag); }
	void SendExecCommand(FName CommandName, const FNetExecParams* ExecParams, bool bIsReliable, bool bAllowAsPlayerServer) { NativeCall<void, FName, const FNetExecParams*, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.SendExecCommand(FName,FNetExecParams&,bool,bool)"), CommandName, ExecParams, bIsReliable, bAllowAsPlayerServer); }
	void ServerSendExecCommandToEveryone(FName CommandName, const FBPNetExecParams* ExecParams, bool bIsReliable, bool bForceSendToLocalPlayer, bool bIgnoreRelevancy, bool bAllowAsPlayerServer) { NativeCall<void, FName, const FBPNetExecParams*, bool, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.ServerSendExecCommandToEveryone(FName,FBPNetExecParams&,bool,bool,bool,bool)"), CommandName, ExecParams, bIsReliable, bForceSendToLocalPlayer, bIgnoreRelevancy, bAllowAsPlayerServer); }
	void ServerSendSimpleExecCommandToEveryone(FName CommandName, bool bIsReliable, bool bForceSendToLocalPlayer, bool bIgnoreRelevancy, bool bAllowAsPlayerServer) { NativeCall<void, FName, bool, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.ServerSendSimpleExecCommandToEveryone(FName,bool,bool,bool,bool)"), CommandName, bIsReliable, bForceSendToLocalPlayer, bIgnoreRelevancy, bAllowAsPlayerServer); }
	void ServerSendExecCommandToPlayer(APrimalPlayerController* aPC, FName CommandName, const FBPNetExecParams* ExecParams, bool bIsReliable, bool bForceSendToLocalPlayer, bool bIgnoreRelevancy, bool bAllowAsPlayerServer) { NativeCall<void, APrimalPlayerController*, FName, const FBPNetExecParams*, bool, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.ServerSendExecCommandToPlayer(APrimalPlayerController*,FName,FBPNetExecParams&,bool,bool,bool,bool)"), aPC, CommandName, ExecParams, bIsReliable, bForceSendToLocalPlayer, bIgnoreRelevancy, bAllowAsPlayerServer); }
	void NetActorSpawnActor_Implementation(TSubclassOf<AActor> ActorClass, UE::Math::TVector<double>* AtLoc, UE::Math::TRotator<double>* AtRot, bool bIgnoreOnDedicatedServer, USceneComponent* AttachToComponent, FName BoneName, AActor* SpawnOwner) { NativeCall<void, TSubclassOf<AActor>, UE::Math::TVector<double>*, UE::Math::TRotator<double>*, bool, USceneComponent*, FName, AActor*>(this, ASAAPI_CACHED_FUNCTION("AActor.NetActorSpawnActor_Implementation(TSubclassOf<AActor>,UE::Math::TVector<double>,UE::Math::TRotator<double>,bool,USceneComponent*,FName,AActor*)"), ActorClass, AtLoc, AtRot, bIgnoreOnDedicatedServer, AttachToComponent, BoneName, SpawnOwner); }
	void NetActorSpawnActorUnreliable_Implementation(TSubclassOf<AActor> ActorClass, UE::Math::TVector<double>* AtLoc, UE::Math::TRotator<double>* AtRot, bool bIgnoreOnDedicatedServer, USceneComponent* AttachToComponent, FName BoneName, AActor* SpawnOwner) { NativeCall<void, TSubclassOf<AActor>, UE::Math::TVector<double>*, UE::Math::TRotator<double>*, bool, USceneComponent*, FName, AActor*>(this, ASAAPI_CACHED_FUNCTION("AActor.NetActorSpawnActorUnreliable_Implementation(TSubclassOf<AActor>,UE::Math::TVector<double>,UE::Math::TRotator<double>,bool,USceneComponent*,FName,AActor*)"), ActorClass, AtLoc, AtRot, bIgnoreOnDedicatedServer, AttachToComponent, BoneName, SpawnOwner); }
	void ActorPlaySound_Implementation(USoundBase* SoundAsset, bool bAttach, FName BoneName, UE::Math::TVector<double>* LocOffset) { NativeCall<void, USoundBase*, bool, FName, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AActor.ActorPlaySound_Implementation(USoundBase*,bool,FName,UE::Math::TVector<double>)"), SoundAsset, bAttach, BoneName, LocOffset); }
	void StopActorSound(USoundBase* SoundAsset, float FadeOutTime) { NativeCall<void, USoundBase*, float>(this, ASAAPI_CACHED_FUNCTION("AActor.StopActorSound(USoundBase*,float)"), SoundAsset, FadeOutTime); }
	APlayerController* GetOwnerController() { return NativeCall<APlayerController*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetOwnerController()")); }
	bool IsOwnedOrControlledBy(const AActor* TestOwner) { return NativeCall<bool, const AActor*>(this, ASAAPI_CACHED_FUNCTION("AActor.IsOwnedOrControlledBy(AActor*)"), TestOwner); }
	void MulticastDrawDebugLine_Implementation(const UE::Math::TVector<double>* TextLocation, const FString* Text, AActor* TestBaseActor) { NativeCall<void, const UE::Math::TVector<double>*, const FString*, AActor*>(this, ASAAPI_CACHED_FUNCTION("AActor.MulticastDrawDebugLine_Implementation(UE::Math::TVector<double>,UE::Math::TVector<double>,FLinearColor,float,float,bool)"), TextLocation, Text, TestBaseActor); }
	void MulticastDrawDebugLineTraceHitResult_Implementation(const FHitResult* Hit, UE::Math::TVector<double>* TraceStart, UE::Math::TVector<double>* TraceEnd) { NativeCall<void, const FHitResult*, UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AActor.MulticastDrawDebugLineTraceHitResult_Implementation(FHitResult,UE::Math::TVector<double>,UE::Math::TVector<double>,FLinearColor,FLinearColor,float,float,bool,FLinearColor,float,float,bool)"), Hit, TraceStart, TraceEnd); }
	//UPathFollowingComponent* FindComponentByClass<class UPathFollowingComponent>() { return NativeCall<UPathFollowingComponent*>(this, "AActor.FindComponentByClass<class UPathFollowingComponent>()"); }

	unsigned char& ActorCategoryField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("AActor.ActorCategory")); }
	TWeakObjectPtr<AKillZVolume, FWeakObjectPtr>& DelayedFellOutOfWorldKillZVolumeField() { return *GetNativePointerField<TWeakObjectPtr<AKillZVolume, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("AActor.DelayedFellOutOfWorldKillZVolume")); }
	ESpawnActorCollisionHandlingMethod& SpawnCollisionHandlingMethodField() { return *GetNativePointerField<ESpawnActorCollisionHandlingMethod*>(this, ASAAPI_CACHED_FIELD("AActor.SpawnCollisionHandlingMethod")); }
	FTakeAnyDamageSignature& OnTakeAnyDamageField() { return *GetNativePointerField<FTakeAnyDamageSignature*>(this, ASAAPI_CACHED_FIELD("AActor.OnTakeAnyDamage")); }
	FTakeRadialDamageSignature& OnTakeRadialDamageField() { return *GetNativePointerField<FTakeRadialDamageSignature*>(this, ASAAPI_CACHED_FIELD("AActor.OnTakeRadialDamage")); }
	FActorEndOverlapSignature& OnActorEndOverlapField() { return *GetNativePointerField<FActorEndOverlapSignature*>(this, ASAAPI_CACHED_FIELD("AActor.OnActorEndOverlap")); }
	FActorDestroyedSignature& OnDestroyedField() { return *GetNativePointerField<FActorDestroyedSignature*>(this, ASAAPI_CACHED_FIELD("AActor.OnDestroyed")); }
	BitFieldValue<bool, unsigned char> bEditorOnlyActorShowInPIE() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bEditorOnlyActorShowInPIE")}; }
	BitFieldValue<bool, unsigned char> bHasPreRegisteredAllComponents() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bHasPreRegisteredAllComponents")}; }
	BitFieldValue<bool, unsigned char> bActorIsPendingPostNetInit() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bActorIsPendingPostNetInit")}; }
	BitFieldValue<bool, unsigned char> bIsInvincible() { return { this, ASAAPI_CACHED_BITFIELD("AActor.bIsInvincible")}; }
	bool HasDataLayers() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.HasDataLayers()")); }
	UE::Math::TVector<double>* GetTargetLocation(UE::Math::TVector<double>* result, AActor* RequestedBy) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, AActor*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetTargetLocation(AActor*)"), result, RequestedBy); }
	UE::Math::TVector<double>* GetAttackingFromLocation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetAttackingFromLocation()"), result); }
	bool UseShortConnectTimeout() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.UseShortConnectTimeout()")); }
	void PostRenderFor(APlayerController* PC, UCanvas* Canvas, UE::Math::TVector<double>* CameraPosition, UE::Math::TVector<double>* CameraDir) { if (!CameraPosition) throw std::invalid_argument("Null native value parameter"); if (!CameraDir) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, APlayerController *, UCanvas *, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("AActor.PostRenderFor(APlayerController*,UCanvas*,UE::Math::TVector<double>,UE::Math::TVector<double>)"), PC, Canvas, *CameraPosition, *CameraDir); }
	void SetTickGroup(ETickingGroup NewTickGroup) { NativeCall<void, ETickingGroup>(this, ASAAPI_CACHED_FUNCTION("AActor.SetTickGroup(ETickingGroup)"), NewTickGroup); }
	bool IsRootComponentMovable() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.IsRootComponentMovable()")); }
	void SetDelayedFellOutOfWorld(AKillZVolume* ForVolume) { NativeCall<void, AKillZVolume*>(this, ASAAPI_CACHED_FUNCTION("AActor.SetDelayedFellOutOfWorld(AKillZVolume*)"), ForVolume); }
	UPlayer* GetNetOwningPlayerAnyRole() { return NativeCall<UPlayer*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetNetOwningPlayerAnyRole()")); }
	void RemoveActorComponentReplicatedSubObject(UActorComponent* OwnerComponent, UObject* SubObject) { NativeCall<void, UActorComponent*, UObject*>(this, ASAAPI_CACHED_FUNCTION("AActor.RemoveActorComponentReplicatedSubObject(UActorComponent*,UObject*)"), OwnerComponent, SubObject); }
	bool IsPendingKillPending() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.IsPendingKillPending()")); }
	FName GetAttachParentSocketName() { using AsaReturnType = FName; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetAttachParentSocketName()"), AsaReturnPointer); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	void SetInstigator(APawn* InInstigator) { NativeCall<void, APawn*>(this, ASAAPI_CACHED_FUNCTION("AActor.SetInstigator(APawn*)"), InInstigator); }
	APawn* GetInstigator() { return NativeCall<APawn*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetInstigator()")); }
	bool HasHLODRelevantComponents() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.HasHLODRelevantComponents()")); }
	bool ContainsDataLayer(const UDataLayerAsset* DataLayerAsset) { return NativeCall<bool, const UDataLayerAsset*>(this, ASAAPI_CACHED_FUNCTION("AActor.ContainsDataLayer(UDataLayerAsset*)"), DataLayerAsset); }
	void ActorPlaySound(USoundBase* SoundAsset, bool bAttach, FName BoneName, UE::Math::TVector<double>* LocOffset) { if (!LocOffset) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, USoundBase *, bool, FName, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("AActor.ActorPlaySound(USoundBase*,bool,FName,UE::Math::TVector<double>)"), SoundAsset, bAttach, BoneName, *LocOffset); }
	void MulticastDrawDebugCoordinateSystem_Implementation(UE::Math::TVector<double>* AxisLoc, UE::Math::TRotator<double>* AxisRot, float Scale, float Duration, float Thickness, bool enableInShipping) { if (!AxisLoc) throw std::invalid_argument("Null native value parameter"); if (!AxisRot) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, UE :: Math :: TRotator < double >, float, float, float, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.MulticastDrawDebugCoordinateSystem_Implementation(UE::Math::TVector<double>,UE::Math::TRotator<double>,float,float,float,bool)"), *AxisLoc, *AxisRot, Scale, Duration, Thickness, enableInShipping); }
	float GetResimulationThreshold() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AActor.GetResimulationThreshold()")); }
	void DoDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.DoDestroy()")); }
	void PostActorCreated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.PostActorCreated()")); }
	void OnSerializeNewActor(FOutBunch& OutBunch) { NativeCall<void, FOutBunch&>(this, ASAAPI_CACHED_FUNCTION("AActor.OnSerializeNewActor(FOutBunch&)"), OutBunch); }
	bool DestroyNetworkActorHandled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.DestroyNetworkActorHandled()")); }
	bool SupportsIncrementalPreRegisterComponents() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.SupportsIncrementalPreRegisterComponents()")); }
	void SetReplicatingMovement(bool bInReplicateMovement) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.SetReplicatingMovement(bool)"), bInReplicateMovement); }
	bool IsSelectionParentOfAttachedActors() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.IsSelectionParentOfAttachedActors()")); }
	bool IsRootComponentStationary() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.IsRootComponentStationary()")); }
	bool AllowRegisterComponentWithWorld(UActorComponent* MyComponent) { return NativeCall<bool, UActorComponent*>(this, ASAAPI_CACHED_FUNCTION("AActor.AllowRegisterComponentWithWorld(UActorComponent*)"), MyComponent); }
	void PostNetReceiveVelocity(const UE::Math::TVector<double>& NewVelocity) { NativeCall<void, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("AActor.PostNetReceiveVelocity(UE::Math::TVector<double>&)"), NewVelocity); }
	bool SupportsIncrementalPreUnregisterComponents() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.SupportsIncrementalPreUnregisterComponents()")); }
	ENetMode GetNetMode() { return NativeCall<ENetMode>(this, ASAAPI_CACHED_FUNCTION("AActor.GetNetMode()")); }
	bool GetNetDormancy(const UE::Math::TVector<double>& ViewPos, const UE::Math::TVector<double>& ViewDir, AActor* Viewer, AActor* ViewTarget, UActorChannel* InChannel, float Time, bool bLowBandwidth) { return NativeCall<bool, const UE::Math::TVector<double>&, const UE::Math::TVector<double>&, AActor*, AActor*, UActorChannel*, float, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.GetNetDormancy(UE::Math::TVector<double>&,UE::Math::TVector<double>&,AActor*,AActor*,UActorChannel*,float,bool)"), ViewPos, ViewDir, Viewer, ViewTarget, InChannel, Time, bLowBandwidth); }
	AController* GetInstigatorController() { return NativeCall<AController*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetInstigatorController()")); }
	float InternalTakePointDamage(float Damage, const FPointDamageEvent& PointDamageEvent, AController* EventInstigator, AActor* DamageCauser) { return NativeCall<float, float, const FPointDamageEvent&, AController*, AActor*>(this, ASAAPI_CACHED_FUNCTION("AActor.InternalTakePointDamage(float,FPointDamageEvent&,AController*,AActor*)"), Damage, PointDamageEvent, EventInstigator, DamageCauser); }
	bool CanBeBaseForCharacter(APawn* AsaArg0) { return NativeCall<bool, APawn*>(this, ASAAPI_CACHED_FUNCTION("AActor.CanBeBaseForCharacter(APawn*)"), AsaArg0); }
	void BeginReplication() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.BeginReplication()")); }
	void RemoveReplicatedComponent(UActorComponent* Component) { NativeCall<void, UActorComponent*>(this, ASAAPI_CACHED_FUNCTION("AActor.RemoveReplicatedComponent(UActorComponent*)"), Component); }
	void PreRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.PreRegisterAllComponents()")); }
	void SetCallPreReplication(bool bCall) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.SetCallPreReplication(bool)"), bCall); }
	UE::Math::TVector<double>* GetActorUpVector(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetActorUpVector()"), result); }
	void SetAutonomousProxy(bool bInAutonomousProxy, bool bAllowForcePropertyCompare) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.SetAutonomousProxy(bool,bool)"), bInAutonomousProxy, bAllowForcePropertyCompare); }
	void SetHidden(bool bInHidden) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.SetHidden(bool)"), bInHidden); }
	void PostUnregisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.PostUnregisterAllComponents()")); }
	ULevel* GetLevel() { return NativeCall<ULevel*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetLevel()")); }
	void AddReplicatedSubObject(UObject* SubObject, ELifetimeCondition NetCondition) { NativeCall<void, UObject*, ELifetimeCondition>(this, ASAAPI_CACHED_FUNCTION("AActor.AddReplicatedSubObject(UObject*,ELifetimeCondition)"), SubObject, NetCondition); }
	void IncrementalPreUnregisterComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.IncrementalPreUnregisterComponents()")); }
	float GetNetCullDistanceSquared() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AActor.GetNetCullDistanceSquared()")); }
	bool IsComponentRelevantForNavigation(UActorComponent* Component) { return NativeCall<bool, UActorComponent*>(this, ASAAPI_CACHED_FUNCTION("AActor.IsComponentRelevantForNavigation(UActorComponent*)"), Component); }
	void InvalidateLightingCacheDetailed(bool bTranslationOnly) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.InvalidateLightingCacheDetailed(bool)"), bTranslationOnly); }
	void SetRole(ENetRole InRole) { NativeCall<void, ENetRole>(this, ASAAPI_CACHED_FUNCTION("AActor.SetRole(ENetRole)"), InRole); }
	bool LocalExecCommand(FName CommandName, const FBPNetExecParams& ExecParams) { return NativeCall<bool, FName, const FBPNetExecParams&>(this, ASAAPI_CACHED_FUNCTION("AActor.LocalExecCommand(FName,FBPNetExecParams&)"), CommandName, ExecParams); }
	const TArray<UActorComponent*, TSizedDefaultAllocator<32> >& GetInstanceComponents() { return NativeCall<const TArray<UActorComponent*, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("AActor.GetInstanceComponents()")); }
	void MulticastDrawDebugCoordinateSystem(UE::Math::TVector<double>* AxisLoc, UE::Math::TRotator<double>* AxisRot, float Scale, float Duration, float Thickness, bool enableInShipping) { if (!AxisLoc) throw std::invalid_argument("Null native value parameter"); if (!AxisRot) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, UE :: Math :: TRotator < double >, float, float, float, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.MulticastDrawDebugCoordinateSystem(UE::Math::TVector<double>,UE::Math::TRotator<double>,float,float,float,bool)"), *AxisLoc, *AxisRot, Scale, Duration, Thickness, enableInShipping); }
	bool IsRuntimeOnly() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.IsRuntimeOnly()")); }
	void SetMinNetUpdateFrequency(float MinFrequency) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AActor.SetMinNetUpdateFrequency(float)"), MinFrequency); }
	bool BPServerHandleNetExecCommand(APlayerController* FromPC, FName CommandName, const FBPNetExecParams& ExecParams) { return NativeCall<bool, APlayerController*, FName, const FBPNetExecParams&>(this, ASAAPI_CACHED_FUNCTION("AActor.BPServerHandleNetExecCommand(APlayerController*,FName,FBPNetExecParams&)"), FromPC, CommandName, ExecParams); }
	void SetFakeNetPhysicsState(bool bShouldSleep) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.SetFakeNetPhysicsState(bool)"), bShouldSleep); }
	FString* GetHumanReadableName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetHumanReadableName()"), result); }
	static void AddReferencedObjects(UObject* InThis, FReferenceCollector& Collector) { NativeCall<void, UObject*, FReferenceCollector&>(nullptr, ASAAPI_CACHED_FUNCTION("AActor.AddReferencedObjects(UObject*,FReferenceCollector&)"), InThis, Collector); }
	void UnregisterAsFocalPointInPhysicsReplicationLOD() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.UnregisterAsFocalPointInPhysicsReplicationLOD()")); }
	void ReceiveAsyncPhysicsTick(float DeltaSeconds, float SimSeconds) { NativeCall<void, float, float>(this, ASAAPI_CACHED_FUNCTION("AActor.ReceiveAsyncPhysicsTick(float,float)"), DeltaSeconds, SimSeconds); }
	bool InstanceBlueprintComponentsWithoutWorld() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.InstanceBlueprintComponentsWithoutWorld()")); }
	void SetNetCullDistanceSquared(float DistanceSq) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AActor.SetNetCullDistanceSquared(float)"), DistanceSq); }
	bool IsActorTickEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.IsActorTickEnabled()")); }
	bool IsInLevel(const ULevel* TestLevel) { return NativeCall<bool, const ULevel*>(this, ASAAPI_CACHED_FUNCTION("AActor.IsInLevel(ULevel*)"), TestLevel); }
	bool IsEditorOnlyLoadedInPIE() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.IsEditorOnlyLoadedInPIE()")); }
	void UpdateComponentVisibility() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.UpdateComponentVisibility()")); }
	TArray<UActorComponent*, TSizedDefaultAllocator<32> >* GetHLODRelevantComponents(TArray<UActorComponent*, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<UActorComponent*, TSizedDefaultAllocator<32> >*, TArray<UActorComponent*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetHLODRelevantComponents()"), result); }
	bool IsRootComponentStatic() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.IsRootComponentStatic()")); }
	bool IsInPersistentLevel(bool bIncludeLevelStreamingPersistent) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.IsInPersistentLevel(bool)"), bIncludeLevelStreamingPersistent); }
	void ActorPlaySoundUnreliable_Implementation(USoundBase* SoundAsset, bool bAttach, FName BoneName, UE::Math::TVector<double>* LocOffset) { if (!LocOffset) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, USoundBase *, bool, FName, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("AActor.ActorPlaySoundUnreliable_Implementation(USoundBase*,bool,FName,UE::Math::TVector<double>)"), SoundAsset, bAttach, BoneName, *LocOffset); }
	void ReceiveAnyDamage_Implementation(float Damage, const UDamageType* DamageType, AController* InstigatedBy, AActor* DamageCauser) { NativeCall<void, float, const UDamageType*, AController*, AActor*>(this, ASAAPI_CACHED_FUNCTION("AActor.ReceiveAnyDamage_Implementation(float,UDamageType*,AController*,AActor*)"), Damage, DamageType, InstigatedBy, DamageCauser); }
	bool SupportsSubRootSelection() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.SupportsSubRootSelection()")); }
	AActor* GetParentActor() { return NativeCall<AActor*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetParentActor()")); }
	void RemoveReplicatedSubObject(UObject* SubObject) { NativeCall<void, UObject*>(this, ASAAPI_CACHED_FUNCTION("AActor.RemoveReplicatedSubObject(UObject*)"), SubObject); }
	float GetMinNetUpdateFrequency() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AActor.GetMinNetUpdateFrequency()")); }
	void PreDuplicateFromRoot(FObjectDuplicationParameters& DupParams) { NativeCall<void, FObjectDuplicationParameters&>(this, ASAAPI_CACHED_FUNCTION("AActor.PreDuplicateFromRoot(FObjectDuplicationParameters&)"), DupParams); }
	bool BPLocalExecCommand(FName CommandName, const FBPNetExecParams& ExecParams) { return NativeCall<bool, FName, const FBPNetExecParams&>(this, ASAAPI_CACHED_FUNCTION("AActor.BPLocalExecCommand(FName,FBPNetExecParams&)"), CommandName, ExecParams); }
	float GetSquaredDistanceTo(const AActor* OtherActor) { return NativeCall<float, const AActor*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetSquaredDistanceTo(AActor*)"), OtherActor); }
	void InternalDispatchBlockingHit(UPrimitiveComponent* MyComp, UPrimitiveComponent* OtherComp, bool bSelfMoved, const FHitResult& Hit) { NativeCall<void, UPrimitiveComponent*, UPrimitiveComponent*, bool, const FHitResult&>(this, ASAAPI_CACHED_FUNCTION("AActor.InternalDispatchBlockingHit(UPrimitiveComponent*,UPrimitiveComponent*,bool,FHitResult&)"), MyComp, OtherComp, bSelfMoved, Hit); }
	void HandleRegisterComponentWithWorld(UActorComponent* Component) { NativeCall<void, UActorComponent*>(this, ASAAPI_CACHED_FUNCTION("AActor.HandleRegisterComponentWithWorld(UActorComponent*)"), Component); }
	void DetachFromActor(const FDetachmentTransformRules& DetachmentRules) { NativeCall<void, const FDetachmentTransformRules&>(this, ASAAPI_CACHED_FUNCTION("AActor.DetachFromActor(FDetachmentTransformRules&)"), DetachmentRules); }
	void SetActorScale3D(UE::Math::TVector<double>* NewScale3D) { if (!NewScale3D) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("AActor.SetActorScale3D(UE::Math::TVector<double>)"), *NewScale3D); }
	UE::Math::TVector<double>* GetActorScale3D(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetActorScale3D()"), result); }
	void SetNetAddressable() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.SetNetAddressable()")); }
	bool NetExecCommand(FName CommandName, const FNetExecParams& ExecParams) { return NativeCall<bool, FName, const FNetExecParams&>(this, ASAAPI_CACHED_FUNCTION("AActor.NetExecCommand(FName,FNetExecParams&)"), CommandName, ExecParams); }
	void StartMeshTeleportInterp(float InterpTimeSeconds, const UE::Math::TVector<double>& PreTeleportLocation) { NativeCall<void, float, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("AActor.StartMeshTeleportInterp(float,UE::Math::TVector<double>&)"), InterpTimeSeconds, PreTeleportLocation); }
	void UserConstructionScript() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.UserConstructionScript()")); }
	float GetNetUpdateFrequency() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AActor.GetNetUpdateFrequency()")); }
	void OnRep_Owner() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.OnRep_Owner()")); }
	void SetNetUpdateFrequency(float Frequency) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AActor.SetNetUpdateFrequency(float)"), Frequency); }
	UE::Math::TVector<double>* GetActorRightVector(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetActorRightVector()"), result); }
	UE::Math::TRotator<double>* GetActorRotation(UE::Math::TRotator<double>* result) { return NativeCall<UE::Math::TRotator<double>*, UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetActorRotation()"), result); }
	void ActorPlaySoundUnreliable(USoundBase* SoundAsset, bool bAttach, FName BoneName, UE::Math::TVector<double>* LocOffset) { if (!LocOffset) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, USoundBase *, bool, FName, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("AActor.ActorPlaySoundUnreliable(USoundBase*,bool,FName,UE::Math::TVector<double>)"), SoundAsset, bAttach, BoneName, *LocOffset); }
	bool ShouldTickIfViewportsOnly() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.ShouldTickIfViewportsOnly()")); }
	void SetActorTickEnabled(bool bEnabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.SetActorTickEnabled(bool)"), bEnabled); }
	void IncrementalPreRegisterComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.IncrementalPreRegisterComponents()")); }
	float GetSimpleCollisionHalfHeight() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AActor.GetSimpleCollisionHalfHeight()")); }
	UE::Math::TVector<double>* GetVelocity(UE::Math::TVector<double>* result, bool bIsForRagdoll) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.GetVelocity(bool)"), result, bIsForRagdoll); }
	void PostNetReceiveRole() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.PostNetReceiveRole()")); }
	void K2_DestroyActor() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.K2_DestroyActor()")); }
	void MarkNeedsRecomputeBoundsOnceForGame() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.MarkNeedsRecomputeBoundsOnceForGame()")); }
	void OnRep_ReplicateMovement() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.OnRep_ReplicateMovement()")); }
	float GetGameTimeSinceCreation() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AActor.GetGameTimeSinceCreation()")); }
	float ActorGetDistanceToCollision(const UE::Math::TVector<double>& Point, ECollisionChannel TraceChannel, UE::Math::TVector<double>& ClosestPointOnCollision, UPrimitiveComponent** OutPrimitiveComponent) { return NativeCall<float, const UE::Math::TVector<double>&, ECollisionChannel, UE::Math::TVector<double>&, UPrimitiveComponent**>(this, ASAAPI_CACHED_FUNCTION("AActor.ActorGetDistanceToCollision(UE::Math::TVector<double>&,ECollisionChannel,UE::Math::TVector<double>&,UPrimitiveComponent**)"), Point, TraceChannel, ClosestPointOnCollision, OutPrimitiveComponent); }
	UE::Math::TQuat<double>* GetActorQuat(UE::Math::TQuat<double>* result) { return NativeCall<UE::Math::TQuat<double>*, UE::Math::TQuat<double>*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetActorQuat()"), result); }
	void MarkComponentsAsGarbage(bool bModify) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.MarkComponentsAsGarbage(bool)"), bModify); }
	void RemoveInstanceComponent(UActorComponent* Component) { NativeCall<void, UActorComponent*>(this, ASAAPI_CACHED_FUNCTION("AActor.RemoveInstanceComponent(UActorComponent*)"), Component); }
	void EndReplication(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("AActor.EndReplication(EEndPlayReason::Type)"), EndPlayReason); }
	void AddActorComponentReplicatedSubObject(UActorComponent* OwnerComponent, UObject* SubObject, ELifetimeCondition NetCondition) { NativeCall<void, UActorComponent*, UObject*, ELifetimeCondition>(this, ASAAPI_CACHED_FUNCTION("AActor.AddActorComponentReplicatedSubObject(UActorComponent*,UObject*,ELifetimeCondition)"), OwnerComponent, SubObject, NetCondition); }
	bool Primal_IncrementalUnregisterAllComponents(bool bForReregister) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.Primal_IncrementalUnregisterAllComponents(bool)"), bForReregister); }
	UE::Math::TVector<double>* GetActorForwardVector(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetActorForwardVector()"), result); }
	void NetSpawnedActor(AActor* SpawnedActor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("AActor.NetSpawnedActor(AActor*)"), SpawnedActor); }
	void LifeSpanExpired() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.LifeSpanExpired()")); }
	void RegisterAsFocalPointInPhysicsReplicationLOD() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.RegisterAsFocalPointInPhysicsReplicationLOD()")); }
	void PostRename(UObject* OldOuter, FName OldName) { NativeCall<void, UObject*, FName>(this, ASAAPI_CACHED_FUNCTION("AActor.PostRename(UObject*,FName)"), OldOuter, OldName); }
	void OnNetCleanup(UNetConnection* Connection) { NativeCall<void, UNetConnection*>(this, ASAAPI_CACHED_FUNCTION("AActor.OnNetCleanup(UNetConnection*)"), Connection); }
	bool IsSupportedForNetworking() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.IsSupportedForNetworking()")); }
	UE::Math::TVector<double>* GetActorLocation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetActorLocation()"), result); }
	void UpdateOwningNetConnection() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.UpdateOwningNetConnection()")); }
	const AActor* GetNetOwner() { return NativeCall<const AActor*>(this, ASAAPI_CACHED_FUNCTION("AActor.GetNetOwner()")); }
	void TeleportSucceeded(bool bIsATest, bool bSimpleTeleport) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AActor.TeleportSucceeded(bool,bool)"), bIsATest, bSimpleTeleport); }
	void DelayedFellOutOfWorld() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.DelayedFellOutOfWorld()")); }
	bool CanTriggerResimulation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AActor.CanTriggerResimulation()")); }
	void OnActorChannelOpen(FInBunch& InBunch, UNetConnection* Connection) { NativeCall<void, FInBunch&, UNetConnection*>(this, ASAAPI_CACHED_FUNCTION("AActor.OnActorChannelOpen(FInBunch&,UNetConnection*)"), InBunch, Connection); }
	float GetSimpleCollisionRadius() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AActor.GetSimpleCollisionRadius()")); }
	void DetachAllSceneComponents(USceneComponent* InParentComponent, const FDetachmentTransformRules& DetachmentRules) { NativeCall<void, USceneComponent*, const FDetachmentTransformRules&>(this, ASAAPI_CACHED_FUNCTION("AActor.DetachAllSceneComponents(USceneComponent*,FDetachmentTransformRules&)"), InParentComponent, DetachmentRules); }
	void RewindForReplay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.RewindForReplay()")); }
	FRepMovement& GetReplicatedMovement_Mutable() { return NativeCall<FRepMovement&>(this, ASAAPI_CACHED_FUNCTION("AActor.GetReplicatedMovement_Mutable()")); }
	void OnRep_Instigator() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.OnRep_Instigator()")); }
	void TornOff() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AActor.TornOff()")); }
	void GetActorEyesViewPoint(UE::Math::TVector<double>& OutLocation, UE::Math::TRotator<double>& OutRotation) { NativeCall<void, UE::Math::TVector<double>&, UE::Math::TRotator<double>&>(this, ASAAPI_CACHED_FUNCTION("AActor.GetActorEyesViewPoint(UE::Math::TVector<double>&,UE::Math::TRotator<double>&)"), OutLocation, OutRotation); }
};