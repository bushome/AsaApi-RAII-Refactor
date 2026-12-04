#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "UShooterCharacterMovement.h"

struct UDracoFlightMovementComponent : UShooterCharacterMovement
{
public:
	UDracoFlightMovementComponent() = delete;
	~UDracoFlightMovementComponent() = delete;
	UDracoFlightMovementComponent(const UDracoFlightMovementComponent&) = delete;
	UDracoFlightMovementComponent& operator=(const UDracoFlightMovementComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UDracoFlightMovementComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UDracoFlightMovementComponent"); }

	float& LandedRunningSpeedModifierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.LandedRunningSpeedModifier")); }
	float& HoverRunningSpeedModifierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.HoverRunningSpeedModifier")); }
	float& SprintRunningSpeedModifierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.SprintRunningSpeedModifier")); }
	float& SprintFastCruiseInputScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.SprintFastCruiseInputScale")); }
	float& SprintSlowCruiseInputScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.SprintSlowCruiseInputScale")); }
	float& GroundWalkSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.GroundWalkSpeed")); }
	float& GroundJumpZField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.GroundJumpZ")); }
	float& InputTapThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.InputTapThreshold")); }
	float& DoubleTapWindowSecondsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.DoubleTapWindowSeconds")); }
	float& BarrelRollTapLockoutSecondsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.BarrelRollTapLockoutSeconds")); }
	float& BarrelRollDashSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.BarrelRollDashSpeed")); }
	float& BarrelRollDashDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.BarrelRollDashDistance")); }
	float& DashFaceTargetTurnRateDegField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.DashFaceTargetTurnRateDeg")); }
	float& DashFollowControlTurnRateDegField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.DashFollowControlTurnRateDeg")); }
	float& DashControlRotationLookAtRateDegField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.DashControlRotationLookAtRateDeg")); }
	float& MaxDashSubstepDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.MaxDashSubstepDistance")); }
	int& MaxDashSubstepCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.MaxDashSubstepCount")); }
	float& TekShieldCheckRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.TekShieldCheckRadius")); }
	float& DashAnimVelocityMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.DashAnimVelocityMultiplier")); }
	float& ManeuverStaminaCostField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.ManeuverStaminaCost")); }
	float& SprintFlightStaminaDrainPerSecondField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.SprintFlightStaminaDrainPerSecond")); }
	float& SprintFlightStaminaDrainIntervalSecondsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.SprintFlightStaminaDrainIntervalSeconds")); }
	float& SprintFlightMinStaminaToEnterField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.SprintFlightMinStaminaToEnter")); }
	float& AirLoopMinSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.AirLoopMinSpeed")); }
	float& AirLoopMinRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.AirLoopMinRadius")); }
	float& AirLoopMaxRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.AirLoopMaxRadius")); }
	float& AirLoopFallbackDurationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.AirLoopFallbackDuration")); }
	float& AirLoopSteerRateDegField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.AirLoopSteerRateDeg")); }
	float& AirLoopAnimVelocityMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.AirLoopAnimVelocityMultiplier")); }
	float& AirLoopRollStartFractionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.AirLoopRollStartFraction")); }
	float& ControlRotationSampleMinIntervalSecondsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.ControlRotationSampleMinIntervalSeconds")); }
	float& ControlRotationSampleMaxCatchupSecondsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.ControlRotationSampleMaxCatchupSeconds")); }
	float& ScriptedMotionCorrectionGraceSecondsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.ScriptedMotionCorrectionGraceSeconds")); }
	float& HighSpeedCorrectionLeashScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.HighSpeedCorrectionLeashScale")); }
	float& HighSpeedCorrectionLeashMaxSecondsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.HighSpeedCorrectionLeashMaxSeconds")); }
	float& HighSpeedCorrectionMinLeashField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.HighSpeedCorrectionMinLeash")); }
	float& ManeuverEndReconcileToleranceCmField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.ManeuverEndReconcileToleranceCm")); }
	float& SteeredLoopEndReconcileToleranceCmField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.SteeredLoopEndReconcileToleranceCm")); }
	float& ScriptedMotionEntryBlendSecondsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.ScriptedMotionEntryBlendSeconds")); }
	bool& bDebugDrawAirLoopField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.bDebugDrawAirLoop")); }
	bool& bDebugDrawDashField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.bDebugDrawDash")); }
	float& ManeuverRequestMinIntervalSecondsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.ManeuverRequestMinIntervalSeconds")); }
	int& FlightModePollFrameIntervalField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.FlightModePollFrameInterval")); }
	float& PostFlightActionSprintHoldSecondsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.PostFlightActionSprintHoldSeconds")); }
	float& DiveMinDownSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.DiveMinDownSpeed")); }
	float& DiveFullDownSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.DiveFullDownSpeed")); }
	float& DiveMaxBonusSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.DiveMaxBonusSpeed")); }
	float& DiveSpeedRiseRateField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.DiveSpeedRiseRate")); }
	float& DiveSpeedFallRateField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.DiveSpeedFallRate")); }
	float& DiveRotationRateScaleAtMaxField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.DiveRotationRateScaleAtMax")); }
	float& DiveStateEnterAlphaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.DiveStateEnterAlpha")); }
	float& DiveStateExitAlphaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.DiveStateExitAlpha")); }
	float& DiveStateMinToggleIntervalSecondsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.DiveStateMinToggleIntervalSeconds")); }
	float& DiveImpactLandingMinSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.DiveImpactLandingMinSpeed")); }
	float& DiveImpactLandingMinDownSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.DiveImpactLandingMinDownSpeed")); }
	float& DiveImpactLandingMinAlphaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.DiveImpactLandingMinAlpha")); }
	float& GetMeStartHeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.GetMeStartHeight")); }
	float& GetMeDashSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.GetMeDashSpeed")); }
	float& GetMeTargetHeightOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.GetMeTargetHeightOffset")); }
	float& GetMeMountRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.GetMeMountRadius")); }
	bool& bAppliedProfileWasLandingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.bAppliedProfileWasLanding")); }
	double& DiveStateChangeNetworkTimeSecondsField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.DiveStateChangeNetworkTimeSeconds")); }
	float& DiveStateChangeBonusSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.DiveStateChangeBonusSpeed")); }
	bool& bIsDivingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.bIsDiving")); }
	bool& bUnriddenWantsSprintFlightField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.bUnriddenWantsSprintFlight")); }
	bool& bRiderWantsSprintFlightField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.bRiderWantsSprintFlight")); }
	double& ForcedSprintSkillUnlockExpireTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.ForcedSprintSkillUnlockExpireTime")); }
	unsigned __int64& LastFlightModePollFrameField() { return *GetNativePointerField<unsigned __int64*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.LastFlightModePollFrame")); }
	float& WindTunnelDiveBoostPercentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.WindTunnelDiveBoostPercent")); }
	float& WindTunnelCameraWeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.WindTunnelCameraWeight")); }
	float& WindTunnelCameraBlendTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.WindTunnelCameraBlendTime")); }
	double& WindTunnelCameraLastTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.WindTunnelCameraLastTime")); }
	float& CurrentDiveAlphaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.CurrentDiveAlpha")); }
	float& DiveCurrentBonusSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.DiveCurrentBonusSpeed")); }
	double& PendingLateralTapTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.PendingLateralTapTime")); }
	double& LastLateralDirectionalInputTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.LastLateralDirectionalInputTime")); }
	double& LateralTapLockoutEndTimeSecondsField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.LateralTapLockoutEndTimeSeconds")); }
	double& ScriptedActionSprintHoldEndTimeSecondsField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.ScriptedActionSprintHoldEndTimeSeconds")); }
	bool& bObservedFlyingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.bObservedFlying")); }
	bool& bLastObservedHasRiderField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.bLastObservedHasRider")); }
	bool& bLastAppliedDiveStateField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.bLastAppliedDiveState")); }
	double& LastDiveStateToggleNetworkTimeSecondsField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.LastDiveStateToggleNetworkTimeSeconds")); }
	bool& bRunningAirLoopField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.bRunningAirLoop")); }
	double& LoopStartTimeSecondsField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.LoopStartTimeSeconds")); }
	float& LoopDurationSecondsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.LoopDurationSeconds")); }
	float& LoopInitialSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.LoopInitialSpeed")); }
	float& QuickTurnStartControlYawField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.QuickTurnStartControlYaw")); }
	float& QuickTurnStartControlPitchField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.QuickTurnStartControlPitch")); }
	float& QuickTurnControlYawDeltaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.QuickTurnControlYawDelta")); }
	float& QuickTurnControlPitchDeltaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.QuickTurnControlPitchDelta")); }
	float& LoopPitchSweepDegreesField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.LoopPitchSweepDegrees")); }
	float& LoopRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.LoopRadius")); }
	float& ManeuverEntryBonusSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.ManeuverEntryBonusSpeed")); }
	float& ActiveManeuverChargeBonusPercentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.ActiveManeuverChargeBonusPercent")); }
	bool& bAirLoopUsesQuickTurnYawField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.bAirLoopUsesQuickTurnYaw")); }
	bool& bRunningDashField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.bRunningDash")); }
	double& DashStartTimeSecondsField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.DashStartTimeSeconds")); }
	float& DashDurationSecondsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.DashDurationSeconds")); }
	float& DashDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.DashDistance")); }
	float& DashExitSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.DashExitSpeed")); }
	bool& bDashYawOnlySteeringField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.bDashYawOnlySteering")); }
	bool& bDashForcesControlRotationToTargetField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.bDashForcesControlRotationToTarget")); }
	bool& bDashCollidesWithPawnsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.bDashCollidesWithPawns")); }
	bool& bScriptedGetMeInProgressField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.bScriptedGetMeInProgress")); }
	unsigned char& SavedScriptedMotionNetworkSmoothingModeField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.SavedScriptedMotionNetworkSmoothingMode")); }
	bool& bSavedScriptedMotionDisableControllerDesiredRotationField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.bSavedScriptedMotionDisableControllerDesiredRotation")); }
	bool& bSavedScriptedMotionPreventCharacterBasingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.bSavedScriptedMotionPreventCharacterBasing")); }
	bool& bScriptedPawnCollisionIgnoreActiveField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.bScriptedPawnCollisionIgnoreActive")); }
	double& ScriptedMotionCorrectionGraceEndNetworkTimeSecondsField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.ScriptedMotionCorrectionGraceEndNetworkTimeSeconds")); }
	double& ScriptedMotionDeterministicEndTimeSecondsField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.ScriptedMotionDeterministicEndTimeSeconds")); }
	double& ScriptedMotionWatchdogRealDeadlineSecondsField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.ScriptedMotionWatchdogRealDeadlineSeconds")); }
	bool& bScriptedMotionLocallyCompletedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.bScriptedMotionLocallyCompleted")); }
	float& ReceivedAirLoopControlYawField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.ReceivedAirLoopControlYaw")); }
	float& ReceivedAirLoopControlPitchField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.ReceivedAirLoopControlPitch")); }
	double& ReceivedAirLoopControlSampleTimeSecondsField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.ReceivedAirLoopControlSampleTimeSeconds")); }
	bool& bHasReceivedAirLoopControlSampleField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.bHasReceivedAirLoopControlSample")); }
	float& DiveRampAnchorBonusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.DiveRampAnchorBonus")); }
	double& DiveRampAnchorTimeSecondsField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.DiveRampAnchorTimeSeconds")); }
	bool& bDiveRampRisingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.bDiveRampRising")); }
	bool& bDiveDistanceMilestoneTrackingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.bDiveDistanceMilestoneTracking")); }
	float& AccumulatedDiveDistanceMilestoneMetersField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.AccumulatedDiveDistanceMilestoneMeters")); }
	bool& bScriptedEntryBlendArmedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.bScriptedEntryBlendArmed")); }
	double& ScriptedEntryBlendStartTimeSecondsField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.ScriptedEntryBlendStartTimeSeconds")); }
	double& NextSprintFlightStaminaDrainTimeSecondsField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.NextSprintFlightStaminaDrainTimeSeconds")); }

	void SetDefaultMovementMode() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.SetDefaultMovementMode()")); }
	void StartScriptedActionSprintHold() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.StartScriptedActionSprintHold()")); }
	bool IsWithinScriptedMotionCorrectionGrace() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.IsWithinScriptedMotionCorrectionGrace()")); }
	bool ShouldResolveScriptedMotionCollision() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ShouldResolveScriptedMotionCollision()")); }
	void UpdateActiveFlightSystems() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.UpdateActiveFlightSystems()")); }
	void NetApplyRiderSprintMode_Implementation(bool bWantsSprint) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.NetApplyRiderSprintMode_Implementation(bool)"), bWantsSprint); }
	void ApplyFlightMovementProfile() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ApplyFlightMovementProfile()")); }
	bool ShouldEnableServerCorrectionRejection() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ShouldEnableServerCorrectionRejection()")); }
	static UDracoFlightMovementComponent* GetDracoFlightMovementComponent(APrimalDinoCharacter* Dino) { return NativeCall<UDracoFlightMovementComponent*, APrimalDinoCharacter*>(nullptr, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.GetDracoFlightMovementComponent(APrimalDinoCharacter*)"), Dino); }
	void OnRep_RiderWantsSprintFlight() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.OnRep_RiderWantsSprintFlight()")); }
	bool TryMountScriptedGetMeCharacter() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.TryMountScriptedGetMeCharacter()")); }
	void ResetLateralTapState(bool bStartLockout) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ResetLateralTapState(bool)"), bStartLockout); }
	void ServerSetSprintMode(bool bWantsSprint) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ServerSetSprintMode(bool)"), bWantsSprint); }
	void ApplyForcedSprintFlightOverride() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ApplyForcedSprintFlightOverride()")); }
	void UpdateReplicatedDiveStateFromAlpha() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.UpdateReplicatedDiveStateFromAlpha()")); }
	float CurrentManeuverProgressPercent() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.CurrentManeuverProgressPercent()")); }
	float BPGetMinimumDiveBoostSpeed_Implementation() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.BPGetMinimumDiveBoostSpeed_Implementation()")); }
	bool IsAppliedFlightProfileStale() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.IsAppliedFlightProfileStale()")); }
	bool IsScriptedActionSprintHoldActive() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.IsScriptedActionSprintHoldActive()")); }
	void SetUnriddenWantsSprintFlight(bool bWantsSprint) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.SetUnriddenWantsSprintFlight(bool)"), bWantsSprint); }
	void MulticastAirLoopSteering(float ControlYaw, float ControlPitch, double SampleTimeSeconds) { NativeCall<void, float, float, double>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.MulticastAirLoopSteering(float,float,double)"), ControlYaw, ControlPitch, SampleTimeSeconds); }
	void NetApplyUnriddenSprintFlightRequest_Implementation(bool bWantsSprint) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.NetApplyUnriddenSprintFlightRequest_Implementation(bool)"), bWantsSprint); }
	void UpdateFlightModeState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.UpdateFlightModeState()")); }
	void EndScriptedMotionPawnCollisionIgnore() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.EndScriptedMotionPawnCollisionIgnore()")); }
	bool CacheOwnerDino() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.CacheOwnerDino()")); }
	bool CancelActiveDash() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.CancelActiveDash()")); }
	float BPGetManeuverCooldownMultiplier_Implementation() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.BPGetManeuverCooldownMultiplier_Implementation()")); }
	void NetApplyDiveSpeedState_Implementation(float NewDiveAlpha, float NewBonusSpeed, double StateChangeTimeSeconds) { NativeCall<void, float, float, double>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.NetApplyDiveSpeedState_Implementation(float,float,double)"), NewDiveAlpha, NewBonusSpeed, StateChangeTimeSeconds); }
	void NotifyMovementModeChanged(bool bIsFlyingNow) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.NotifyMovementModeChanged(bool)"), bIsFlyingNow); }
	void ServerUpdateAirLoopSteering_Implementation(float ControlYaw, float ControlPitch, double SampleTimeSeconds) { NativeCall<void, float, float, double>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ServerUpdateAirLoopSteering_Implementation(float,float,double)"), ControlYaw, ControlPitch, SampleTimeSeconds); }
	bool TryStartScriptedGetMe(AShooterCharacter* TargetCharacter) { return NativeCall<bool, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.TryStartScriptedGetMe(AShooterCharacter*)"), TargetCharacter); }
	float GetDownwardSpeed() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.GetDownwardSpeed()")); }
	void TrySetSprintMode(bool bWantsSprint) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.TrySetSprintMode(bool)"), bWantsSprint); }
	void ServerSetSprintMode_Implementation(bool bWantsSprint) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ServerSetSprintMode_Implementation(bool)"), bWantsSprint); }
	float GetCurrentFlightSpeed() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.GetCurrentFlightSpeed()")); }
	bool IsSprintModeSkillUnlocked() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.IsSprintModeSkillUnlocked()")); }
	bool ApplyDiveSpeedState(float NewDiveAlpha, float NewBonusSpeed, double StateChangeTimeSeconds) { return NativeCall<bool, float, float, double>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ApplyDiveSpeedState(float,float,double)"), NewDiveAlpha, NewBonusSpeed, StateChangeTimeSeconds); }
	void UpdateSprintFlightStaminaDrain() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.UpdateSprintFlightStaminaDrain()")); }
	void MulticastAirLoopSteering_Implementation(float ControlYaw, float ControlPitch, double SampleTimeSeconds) { NativeCall<void, float, float, double>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.MulticastAirLoopSteering_Implementation(float,float,double)"), ControlYaw, ControlPitch, SampleTimeSeconds); }
	float GetCustomRotationRateModifier() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.GetCustomRotationRateModifier()")); }
	void BeginScriptedMotionPawnCollisionIgnore() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.BeginScriptedMotionPawnCollisionIgnore()")); }
	void RestoreMovementDefaults() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.RestoreMovementDefaults()")); }
	float GetEffectiveDiveMaxBonusSpeed() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.GetEffectiveDiveMaxBonusSpeed()")); }
	void ResetDashState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ResetDashState()")); }
	void UpdateDash() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.UpdateDash()")); }
	float GetCurrentDashProgressPercent() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.GetCurrentDashProgressPercent()")); }
	void EnterScriptedMotion() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.EnterScriptedMotion()")); }
	void UpdateAirLoop() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.UpdateAirLoop()")); }
	void RestoreFlightModeAfterScriptedAction(bool bHoldSprint) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.RestoreFlightModeAfterScriptedAction(bool)"), bHoldSprint); }
	float GetDiveBonusAppliedPercent() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.GetDiveBonusAppliedPercent()")); }
	void ForceSprintSkillUnlockedFor(float DurationSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ForceSprintSkillUnlockedFor(float)"), DurationSeconds); }
	void PhysicsRotation(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.PhysicsRotation(float)"), DeltaTime); }
	float ResolveSprintForwardInput(float AxisValue) { return NativeCall<float, float>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ResolveSprintForwardInput(float)"), AxisValue); }
	bool BPCanEnterSprintMode() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.BPCanEnterSprintMode()")); }
	void DoBarrelRollDash(bool bRight, double StartTimeSeconds) { NativeCall<void, bool, double>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.DoBarrelRollDash(bool,double)"), bRight, StartTimeSeconds); }
	void EvaluateLateralDoubleTap(float AxisValue) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.EvaluateLateralDoubleTap(float)"), AxisValue); }
	bool HasEnoughStaminaForSprintFlight() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.HasEnoughStaminaForSprintFlight()")); }
	void ServerUpdateAirLoopSteering(float ControlYaw, float ControlPitch, double SampleTimeSeconds) { NativeCall<void, float, float, double>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ServerUpdateAirLoopSteering(float,float,double)"), ControlYaw, ControlPitch, SampleTimeSeconds); }
	float BPGetManeuverCooldownMultiplier() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.BPGetManeuverCooldownMultiplier()")); }
	void ApplyRiderSprintMode(bool bWantsSprint) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ApplyRiderSprintMode(bool)"), bWantsSprint); }
	bool ShouldConsumeFlightInput() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ShouldConsumeFlightInput()")); }
	float GetCustomMaxSpeedModifier() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.GetCustomMaxSpeedModifier()")); }
	void OnRep_DiveState(bool bPreviousIsDiving) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.OnRep_DiveState(bool)"), bPreviousIsDiving); }
	float GetFlightSpeedPercent() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.GetFlightSpeedPercent()")); }
	void ApplyAirLoopMeshVisual(float Alpha) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ApplyAirLoopMeshVisual(float)"), Alpha); }
	void NetApplyDiveState(bool bNewIsDiving, double StateChangeTimeSeconds, float BonusSpeedAtChange) { NativeCall<void, bool, double, float>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.NetApplyDiveState(bool,double,float)"), bNewIsDiving, StateChangeTimeSeconds, BonusSpeedAtChange); }
	void NotifyRiderCleared(AShooterCharacter* __formal) { NativeCall<void, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.NotifyRiderCleared(AShooterCharacter*)"), __formal); }
	bool CanEnterSprintMode() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.CanEnterSprintMode()")); }
	void HandleDinoLandingStateReset(APrimalDinoCharacter* ForDino) { NativeCall<void, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.HandleDinoLandingStateReset(APrimalDinoCharacter*)"), ForDino); }
	bool IsSprintFlightRequested() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.IsSprintFlightRequested()")); }
	void NetApplyRiderSprintMode(bool bWantsSprint) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.NetApplyRiderSprintMode(bool)"), bWantsSprint); }
	void UnbindDinoLandingDelegates() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.UnbindDinoLandingDelegates()")); }
	void NetApplyDiveSpeedState(float NewDiveAlpha, float NewBonusSpeed, double StateChangeTimeSeconds) { NativeCall<void, float, float, double>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.NetApplyDiveSpeedState(float,float,double)"), NewDiveAlpha, NewBonusSpeed, StateChangeTimeSeconds); }
	bool PassesSprintStaminaAndVeto() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.PassesSprintStaminaAndVeto()")); }
	bool CanEnableSprintFlight() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.CanEnableSprintFlight()")); }
	bool ApplyDiveState(bool bNewIsDiving, bool bNotify, double StateChangeTimeSeconds, float BonusSpeedAtChange) { return NativeCall<bool, bool, bool, double, float>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ApplyDiveState(bool,bool,double,float)"), bNewIsDiving, bNotify, StateChangeTimeSeconds, BonusSpeedAtChange); }
	bool HasActiveScriptedMotion() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.HasActiveScriptedMotion()")); }
	bool BPCanEnterSprintMode_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.BPCanEnterSprintMode_Implementation()")); }
	void NetApplyDiveState_Implementation(bool bNewIsDiving, double StateChangeTimeSeconds, float BonusSpeedAtChange) { NativeCall<void, bool, double, float>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.NetApplyDiveState_Implementation(bool,double,float)"), bNewIsDiving, StateChangeTimeSeconds, BonusSpeedAtChange); }
	void ExitScriptedMotion() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ExitScriptedMotion()")); }
	void ArmScriptedMotionWatchdog() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ArmScriptedMotionWatchdog()")); }
	double GetDragonNetworkTimeSeconds() { return NativeCall<double>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.GetDragonNetworkTimeSeconds()")); }
	void UpdateAirLoopSteering() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.UpdateAirLoopSteering()")); }
	bool RefreshFlightModeFromOwnerState(bool bForce) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.RefreshFlightModeFromOwnerState(bool)"), bForce); }
	bool BPPreventFlightModeToggle(bool bWantsSprintMode) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.BPPreventFlightModeToggle(bool)"), bWantsSprintMode); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.BeginPlay()")); }
	void SetCurrentDiveBoostSpeed(float NewDiveBoostSpeed) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.SetCurrentDiveBoostSpeed(float)"), NewDiveBoostSpeed); }
	void NotifyRiderMounted(AShooterCharacter* NewRider) { NativeCall<void, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.NotifyRiderMounted(AShooterCharacter*)"), NewRider); }
	bool ShouldForceSprintForScriptedAction() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ShouldForceSprintForScriptedAction()")); }
	void ApplyUnriddenSprintFlightRequest(bool bWantsSprint) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ApplyUnriddenSprintFlightRequest(bool)"), bWantsSprint); }
	float GetEffectiveSprintFlightStaminaDrainPerSecond() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.GetEffectiveSprintFlightStaminaDrainPerSecond()")); }
	bool ShouldProcessDracoInput() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ShouldProcessDracoInput()")); }
	float GetCurrentDiveBoostSpeed() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.GetCurrentDiveBoostSpeed()")); }
	void ApplyDiveDistanceMilestoneProgress() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ApplyDiveDistanceMilestoneProgress()")); }
	bool IsOwnerFlyingForFlightMode() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.IsOwnerFlyingForFlightMode()")); }
	void NetApplyUnriddenSprintFlightRequest(bool bWantsSprint) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.NetApplyUnriddenSprintFlightRequest(bool)"), bWantsSprint); }
	bool StoreReceivedAirLoopSteering(float ControlYaw, float ControlPitch, double SampleTimeSeconds) { return NativeCall<bool, float, float, double>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.StoreReceivedAirLoopSteering(float,float,double)"), ControlYaw, ControlPitch, SampleTimeSeconds); }
	float GetDiveEffectiveMaxFlightSpeed() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.GetDiveEffectiveMaxFlightSpeed()")); }
	float BPGetMinimumDiveBoostSpeed() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.BPGetMinimumDiveBoostSpeed()")); }
	bool CancelActiveManeuver() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.CancelActiveManeuver()")); }
	void OnRep_UnriddenWantsSprintFlight() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.OnRep_UnriddenWantsSprintFlight()")); }
	void CancelScriptedGetMe() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.CancelScriptedGetMe()")); }
	void UpdateDiveState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.UpdateDiveState()")); }
	void ResetTransientState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ResetTransientState()")); }
	bool AreFlightSkillsFullyUnlocked() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.AreFlightSkillsFullyUnlocked()")); }
	bool ResetDiveSpeedState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ResetDiveSpeedState()")); }
	float GetEffectiveManeuverStaminaCost() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.GetEffectiveManeuverStaminaCost()")); }
	void ApplyQuickTurnControlRotation(float Alpha) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ApplyQuickTurnControlRotation(float)"), Alpha); }
	void ResetAirLoopState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ResetAirLoopState()")); }

	APrimalDinoCharacter*& CachedOwnerDinoField() { return *GetNativePointerField<APrimalDinoCharacter**>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.CachedOwnerDino")); }
	APrimalDinoCharacter*& BoundLandingDinoField() { return *GetNativePointerField<APrimalDinoCharacter**>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.BoundLandingDino")); }

	FDragonFlightModeChangedSignature& OnFlightModeChangedField() { return *GetNativePointerField<FDragonFlightModeChangedSignature*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.OnFlightModeChanged")); }
	FDragonManeuverExecutedSignature& OnManeuverExecutedField() { return *GetNativePointerField<FDragonManeuverExecutedSignature*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.OnManeuverExecuted")); }
	FDragonDiveStateChangedSignature& OnDiveStateChangedField() { return *GetNativePointerField<FDragonDiveStateChangedSignature*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.OnDiveStateChanged")); }
	FDragonDiveImpactHitNotifiedSignature& OnDiveImpactHitNotifiedField() { return *GetNativePointerField<FDragonDiveImpactHitNotifiedSignature*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.OnDiveImpactHitNotified")); }
	FDragonDiveLandNotifiedSignature& OnDiveLandNotifiedField() { return *GetNativePointerField<FDragonDiveLandNotifiedSignature*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.OnDiveLandNotified")); }
	FDragonManeuverFinishedSignature& OnManeuverFinishedField() { return *GetNativePointerField<FDragonManeuverFinishedSignature*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.OnManeuverFinished")); }
	FDragonDashEndedSignature& OnDashEndedField() { return *GetNativePointerField<FDragonDashEndedSignature*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.OnDashEnded")); }
	FDragonScriptedGetMeEndedSignature& OnScriptedGetMeEndedField() { return *GetNativePointerField<FDragonScriptedGetMeEndedSignature*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.OnScriptedGetMeEnded")); }
	TWeakObjectPtr<APrimalBuff_WindTunnel, FWeakObjectPtr>& WindTunnelBuffField() { return *GetNativePointerField<TWeakObjectPtr<APrimalBuff_WindTunnel, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.WindTunnelBuff")); }
	FDragonFlightModeTuning& HoverModeField() { return *GetNativePointerField<FDragonFlightModeTuning*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.HoverMode")); }
	FDragonFlightModeTuning& SprintModeField() { return *GetNativePointerField<FDragonFlightModeTuning*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.SprintMode")); }
	FSkillModifierRef& ManeuverCooldownModifierField() { return *GetNativePointerField<FSkillModifierRef*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.ManeuverCooldownModifier")); }
	FSkillModifierRef& ManeuverStaminaCostModifierField() { return *GetNativePointerField<FSkillModifierRef*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.ManeuverStaminaCostModifier")); }
	FSkillModifierRef& SprintFlightStaminaCostModifierField() { return *GetNativePointerField<FSkillModifierRef*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.SprintFlightStaminaCostModifier")); }
	FSkillModifierRef& DiveBoostMaxChargeModifierField() { return *GetNativePointerField<FSkillModifierRef*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.DiveBoostMaxChargeModifier")); }
	FName& SprintModeUnlockSkillNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.SprintModeUnlockSkillName")); }
	FName& DiveUnlockSkillNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.DiveUnlockSkillName")); }
	FName& BarrelRollUnlockSkillNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.BarrelRollUnlockSkillName")); }
	FName& QuickTurnUnlockSkillNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.QuickTurnUnlockSkillName")); }
	FName& BackflipUnlockSkillNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.BackflipUnlockSkillName")); }
	FDragonManeuverTuning& BarrelRollLeftManeuverField() { return *GetNativePointerField<FDragonManeuverTuning*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.BarrelRollLeftManeuver")); }
	FDragonManeuverTuning& BarrelRollRightManeuverField() { return *GetNativePointerField<FDragonManeuverTuning*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.BarrelRollRightManeuver")); }
	FDragonManeuverTuning& LoopBackflipManeuverField() { return *GetNativePointerField<FDragonManeuverTuning*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.LoopBackflipManeuver")); }
	FDragonManeuverTuning& QuickTurnManeuverField() { return *GetNativePointerField<FDragonManeuverTuning*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.QuickTurnManeuver")); }
	TArray<FName, TSizedDefaultAllocator<32> >& DiveDistanceMilestoneNamesField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.DiveDistanceMilestoneNames")); }
	UE::Math::TVector<double>& WindTunnelCameraFramingField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.WindTunnelCameraFraming")); }
	UE::Math::TVector<double>& WindTunnelCameraLastOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.WindTunnelCameraLastOffset")); }
	UE::Math::TVector<double>& LoopCenterLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.LoopCenterLocation")); }
	UE::Math::TVector<double>& LoopInitialForwardField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.LoopInitialForward")); }
	UE::Math::TVector<double>& LoopInitialUpField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.LoopInitialUp")); }
	UE::Math::TVector<double>& DashStartLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.DashStartLocation")); }
	UE::Math::TVector<double>& DashTargetLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.DashTargetLocation")); }
	UE::Math::TVector<double>& DashTravelDirectionField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.DashTravelDirection")); }
	TWeakObjectPtr<AShooterCharacter, FWeakObjectPtr>& PendingGetMeCharacterField() { return *GetNativePointerField<TWeakObjectPtr<AShooterCharacter, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.PendingGetMeCharacter")); }
	TWeakObjectPtr<UPrimitiveComponent, FWeakObjectPtr>& ScriptedPawnCollisionIgnoredComponentField() { return *GetNativePointerField<TWeakObjectPtr<UPrimitiveComponent, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.ScriptedPawnCollisionIgnoredComponent")); }
	UE::Math::TVector<double>& ScriptedMotionLocalCompletionLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.ScriptedMotionLocalCompletionLocation")); }
	TWeakObjectPtr<AShooterPlayerController, FWeakObjectPtr>& CachedRiderSPCField() { return *GetNativePointerField<TWeakObjectPtr<AShooterPlayerController, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.CachedRiderSPC")); }
	UE::Math::TVector<double>& ScriptedEntryBlendLocOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UDracoFlightMovementComponent.ScriptedEntryBlendLocOffset")); }
	bool GetCurrentDashParams(FDragonDashParams& OutParams) { return NativeCall<bool, FDragonDashParams&>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.GetCurrentDashParams(FDragonDashParams&)"), OutParams); }
	UE::Math::TVector<double>* TimeAdjustScriptedEndLocation(UE::Math::TVector<double>* result, const UE::Math::TVector<double>& EndpointLocation, const UE::Math::TVector<double>& ExitVelocity) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, const UE::Math::TVector<double>&, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.TimeAdjustScriptedEndLocation(UE::Math::TVector<double>&,UE::Math::TVector<double>&)"), result, EndpointLocation, ExitVelocity); }
	bool StartGetMeDash(AShooterCharacter* TargetCharacter, const UE::Math::TVector<double>& TargetLocation) { return NativeCall<bool, AShooterCharacter*, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.StartGetMeDash(AShooterCharacter*,UE::Math::TVector<double>&)"), TargetCharacter, TargetLocation); }
	void OnMovementUpdated(float DeltaSeconds, const UE::Math::TVector<double>& OldLocation, const UE::Math::TVector<double>& OldVelocity) { NativeCall<void, float, const UE::Math::TVector<double>&, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.OnMovementUpdated(float,UE::Math::TVector<double>&,UE::Math::TVector<double>&)"), DeltaSeconds, OldLocation, OldVelocity); }
	bool StartDashInternal(const FDragonDashParams& Params, double StartTimeSeconds) { return NativeCall<bool, const FDragonDashParams&, double>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.StartDashInternal(FDragonDashParams&,double)"), Params, StartTimeSeconds); }
	void NetNotifyDiveImpactHit(const FHitResult& Hit) { NativeCall<void, const FHitResult&>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.NetNotifyDiveImpactHit(FHitResult&)"), Hit); }
	void UpdateDashControlRotationToTarget(const UE::Math::TVector<double>& DashLocation, float DeltaSeconds) { NativeCall<void, const UE::Math::TVector<double>&, float>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.UpdateDashControlRotationToTarget(UE::Math::TVector<double>&,float)"), DashLocation, DeltaSeconds); }
	bool GetWindTunnelCameraLocation(const UE::Math::TVector<double>& CameraLocation, const UE::Math::TRotator<double>& CameraRotation, UE::Math::TVector<double>& OutLocation) { return NativeCall<bool, const UE::Math::TVector<double>&, const UE::Math::TRotator<double>&, UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.GetWindTunnelCameraLocation(UE::Math::TVector<double>&,UE::Math::TRotator<double>&,UE::Math::TVector<double>&)"), CameraLocation, CameraRotation, OutLocation); }
	bool TryTeleportOwnerToGetMeStagingPoint(AShooterCharacter* TargetCharacter, const UE::Math::TVector<double>& TargetLocation) { return NativeCall<bool, AShooterCharacter*, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.TryTeleportOwnerToGetMeStagingPoint(AShooterCharacter*,UE::Math::TVector<double>&)"), TargetCharacter, TargetLocation); }
	bool RetargetActiveDash(const UE::Math::TVector<double>& NewEndLocation) { return NativeCall<bool, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.RetargetActiveDash(UE::Math::TVector<double>&)"), NewEndLocation); }
	void OnMovementModeChanged(EMovementMode PreviousMovementMode, unsigned char PreviousCustomMode) { NativeCall<void, EMovementMode, unsigned char>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.OnMovementModeChanged(EMovementMode,unsignedchar)"), PreviousMovementMode, PreviousCustomMode); }
	bool ServerCheckClientError(float ClientTimeStamp, float DeltaTime, const UE::Math::TVector<double>& Accel, const UE::Math::TVector<double>& ClientWorldLocation, const UE::Math::TVector<double>& RelativeClientLocation, FMovementBaseInterfaceData* ClientMovementBaseInterfaceData, FName ClientBaseBoneName, unsigned char ClientMovementMode) { return NativeCall<bool, float, float, const UE::Math::TVector<double>&, const UE::Math::TVector<double>&, const UE::Math::TVector<double>&, FMovementBaseInterfaceData*, FName, unsigned char>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ServerCheckClientError(float,float,UE::Math::TVector<double>&,UE::Math::TVector<double>&,UE::Math::TVector<double>&,FMovementBaseInterfaceData*,FName,unsignedchar)"), ClientTimeStamp, DeltaTime, Accel, ClientWorldLocation, RelativeClientLocation, ClientMovementBaseInterfaceData, ClientBaseBoneName, ClientMovementMode); }
	UE::Math::TVector<double>* ConsumeInputVector(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ConsumeInputVector()"), result); }
	void NetNotifyDiveLand_Implementation(UE::Math::TVector<double>* LandingLocation) { if (!LandingLocation) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.NetNotifyDiveLand_Implementation(UE::Math::TVector<double>)"), *LandingLocation); }
	UE::Math::TVector<double>* AlignInputWithWindTunnel(UE::Math::TVector<double>* result, const UE::Math::TVector<double>& InputVector) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.AlignInputWithWindTunnel(UE::Math::TVector<double>&)"), result, InputVector); }
	bool CanGetMeDashAlongCorridor(const UE::Math::TVector<double>& StartLocation, const UE::Math::TVector<double>& TargetLocation, AShooterCharacter* TargetCharacter) { return NativeCall<bool, const UE::Math::TVector<double>&, const UE::Math::TVector<double>&, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.CanGetMeDashAlongCorridor(UE::Math::TVector<double>&,UE::Math::TVector<double>&,AShooterCharacter*)"), StartLocation, TargetLocation, TargetCharacter); }
	void NetNotifyDiveImpactHit_Implementation(const FHitResult& Hit) { NativeCall<void, const FHitResult&>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.NetNotifyDiveImpactHit_Implementation(FHitResult&)"), Hit); }
	float GetFlightSkillMultiplier(const FSkillModifierRef& SkillModifier) { return NativeCall<float, const FSkillModifierRef&>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.GetFlightSkillMultiplier(FSkillModifierRef&)"), SkillModifier); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	bool IsFlightSkillUnlocked(FName SkillName) { return NativeCall<bool, FName>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.IsFlightSkillUnlocked(FName)"), SkillName); }
	bool CanAutoLandFromImpact(const FHitResult& Hit) { return NativeCall<bool, const FHitResult&>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.CanAutoLandFromImpact(FHitResult&)"), Hit); }
	UE::Math::TQuat<double>* ComputeAirLoopSteeringTarget(UE::Math::TQuat<double>* result, const UE::Math::TRotator<double>& ControlRotation) { return NativeCall<UE::Math::TQuat<double>*, UE::Math::TQuat<double>*, const UE::Math::TRotator<double>&>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ComputeAirLoopSteeringTarget(UE::Math::TRotator<double>&)"), result, ControlRotation); }
	void AddInputVector(UE::Math::TVector<double>* WorldVector, bool bForce) { if (!WorldVector) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, bool>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.AddInputVector(UE::Math::TVector<double>,bool)"), *WorldVector, bForce); }
	bool ShouldSuppressClientFlightCorrection(const UE::Math::TVector<double>& ClientWorldLocation, float MoveDeltaSeconds) { return NativeCall<bool, const UE::Math::TVector<double>&, float>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ShouldSuppressClientFlightCorrection(UE::Math::TVector<double>&,float)"), ClientWorldLocation, MoveDeltaSeconds); }
	bool HandleDiveImpactHit(const FHitResult& Hit, UE::Math::TVector<double>& OutLandingLocation) { return NativeCall<bool, const FHitResult&, UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.HandleDiveImpactHit(FHitResult&,UE::Math::TVector<double>&)"), Hit, OutLandingLocation); }
	bool StartDash(const FDragonDashParams& Params) { return NativeCall<bool, const FDragonDashParams&>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.StartDash(FDragonDashParams&)"), Params); }
	static UE::Math::TRotator<double>* MakeStableFaceTargetDashRotation(UE::Math::TRotator<double>* result, const UE::Math::TVector<double>& FaceDirection, const UE::Math::TRotator<double>& ReferenceRotation) { return NativeCall<UE::Math::TRotator<double>*, UE::Math::TRotator<double>*, const UE::Math::TVector<double>&, const UE::Math::TRotator<double>&>(nullptr, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.MakeStableFaceTargetDashRotation(UE::Math::TVector<double>&,UE::Math::TRotator<double>&)"), result, FaceDirection, ReferenceRotation); }
	void NetNotifyDiveLand(UE::Math::TVector<double>* LandingLocation) { if (!LandingLocation) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.NetNotifyDiveLand(UE::Math::TVector<double>)"), *LandingLocation); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	UE::Math::TQuat<double>* ComputeAirLoopActorDelta(UE::Math::TQuat<double>* result, float Alpha) { return NativeCall<UE::Math::TQuat<double>*, UE::Math::TQuat<double>*, float>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ComputeAirLoopActorDelta(float)"), result, Alpha); }
	UE::Math::TVector<double>* GetForwardInputDirection(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.GetForwardInputDirection()"), result); }
	bool ShouldAcceptServerCorrection(const UE::Math::TVector<double>& __formal) { return NativeCall<bool, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UDracoFlightMovementComponent.ShouldAcceptServerCorrection(UE::Math::TVector<double>&)"), __formal); }
};
