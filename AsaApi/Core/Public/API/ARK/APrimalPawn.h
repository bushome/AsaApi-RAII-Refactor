#pragma once
#include "BulkForward.h"


struct APrimalPawn : APawn
{
	// Fields

	FRotator_NetQuantizeSmartPitch& LastMovementDesiredRotationField() { return *GetNativePointerField<FRotator_NetQuantizeSmartPitch*>(this, ASAAPI_CACHED_FIELD("APrimalPawn.LastMovementDesiredRotation")); }
	float& HarvestingDestructionMeshRangeMultiplerField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalPawn.HarvestingDestructionMeshRangeMultipler")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bUseBPPreventMovementMode() { return { this, ASAAPI_CACHED_BITFIELD("APrimalPawn.bUseBPPreventMovementMode") }; }
	BitFieldValue<bool, unsigned __int32> bReplicateDesiredRotation() { return { this, ASAAPI_CACHED_BITFIELD("APrimalPawn.bReplicateDesiredRotation") }; }
	BitFieldValue<bool, unsigned __int32> bIsPlayingTurningAnim() { return { this, ASAAPI_CACHED_BITFIELD("APrimalPawn.bIsPlayingTurningAnim") }; }
	BitFieldValue<bool, unsigned __int32> bClearOnConsume() { return { this, ASAAPI_CACHED_BITFIELD("APrimalPawn.bClearOnConsume") }; }
	BitFieldValue<bool, unsigned __int32> bUse_ModifySavedMoveAcceleration_PreRep() { return { this, ASAAPI_CACHED_BITFIELD("APrimalPawn.bUse_ModifySavedMoveAcceleration_PreRep") }; }
	BitFieldValue<bool, unsigned __int32> bUse_ModifySavedMoveAcceleration_PostRep() { return { this, ASAAPI_CACHED_BITFIELD("APrimalPawn.bUse_ModifySavedMoveAcceleration_PostRep") }; }
	BitFieldValue<bool, unsigned __int32> bSetDefaultMovementMode() { return { this, ASAAPI_CACHED_BITFIELD("APrimalPawn.bSetDefaultMovementMode") }; }

	// Functions

	AController* GetCharacterController() { return NativeCall<AController*>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.GetCharacterController()")); }
	void SetLastMovementDesiredRotation(const UE::Math::TRotator<double>* InRotation) { NativeCall<void, const UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.SetLastMovementDesiredRotation(UE::Math::TRotator<double>&)"), InRotation); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalPawn"); }
	void InterceptInputEvent(const FString* InputName) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.InterceptInputEvent(FString&)"), InputName); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAPrimalPawn();
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void ValidateGeneratedRepEnums(const TArray<FRepRecord, TSizedDefaultAllocator<32> >* ClassReps);
	void GetLifetimeReplicatedProps(TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >* OutLifetimeProps) { NativeCall<void, TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.GetLifetimeReplicatedProps(TArray<FLifetimeProperty,TSizedDefaultAllocator<32>>&)"), OutLifetimeProps); }
	bool AllowMovementMode(EMovementMode NewMovementMode, unsigned __int8 NewCustomMode) { return NativeCall<bool, EMovementMode, unsigned __int8>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.AllowMovementMode(EMovementMode,unsignedchar)"), NewMovementMode, NewCustomMode); }
	bool PreventMovementMode(EMovementMode NewMovementMode, unsigned __int8 NewCustomMode) { return NativeCall<bool, EMovementMode, unsigned __int8>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.PreventMovementMode(EMovementMode,unsignedchar)"), NewMovementMode, NewCustomMode); }
	APlayerController* GetOwnerController() { return NativeCall<APlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.GetOwnerController()")); }
	bool IsLocallyControlledByPlayer() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.IsLocallyControlledByPlayer()")); }
	void InitInputComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.InitInputComponent()")); }

	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalPawn"); }

	BitFieldValue<bool, unsigned __int32> bUseBPCanCombineMoves() { return { this, ASAAPI_CACHED_BITFIELD("APrimalPawn.bUseBPCanCombineMoves")}; }
	BitFieldValue<bool, unsigned char> bPreventHUDInitialization() { return { this, ASAAPI_CACHED_BITFIELD("APrimalPawn.bPreventHUDInitialization")}; }
	void InterceptInputEvent_Implementation(const FString& InputName) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.InterceptInputEvent_Implementation(FString&)"), InputName); }
	bool BPAcknowledgeServerCorrection(float TimeStamp, UE::Math::TVector<double>* NewLoc, UE::Math::TVector<double>* NewVel, UPrimitiveComponent* NewBase, FName NewBaseBoneName, bool bHasBase, bool bBaseRelativePosition, unsigned char ServerMovementMode) { if (!NewLoc) throw std::invalid_argument("Null native value parameter"); if (!NewVel) throw std::invalid_argument("Null native value parameter"); return NativeCall<bool, float, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >, UPrimitiveComponent *, FName, bool, bool, unsigned char>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.BPAcknowledgeServerCorrection(float,UE::Math::TVector<double>,UE::Math::TVector<double>,UPrimitiveComponent*,FName,bool,bool,unsignedchar)"), TimeStamp, *NewLoc, *NewVel, NewBase, NewBaseBoneName, bHasBase, bBaseRelativePosition, ServerMovementMode); }
	bool BasedOnDynamicActorUseFallingLateralFriction() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.BasedOnDynamicActorUseFallingLateralFriction()")); }
	float ModifyAirControl(float AirControlIn) { return NativeCall<float, float>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.ModifyAirControl(float)"), AirControlIn); }
	bool ShouldIKBeForceDisabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.ShouldIKBeForceDisabled()")); }
	UE::Math::TRotator<double>* BPModifyRootMotionDeltaRotation_Implementation(UE::Math::TRotator<double>* result, const UE::Math::TRotator<double>& Delta) { return NativeCall<UE::Math::TRotator<double>*, UE::Math::TRotator<double>*, const UE::Math::TRotator<double>&>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.BPModifyRootMotionDeltaRotation_Implementation(UE::Math::TRotator<double>&)"), result, Delta); }
	UE::Math::TVector<double>* GetLastSweepLocation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.GetLastSweepLocation()"), result); }
	bool AllowTreadWater() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.AllowTreadWater()")); }
	void ResetCollisionSweepLocation(const UE::Math::TVector<double>& newLocation, bool bForceReset) { NativeCall<void, const UE::Math::TVector<double>&, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.ResetCollisionSweepLocation(UE::Math::TVector<double>&,bool)"), newLocation, bForceReset); }
	AActor* GetTargetingPlayer() { return NativeCall<AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.GetTargetingPlayer()")); }
	bool IsAwaitingSeamlessTravelController() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.IsAwaitingSeamlessTravelController()")); }
	bool WantsVesselPhysics() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.WantsVesselPhysics()")); }
	void GetExtraSaveMovedData(FSavedMove_Character* ForMove) { NativeCall<void, FSavedMove_Character*>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.GetExtraSaveMovedData(FSavedMove_Character*)"), ForMove); }
	float BPAdjustMoveDeltaTime(float CurrentDeltaTime) { return NativeCall<float, float>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.BPAdjustMoveDeltaTime(float)"), CurrentDeltaTime); }
	void BPSetupPlayerInputComponent_Implementation(UInputComponent* ForInputComponent) { NativeCall<void, UInputComponent*>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.BPSetupPlayerInputComponent_Implementation(UInputComponent*)"), ForInputComponent); }
	bool WalkingAllowCheckFall(const UE::Math::TVector<double>& DeltaWalk) { return NativeCall<bool, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.WalkingAllowCheckFall(UE::Math::TVector<double>&)"), DeltaWalk); }
	int WasAllowedToTickThisFrame() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.WasAllowedToTickThisFrame()")); }
	bool UseHighQualityMovement() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.UseHighQualityMovement()")); }
	bool ShouldStillAllowRequestedMoveAcceleration() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.ShouldStillAllowRequestedMoveAcceleration()")); }
	bool ModifyInputAcceleration(UE::Math::TVector<double>& InputAcceleration) { return NativeCall<bool, UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.ModifyInputAcceleration(UE::Math::TVector<double>&)"), InputAcceleration); }
	bool AllowJumpOutOfWaterOnto(AActor* Jumper) { return NativeCall<bool, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.AllowJumpOutOfWaterOnto(AActor*)"), Jumper); }
	void ModifyDesiredRotation(UE::Math::TRotator<double>& InDesiredRotation, float DeltaTime, bool& bRequestMove) { NativeCall<void, UE::Math::TRotator<double>&, float, bool&>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.ModifyDesiredRotation(UE::Math::TRotator<double>&,float,bool&)"), InDesiredRotation, DeltaTime, bRequestMove); }
	bool BP_PreventMovementMode(EMovementMode newMovementMode, unsigned char newCustomMode) { return NativeCall<bool, EMovementMode, unsigned char>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.BP_PreventMovementMode(EMovementMode,unsignedchar)"), newMovementMode, newCustomMode); }
	float GetSpeedModifier() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.GetSpeedModifier()")); }
	void NotifyBumpedStructure(AActor* BumpedStructure) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.NotifyBumpedStructure(AActor*)"), BumpedStructure); }
	float GetRotationRateModifier() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.GetRotationRateModifier()")); }
	bool AllowTickPhysics() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.AllowTickPhysics()")); }
	void BPSetupPlayerInputComponent(UInputComponent* ForInputComponent) { NativeCall<void, UInputComponent*>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.BPSetupPlayerInputComponent(UInputComponent*)"), ForInputComponent); }
	bool WalkingAllowCheckFloor(const UE::Math::TVector<double>& DeltaWalk) { return NativeCall<bool, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.WalkingAllowCheckFloor(UE::Math::TVector<double>&)"), DeltaWalk); }
	void NotifyBumpedPawn(APawn* BumpedPawn) { NativeCall<void, APawn*>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.NotifyBumpedPawn(APawn*)"), BumpedPawn); }
	bool OverrideForcePreventExitingWater() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.OverrideForcePreventExitingWater()")); }
	bool ForceAllowBackwardsMovement() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.ForceAllowBackwardsMovement()")); }
	bool BPCanCombineMoves() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.BPCanCombineMoves()")); }
	UE::Math::TRotator<double>* BPModifyRootMotionDeltaRotation(UE::Math::TRotator<double>* result, const UE::Math::TRotator<double>& Delta) { return NativeCall<UE::Math::TRotator<double>*, UE::Math::TRotator<double>*, const UE::Math::TRotator<double>&>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.BPModifyRootMotionDeltaRotation(UE::Math::TRotator<double>&)"), result, Delta); }
	bool CanMove() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.CanMove()")); }
	TArray<APawn*, TSizedDefaultAllocator<32> >* GetTrueBasedPawns(TArray<APawn*, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<APawn*, TSizedDefaultAllocator<32> >*, TArray<APawn*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("APrimalPawn.GetTrueBasedPawns()"), result); }
};