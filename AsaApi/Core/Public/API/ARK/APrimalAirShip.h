#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "APrimalShip.h"

struct APrimalAirShip : APrimalShip
{
public:
	APrimalAirShip() = delete;
	~APrimalAirShip() = delete;
	APrimalAirShip(const APrimalAirShip&) = delete;
	APrimalAirShip& operator=(const APrimalAirShip&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalAirShip"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalAirShip"); }

	float& AnchorGroundTraceDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.AnchorGroundTraceDistance")); }
	float& AnchorTraceStartHeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.AnchorTraceStartHeight")); }
	float& AnchoredGroundOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.AnchoredGroundOffset")); }
	float& AnchorDescentSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.AnchorDescentSpeed")); }
	float& AnchorDescentEaseDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.AnchorDescentEaseDistance")); }
	float& AnchorHoverToleranceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.AnchorHoverTolerance")); }
	float& AnchorCancelSpeedIncreaseField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.AnchorCancelSpeedIncrease")); }
	float& AnchorCancelGracePeriodField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.AnchorCancelGracePeriod")); }
	float& AnchorFloatFadeDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.AnchorFloatFadeDistance")); }
	float& AnchorLevelToleranceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.AnchorLevelTolerance")); }
	float& AnchorBlockedCancelTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.AnchorBlockedCancelTime")); }
	float& MaxClimbSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.MaxClimbSpeed")); }
	float& MaxDescentSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.MaxDescentSpeed")); }
	float& AltitudeResponsivenessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.AltitudeResponsiveness")); }
	float& MaxAltitudeAccelerationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.MaxAltitudeAcceleration")); }
	float& MinGroundClearanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.MinGroundClearance")); }
	float& GroundClearanceTraceDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.GroundClearanceTraceDistance")); }
	bool& bMaintainClearanceOverWaterField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.bMaintainClearanceOverWater")); }
	float& MaxFlightAltitudeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.MaxFlightAltitude")); }
	float& ThrustPitchCouplingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.ThrustPitchCoupling")); }
	bool& bAllowLandingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.bAllowLanding")); }
	float& LandingClearanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.LandingClearance")); }
	float& LandingDescentSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.LandingDescentSpeed")); }
	float& LandedClearanceThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.LandedClearanceThreshold")); }
	float& LandedReleaseMarginField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.LandedReleaseMargin")); }
	bool& bCanMoveOnLandField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.bCanMoveOnLand")); }
	bool& bCanMoveOnWaterField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.bCanMoveOnWater")); }
	float& LandedWaterFollowRateField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.LandedWaterFollowRate")); }
	bool& bIsLandedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.bIsLanded")); }
	bool& bLandedOnWaterField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.bLandedOnWater")); }
	float& FloatScaleAtFullSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.FloatScaleAtFullSpeed")); }
	float& FloatScaleInterpSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.FloatScaleInterpSpeed")); }
	float& PitchPerForwardAccelerationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.PitchPerForwardAcceleration")); }
	float& PitchPerVerticalAccelerationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.PitchPerVerticalAcceleration")); }
	float& RollPerLateralAccelerationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.RollPerLateralAcceleration")); }
	float& MaxDynamicTiltAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.MaxDynamicTiltAngle")); }
	float& AccelerationSmoothingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.AccelerationSmoothing")); }
	float& MaxForwardSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.MaxForwardSpeed")); }
	float& MaxReverseSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.MaxReverseSpeed")); }
	float& ThrustResponsivenessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.ThrustResponsiveness")); }
	float& MaxThrustAccelerationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.MaxThrustAcceleration")); }
	float& AirThrottleInterpSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.AirThrottleInterpSpeed")); }
	float& LateralDragField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.LateralDrag")); }
	float& AirAxisDeadZoneField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.AirAxisDeadZone")); }
	float& ThrottleReversalDeadZoneTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.ThrottleReversalDeadZoneTime")); }
	float& ThrottleNeutralBandField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.ThrottleNeutralBand")); }
	float& UnmannedBrakingRateField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.UnmannedBrakingRate")); }
	bool& bReverseRequiresHoldField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.bReverseRequiresHold")); }
	float& ReverseThrottleInterpSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.ReverseThrottleInterpSpeed")); }
	float& MaxYawRateField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.MaxYawRate")); }
	float& YawResponsivenessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.YawResponsiveness")); }
	bool& bInvertSteeringWhenReversingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.bInvertSteeringWhenReversing")); }
	float& ReverseSteeringSpeedThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.ReverseSteeringSpeedThreshold")); }
	float& MaxPitchAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.MaxPitchAngle")); }
	bool& bPitchFollowsPilotViewField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.bPitchFollowsPilotView")); }
	float& PitchViewFollowScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.PitchViewFollowScale")); }
	float& PitchViewFollowInterpSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.PitchViewFollowInterpSpeed")); }
	float& PitchViewDeadZoneField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.PitchViewDeadZone")); }
	float& MaxBankAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.MaxBankAngle")); }
	float& BankInterpSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.BankInterpSpeed")); }
	float& AttitudeStiffnessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.AttitudeStiffness")); }
	float& AttitudeDampingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.AttitudeDamping")); }
	bool& bFallWhenDestroyedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.bFallWhenDestroyed")); }
	float& ElevationInputField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.ElevationInput")); }
	float& AirThrottleRatioField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.AirThrottleRatio")); }
	float& ReplicatedAirThrottleRatioField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.ReplicatedAirThrottleRatio")); }
	float& TargetPitchAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.TargetPitchAngle")); }
	float& TargetRollAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.TargetRollAngle")); }
	bool& bHasCrewAboardField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.bHasCrewAboard")); }
	float& CurrentTurnAmountField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.CurrentTurnAmount")); }
	float& LastSentThrottleInputField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.LastSentThrottleInput")); }
	float& LastSentElevationInputField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.LastSentElevationInput")); }
	double& LastSentAirInputsTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.LastSentAirInputsTime")); }
	double& LastAirInputReceivedTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.LastAirInputReceivedTime")); }
	bool& bHasLastLinearVelocityField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.bHasLastLinearVelocity")); }
	float& ThrottleNeutralHoldRemainingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.ThrottleNeutralHoldRemaining")); }
	float& FloatScaleSmoothedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.FloatScaleSmoothed")); }
	float& ClearanceAtTouchdownField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.ClearanceAtTouchdown")); }
	bool& bCachedHasCrewAboardField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.bCachedHasCrewAboard")); }
	double& LastCrewCheckTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.LastCrewCheckTime")); }
	float& AnchorMinHorizontalSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.AnchorMinHorizontalSpeed")); }
	bool& bTrackingAnchorDescentField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.bTrackingAnchorDescent")); }
	double& AnchorDescentStartTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.AnchorDescentStartTime")); }
	bool& bAnchorThrottleHeldAtStartField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.bAnchorThrottleHeldAtStart")); }
	bool& bAnchorElevationHeldAtStartField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.bAnchorElevationHeldAtStart")); }
	bool& bAnchorSteeringHeldAtStartField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.bAnchorSteeringHeldAtStart")); }
	float& AnchorDescentBlockedTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.AnchorDescentBlockedTime")); }
	bool& bLoggedGravityOverrideField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.bLoggedGravityOverride")); }

	void ClearVesselMotionState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalAirShip.ClearVesselMotionState()")); }
	float GetEffectiveThrottleRatio() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalAirShip.GetEffectiveThrottleRatio()")); }
	void ApplySteeringForce() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalAirShip.ApplySteeringForce()")); }
	void SetDeath(bool bJoinInProgress, bool AllowMovementModeChange) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalAirShip.SetDeath(bool,bool)"), bJoinInProgress, AllowMovementModeChange); }
	void SetThrottleInput(float Val) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalAirShip.SetThrottleInput(float)"), Val); }
	bool CanDoAnchoringInternal() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalAirShip.CanDoAnchoringInternal()")); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalAirShip.PostInitializeComponents()")); }
	void TickAirDynamics(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalAirShip.TickAirDynamics(float)"), DeltaSeconds); }
	AShooterPlayerController* GetLocalDriverController() { return NativeCall<AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalAirShip.GetLocalDriverController()")); }
	void HandleAnchorMovement(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalAirShip.HandleAnchorMovement(float)"), DeltaSeconds); }
	bool IsAirShip() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalAirShip.IsAirShip()")); }
	void MoveUp(float Val) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalAirShip.MoveUp(float)"), Val); }
	void EnforceGravityOffWhileAlive() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalAirShip.EnforceGravityOffWhileAlive()")); }
	void SimulatePhysics(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalAirShip.SimulatePhysics(float)"), DeltaSeconds); }
	void ServerApplyAirShipInputs(float InThrottleInput, float InElevationInput) { NativeCall<void, float, float>(this, ASAAPI_CACHED_FUNCTION("APrimalAirShip.ServerApplyAirShipInputs(float,float)"), InThrottleInput, InElevationInput); }
	bool AllowsShipyardDocking() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalAirShip.AllowsShipyardDocking()")); }
	void Internal_FullyChangeStateTo(bool WantsToBeAnchoredAndNotDocked, bool WantsToBeUnanchoredAndFloatingAndNotDocked, int ReplicatedDockID) { NativeCall<void, bool, bool, int>(this, ASAAPI_CACHED_FUNCTION("APrimalAirShip.Internal_FullyChangeStateTo(bool,bool,int)"), WantsToBeAnchoredAndNotDocked, WantsToBeUnanchoredAndFloatingAndNotDocked, ReplicatedDockID); }
	float GetGroundClearance() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalAirShip.GetGroundClearance()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalAirShip.BeginPlay()")); }
	void SetElevationInput(float Val) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalAirShip.SetElevationInput(float)"), Val); }
	bool CanDoDocking_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalAirShip.CanDoDocking_Implementation()")); }
	bool CanFinishAnchorLowering() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalAirShip.CanFinishAnchorLowering()")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalAirShip.Tick(float)"), DeltaSeconds); }

	UE::Math::TVector<double>& SmoothedAccelerationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.SmoothedAcceleration")); }
	UE::Math::TVector<double>& LastLinearVelocityField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalAirShip.LastLinearVelocity")); }
	void GetFlatForwardAndSpeed(UE::Math::TVector<double>& OutForwardFlat, float& OutForwardSpeed) { NativeCall<void, UE::Math::TVector<double>&, float&>(this, ASAAPI_CACHED_FUNCTION("APrimalAirShip.GetFlatForwardAndSpeed(UE::Math::TVector<double>&,float&)"), OutForwardFlat, OutForwardSpeed); }
	float GetGroundClearanceAndSurface(bool& bOutIsWater) { return NativeCall<float, bool&>(this, ASAAPI_CACHED_FUNCTION("APrimalAirShip.GetGroundClearanceAndSurface(bool&)"), bOutIsWater); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("APrimalAirShip.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	UE::Math::TVector<double>* GetHullBottomLocation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalAirShip.GetHullBottomLocation()"), result); }
	void VesselDynamicsOnHit(AActor* OtherActor, UPrimitiveComponent* OtherComp, UE::Math::TVector<double>* NormalImpulse, const FHitResult& Hit) { if (!NormalImpulse) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, AActor *, UPrimitiveComponent *, UE :: Math :: TVector < double >, const FHitResult &>(this, ASAAPI_CACHED_FUNCTION("APrimalAirShip.VesselDynamicsOnHit(AActor*,UPrimitiveComponent*,UE::Math::TVector<double>,FHitResult&)"), OtherActor, OtherComp, *NormalImpulse, Hit); }
	bool GetAnchorGroundDistance(float& OutDistance) { return NativeCall<bool, float&>(this, ASAAPI_CACHED_FUNCTION("APrimalAirShip.GetAnchorGroundDistance(float&)"), OutDistance); }
	void UpdateAnchorDescentTracking(const UE::Math::TVector<double>& Velocity) { NativeCall<void, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("APrimalAirShip.UpdateAnchorDescentTracking(UE::Math::TVector<double>&)"), Velocity); }
};
