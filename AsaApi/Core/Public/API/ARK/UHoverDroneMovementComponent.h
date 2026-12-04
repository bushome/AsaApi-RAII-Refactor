#pragma once
#include "BulkForward.h"
#include "USpectatorPawnMovement.h"

struct UHoverDroneMovementComponent : public USpectatorPawnMovement
{
public:
	UHoverDroneMovementComponent() = delete;
	~UHoverDroneMovementComponent() = delete;
	UHoverDroneMovementComponent(const UHoverDroneMovementComponent&) = delete;
	UHoverDroneMovementComponent& operator=(const UHoverDroneMovementComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UHoverDroneMovementComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UHoverDroneMovementComponent"); }

	UE::Math::TVector<double>& MeasuredVelocityField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.MeasuredVelocity")); }
	int& MaxAllowedSpeedIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.MaxAllowedSpeedIndex")); }
	FMaxAllowedSpeedUpdated& MaxAllowedSpeedUpdatedField() { return *GetNativePointerField<FMaxAllowedSpeedUpdated*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.MaxAllowedSpeedUpdated")); }
	UE::Math::TRotator<double>& RotationInputField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.RotationInput")); }
	UE::Math::TRotator<double>& RotVelocityField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.RotVelocity")); }
	UE::Math::TRotator<double>& DirectRotationInputField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.DirectRotationInput")); }
	float& DirectRotationInputYawScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.DirectRotationInputYawScale")); }
	float& DirectRotationInputPitchScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.DirectRotationInputPitchScale")); }
	UE::Math::TRotator<double>& DirectRotationInputGoalRotationField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.DirectRotationInputGoalRotation")); }
	float& DirectRotationInputInterpSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.DirectRotationInputInterpSpeed")); }
	bool& bUseFOVScalingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.bUseFOVScaling")); }
	UE::Math::TVector2<double>& CameraFovRangeField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.CameraFovRange")); }
	UE::Math::TVector2<double>& InputFovScaleRangeField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.InputFovScaleRange")); }
	float& RotAccelerationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.RotAcceleration")); }
	float& RotDecelerationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.RotDeceleration")); }
	float& MaxPitchRotSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.MaxPitchRotSpeed")); }
	float& MaxYawRotSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.MaxYawRotSpeed")); }
	float& FullAirFrictionVelocityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.FullAirFrictionVelocity")); }
	UE::Math::TVector<double>& MovementAccelFactorField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.MovementAccelFactor")); }
	FAccelerationInterpolatorVector& LinearVelInterpolatorField() { return *GetNativePointerField<FAccelerationInterpolatorVector*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.LinearVelInterpolator")); }
	FAccelerationInterpolatorFloat& YawVelInterpolatorField() { return *GetNativePointerField<FAccelerationInterpolatorFloat*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.YawVelInterpolator")); }
	FAccelerationInterpolatorFloat& PitchVelInterpolatorField() { return *GetNativePointerField<FAccelerationInterpolatorFloat*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.PitchVelInterpolator")); }
	FIIRInterpolatorVector& LinearVelInterpolator_IIRField() { return *GetNativePointerField<FIIRInterpolatorVector*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.LinearVelInterpolator_IIR")); }
	FIIRInterpolatorFloat& YawVelInterpolator_IIRField() { return *GetNativePointerField<FIIRInterpolatorFloat*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.YawVelInterpolator_IIR")); }
	FIIRInterpolatorFloat& PitchVelInterpolator_IIRField() { return *GetNativePointerField<FIIRInterpolatorFloat*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.PitchVelInterpolator_IIR")); }
	float& Acceleration_NewModelField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.Acceleration_NewModel")); }
	float& Deceleration_NewModelField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.Deceleration_NewModel")); }
	float& MaxSpeed_NewModelField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.MaxSpeed_NewModel")); }
	float& MaxYawRotSpeed_NewModelField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.MaxYawRotSpeed_NewModel")); }
	float& MaxPitchRotSpeed_NewModelField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.MaxPitchRotSpeed_NewModel")); }
	float& RotAcceleration_NewModelField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.RotAcceleration_NewModel")); }
	float& RotDeceleration_NewModelField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.RotDeceleration_NewModel")); }
	bool& bUseNewDroneFlightModelField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.bUseNewDroneFlightModel")); }
	float& MinAirFrictionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.MinAirFriction")); }
	int& DroneSpeedParamIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.DroneSpeedParamIndex")); }
	float& MaxSimulationTimestepField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.MaxSimulationTimestep")); }
	float& MinSpeedHeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.MinSpeedHeight")); }
	float& MaxSpeedHeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.MaxSpeedHeight")); }
	float& MaxSpeedHeightMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.MaxSpeedHeightMultiplier")); }
	float& MinPitchField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.MinPitch")); }
	float& MaxPitchField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.MaxPitch")); }
	float& CurrentAltitudeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.CurrentAltitude")); }
	float& DroneMaxAltitudeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.DroneMaxAltitude")); }
	float& DesiredHoverHeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.DesiredHoverHeight")); }
	float& MinHoverHeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.MinHoverHeight")); }
	float& MaintainHoverHeightToleranceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.MaintainHoverHeightTolerance")); }
	float& MaintainHoverHeightPredictionTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.MaintainHoverHeightPredictionTime")); }
	UE::Math::TVector<double>& ForcedFacingLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.ForcedFacingLocation")); }
	float& ForceFacingInterpInPctField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.ForceFacingInterpInPct")); }
	UE::Math::TVector<double>& LastFollowedPlayerFacingLocField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.LastFollowedPlayerFacingLoc")); }
	float& ForceFacingInterpInTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.ForceFacingInterpInTime")); }
	UE::Math::TVector<double>& FollowedActorLastPositionField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.FollowedActorLastPosition")); }
	UE::Math::TVector<double>& FollowedActorSmoothedPositionField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.FollowedActorSmoothedPosition")); }
	float& FollowedActorPositionInterpSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.FollowedActorPositionInterpSpeed")); }
	UE::Math::TVector<double>& ForceFacingPlayerLocalOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.ForceFacingPlayerLocalOffset")); }
	float& CurrentFOVField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.CurrentFOV")); }
	UE::Math::TVector<double>& PendingVelocityToAddField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.PendingVelocityToAdd")); }
	UE::Math::TRotator<double>& PendingRotVelocityToAddField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.PendingRotVelocityToAdd")); }
	UE::Math::TRotator<double>& LastForceFacingRotVelocityField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("UHoverDroneMovementComponent.LastForceFacingRotVelocity")); }
	BitFieldValue<bool, unsigned char> bMaintainHoverHeight() { return { this, ASAAPI_CACHED_BITFIELD("UHoverDroneMovementComponent.bMaintainHoverHeight")}; }
	BitFieldValue<bool, unsigned __int32> bSimulateRotation() { return { this, ASAAPI_CACHED_BITFIELD("UHoverDroneMovementComponent.bSimulateRotation")}; }
	BitFieldValue<bool, unsigned __int32> bIgnoreDroneLimiters() { return { this, ASAAPI_CACHED_BITFIELD("UHoverDroneMovementComponent.bIgnoreDroneLimiters")}; }
	BitFieldValue<bool, unsigned __int32> bForceFacingLocation() { return { this, ASAAPI_CACHED_BITFIELD("UHoverDroneMovementComponent.bForceFacingLocation")}; }
	BitFieldValue<bool, unsigned __int32> bTurbo() { return { this, ASAAPI_CACHED_BITFIELD("UHoverDroneMovementComponent.bTurbo")}; }
	BitFieldValue<bool, unsigned __int32> bForceFacingFollowedPlayer() { return { this, ASAAPI_CACHED_BITFIELD("UHoverDroneMovementComponent.bForceFacingFollowedPlayer")}; }
	BitFieldValue<bool, unsigned __int32> bTetherToFollowedPlayer() { return { this, ASAAPI_CACHED_BITFIELD("UHoverDroneMovementComponent.bTetherToFollowedPlayer")}; }
	BitFieldValue<bool, unsigned __int32> bResetInterpolation() { return { this, ASAAPI_CACHED_BITFIELD("UHoverDroneMovementComponent.bResetInterpolation")}; }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoverDroneMovementComponent.BeginPlay()")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoverDroneMovementComponent.OnRegister()")); }
	void ApplyControlInputToRotation_NewModel(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UHoverDroneMovementComponent.ApplyControlInputToRotation_NewModel(float)"), DeltaTime); }
	void OnTeleported() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoverDroneMovementComponent.OnTeleported()")); }
	void ApplyControlInputToVelocity(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UHoverDroneMovementComponent.ApplyControlInputToVelocity(float)"), DeltaTime); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UHoverDroneMovementComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	void InitializeComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoverDroneMovementComponent.InitializeComponent()")); }
	void ApplyControlInputToRotation(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UHoverDroneMovementComponent.ApplyControlInputToRotation(float)"), DeltaTime); }
	void UpdateAutoHover() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoverDroneMovementComponent.UpdateAutoHover()")); }
	void Init() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoverDroneMovementComponent.Init()")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoverDroneMovementComponent.OnUnregister()")); }
	float MeasureAltitude(UE::Math::TVector<double>* Location) { if (!Location) throw std::invalid_argument("Null native value parameter"); return NativeCall<float, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("UHoverDroneMovementComponent.MeasureAltitude(UE::Math::TVector<double>)"), *Location); }
	float GetInputFOVScale() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UHoverDroneMovementComponent.GetInputFOVScale()")); }
};
