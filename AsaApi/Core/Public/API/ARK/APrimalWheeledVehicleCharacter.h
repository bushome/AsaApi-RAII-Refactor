#pragma once
#include "BulkForward.h"
#include "SparseForward.h"


struct APrimalWheeledVehicleCharacter : APrimalDinoCharacter
{
	// Fields

	//UPrimalWheeledVehicleDustType*& DustTypeField() { return *GetNativePointerField<UPrimalWheeledVehicleDustType**>(this, "APrimalWheeledVehicleCharacter.DustType"); }
	FieldArray<UParticleSystemComponent*, 4> DustPSCField() { return { this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.DustPSC") }; }
	UAudioComponent*& EngineACField() { return *GetNativePointerField<UAudioComponent**>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.EngineAC")); }
	UAudioComponent*& HonkACField() { return *GetNativePointerField<UAudioComponent**>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.HonkAC")); }
	UAudioComponent*& SkidACField() { return *GetNativePointerField<UAudioComponent**>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.SkidAC")); }
	
	
	
	
	
	
	
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// float& LongSlipSkidThresholdField();
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// float& LateralSlipSkidThresholdField();
	
	float& SkidStartTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.SkidStartTime")); }
	
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// UParticleSystem*& DeathFXField();
	float& UpForceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.UpForce")); }
	float& BackForceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.BackForce")); }
	float& MinimumDamageSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.MinimumDamageSpeed")); }
	long double& LastTimeTurnedInputField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.LastTimeTurnedInput")); }
	float& DefaultLinearDampingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.DefaultLinearDamping")); }
	float& DefaultAngularDampingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.DefaultAngularDamping")); }
	UE::Math::TVector<double>& CenterTraceLocationOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.CenterTraceLocationOffset")); }

	// Bitfields

	// Functions

	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static UClass* StaticClass();
	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalWheeledVehicleCharacter"); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAPrimalWheeledVehicleCharacter();
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.PostInitializeComponents()")); }
	void TurnInput(float Val) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.TurnInput(float)"), Val); }
	void PawnClientRestart() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.PawnClientRestart()")); }
	void DestroyPlayerInputComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.DestroyPlayerInputComponent()")); }
	void GetMultiUseEntries(APlayerController* ForPC, TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >* MultiUseEntries, int hitBodyIndex) { NativeCall<void, APlayerController*, TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetMultiUseEntries(APlayerController*,TArray<FMultiUseEntry,TSizedDefaultAllocator<32>>&,int)"), ForPC, MultiUseEntries, hitBodyIndex); }
	bool TryMultiUse(APlayerController* ForPC, int UseIndex, int hitBodyIndex) { return NativeCall<bool, APlayerController*, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.TryMultiUse(APlayerController*,int,int)"), ForPC, UseIndex, hitBodyIndex); }
	void ClientMultiUse(APlayerController* ForPC, int UseIndex, int hitBodyIndex) { NativeCall<void, APlayerController*, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.ClientMultiUse(APlayerController*,int,int)"), ForPC, UseIndex, hitBodyIndex); }
	void SetRider(AShooterCharacter* aRider) { NativeCall<void, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.SetRider(AShooterCharacter*)"), aRider); }
	void ClearRider(bool bFromRider, bool bCancelForceLand, bool SpawnDinoDefaultController, int OverrideUnboardDirection, bool bForceEvenIfBuffPreventsClear) { NativeCall<void, bool, bool, bool, int, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.ClearRider(bool,bool,bool,int,bool,bool)"), bFromRider, bCancelForceLand, SpawnDinoDefaultController, OverrideUnboardDirection, bForceEvenIfBuffPreventsClear); }
	void Stasis() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.Stasis()")); }
	void PlayDying(float KillingDamage, const FDamageEvent* DamageEvent, APawn* InstigatingPawn, AActor* DamageCauser) { NativeCall<void, float, const FDamageEvent*, APawn*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.PlayDying(float,FDamageEvent&,APawn*,AActor*)"), KillingDamage, DamageEvent, InstigatingPawn, DamageCauser); }
	void DisplayDebug(UCanvas* Canvas, const FDebugDisplayInfo* DebugDisplay, float* YL, float* YPos) { NativeCall<void, UCanvas*, const FDebugDisplayInfo*, float*, float*>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.DisplayDebug(UCanvas*,FDebugDisplayInfo&,float&,float&)"), Canvas, DebugDisplay, YL, YPos); }
	void SetupPlayerInputComponent(UInputComponent* WithInputComponent) { NativeCall<void, UInputComponent*>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.SetupPlayerInputComponent(UInputComponent*)"), WithInputComponent); }
	void StartHonk() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.StartHonk()")); }
	void StopHonk() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.StopHonk()")); }
	void ServerHonk_Implementation(bool bEnable) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.ServerHonk_Implementation(bool)"), bEnable); }
	void NetHonk_Implementation(bool bEnable) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.NetHonk_Implementation(bool)"), bEnable); }
	void ReceiveHit(UPrimitiveComponent* MyComp, AActor* Other, UPrimitiveComponent* OtherComp, bool bSelfMoved, UE::Math::TVector<double>* HitLocation, UE::Math::TVector<double>* HitNormal, UE::Math::TVector<double>* NormalImpulse, const FHitResult* Hit) { NativeCall<void, UPrimitiveComponent*, AActor*, UPrimitiveComponent*, bool, UE::Math::TVector<double>*, UE::Math::TVector<double>*, UE::Math::TVector<double>*, const FHitResult*>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.ReceiveHit(UPrimitiveComponent*,AActor*,UPrimitiveComponent*,bool,UE::Math::TVector<double>,UE::Math::TVector<double>,UE::Math::TVector<double>,FHitResult&)"), MyComp, Other, OtherComp, bSelfMoved, HitLocation, HitNormal, NormalImpulse, Hit); }
	void GetCameraRelatedCollisionHeight(float* InCollisionHeight) { NativeCall<void, float*>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetCameraRelatedCollisionHeight(float&)"), InCollisionHeight); }
	void OverrideCameraSweepChannel(ECollisionChannel* InSweepChannel) { NativeCall<void, ECollisionChannel*>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.OverrideCameraSweepChannel(ECollisionChannel&)"), InSweepChannel); }
	FPrimalWheeledCharSparseClassData* GetPrimalWheeledCharSparseClassData(EGetSparseClassDataMethod GetMethod) const
	{
		return (FPrimalWheeledCharSparseClassData*)const_cast<APrimalWheeledVehicleCharacter*>(this)->ClassPrivateField()->GetSparseClassData(GetMethod);
	}

	double& NetworkTimeSecondsField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.NetworkTimeSeconds")); }
	float& LocationDeltaSqField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.LocationDeltaSq")); }
	double& LastSteeringInputTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.LastSteeringInputTime")); }
	double& LastManualCameraInputTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.LastManualCameraInputTime")); }
	double& LastTeleportTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.LastTeleportTime")); }
	double& LastThrottleInputTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.LastThrottleInputTime")); }
	double& LastThrottleReleaseTimeWhenNotUsingCameraSteeringField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.LastThrottleReleaseTimeWhenNotUsingCameraSteering")); }
	double& LastThrottleInputAfterTimeoutTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.LastThrottleInputAfterTimeoutTime")); }
	double& LastRearModuleUseTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.LastRearModuleUseTime")); }
	double& LastOwningClientUpdateServerTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.LastOwningClientUpdateServerTime")); }
	unsigned __int64& LastFrameHadCollisionField() { return *GetNativePointerField<unsigned __int64*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.LastFrameHadCollision")); }
	float& RetainPlayerCameraRotationWhileMovingForField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.RetainPlayerCameraRotationWhileMovingFor")); }
	float& CameraRotationInterpolationSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.CameraRotationInterpolationSpeed")); }
	float& SteeringInputTimeoutField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.SteeringInputTimeout")); }
	float& ForwardInputTimeoutField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.ForwardInputTimeout")); }
	float& CurrentSteeringInputField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.CurrentSteeringInput")); }
	float& TeleportCooldownField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.TeleportCooldown")); }
	float& ManualCameraInputTimeoutField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.ManualCameraInputTimeout")); }
	float& LastThrottleInputField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.LastThrottleInput")); }
	float& SimpleMoverightSteerMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.SimpleMoverightSteerMultiplier")); }
	float& SteeringAssistIntensityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.SteeringAssistIntensity")); }
	float& AerialRotationAccelerationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.AerialRotationAcceleration")); }
	float& AerialRotationDragField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.AerialRotationDrag")); }
	float& MaxAerialRotationSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.MaxAerialRotationSpeed")); }
	float& CurrentRearModuleFuelField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.CurrentRearModuleFuel")); }
	float& MaxRearModuleFuelField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.MaxRearModuleFuel")); }
	float& RearModuleInitialCostField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.RearModuleInitialCost")); }
	float& RearModuleContinuousCostField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.RearModuleContinuousCost")); }
	float& RearModuleReleaseCostField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.RearModuleReleaseCost")); }
	float& RearModuleRegenDelayField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.RearModuleRegenDelay")); }
	float& RearModuleRegenRateField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.RearModuleRegenRate")); }
	float& RearModuleMinimumFuelRequiredField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.RearModuleMinimumFuelRequired")); }
	float& AnalogThrottleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.AnalogThrottle")); }
	float& AnalogBrakeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.AnalogBrake")); }
	bool& bAllowFlyingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.bAllowFlying")); }
	float& RequiredGravityDecelerationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.RequiredGravityDeceleration")); }
	int& MaxFlyingFalsePositivesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.MaxFlyingFalsePositives")); }
	int& FlyingFalsePositiveCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.FlyingFalsePositiveCount")); }
	double& LastTimeCheckedAntiFlyCheckField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.LastTimeCheckedAntiFlyCheck")); }
	float& RearModuleAirborneHackCheckStartTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.RearModuleAirborneHackCheckStartTime")); }
	float& MaxRearModuleAirborneHackCheckTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.MaxRearModuleAirborneHackCheckTime")); }
	float& PredictedUpwardVelocityOverTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.PredictedUpwardVelocityOverTime")); }

	FPrimalWheeledCharSparseClassData* GetMutablePrimalWheeledCharSparseClassData() { return const_cast<FPrimalWheeledCharSparseClassData*>(GetPrimalWheeledCharSparseClassData(EGetSparseClassDataMethod::CreateIfNull)); }

	FOwningClientToServerMovementParams& LastOwningClientParamsField() { return *GetNativePointerField<FOwningClientToServerMovementParams*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.LastOwningClientParams")); }
	TArray<ECollisionEnabled::Type, TSizedDefaultAllocator<32> >& CachedCollisionStatesToRestoreField() { return *GetNativePointerField<TArray<ECollisionEnabled::Type, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.CachedCollisionStatesToRestore")); }
	TArray<UActorComponent*, TSizedDefaultAllocator<32> >& CachedComponentsToRestoreCollisionStatesField() { return *GetNativePointerField<TArray<UActorComponent*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.CachedComponentsToRestoreCollisionStates")); }
	UE::Math::TVector<double>& LocationAtPrevFrameField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.LocationAtPrevFrame")); }
	UE::Math::TVector<double>& LocalSpaceAerialRotationVelocityField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.LocalSpaceAerialRotationVelocity")); }
	UE::Math::TVector<double>& DirectionLastLeftGround2DField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.DirectionLastLeftGround2D")); }
	UE::Math::TVector<double>& LastFullyValidatedLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.LastFullyValidatedLocation")); }
	UE::Math::TRotator<double>& LastBaseRotationField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.LastBaseRotation")); }
	FOnRearModAbilityEnded& OnRearModAbilityEndedField() { return *GetNativePointerField<FOnRearModAbilityEnded*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.OnRearModAbilityEnded")); }
	UChaosWheeledVehicleMovementComponent*& VehicleMovementField() { return *GetNativePointerField<UChaosWheeledVehicleMovementComponent**>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.VehicleMovement")); }
	UE::Math::TVector<double>& LastValidatedVelocityField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalWheeledVehicleCharacter.LastValidatedVelocity")); }
	BitFieldValue<bool, unsigned char> bSkidding() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWheeledVehicleCharacter.bSkidding")}; }
	BitFieldValue<bool, unsigned char> bTiresTouchingGround() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWheeledVehicleCharacter.bTiresTouchingGround")}; }
	BitFieldValue<bool, unsigned char> bFollowCamera() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWheeledVehicleCharacter.bFollowCamera")}; }
	BitFieldValue<bool, unsigned char> bEnableDebugSimulation() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWheeledVehicleCharacter.bEnableDebugSimulation")}; }
	BitFieldValue<bool, unsigned char> bEnableDebugDraw() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWheeledVehicleCharacter.bEnableDebugDraw")}; }
	BitFieldValue<bool, unsigned char> bHasReregisteredVehicleOnce() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWheeledVehicleCharacter.bHasReregisteredVehicleOnce")}; }
	BitFieldValue<bool, unsigned char> bGamepadThrottleActive() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWheeledVehicleCharacter.bGamepadThrottleActive")}; }
	BitFieldValue<bool, unsigned char> bGamepadBrakeActive() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWheeledVehicleCharacter.bGamepadBrakeActive")}; }
	BitFieldValue<bool, unsigned char> bGamepadThrottleActive_Analog() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWheeledVehicleCharacter.bGamepadThrottleActive_Analog")}; }
	BitFieldValue<bool, unsigned char> bGamepadBrakeActive_Analog() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWheeledVehicleCharacter.bGamepadBrakeActive_Analog")}; }
	BitFieldValue<bool, unsigned char> bUseCameraBasedSteering() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWheeledVehicleCharacter.bUseCameraBasedSteering")}; }
	BitFieldValue<bool, unsigned char> bAutoSwitchToCameraSteering() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWheeledVehicleCharacter.bAutoSwitchToCameraSteering")}; }
	BitFieldValue<bool, unsigned char> bWasUsingCameraSteering() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWheeledVehicleCharacter.bWasUsingCameraSteering")}; }
	BitFieldValue<bool, unsigned char> bUseBPShouldCameraFollowBehindVehicle() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWheeledVehicleCharacter.bUseBPShouldCameraFollowBehindVehicle")}; }
	BitFieldValue<bool, unsigned char> bUseBPShouldWeRestrictMovementToLocation() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWheeledVehicleCharacter.bUseBPShouldWeRestrictMovementToLocation")}; }
	BitFieldValue<bool, unsigned char> bIsUsingRearModule() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWheeledVehicleCharacter.bIsUsingRearModule")}; }
	BitFieldValue<bool, unsigned char> bGamepadRightShoulderActive() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWheeledVehicleCharacter.bGamepadRightShoulderActive")}; }
	BitFieldValue<bool, unsigned char> bGamepadLeftShoulderActive() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWheeledVehicleCharacter.bGamepadLeftShoulderActive")}; }
	BitFieldValue<bool, unsigned char> bSetClientMeshBeginPlayTransform() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWheeledVehicleCharacter.bSetClientMeshBeginPlayTransform")}; }
	BitFieldValue<bool, unsigned char> bEnableValidationDebugDraw() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWheeledVehicleCharacter.bEnableValidationDebugDraw")}; }
	BitFieldValue<bool, unsigned char> updatingCollision() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWheeledVehicleCharacter.updatingCollision")}; }
	void SwapRootComponent(UPrimitiveComponent* newRoot, UPrimitiveComponent* oldRoot) { NativeCall<void, UPrimitiveComponent*, UPrimitiveComponent*>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.SwapRootComponent(UPrimitiveComponent*,UPrimitiveComponent*)"), newRoot, oldRoot); }
	void DecrementRearModuleFuel_Implementation(float DecrementAmount) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.DecrementRearModuleFuel_Implementation(float)"), DecrementAmount); }
	void MoveForward(float Val) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.MoveForward(float)"), Val); }
	void MulticastTeleport_Implementation(const UE::Math::TVector<double>& NewLocation, const UE::Math::TRotator<double>& NewRotation) { NativeCall<void, const UE::Math::TVector<double>&, const UE::Math::TRotator<double>&>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.MulticastTeleport_Implementation(UE::Math::TVector<double>&,UE::Math::TRotator<double>&)"), NewLocation, NewRotation); }
	float GetFuelPercent() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetFuelPercent()")); }
	void OnMovementModeChanged(EMovementMode PrevMovementMode, unsigned char PreviousCustomMode) { NativeCall<void, EMovementMode, unsigned char>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.OnMovementModeChanged(EMovementMode,unsignedchar)"), PrevMovementMode, PreviousCustomMode); }
	double GetTimeSinceThrottleInputAfterNoSteeringOrThrottleInput_Implementation() { return NativeCall<double>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetTimeSinceThrottleInputAfterNoSteeringOrThrottleInput_Implementation()")); }
	bool CanDeactivateRearModule_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.CanDeactivateRearModule_Implementation()")); }
	UE::Math::TVector<double>* GetActorCenterTraceLocation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetActorCenterTraceLocation()"), result); }
	void MultiUpdateTransformParams(const FServerToSimulatedClientMovementParams& serverMovementParams) { NativeCall<void, const FServerToSimulatedClientMovementParams&>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.MultiUpdateTransformParams(FServerToSimulatedClientMovementParams&)"), serverMovementParams); }
	UE::Math::TRotator<double>* GetInterpolatedRotation(UE::Math::TRotator<double>* result) { return NativeCall<UE::Math::TRotator<double>*, UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetInterpolatedRotation()"), result); }
	void StopGamepadLeftShoulder() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.StopGamepadLeftShoulder()")); }
	double GetTimeSinceThrottleInputReleasedWhenNotUsingCameraSteering_Implementation() { return NativeCall<double>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetTimeSinceThrottleInputReleasedWhenNotUsingCameraSteering_Implementation()")); }
	float GetRearModuleContinuousCostValue_Implementation() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetRearModuleContinuousCostValue_Implementation()")); }
	bool ValidateOwningClientMovementParams(const FOwningClientToServerMovementParams& owningClientMovementParams, bool& bShouldTeleportBack) { return NativeCall<bool, const FOwningClientToServerMovementParams&, bool&>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.ValidateOwningClientMovementParams(FOwningClientToServerMovementParams&,bool&)"), owningClientMovementParams, bShouldTeleportBack); }
	bool ValidateLocation(const UE::Math::TVector<double>& unvalidatedLocation) { return NativeCall<bool, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.ValidateLocation(UE::Math::TVector<double>&)"), unvalidatedLocation); }
	bool IsMoving() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.IsMoving()")); }
	void ResetServerValidation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.ResetServerValidation()")); }
	void UpdatePhysicsStateBP() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.UpdatePhysicsStateBP()")); }
	void MulticastLaunchVehicle_NoOffset_Implementation(UE::Math::TVector<double>* LaunchVelocity) { if (!LaunchVelocity) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.MulticastLaunchVehicle_NoOffset_Implementation(UE::Math::TVector<double>)"), *LaunchVelocity); }
	void UpdateVehicleSteering() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.UpdateVehicleSteering()")); }
	int GetNumWheelsOnGround() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetNumWheelsOnGround()")); }
	void ThrottleInput() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.ThrottleInput()")); }
	void StartGamepadLeftShoulder() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.StartGamepadLeftShoulder()")); }
	void GamepadThrottle(float Val) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GamepadThrottle(float)"), Val); }
	void OnCharMoveCompAddImpulse_WithLocationOfImpulse_Implementation(UE::Math::TVector<double>* Impulse, bool bVelocityChange, float MassScaleImpulseExponent, bool bOverrideMaxImpulseZ, UE::Math::TVector<double>* LocationOfImpulse) { if (!Impulse) throw std::invalid_argument("Null native value parameter"); if (!LocationOfImpulse) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, bool, float, bool, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.OnCharMoveCompAddImpulse_WithLocationOfImpulse_Implementation(UE::Math::TVector<double>,bool,float,bool,UE::Math::TVector<double>)"), *Impulse, bVelocityChange, MassScaleImpulseExponent, bOverrideMaxImpulseZ, *LocationOfImpulse); }
	void BPNetSetCharacterMovementVelocity_WithLocationOfImpulse(bool bSetNewVelocity, UE::Math::TVector<double>* NewVelocity, bool bSetNewMovementMode, EMovementMode NewMovementMode, UE::Math::TVector<double>* LocationOfImpulse) { if (!NewVelocity) throw std::invalid_argument("Null native value parameter"); if (!LocationOfImpulse) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, bool, UE :: Math :: TVector < double >, bool, EMovementMode, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.BPNetSetCharacterMovementVelocity_WithLocationOfImpulse(bool,UE::Math::TVector<double>,bool,EMovementMode,UE::Math::TVector<double>)"), bSetNewVelocity, *NewVelocity, bSetNewMovementMode, NewMovementMode, *LocationOfImpulse); }
	void StartUsingRearModule_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.StartUsingRearModule_Implementation()")); }
	float GetRearModuleRegenRateValue_Implementation() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetRearModuleRegenRateValue_Implementation()")); }
	void TickSimulation(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.TickSimulation(float)"), DeltaSeconds); }
	float ModifySteeringInput_Implementation(float InSteeringInput, bool UsingCameraSteering) { return NativeCall<float, float, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.ModifySteeringInput_Implementation(float,bool)"), InSteeringInput, UsingCameraSteering); }
	double GetTimeSinceThrottleInput_Implementation() { return NativeCall<double>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetTimeSinceThrottleInput_Implementation()")); }
	float GetServerValidationParams_TraceOffset() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetServerValidationParams_TraceOffset()")); }
	float GetRearModuleContinuousCostValue() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetRearModuleContinuousCostValue()")); }
	double GetTimeSinceThrottleInputReleasedWhenNotUsingCameraSteering() { return NativeCall<double>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetTimeSinceThrottleInputReleasedWhenNotUsingCameraSteering()")); }
	void StartGamepadRightShoulder() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.StartGamepadRightShoulder()")); }
	float GetOwningClientPing() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetOwningClientPing()")); }
	void PreRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.PreRegisterAllComponents()")); }
	bool BPShouldCameraFollowBehindVehicle() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.BPShouldCameraFollowBehindVehicle()")); }
	float GetRearModuleRegenDelayValue_Implementation() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetRearModuleRegenDelayValue_Implementation()")); }
	bool IsCapsuleTraceClear(UE::Math::TVector<double>* start, UE::Math::TVector<double>* end, float Radius, float HalfHeight, bool IgnoreBacktrace, FHitResult& HitResult) { if (!start) throw std::invalid_argument("Null native value parameter"); if (!end) throw std::invalid_argument("Null native value parameter"); return NativeCall<bool, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >, float, float, bool, FHitResult &>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.IsCapsuleTraceClear(UE::Math::TVector<double>,UE::Math::TVector<double>,float,float,bool,FHitResult&)"), *start, *end, Radius, HalfHeight, IgnoreBacktrace, HitResult); }
	float GetRearModuleMinimumFuelRequiredValue() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetRearModuleMinimumFuelRequiredValue()")); }
	void UpdateRearModuleState_Implementation(bool bIsActive, float NewFuelAmount, double NewLastUseTime) { NativeCall<void, bool, float, double>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.UpdateRearModuleState_Implementation(bool,float,double)"), bIsActive, NewFuelAmount, NewLastUseTime); }
	bool ShouldCameraFollowBehindVehicle_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.ShouldCameraFollowBehindVehicle_Implementation()")); }
	void AlignVehicleWithGround() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.AlignVehicleWithGround()")); }
	double GetTimeSinceSteeringInput() { return NativeCall<double>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetTimeSinceSteeringInput()")); }
	float GetRearModuleMaxFuelValue_Implementation() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetRearModuleMaxFuelValue_Implementation()")); }
	void ServerUpdateTransformParams(const FOwningClientToServerMovementParams& owningClientMovementParams) { NativeCall<void, const FOwningClientToServerMovementParams&>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.ServerUpdateTransformParams(FOwningClientToServerMovementParams&)"), owningClientMovementParams); }
	void UpdateRearModuleResource(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.UpdateRearModuleResource(float)"), DeltaTime); }
	bool IsMultiMeshPaintable_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.IsMultiMeshPaintable_Implementation()")); }
	void LaunchCharacter(UE::Math::TVector<double>* LaunchVelocity, bool bXYOverride, bool bZOverride) { if (!LaunchVelocity) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.LaunchCharacter(UE::Math::TVector<double>,bool,bool)"), *LaunchVelocity, bXYOverride, bZOverride); }
	bool IsVehicle() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.IsVehicle()")); }
	void MulticastLaunchVehicle_WithRotation_Implementation(UE::Math::TVector<double>* LaunchVelocity, UE::Math::TVector<double>* AngularVelocity) { if (!LaunchVelocity) throw std::invalid_argument("Null native value parameter"); if (!AngularVelocity) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.MulticastLaunchVehicle_WithRotation_Implementation(UE::Math::TVector<double>,UE::Math::TVector<double>)"), *LaunchVelocity, *AngularVelocity); }
	float GetRearModuleInitialCostValue() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetRearModuleInitialCostValue()")); }
	void StartGamepadThrottle() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.StartGamepadThrottle()")); }
	void StartGamepadBrake() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.StartGamepadBrake()")); }
	bool CanActivateRearModule_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.CanActivateRearModule_Implementation()")); }
	bool IsCurrentlyUsingCameraSteering() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.IsCurrentlyUsingCameraSteering()")); }
	void StopGamepadBrake() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.StopGamepadBrake()")); }
	void UpdateRearModuleState(bool bIsActive, float NewFuelAmount, double NewLastUseTime) { NativeCall<void, bool, float, double>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.UpdateRearModuleState(bool,float,double)"), bIsActive, NewFuelAmount, NewLastUseTime); }
	UStaticMeshComponent* GetDebugVehicleComponent() { return NativeCall<UStaticMeshComponent*>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetDebugVehicleComponent()")); }
	bool TeleportTo(const UE::Math::TVector<double>& DestLocation, const UE::Math::TRotator<double>& DestRotation, bool bIsATest, bool bNoCheck) { return NativeCall<bool, const UE::Math::TVector<double>&, const UE::Math::TRotator<double>&, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.TeleportTo(UE::Math::TVector<double>&,UE::Math::TRotator<double>&,bool,bool)"), DestLocation, DestRotation, bIsATest, bNoCheck); }
	float GetRearModuleReleaseCostValue_Implementation() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetRearModuleReleaseCostValue_Implementation()")); }
	void UpdateWheelEffects(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.UpdateWheelEffects(float)"), DeltaTime); }
	float GetSteeringAssistIntensity_Implementation() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetSteeringAssistIntensity_Implementation()")); }
	bool UpdateSimulationState(bool& HadChangedSimState) { return NativeCall<bool, bool&>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.UpdateSimulationState(bool&)"), HadChangedSimState); }
	bool BPShouldWeRestrictMovementToLocation(UE::Math::TVector<double>* LocationStart, UE::Math::TVector<double>* LocationEnd) { if (!LocationStart) throw std::invalid_argument("Null native value parameter"); if (!LocationEnd) throw std::invalid_argument("Null native value parameter"); return NativeCall<bool, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.BPShouldWeRestrictMovementToLocation(UE::Math::TVector<double>,UE::Math::TVector<double>)"), *LocationStart, *LocationEnd); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter._getUObject()")); }
	void AddControllerPitchInput(float Val) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.AddControllerPitchInput(float)"), Val); }
	void MultiUpdateTransformParams_Implementation(const FServerToSimulatedClientMovementParams& serverMovementParams) { NativeCall<void, const FServerToSimulatedClientMovementParams&>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.MultiUpdateTransformParams_Implementation(FServerToSimulatedClientMovementParams&)"), serverMovementParams); }
	void MulticastSyncPhysicsState_Implementation(const UE::Math::TVector<double>& NewLocation, const UE::Math::TRotator<double>& NewRotation) { NativeCall<void, const UE::Math::TVector<double>&, const UE::Math::TRotator<double>&>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.MulticastSyncPhysicsState_Implementation(UE::Math::TVector<double>&,UE::Math::TRotator<double>&)"), NewLocation, NewRotation); }
	float GetRearModuleReleaseCostValue() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetRearModuleReleaseCostValue()")); }
	bool ServerIsAirborne() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.ServerIsAirborne()")); }
	void StopUsingRearModule_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.StopUsingRearModule_Implementation()")); }
	float GetFuelPercent_Implementation() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetFuelPercent_Implementation()")); }
	float ModifySteeringInput(float SteeringInput, bool UsingCameraSteering) { return NativeCall<float, float, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.ModifySteeringInput(float,bool)"), SteeringInput, UsingCameraSteering); }
	void ClearRiderCodeNextTick() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.ClearRiderCodeNextTick()")); }
	double GetTimeSinceThrottleInput() { return NativeCall<double>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetTimeSinceThrottleInput()")); }
	bool ShouldCameraFollowBehindVehicle() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.ShouldCameraFollowBehindVehicle()")); }
	void PostNetReceivePhysicState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.PostNetReceivePhysicState()")); }
	void TickStepDamage(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.TickStepDamage(float)"), DeltaSeconds); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.Destroyed()")); }
	UE::Math::TVector<double>* GetFloatingHUDLocation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetFloatingHUDLocation()"), result); }
	void TickPrediction(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.TickPrediction(float)"), DeltaSeconds); }
	void UpdatePhysicsState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.UpdatePhysicsState()")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.Tick(float)"), DeltaSeconds); }
	float GetRearModuleRegenRateValue() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetRearModuleRegenRateValue()")); }
	void UpdateSaddleStructureCollision() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.UpdateSaddleStructureCollision()")); }
	void LaunchCharacter_WithLocationOfImpulse(UE::Math::TVector<double>* LaunchVelocity, bool bXYOverride, bool bZOverride, UE::Math::TVector<double>* LocationOfImpulse) { if (!LaunchVelocity) throw std::invalid_argument("Null native value parameter"); if (!LocationOfImpulse) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, bool, bool, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.LaunchCharacter_WithLocationOfImpulse(UE::Math::TVector<double>,bool,bool,UE::Math::TVector<double>)"), *LaunchVelocity, bXYOverride, bZOverride, *LocationOfImpulse); }
	void MulticastTeleport(const UE::Math::TVector<double>& NewLocation, const UE::Math::TRotator<double>& NewRotation) { NativeCall<void, const UE::Math::TVector<double>&, const UE::Math::TRotator<double>&>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.MulticastTeleport(UE::Math::TVector<double>&,UE::Math::TRotator<double>&)"), NewLocation, NewRotation); }
	void MulticastLaunchVehicle_NoOffset(UE::Math::TVector<double>* LaunchVelocity) { if (!LaunchVelocity) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.MulticastLaunchVehicle_NoOffset(UE::Math::TVector<double>)"), *LaunchVelocity); }
	void StopGamepadRightShoulder() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.StopGamepadRightShoulder()")); }
	double GetTimeSinceThrottleInputAfterNoSteeringOrThrottleInput() { return NativeCall<double>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetTimeSinceThrottleInputAfterNoSteeringOrThrottleInput()")); }
	UChaosWheeledVehicleMovementComponent* GetVehicleMovementComponent() { return NativeCall<UChaosWheeledVehicleMovementComponent*>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetVehicleMovementComponent()")); }
	bool ValidateOverTimeOwningClientMovementParams(const FOwningClientToServerMovementParams& owningClientMovementParams, bool& bShouldTeleportBack) { return NativeCall<bool, const FOwningClientToServerMovementParams&, bool&>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.ValidateOverTimeOwningClientMovementParams(FOwningClientToServerMovementParams&,bool&)"), owningClientMovementParams, bShouldTeleportBack); }
	float GetRearModuleMinimumFuelRequiredValue_Implementation() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetRearModuleMinimumFuelRequiredValue_Implementation()")); }
	void MulticastUpdateRearModuleState_Implementation(bool bIsActive, float NewFuelAmount, double NewLastUseTime) { NativeCall<void, bool, float, double>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.MulticastUpdateRearModuleState_Implementation(bool,float,double)"), bIsActive, NewFuelAmount, NewLastUseTime); }
	void ServerUpdateTransformParams_Implementation(const FOwningClientToServerMovementParams& owningClientMovementParams) { NativeCall<void, const FOwningClientToServerMovementParams&>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.ServerUpdateTransformParams_Implementation(FOwningClientToServerMovementParams&)"), owningClientMovementParams); }
	float GetRearModuleInitialCostValue_Implementation() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetRearModuleInitialCostValue_Implementation()")); }
	UE::Math::TVector<double>* GetDefaultMeshRelativeOffset(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetDefaultMeshRelativeOffset()"), result); }
	void TickCollisionState(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.TickCollisionState(float)"), DeltaSeconds); }
	bool CanActivateRearModule() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.CanActivateRearModule()")); }
	double GetTimeSinceSteeringInput_Implementation() { return NativeCall<double>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetTimeSinceSteeringInput_Implementation()")); }
	float GetRearModuleRegenDelayValue() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetRearModuleRegenDelayValue()")); }
	float GetRearModuleMaxFuelValue() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetRearModuleMaxFuelValue()")); }
	void PerformVehicleTeleport(const UE::Math::TVector<double>& NewLocation, const UE::Math::TRotator<double>& NewRotation) { NativeCall<void, const UE::Math::TVector<double>&, const UE::Math::TRotator<double>&>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.PerformVehicleTeleport(UE::Math::TVector<double>&,UE::Math::TRotator<double>&)"), NewLocation, NewRotation); }
	bool IsCurrentlyUsingCameraSteering_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.IsCurrentlyUsingCameraSteering_Implementation()")); }
	void BPNetSetCharacterMovementVelocity(bool bSetNewVelocity, UE::Math::TVector<double>* NewVelocity, bool bSetNewMovementMode, EMovementMode NewMovementMode) { if (!NewVelocity) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, bool, UE :: Math :: TVector < double >, bool, EMovementMode>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.BPNetSetCharacterMovementVelocity(bool,UE::Math::TVector<double>,bool,EMovementMode)"), bSetNewVelocity, *NewVelocity, bSetNewMovementMode, NewMovementMode); }
	void OnRep_ClientBeginPlayTransform() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.OnRep_ClientBeginPlayTransform()")); }
	float GetSteeringAssistIntensity() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetSteeringAssistIntensity()")); }
	FString* GetDescriptiveName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetDescriptiveName()"), result); }
	void TickGamepadInput() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.TickGamepadInput()")); }
	float GetSteerMultiplier() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetSteerMultiplier()")); }
	void OnCharMoveCompAddImpulse_Implementation(UE::Math::TVector<double>* Impulse, bool bVelocityChange, float MassScaleImpulseExponent, bool bOverrideMaxImpulseZ) { if (!Impulse) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, bool, float, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.OnCharMoveCompAddImpulse_Implementation(UE::Math::TVector<double>,bool,float,bool)"), *Impulse, bVelocityChange, MassScaleImpulseExponent, bOverrideMaxImpulseZ); }
	bool JustTurned() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.JustTurned()")); }
	void MoveRight(float Val) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.MoveRight(float)"), Val); }
	void Unstasis() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.Unstasis()")); }
	void TickReplication(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.TickReplication(float)"), DeltaSeconds); }
	void UpdateAirControl(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.UpdateAirControl(float)"), DeltaSeconds); }
	bool CanTakePassenger(APrimalCharacter* aCharacter, int PassengerSeatIndex, bool bForcePassenger, bool bAllowFlyersAndWaterDinos, bool bSkipLineTrace) { return NativeCall<bool, APrimalCharacter*, int, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.CanTakePassenger(APrimalCharacter*,int,bool,bool,bool)"), aCharacter, PassengerSeatIndex, bForcePassenger, bAllowFlyersAndWaterDinos, bSkipLineTrace); }
	void StopUsingRearModule() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.StopUsingRearModule()")); }
	void AddControllerYawInput(float Val) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.AddControllerYawInput(float)"), Val); }
	bool CanRide(AShooterCharacter* byPawn, unsigned char* bOutHasSaddle, unsigned char* bOutCanRideOtherThanSaddle, bool bDontCheckDistance, bool bIsFromGetMultiUse) { return NativeCall<bool, AShooterCharacter*, unsigned char*, unsigned char*, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.CanRide(AShooterCharacter*,unsignedchar*,unsignedchar*,bool,bool)"), byPawn, bOutHasSaddle, bOutCanRideOtherThanSaddle, bDontCheckDistance, bIsFromGetMultiUse); }
	void StopGamepadThrottle() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.StopGamepadThrottle()")); }
	void CalcAimRotation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.CalcAimRotation()")); }
	UE::Math::TVector<double>* GetInterpolatedLocation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetInterpolatedLocation()"), result); }
	void MulticastLaunchVehicle_WithRotation(UE::Math::TVector<double>* LaunchVelocity, UE::Math::TVector<double>* AngularVelocity) { if (!LaunchVelocity) throw std::invalid_argument("Null native value parameter"); if (!AngularVelocity) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.MulticastLaunchVehicle_WithRotation(UE::Math::TVector<double>,UE::Math::TVector<double>)"), *LaunchVelocity, *AngularVelocity); }
	float GetRearModuleFuelPercentage_Implementation() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetRearModuleFuelPercentage_Implementation()")); }
	FString* GetShooterHUDDebugString_Implementation(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetShooterHUDDebugString_Implementation()"), result); }
	bool OverridesVehicleWheelProperties() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.OverridesVehicleWheelProperties()")); }
	void UpdateRearModuleResource_Implementation(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.UpdateRearModuleResource_Implementation(float)"), DeltaTime); }
	float GetEngineRotationSpeed() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetEngineRotationSpeed()")); }
	void OnSaddleStructLoaded(APrimalStructure* TheStruct) { NativeCall<void, APrimalStructure*>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.OnSaddleStructLoaded(APrimalStructure*)"), TheStruct); }
	bool CanDeactivateRearModule() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.CanDeactivateRearModule()")); }
	void MulticastUpdateRearModuleState(bool bIsActive, float NewFuelAmount, double NewLastUseTime) { NativeCall<void, bool, float, double>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.MulticastUpdateRearModuleState(bool,float,double)"), bIsActive, NewFuelAmount, NewLastUseTime); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.BeginPlay()")); }
	void ProcessEvent(UFunction* Function, void* Parms) { NativeCall<void, UFunction*, void*>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.ProcessEvent(UFunction*,void*)"), Function, Parms); }
	void TeleportVehicleTo(const UE::Math::TVector<double>& NewLocation, const UE::Math::TRotator<double>& NewRotation) { NativeCall<void, const UE::Math::TVector<double>&, const UE::Math::TRotator<double>&>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.TeleportVehicleTo(UE::Math::TVector<double>&,UE::Math::TRotator<double>&)"), NewLocation, NewRotation); }
	float GetSteerMultiplier_Implementation() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalWheeledVehicleCharacter.GetSteerMultiplier_Implementation()")); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalWheeledVehicleCharacter"); }
};