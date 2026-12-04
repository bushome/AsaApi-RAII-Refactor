#pragma once
#include "BulkForward.h"


struct ACharacter : APrimalPawn
{
	// Fields

	TObjectPtr<USkeletalMeshComponent>& MeshField() { return *GetNativePointerField<TObjectPtr<USkeletalMeshComponent>*>(this, ASAAPI_CACHED_FIELD("ACharacter.Mesh")); }
	TObjectPtr<UCharacterMovementComponent>& CharacterMovementField() { return *GetNativePointerField<TObjectPtr<UCharacterMovementComponent>*>(this, ASAAPI_CACHED_FIELD("ACharacter.CharacterMovement")); }
	TObjectPtr<UCapsuleComponent>& CapsuleComponentField() { return *GetNativePointerField<TObjectPtr<UCapsuleComponent>*>(this, ASAAPI_CACHED_FIELD("ACharacter.CapsuleComponent")); }
	FBasedMovementInfo& BasedMovementField() { return *GetNativePointerField<FBasedMovementInfo*>(this, ASAAPI_CACHED_FIELD("ACharacter.BasedMovement")); }
	FReplicatedBasedMovementInfo& ReplicatedBasedMovementField() { return *GetNativePointerField<FReplicatedBasedMovementInfo*>(this, ASAAPI_CACHED_FIELD("ACharacter.ReplicatedBasedMovement")); }
	float& AnimRootMotionTranslationScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ACharacter.AnimRootMotionTranslationScale")); }
	UE::Math::TVector<double>& BaseTranslationOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("ACharacter.BaseTranslationOffset")); }
	UE::Math::TQuat<double>& BaseRotationOffsetField() { return *GetNativePointerField<UE::Math::TQuat<double>*>(this, ASAAPI_CACHED_FIELD("ACharacter.BaseRotationOffset")); }
	long double& ReplicatedServerLastTransformUpdateTimeStampField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("ACharacter.ReplicatedServerLastTransformUpdateTimeStamp")); }
	float& ReplayLastTransformUpdateTimeStampField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ACharacter.ReplayLastTransformUpdateTimeStamp")); }
	bool& bInBaseReplicationField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ACharacter.bInBaseReplication")); }
	float& CrouchedEyeHeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ACharacter.CrouchedEyeHeight")); }
	float& JumpKeyHoldTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ACharacter.JumpKeyHoldTime")); }
	float& JumpOfWaterKeyHoldTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ACharacter.JumpOfWaterKeyHoldTime")); }
	float& JumpForceTimeRemainingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ACharacter.JumpForceTimeRemaining")); }
	float& ProxyJumpForceStartedTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ACharacter.ProxyJumpForceStartedTime")); }
	float& JumpMaxHoldTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ACharacter.JumpMaxHoldTime")); }
	int& JumpMaxCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ACharacter.JumpMaxCount")); }
	int& JumpCurrentCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ACharacter.JumpCurrentCount")); }
	int& JumpCurrentCountPreJumpField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ACharacter.JumpCurrentCountPreJump")); }
	unsigned int& NumActorOverlapEventsCounterField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("ACharacter.NumActorOverlapEventsCounter")); }
	FCharacterReachedApexSignature& OnReachedJumpApexField() { return *GetNativePointerField<FCharacterReachedApexSignature*>(this, ASAAPI_CACHED_FIELD("ACharacter.OnReachedJumpApex")); }
	FLandedSignature& LandedDelegateField() { return *GetNativePointerField<FLandedSignature*>(this, ASAAPI_CACHED_FIELD("ACharacter.LandedDelegate")); }
	FMovementModeChangedSignature& MovementModeChangedDelegateField() { return *GetNativePointerField<FMovementModeChangedSignature*>(this, ASAAPI_CACHED_FIELD("ACharacter.MovementModeChangedDelegate")); }
	FCharacterMovementUpdatedSignature& OnCharacterMovementUpdatedField() { return *GetNativePointerField<FCharacterMovementUpdatedSignature*>(this, ASAAPI_CACHED_FIELD("ACharacter.OnCharacterMovementUpdated")); }
	FRootMotionSourceGroup& SavedRootMotionField() { return *GetNativePointerField<FRootMotionSourceGroup*>(this, ASAAPI_CACHED_FIELD("ACharacter.SavedRootMotion")); }
	FRootMotionMovementParams& ClientRootMotionParamsField() { return *GetNativePointerField<FRootMotionMovementParams*>(this, ASAAPI_CACHED_FIELD("ACharacter.ClientRootMotionParams")); }
	TArray<FSimulatedRootMotionReplicatedMove, TSizedDefaultAllocator<32> >& RootMotionRepMovesField() { return *GetNativePointerField<TArray<FSimulatedRootMotionReplicatedMove, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ACharacter.RootMotionRepMoves")); }
	FRepRootMotionMontage& RepRootMotionField() { return *GetNativePointerField<FRepRootMotionMontage*>(this, ASAAPI_CACHED_FIELD("ACharacter.RepRootMotion")); }
	long double& LeftDynamicActorBaseTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("ACharacter.LeftDynamicActorBaseTime")); }
	long double& LastClientForceUpdateMovementTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("ACharacter.LastClientForceUpdateMovementTime")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bIsCrouched() { return { this, ASAAPI_CACHED_BITFIELD("ACharacter.bIsCrouched") }; }
	BitFieldValue<bool, unsigned __int32> bProxyIsJumpForceApplied() { return { this, ASAAPI_CACHED_BITFIELD("ACharacter.bProxyIsJumpForceApplied") }; }
	BitFieldValue<bool, unsigned __int32> bCurrentlyUpdatingRootMotion() { return { this, ASAAPI_CACHED_BITFIELD("ACharacter.bCurrentlyUpdatingRootMotion") }; }
	BitFieldValue<bool, unsigned __int32> bPressedJump() { return { this, ASAAPI_CACHED_BITFIELD("ACharacter.bPressedJump") }; }
	BitFieldValue<bool, unsigned __int32> bClientUpdating() { return { this, ASAAPI_CACHED_BITFIELD("ACharacter.bClientUpdating") }; }
	BitFieldValue<bool, unsigned __int32> bClientWasFalling() { return { this, ASAAPI_CACHED_BITFIELD("ACharacter.bClientWasFalling") }; }
	BitFieldValue<bool, unsigned __int32> bClientResimulateRootMotion() { return { this, ASAAPI_CACHED_BITFIELD("ACharacter.bClientResimulateRootMotion") }; }
	BitFieldValue<bool, unsigned __int32> bClientResimulateRootMotionSources() { return { this, ASAAPI_CACHED_BITFIELD("ACharacter.bClientResimulateRootMotionSources") }; }
	BitFieldValue<bool, unsigned __int32> bSimGravityDisabled() { return { this, ASAAPI_CACHED_BITFIELD("ACharacter.bSimGravityDisabled") }; }
	BitFieldValue<bool, unsigned __int32> bClientCheckEncroachmentOnNetUpdate() { return { this, ASAAPI_CACHED_BITFIELD("ACharacter.bClientCheckEncroachmentOnNetUpdate") }; }
	BitFieldValue<bool, unsigned __int32> bServerMoveIgnoreRootMotion() { return { this, ASAAPI_CACHED_BITFIELD("ACharacter.bServerMoveIgnoreRootMotion") }; }
	BitFieldValue<bool, unsigned __int32> bWasJumping() { return { this, ASAAPI_CACHED_BITFIELD("ACharacter.bWasJumping") }; }

	// Functions

	static UClass* StaticClass() { return AsaApi::ResolveClass("ACharacter"); }
	UPrimitiveComponent* GetMovementBase() { return NativeCall<UPrimitiveComponent*>(this, ASAAPI_CACHED_FUNCTION("ACharacter.GetMovementBase()")); }
	UPawnMovementComponent* GetMovementComponent() { return NativeCall<UPawnMovementComponent*>(this, ASAAPI_CACHED_FUNCTION("ACharacter.GetMovementComponent()")); }
	void ClientAdjustRootMotionSourcePosition(float TimeStamp, FRootMotionSourceGroup* ServerRootMotion, bool bHasAnimRootMotion, float ServerMontageTrackPosition, UE::Math::TVector<double>* ServerLoc, FVector_NetQuantizeNormal* ServerRotation, float ServerVelZ, UPrimitiveComponent* ServerBase, FName ServerBoneName, bool bHasBase, bool bBaseRelativePosition, unsigned __int8 ServerMovementMode) { NativeCall<void, float, FRootMotionSourceGroup*, bool, float, UE::Math::TVector<double>*, FVector_NetQuantizeNormal*, float, UPrimitiveComponent*, FName, bool, bool, unsigned __int8>(this, ASAAPI_CACHED_FUNCTION("ACharacter.ClientAdjustRootMotionSourcePosition(float,FRootMotionSourceGroup,bool,float,UE::Math::TVector<double>,FVector_NetQuantizeNormal,float,UPrimitiveComponent*,FName,bool,bool,unsignedchar)"), TimeStamp, ServerRootMotion, bHasAnimRootMotion, ServerMontageTrackPosition, ServerLoc, ServerRotation, ServerVelZ, ServerBase, ServerBoneName, bHasBase, bBaseRelativePosition, ServerMovementMode); }
	void OnJumped() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.OnJumped()")); }
	void OnLanded(const FHitResult* Hit) { NativeCall<void, const FHitResult*>(this, ASAAPI_CACHED_FUNCTION("ACharacter.OnLanded(FHitResult&)"), Hit); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesACharacter();
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void ValidateGeneratedRepEnums(const TArray<FRepRecord, TSizedDefaultAllocator<32> >* ClassReps);
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.PostInitializeComponents()")); }
	void CacheInitialMeshOffset(UE::Math::TVector<double>* MeshRelativeLocation, UE::Math::TRotator<double>* MeshRelativeRotation, __int64 a4) { NativeCall<void, UE::Math::TVector<double>*, UE::Math::TRotator<double>*, __int64>(this, ASAAPI_CACHED_FUNCTION("ACharacter.CacheInitialMeshOffset(UE::Math::TVector<double>,UE::Math::TRotator<double>)"), MeshRelativeLocation, MeshRelativeRotation, a4); }
	void GetSimpleCollisionCylinder(float* CollisionRadius, float* CollisionHalfHeight) { NativeCall<void, float*, float*>(this, ASAAPI_CACHED_FUNCTION("ACharacter.GetSimpleCollisionCylinder(float&,float&)"), CollisionRadius, CollisionHalfHeight); }
	float GetDefaultHalfHeight() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("ACharacter.GetDefaultHalfHeight()")); }
	UActorComponent* FindComponentByClass(const TSubclassOf<UActorComponent> ComponentClass) { return NativeCall<UActorComponent*, const TSubclassOf<UActorComponent>>(this, ASAAPI_CACHED_FUNCTION("ACharacter.FindComponentByClass(TSubclassOf<UActorComponent>)"), ComponentClass); }
	void NotifyJumpApex() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.NotifyJumpApex()")); }
	void Landed(const FHitResult* Hit) { NativeCall<void, const FHitResult*>(this, ASAAPI_CACHED_FUNCTION("ACharacter.Landed(FHitResult&)"), Hit); }
	bool CanJump() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ACharacter.CanJump()")); }
	bool CanJumpInternal_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ACharacter.CanJumpInternal_Implementation()")); }
	void ResetJumpState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.ResetJumpState()")); }
	bool IsJumpProvidingForce() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ACharacter.IsJumpProvidingForce()")); }
	void RecalculateBaseEyeHeight() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.RecalculateBaseEyeHeight()")); }
	void OnRep_IsCrouched(__int64 a2) { NativeCall<void, __int64>(this, ASAAPI_CACHED_FUNCTION("ACharacter.OnRep_IsCrouched()"), a2); }
	void SetReplicateMovement(bool bInReplicateMovement) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ACharacter.SetReplicateMovement(bool)"), bInReplicateMovement); }
	bool CanCrouch() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ACharacter.CanCrouch()")); }
	void Crouch(bool bClientSimulation) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ACharacter.Crouch(bool)"), bClientSimulation); }
	void UnCrouch(bool bClientSimulation) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ACharacter.UnCrouch(bool)"), bClientSimulation); }
	void OnEndCrouch(float HeightAdjust, float ScaledHeightAdjust) { NativeCall<void, float, float>(this, ASAAPI_CACHED_FUNCTION("ACharacter.OnEndCrouch(float,float)"), HeightAdjust, ScaledHeightAdjust); }
	void OnStartCrouch(float HeightAdjust, float ScaledHeightAdjust) { NativeCall<void, float, float>(this, ASAAPI_CACHED_FUNCTION("ACharacter.OnStartCrouch(float,float)"), HeightAdjust, ScaledHeightAdjust); }
	void ApplyDamageMomentum(float DamageTaken, const FDamageEvent* DamageEvent, APawn* PawnInstigator, AActor* DamageCauser) { NativeCall<void, float, const FDamageEvent*, APawn*, AActor*>(this, ASAAPI_CACHED_FUNCTION("ACharacter.ApplyDamageMomentum(float,FDamageEvent&,APawn*,AActor*)"), DamageTaken, DamageEvent, PawnInstigator, DamageCauser); }
	void ClearCrossLevelReferences(__int64 a2, __int64 a3, __int64 a4) { NativeCall<void, __int64, __int64, __int64>(this, ASAAPI_CACHED_FUNCTION("ACharacter.ClearCrossLevelReferences()"), a2, a3, a4); }
	void SetBase(UPrimitiveComponent* NewBaseComponent, const FName InBoneName, bool bNotifyPawn) { NativeCall<void, UPrimitiveComponent*, const FName, bool>(this, ASAAPI_CACHED_FUNCTION("ACharacter.SetBase(UPrimitiveComponent*,FName,bool)"), NewBaseComponent, InBoneName, bNotifyPawn); }
	void TurnOff() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.TurnOff()")); }
	void Restart() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.Restart()")); }
	void PawnClientRestart() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.PawnClientRestart()")); }
	void PossessedBy(AController* NewController) { NativeCall<void, AController*>(this, ASAAPI_CACHED_FUNCTION("ACharacter.PossessedBy(AController*)"), NewController); }
	void UnPossessed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.UnPossessed()")); }
	void TornOff() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.TornOff()")); }
	void NotifyActorBeginOverlap(AActor* OtherActor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("ACharacter.NotifyActorBeginOverlap(AActor*)"), OtherActor); }
	void NotifyActorEndOverlap(AActor* OtherActor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("ACharacter.NotifyActorEndOverlap(AActor*)"), OtherActor); }
	void BaseChange() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.BaseChange()")); }
	void DisplayDebug(UCanvas* Canvas, const FDebugDisplayInfo* DebugDisplay, float* YL, float* YPos) { NativeCall<void, UCanvas*, const FDebugDisplayInfo*, float*, float*>(this, ASAAPI_CACHED_FUNCTION("ACharacter.DisplayDebug(UCanvas*,FDebugDisplayInfo&,float&,float&)"), Canvas, DebugDisplay, YL, YPos); }
	void LaunchCharacter(UE::Math::TVector<double>* LaunchVelocity, bool bXYOverride, bool bZOverride) { NativeCall<void, UE::Math::TVector<double>*, bool, bool>(this, ASAAPI_CACHED_FUNCTION("ACharacter.LaunchCharacter(UE::Math::TVector<double>,bool,bool)"), LaunchVelocity, bXYOverride, bZOverride); }
	void OnMovementModeChanged(EMovementMode PrevMovementMode, unsigned __int8 PrevCustomMode) { NativeCall<void, EMovementMode, unsigned __int8>(this, ASAAPI_CACHED_FUNCTION("ACharacter.OnMovementModeChanged(EMovementMode,unsignedchar)"), PrevMovementMode, PrevCustomMode); }
	bool ShouldNotifyLanded(const FHitResult* Hit) { return NativeCall<bool, const FHitResult*>(this, ASAAPI_CACHED_FUNCTION("ACharacter.ShouldNotifyLanded(FHitResult&)"), Hit); }
	void Jump() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.Jump()")); }
	void StopJumping() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.StopJumping()")); }
	void CheckJumpInput(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ACharacter.CheckJumpInput(float)"), DeltaTime); }
	void ClearJumpInput(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ACharacter.ClearJumpInput(float)"), DeltaTime); }
	float GetJumpMaxHoldTime() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("ACharacter.GetJumpMaxHoldTime()")); }
	void PreNetReceive() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.PreNetReceive()")); }
	void PostNetReceive() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.PostNetReceive()")); }
	void OnRep_ReplicatedBasedMovement() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.OnRep_ReplicatedBasedMovement()")); }
	void OnRep_ReplicatedMovement() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.OnRep_ReplicatedMovement()")); }
	void SimulatedRootMotionPositionFixup(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ACharacter.SimulatedRootMotionPositionFixup(float)"), DeltaSeconds); }
	bool RestoreReplicatedMove(const FSimulatedRootMotionReplicatedMove* RootMotionRepMove) { return NativeCall<bool, const FSimulatedRootMotionReplicatedMove*>(this, ASAAPI_CACHED_FUNCTION("ACharacter.RestoreReplicatedMove(FSimulatedRootMotionReplicatedMove&)"), RootMotionRepMove); }
	void OnUpdateSimulatedPosition(const UE::Math::TVector<double>* OldLocation, const UE::Math::TQuat<double>* OldRotation) { NativeCall<void, const UE::Math::TVector<double>*, const UE::Math::TQuat<double>*>(this, ASAAPI_CACHED_FUNCTION("ACharacter.OnUpdateSimulatedPosition(UE::Math::TVector<double>&,UE::Math::TQuat<double>&)"), OldLocation, OldRotation); }
	void PostNetReceiveLocationAndRotation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.PostNetReceiveLocationAndRotation()")); }
	void PreReplication(IRepChangedPropertyTracker* ChangedPropertyTracker) { NativeCall<void, IRepChangedPropertyTracker*>(this, ASAAPI_CACHED_FUNCTION("ACharacter.PreReplication(IRepChangedPropertyTracker&)"), ChangedPropertyTracker); }
	void GetReplicatedCustomConditionState(FCustomPropertyConditionState* OutActiveState) { NativeCall<void, FCustomPropertyConditionState*>(this, ASAAPI_CACHED_FUNCTION("ACharacter.GetReplicatedCustomConditionState(FCustomPropertyConditionState&)"), OutActiveState); }
	void PreReplicationForReplay(IRepChangedPropertyTracker* ChangedPropertyTracker) { NativeCall<void, IRepChangedPropertyTracker*>(this, ASAAPI_CACHED_FUNCTION("ACharacter.PreReplicationForReplay(IRepChangedPropertyTracker&)"), ChangedPropertyTracker); }
	void GetLifetimeReplicatedProps(TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >* OutLifetimeProps) { NativeCall<void, TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("ACharacter.GetLifetimeReplicatedProps(TArray<FLifetimeProperty,TSizedDefaultAllocator<32>>&)"), OutLifetimeProps); }
	float PlayAnimMontage(UAnimMontage* AnimMontage, float InPlayRate, FName StartSectionName, bool bForceTickPoseAndServerUpdateMesh, bool bForceTickPoseOnServer, float BlendInTime, float BlendOutTime) { return NativeCall<float, UAnimMontage*, float, FName, bool, bool, float, float>(this, ASAAPI_CACHED_FUNCTION("ACharacter.PlayAnimMontage(UAnimMontage*,float,FName,bool,bool,float,float)"), AnimMontage, InPlayRate, StartSectionName, bForceTickPoseAndServerUpdateMesh, bForceTickPoseOnServer, BlendInTime, BlendOutTime); }
	void StopAnimMontage(UAnimMontage* AnimMontage) { NativeCall<void, UAnimMontage*>(this, ASAAPI_CACHED_FUNCTION("ACharacter.StopAnimMontage(UAnimMontage*)"), AnimMontage); }
	//     UAnimMontage* GetCurrentMontage() { return NativeCall<UAnimMontage*>(this, "ACharacter.GetCurrentMontage()"); }
	// FUNCTION MISSING: ACharacter.GetCurrentMontage()
	void ClientCheatWalk_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.ClientCheatWalk_Implementation()")); }
	void ClientCheatFly_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.ClientCheatFly_Implementation()")); }
	void ClientCheatGhost_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.ClientCheatGhost_Implementation()")); }
	bool IsBasedOnDynamicActor() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ACharacter.IsBasedOnDynamicActor()")); }
	void ClientForceUpdateMovement_Implementation(UE::Math::TVector<double>* NewLocation, UE::Math::TVector<double>* NewVelocity) { NativeCall<void, UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("ACharacter.ClientForceUpdateMovement_Implementation(UE::Math::TVector<double>,UE::Math::TVector<double>)"), NewLocation, NewVelocity); }

	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ACharacter"); }

	FVector_NetQuantizeNormal& ReplicatedGravityDirectionField() { return *GetNativePointerField<FVector_NetQuantizeNormal*>(this, ASAAPI_CACHED_FIELD("ACharacter.ReplicatedGravityDirection")); }
	FVector_NetQuantizeNormal& PreNetReceivedGravityDirectionField() { return *GetNativePointerField<FVector_NetQuantizeNormal*>(this, ASAAPI_CACHED_FIELD("ACharacter.PreNetReceivedGravityDirection")); }
	unsigned char& ReplicatedMovementModeField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("ACharacter.ReplicatedMovementMode")); }
	BitFieldValue<bool, unsigned char> bProxyIsCharacterMovementActive() { return { this, ASAAPI_CACHED_BITFIELD("ACharacter.bProxyIsCharacterMovementActive")}; }
	void MoveBlockedBy(const FHitResult& Impact) { NativeCall<void, const FHitResult&>(this, ASAAPI_CACHED_FUNCTION("ACharacter.MoveBlockedBy(FHitResult&)"), Impact); }
	void ClientCheatGhost() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.ClientCheatGhost()")); }
	void K2_UpdateCustomMovement(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ACharacter.K2_UpdateCustomMovement(float)"), DeltaTime); }
	UAnimMontage* GetCurrentMontage() { return NativeCall<UAnimMontage*>(this, ASAAPI_CACHED_FUNCTION("ACharacter.GetCurrentMontage()")); }
	bool IsCrouched() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ACharacter.IsCrouched()")); }
	void UpdateNavigationRelevance() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.UpdateNavigationRelevance()")); }
	void OnRep_IsCharacterMovementActive() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.OnRep_IsCharacterMovementActive()")); }
	void OnWalkingOffLedge_Implementation(const UE::Math::TVector<double>& PreviousFloorImpactNormal, const UE::Math::TVector<double>& PreviousFloorContactNormal, const UE::Math::TVector<double>& PreviousLocation, float TimeDelta) { NativeCall<void, const UE::Math::TVector<double>&, const UE::Math::TVector<double>&, const UE::Math::TVector<double>&, float>(this, ASAAPI_CACHED_FUNCTION("ACharacter.OnWalkingOffLedge_Implementation(UE::Math::TVector<double>&,UE::Math::TVector<double>&,UE::Math::TVector<double>&,float)"), PreviousFloorImpactNormal, PreviousFloorContactNormal, PreviousLocation, TimeDelta); }
	void GatherCurrentMovement() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.GatherCurrentMovement()")); }
	UE::Math::TVector<double>* GetGravityDirection(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("ACharacter.GetGravityDirection()"), result); }
	void RecalculateCrouchedEyeHeight() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.RecalculateCrouchedEyeHeight()")); }
	void InitializeAsyncOutput(FCharacterAsyncOutput& Output) { NativeCall<void, FCharacterAsyncOutput&>(this, ASAAPI_CACHED_FUNCTION("ACharacter.InitializeAsyncOutput(FCharacterAsyncOutput&)"), Output); }
	void SetAnimRootMotionTranslationScale(float InAnimRootMotionTranslationScale) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ACharacter.SetAnimRootMotionTranslationScale(float)"), InAnimRootMotionTranslationScale); }
	float GetAnimRootMotionTranslationScale() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("ACharacter.GetAnimRootMotionTranslationScale()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.BeginPlay()")); }
	UE::Math::TQuat<double>* GetGravityTransform(UE::Math::TQuat<double>* result) { return NativeCall<UE::Math::TQuat<double>*, UE::Math::TQuat<double>*>(this, ASAAPI_CACHED_FUNCTION("ACharacter.GetGravityTransform()"), result); }
	UObject* GetMovementBaseObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("ACharacter.GetMovementBaseObject()")); }
	void Falling() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.Falling()")); }
	void RootMotionDebugClientPrintOnScreen_Implementation(const FString& InString) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("ACharacter.RootMotionDebugClientPrintOnScreen_Implementation(FString&)"), InString); }
	const FMovementBaseInterfaceData* GetMovementBaseInterfaceData() { return NativeCall<const FMovementBaseInterfaceData*>(this, ASAAPI_CACHED_FUNCTION("ACharacter.GetMovementBaseInterfaceData()")); }
	void FillAsyncInput(FCharacterAsyncInput& Input) { NativeCall<void, FCharacterAsyncInput&>(this, ASAAPI_CACHED_FUNCTION("ACharacter.FillAsyncInput(FCharacterAsyncInput&)"), Input); }
	bool CanJumpWhileFalling() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ACharacter.CanJumpWhileFalling()")); }
	void ClientForceUpdateMovement(UE::Math::TVector<double>* NewLocation, UE::Math::TVector<double>* NewVelocity) { if (!NewLocation) throw std::invalid_argument("Null native value parameter"); if (!NewVelocity) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("ACharacter.ClientForceUpdateMovement(UE::Math::TVector<double>,UE::Math::TVector<double>)"), *NewLocation, *NewVelocity); }
	void ClientAckGoodMove(float TimeStamp) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ACharacter.ClientAckGoodMove(float)"), TimeStamp); }
	UE::Math::TQuat<double>* GetBaseRotationOffset(UE::Math::TQuat<double>* result) { return NativeCall<UE::Math::TQuat<double>*, UE::Math::TQuat<double>*>(this, ASAAPI_CACHED_FUNCTION("ACharacter.GetBaseRotationOffset()"), result); }
	bool IsPlayingNetworkedRootMotionMontage() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ACharacter.IsPlayingNetworkedRootMotionMontage()")); }
	void UpdateMeshAllowAutonomousTickPose() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.UpdateMeshAllowAutonomousTickPose()")); }
	void SetIsCrouched(bool bInIsCrouched) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ACharacter.SetIsCrouched(bool)"), bInIsCrouched); }
	void ClientMoveResponsePacked(const FCharacterMoveResponsePackedBits& PackedBits) { NativeCall<void, const FCharacterMoveResponsePackedBits&>(this, ASAAPI_CACHED_FUNCTION("ACharacter.ClientMoveResponsePacked(FCharacterMoveResponsePackedBits&)"), PackedBits); }
	void ModifyRootMotion(FRootMotionMovementParams& InOutRootMotion, float DeltaTime) { NativeCall<void, FRootMotionMovementParams&, float>(this, ASAAPI_CACHED_FUNCTION("ACharacter.ModifyRootMotion(FRootMotionMovementParams&,float)"), InOutRootMotion, DeltaTime); }
	UE::Math::TVector<double>* GetReplicatedGravityDirection(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("ACharacter.GetReplicatedGravityDirection()"), result); }
	FMovementBaseInterfaceData* GetMovementBaseInterfaceData_Mutable() { return NativeCall<FMovementBaseInterfaceData*>(this, ASAAPI_CACHED_FUNCTION("ACharacter.GetMovementBaseInterfaceData_Mutable()")); }
	void ClientAdjustPosition(float TimeStamp, UE::Math::TVector<double>* NewLoc, UE::Math::TVector<double>* NewVel, UPrimitiveComponent* NewBase, FName NewBaseBoneName, bool bHasBase, bool bBaseRelativePosition, unsigned char ServerMovementMode) { if (!NewLoc) throw std::invalid_argument("Null native value parameter"); if (!NewVel) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, float, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >, UPrimitiveComponent *, FName, bool, bool, unsigned char>(this, ASAAPI_CACHED_FUNCTION("ACharacter.ClientAdjustPosition(float,UE::Math::TVector<double>,UE::Math::TVector<double>,UPrimitiveComponent*,FName,bool,bool,unsignedchar)"), TimeStamp, *NewLoc, *NewVel, NewBase, NewBaseBoneName, bHasBase, bBaseRelativePosition, ServerMovementMode); }
	bool IsPlayingRootMotion() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ACharacter.IsPlayingRootMotion()")); }
	UE::Math::TVector<double>* GetNavAgentLocation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("ACharacter.GetNavAgentLocation()"), result); }
	void OnJumped_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.OnJumped_Implementation()")); }
	void ClientCheatFly() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.ClientCheatFly()")); }
	FAnimMontageInstance* GetRootMotionAnimMontageInstance() { return NativeCall<FAnimMontageInstance*>(this, ASAAPI_CACHED_FUNCTION("ACharacter.GetRootMotionAnimMontageInstance()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.PostLoad()")); }
	void ClientVeryShortAdjustPosition(float TimeStamp, UE::Math::TVector<double>* NewLoc, UPrimitiveComponent* NewBase, FName NewBaseBoneName, bool bHasBase, bool bBaseRelativePosition, unsigned char ServerMovementMode) { if (!NewLoc) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, float, UE :: Math :: TVector < double >, UPrimitiveComponent *, FName, bool, bool, unsigned char>(this, ASAAPI_CACHED_FUNCTION("ACharacter.ClientVeryShortAdjustPosition(float,UE::Math::TVector<double>,UPrimitiveComponent*,FName,bool,bool,unsignedchar)"), TimeStamp, *NewLoc, NewBase, NewBaseBoneName, bHasBase, bBaseRelativePosition, ServerMovementMode); }
	void SaveRelativeBasedMovement(const UE::Math::TVector<double>& NewRelativeLocation, const UE::Math::TRotator<double>& NewRotation, bool bRelativeRotation) { NativeCall<void, const UE::Math::TVector<double>&, const UE::Math::TRotator<double>&, bool>(this, ASAAPI_CACHED_FUNCTION("ACharacter.SaveRelativeBasedMovement(UE::Math::TVector<double>&,UE::Math::TRotator<double>&,bool)"), NewRelativeLocation, NewRotation, bRelativeRotation); }
	void OnWalkingOffLedge(const UE::Math::TVector<double>& PreviousFloorImpactNormal, const UE::Math::TVector<double>& PreviousFloorContactNormal, const UE::Math::TVector<double>& PreviousLocation, float TimeDelta) { NativeCall<void, const UE::Math::TVector<double>&, const UE::Math::TVector<double>&, const UE::Math::TVector<double>&, float>(this, ASAAPI_CACHED_FUNCTION("ACharacter.OnWalkingOffLedge(UE::Math::TVector<double>&,UE::Math::TVector<double>&,UE::Math::TVector<double>&,float)"), PreviousFloorImpactNormal, PreviousFloorContactNormal, PreviousLocation, TimeDelta); }
	bool ShouldReplicateAcceleration() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ACharacter.ShouldReplicateAcceleration()")); }
	void ApplyAsyncOutput(const FCharacterAsyncOutput& Output) { NativeCall<void, const FCharacterAsyncOutput&>(this, ASAAPI_CACHED_FUNCTION("ACharacter.ApplyAsyncOutput(FCharacterAsyncOutput&)"), Output); }
	void ServerMovePacked(const FCharacterServerMovePackedBits& PackedBits) { NativeCall<void, const FCharacterServerMovePackedBits&>(this, ASAAPI_CACHED_FUNCTION("ACharacter.ServerMovePacked(FCharacterServerMovePackedBits&)"), PackedBits); }
	void ClientCheatWalk() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACharacter.ClientCheatWalk()")); }
	void SetupPlayerInputComponent(UInputComponent* PlayerInputComponent) { NativeCall<void, UInputComponent*>(this, ASAAPI_CACHED_FUNCTION("ACharacter.SetupPlayerInputComponent(UInputComponent*)"), PlayerInputComponent); }
};