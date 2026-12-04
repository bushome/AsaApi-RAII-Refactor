#pragma once
#include "BulkForward.h"


struct APawn : AActor
{
	// Fields

	float& BaseEyeHeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APawn.BaseEyeHeight")); }
	FieldArray<char, 1> AutoPossessAIField() { return { this, ASAAPI_CACHED_FIELD("APawn.AutoPossessAI") }; }
	TSubclassOf<AController>& AIControllerClassField() { return *GetNativePointerField<TSubclassOf<AController>*>(this, ASAAPI_CACHED_FIELD("APawn.AIControllerClass")); }
	TObjectPtr<APlayerState>& PlayerStateField() { return *GetNativePointerField<TObjectPtr<APlayerState>*>(this, ASAAPI_CACHED_FIELD("APawn.PlayerState")); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// float& BlendedReplayViewPitchField();
	TObjectPtr<AController>& LastHitByField() { return *GetNativePointerField<TObjectPtr<AController>*>(this, ASAAPI_CACHED_FIELD("APawn.LastHitBy")); }
	TObjectPtr<AController>& ControllerField() { return *GetNativePointerField<TObjectPtr<AController>*>(this, ASAAPI_CACHED_FIELD("APawn.Controller")); }
	TObjectPtr<AController>& PreviousControllerField() { return *GetNativePointerField<TObjectPtr<AController>*>(this, ASAAPI_CACHED_FIELD("APawn.PreviousController")); }
	float& AllowedYawErrorField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APawn.AllowedYawError")); }
	//FPawnRestartedSignature& ReceiveRestartedDelegateField() { return *GetNativePointerField<FPawnRestartedSignature*>(this, "APawn.ReceiveRestartedDelegate"); }
	UE::Math::TVector<double>& ControlInputVectorField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APawn.ControlInputVector")); }
	UE::Math::TVector<double>& LastControlInputVectorField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APawn.LastControlInputVector")); }
	TSubclassOf<UInputComponent>& OverrideInputComponentClassField() { return *GetNativePointerField<TSubclassOf<UInputComponent>*>(this, ASAAPI_CACHED_FIELD("APawn.OverrideInputComponentClass")); }
	//FMovementTetherEvent& OnMovementTetherSetField() { return *GetNativePointerField<FMovementTetherEvent*>(this, "APawn.OnMovementTetherSet"); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bUseControllerRotationPitch() { return { this, ASAAPI_CACHED_BITFIELD("APawn.bUseControllerRotationPitch") }; }
	BitFieldValue<bool, unsigned __int32> bUseControllerRotationYaw() { return { this, ASAAPI_CACHED_BITFIELD("APawn.bUseControllerRotationYaw") }; }
	BitFieldValue<bool, unsigned __int32> bUseControllerRotationRoll() { return { this, ASAAPI_CACHED_BITFIELD("APawn.bUseControllerRotationRoll") }; }
	BitFieldValue<bool, unsigned __int32> bCanAffectNavigationGeneration() { return { this, ASAAPI_CACHED_BITFIELD("APawn.bCanAffectNavigationGeneration") }; }
	BitFieldValue<bool, unsigned __int32> bForceUseCustomCameraComponent() { return { this, ASAAPI_CACHED_BITFIELD("APawn.bForceUseCustomCameraComponent") }; }
	BitFieldValue<bool, unsigned __int32> bDisableControllerDesiredRotation() { return { this, ASAAPI_CACHED_BITFIELD("APawn.bDisableControllerDesiredRotation") }; }
	BitFieldValue<bool, unsigned __int32> bInputEnabled() { return { this, ASAAPI_CACHED_BITFIELD("APawn.bInputEnabled") }; }
	BitFieldValue<bool, unsigned __int32> bProcessingOutsideWorldBounds() { return { this, ASAAPI_CACHED_BITFIELD("APawn.bProcessingOutsideWorldBounds") }; }
	BitFieldValue<bool, unsigned __int32> bIsLocalViewTarget() { return { this, ASAAPI_CACHED_BITFIELD("APawn.bIsLocalViewTarget") }; }

	// Functions

	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APawn"); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("APawn"); }
	bool IsPawnControlled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APawn.IsPawnControlled()")); }
	AShooterPlayerState* GetPlayerState() { return NativeCall<AShooterPlayerState*>(this, ASAAPI_CACHED_FUNCTION("APawn.GetPlayerState<AShooterPlayerState>()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APawn.PostLoad()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APawn.BeginPlay()")); }
	void GetMoveGoalReachTest(const AActor* MovingActor, const UE::Math::TVector<double>* MoveOffset, UE::Math::TVector<double>* GoalOffset, float* GoalRadius, float* GoalHalfHeight) { NativeCall<void, const AActor*, const UE::Math::TVector<double>*, UE::Math::TVector<double>*, float*, float*>(this, ASAAPI_CACHED_FUNCTION("APawn.GetMoveGoalReachTest(AActor*,UE::Math::TVector<double>&,UE::Math::TVector<double>&,float&,float&)"), MovingActor, MoveOffset, GoalOffset, GoalRadius, GoalHalfHeight); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAPawn();
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void ValidateGeneratedRepEnums(const TArray<FRepRecord, TSizedDefaultAllocator<32> >* ClassReps);
	void PreInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APawn.PreInitializeComponents()")); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APawn.PostInitializeComponents()")); }
	void PostRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APawn.PostRegisterAllComponents()")); }
	UPawnMovementComponent* GetMovementComponent() { return NativeCall<UPawnMovementComponent*>(this, ASAAPI_CACHED_FUNCTION("APawn.GetMovementComponent()")); }
	void UpdateNavAgent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APawn.UpdateNavAgent()")); }
	void SetCanAffectNavigationGeneration(bool bNewValue, bool bForceUpdate) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APawn.SetCanAffectNavigationGeneration(bool,bool)"), bNewValue, bForceUpdate); }
	bool CanBeBaseForCharacter(APawn* Pawn) { return NativeCall<bool, APawn*>(this, ASAAPI_CACHED_FUNCTION("APawn.CanBeBaseForCharacter(APawn*)"), Pawn); }
	bool IsLocallyControlled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APawn.IsLocallyControlled()")); }
	bool IsPlayerControlled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APawn.IsPlayerControlled()")); }
	bool IsBotControlled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APawn.IsBotControlled()")); }
	bool ReachedDesiredRotation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APawn.ReachedDesiredRotation()")); }
	float GetDefaultHalfHeight() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APawn.GetDefaultHalfHeight()")); }
	//UPawnNoiseEmitterComponent* GetPawnNoiseEmitterComponent() { return NativeCall<UPawnNoiseEmitterComponent*>(this, "APawn.GetPawnNoiseEmitterComponent()"); }
	bool ShouldTickIfViewportsOnly() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APawn.ShouldTickIfViewportsOnly()")); }
	void SpawnDefaultController() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APawn.SpawnDefaultController()")); }
	void TurnOff() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APawn.TurnOff()")); }
	void BecomeViewTarget(APlayerController* PC) { NativeCall<void, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("APawn.BecomeViewTarget(APlayerController*)"), PC); }
	void EndViewTarget(APlayerController* PC) { NativeCall<void, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("APawn.EndViewTarget(APlayerController*)"), PC); }
	APlayerController* GetLocalViewingPlayerController() { return NativeCall<APlayerController*>(this, ASAAPI_CACHED_FUNCTION("APawn.GetLocalViewingPlayerController()")); }
	void PawnClientRestart() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APawn.PawnClientRestart()")); }
	void NotifyRestarted() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APawn.NotifyRestarted()")); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APawn.Destroyed()")); }
	void EndPlay(const EEndPlayReason::Type EndPlayReason) { NativeCall<void, const EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("APawn.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	bool ShouldTakeDamage(float Damage, const FDamageEvent* DamageEvent, AController* EventInstigator, AActor* DamageCauser) { return NativeCall<bool, float, const FDamageEvent*, AController*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APawn.ShouldTakeDamage(float,FDamageEvent&,AController*,AActor*)"), Damage, DamageEvent, EventInstigator, DamageCauser); }
	float TakeDamage(float Damage, const FDamageEvent* DamageEvent, AController* EventInstigator, AActor* DamageCauser) { return NativeCall<float, float, const FDamageEvent*, AController*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APawn.TakeDamage(float,FDamageEvent&,AController*,AActor*)"), Damage, DamageEvent, EventInstigator, DamageCauser); }
	void OnRep_Controller() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APawn.OnRep_Controller()")); }
	void PossessedBy(AController* NewController) { NativeCall<void, AController*>(this, ASAAPI_CACHED_FUNCTION("APawn.PossessedBy(AController*)"), NewController); }
	void UnPossessed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APawn.UnPossessed()")); }
	void NotifyControllerChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APawn.NotifyControllerChanged()")); }
	UNetConnection* GetNetConnection() { return NativeCall<UNetConnection*>(this, ASAAPI_CACHED_FUNCTION("APawn.GetNetConnection()")); }
	UPlayer* GetNetOwningPlayer() { return NativeCall<UPlayer*>(this, ASAAPI_CACHED_FUNCTION("APawn.GetNetOwningPlayer()")); }
	UInputComponent* CreatePlayerInputComponent() { return NativeCall<UInputComponent*>(this, ASAAPI_CACHED_FUNCTION("APawn.CreatePlayerInputComponent()")); }
	void DestroyPlayerInputComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APawn.DestroyPlayerInputComponent()")); }
	bool IsMoveInputIgnored() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APawn.IsMoveInputIgnored()")); }
	void AddMovementInput(UE::Math::TVector<double>* WorldDirection, float ScaleValue, bool bForce) { NativeCall<void, UE::Math::TVector<double>*, float, bool>(this, ASAAPI_CACHED_FUNCTION("APawn.AddMovementInput(UE::Math::TVector<double>,float,bool)"), WorldDirection, ScaleValue, bForce); }
	void AddControllerPitchInput(float Val) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APawn.AddControllerPitchInput(float)"), Val); }
	void AddControllerYawInput(float Val) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APawn.AddControllerYawInput(float)"), Val); }
	void AddControllerRollInput(float Val) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APawn.AddControllerRollInput(float)"), Val); }
	void Restart() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APawn.Restart()")); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// APhysicsVolume* GetPawnPhysicsVolume();
	APhysicsVolume* GetPhysicsVolume() { return NativeCall<APhysicsVolume*>(this, ASAAPI_CACHED_FUNCTION("APawn.GetPhysicsVolume()")); }
	void RecalculateBaseEyeHeight() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APawn.RecalculateBaseEyeHeight()")); }
	void Reset() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APawn.Reset()")); }
	FString* GetHumanReadableName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("APawn.GetHumanReadableName()"), result); }
	void DisplayDebug(UCanvas* Canvas, const FDebugDisplayInfo* DebugDisplay, float* YL, float* YPos) { NativeCall<void, UCanvas*, const FDebugDisplayInfo*, float*, float*>(this, ASAAPI_CACHED_FUNCTION("APawn.DisplayDebug(UCanvas*,FDebugDisplayInfo&,float&,float&)"), Canvas, DebugDisplay, YL, YPos); }
	void GetActorEyesViewPoint(UE::Math::TVector<double>* out_Location, UE::Math::TRotator<double>* out_Rotation) { NativeCall<void, UE::Math::TVector<double>*, UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FUNCTION("APawn.GetActorEyesViewPoint(UE::Math::TVector<double>&,UE::Math::TRotator<double>&)"), out_Location, out_Rotation); }
	bool InFreeCam() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APawn.InFreeCam()")); }
	void OutsideWorldBounds() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APawn.OutsideWorldBounds()")); }
	void FaceRotation(UE::Math::TRotator<double>* NewControlRotation, float DeltaTime) { NativeCall<void, UE::Math::TRotator<double>*, float>(this, ASAAPI_CACHED_FUNCTION("APawn.FaceRotation(UE::Math::TRotator<double>,float,bool)"), NewControlRotation, DeltaTime); }
	void DetachFromControllerPendingDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APawn.DetachFromControllerPendingDestroy()")); }
	AController* GetDamageInstigator(AController* InstigatedBy, const UDamageType* DamageType) { return NativeCall<AController*, AController*, const UDamageType*>(this, ASAAPI_CACHED_FUNCTION("APawn.GetDamageInstigator(AController*,UDamageType&)"), InstigatedBy, DamageType); }
	void EnableInput(APlayerController* PlayerController) { NativeCall<void, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("APawn.EnableInput(APlayerController*)"), PlayerController); }
	void DisableInput(APlayerController* PlayerController) { NativeCall<void, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("APawn.DisableInput(APlayerController*)"), PlayerController); }
	void TeleportSucceeded(bool bIsATest, bool bSimpleTeleport) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APawn.TeleportSucceeded(bool,bool)"), bIsATest, bSimpleTeleport); }
	void PostNetReceiveVelocity(const UE::Math::TVector<double>* NewVelocity) { NativeCall<void, const UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APawn.PostNetReceiveVelocity(UE::Math::TVector<double>&)"), NewVelocity); }
	void PostNetReceiveLocationAndRotation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APawn.PostNetReceiveLocationAndRotation()")); }
	bool IsBasedOnActor(const AActor* Other) { return NativeCall<bool, const AActor*>(this, ASAAPI_CACHED_FUNCTION("APawn.IsBasedOnActor(AActor*)"), Other); }
	bool IsNetRelevantFor(const AActor* RealViewer, const AActor* ViewTarget, const UE::Math::TVector<double>* SrcLocation) { return NativeCall<bool, const AActor*, const AActor*, const UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APawn.IsNetRelevantFor(AActor*,AActor*,UE::Math::TVector<double>&)"), RealViewer, ViewTarget, SrcLocation); }
	void GetLifetimeReplicatedProps(TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >* OutLifetimeProps) { NativeCall<void, TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("APawn.GetLifetimeReplicatedProps(TArray<FLifetimeProperty,TSizedDefaultAllocator<32>>&)"), OutLifetimeProps); }
	void PreReplication(IRepChangedPropertyTracker* ChangedPropertyTracker) { NativeCall<void, IRepChangedPropertyTracker*>(this, ASAAPI_CACHED_FUNCTION("APawn.PreReplication(IRepChangedPropertyTracker&)"), ChangedPropertyTracker); }
	const FNavAgentProperties* GetNavAgentPropertiesRef() { return NativeCall<const FNavAgentProperties*>(this, ASAAPI_CACHED_FUNCTION("APawn.GetNavAgentPropertiesRef()")); }
	FVector* GetPawnViewLocation(FVector* result) { return NativeCall<FVector*, FVector*>(this, ASAAPI_CACHED_FUNCTION("APawn.GetPawnViewLocation()"), result); }

	TEnumAsByte<EAutoReceiveInput::Type>& AutoPossessPlayerField() { return *GetNativePointerField<TEnumAsByte<EAutoReceiveInput::Type>*>(this, ASAAPI_CACHED_FIELD("APawn.AutoPossessPlayer")); }
	unsigned short& RemoteViewPitch16Field() { return *GetNativePointerField<unsigned short*>(this, ASAAPI_CACHED_FIELD("APawn.RemoteViewPitch16")); }
	unsigned char& RemoteViewPitchField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("APawn.RemoteViewPitch")); }
	FPawnControllerChangedSignature& ReceiveControllerChangedDelegateField() { return *GetNativePointerField<FPawnControllerChangedSignature*>(this, ASAAPI_CACHED_FIELD("APawn.ReceiveControllerChangedDelegate")); }
	FPawnRestartedSignature& ReceiveRestartedDelegateField() { return *GetNativePointerField<FPawnRestartedSignature*>(this, ASAAPI_CACHED_FIELD("APawn.ReceiveRestartedDelegate")); }
	FMovementTetherEvent& OnMovementTetherSetField() { return *GetNativePointerField<FMovementTetherEvent*>(this, ASAAPI_CACHED_FIELD("APawn.OnMovementTetherSet")); }
	BitFieldValue<bool, unsigned __int32> bUseBPFaceRotation() { return { this, ASAAPI_CACHED_BITFIELD("APawn.bUseBPFaceRotation")}; }
	const AActor* GetNetOwner() { return NativeCall<const AActor*>(this, ASAAPI_CACHED_FUNCTION("APawn.GetNetOwner()")); }
	void UpdateNavigationRelevance() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APawn.UpdateNavigationRelevance()")); }
	UE::Math::TVector<double>* GetGravityDirection(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APawn.GetGravityDirection()"), result); }
	void SetPlayerDefaults() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APawn.SetPlayerDefaults()")); }
	UE::Math::TRotator<double>* GetBaseAimRotation(UE::Math::TRotator<double>* result) { return NativeCall<UE::Math::TRotator<double>*, UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FUNCTION("APawn.GetBaseAimRotation()"), result); }
	UPawnNoiseEmitterComponent* GetPawnNoiseEmitterComponent() { return NativeCall<UPawnNoiseEmitterComponent*>(this, ASAAPI_CACHED_FUNCTION("APawn.GetPawnNoiseEmitterComponent()")); }
	static AActor* GetMovementBaseActor(const APawn* Pawn) { return NativeCall<AActor*, const APawn*>(nullptr, ASAAPI_CACHED_FUNCTION("APawn.GetMovementBaseActor(APawn*)"), Pawn); }
	void Internal_AddMovementInput(UE::Math::TVector<double>* WorldAccel, bool bForce) { if (!WorldAccel) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, bool>(this, ASAAPI_CACHED_FUNCTION("APawn.Internal_AddMovementInput(UE::Math::TVector<double>,bool)"), *WorldAccel, bForce); }
	bool IsLocallyViewed() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APawn.IsLocallyViewed()")); }
	const FMovementBaseInterfaceData* GetMovementBaseInterfaceData() { return NativeCall<const FMovementBaseInterfaceData*>(this, ASAAPI_CACHED_FUNCTION("APawn.GetMovementBaseInterfaceData()")); }
	UObject* GetMovementBaseObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("APawn.GetMovementBaseObject()")); }
	UE::Math::TQuat<double>* GetGravityTransform(UE::Math::TQuat<double>* result) { return NativeCall<UE::Math::TQuat<double>*, UE::Math::TQuat<double>*>(this, ASAAPI_CACHED_FUNCTION("APawn.GetGravityTransform()"), result); }
	UE::Math::TVector<double>* GetNavAgentLocation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APawn.GetNavAgentLocation()"), result); }
	UE::Math::TVector<double>* Internal_ConsumeMovementInputVector(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APawn.Internal_ConsumeMovementInputVector()"), result); }
	void SetController(AController* InController) { NativeCall<void, AController*>(this, ASAAPI_CACHED_FUNCTION("APawn.SetController(AController*)"), InController); }
	FMovementBaseInterfaceData* GetMovementBaseInterfaceData_Mutable() { return NativeCall<FMovementBaseInterfaceData*>(this, ASAAPI_CACHED_FUNCTION("APawn.GetMovementBaseInterfaceData_Mutable()")); }
	UE::Math::TVector<double>* ConsumeMovementInputVector(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APawn.ConsumeMovementInputVector()"), result); }
	void PawnStartFire(unsigned char FireModeNum) { NativeCall<void, unsigned char>(this, ASAAPI_CACHED_FUNCTION("APawn.PawnStartFire(unsignedchar)"), FireModeNum); }
	UPrimitiveComponent* GetMovementBase() { return NativeCall<UPrimitiveComponent*>(this, ASAAPI_CACHED_FUNCTION("APawn.GetMovementBase()")); }
	void SetPlayerState(APlayerState* NewPlayerState) { NativeCall<void, APlayerState*>(this, ASAAPI_CACHED_FUNCTION("APawn.SetPlayerState(APlayerState*)"), NewPlayerState); }
	UE::Math::TVector<double>* GetVelocity(UE::Math::TVector<double>* result, bool bIsForRagdoll) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, bool>(this, ASAAPI_CACHED_FUNCTION("APawn.GetVelocity(bool)"), result, bIsForRagdoll); }
	UE::Math::TRotator<double>* GetControlRotation(UE::Math::TRotator<double>* result) { return NativeCall<UE::Math::TRotator<double>*, UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FUNCTION("APawn.GetControlRotation()"), result); }
	void DispatchRestart(bool bCallClientRestart) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APawn.DispatchRestart(bool)"), bCallClientRestart); }
	void SetupPlayerInputComponent(UInputComponent* PlayerInputComponent) { NativeCall<void, UInputComponent*>(this, ASAAPI_CACHED_FUNCTION("APawn.SetupPlayerInputComponent(UInputComponent*)"), PlayerInputComponent); }
	void OnPlayerStateChanged(APlayerState* NewPlayerState, APlayerState* OldPlayerState) { NativeCall<void, APlayerState*, APlayerState*>(this, ASAAPI_CACHED_FUNCTION("APawn.OnPlayerStateChanged(APlayerState*,APlayerState*)"), NewPlayerState, OldPlayerState); }
	UE::Math::TRotator<double>* GetViewRotation(UE::Math::TRotator<double>* result) { return NativeCall<UE::Math::TRotator<double>*, UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FUNCTION("APawn.GetViewRotation()"), result); }
	void SetRemoteViewPitch(double NewRemoteViewPitch) { NativeCall<void, double>(this, ASAAPI_CACHED_FUNCTION("APawn.SetRemoteViewPitch(double)"), NewRemoteViewPitch); }
	UPlayer* GetNetOwningPlayerAnyRole() { return NativeCall<UPlayer*>(this, ASAAPI_CACHED_FUNCTION("APawn.GetNetOwningPlayerAnyRole()")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("APawn._getUObject()")); }
	void OnRep_PlayerState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APawn.OnRep_PlayerState()")); }
	UE::Math::TVector<double>* GetLastMovementInputVector(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APawn.GetLastMovementInputVector()"), result); }
	void ReceivePossessed(AController* NewController) { NativeCall<void, AController*>(this, ASAAPI_CACHED_FUNCTION("APawn.ReceivePossessed(AController*)"), NewController); }
};