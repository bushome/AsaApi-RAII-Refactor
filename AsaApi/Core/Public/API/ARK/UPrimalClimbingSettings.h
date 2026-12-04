#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "UObject.h"

struct UPrimalClimbingSettings : UObject
{
public:
	UPrimalClimbingSettings() = delete;
	~UPrimalClimbingSettings() = delete;
	UPrimalClimbingSettings(const UPrimalClimbingSettings&) = delete;
	UPrimalClimbingSettings& operator=(const UPrimalClimbingSettings&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalClimbingSettings"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalClimbingSettings"); }

	bool& bDebugField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.bDebug")); }
	bool& bAllowInputClimbingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.bAllowInputClimbing")); }
	bool& bAllowSlidingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.bAllowSliding")); }
	float& ArmSwitchAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.ArmSwitchAngle")); }
	float& PreFlinchUnclimbableIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.PreFlinchUnclimbableInterval")); }
	float& PostFlinchUnclimbableIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.PostFlinchUnclimbableInterval")); }
	float& ClimbingWaitAfterQuakeFallField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.ClimbingWaitAfterQuakeFall")); }
	bool& bUseExtendedLandTraceField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.bUseExtendedLandTrace")); }
	float& RootLocationInterpSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.RootLocationInterpSpeed")); }
	float& JumpUpVelocityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.JumpUpVelocity")); }
	float& JumpForwardVelocityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.JumpForwardVelocity")); }
	float& JumpDirectionVelocityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.JumpDirectionVelocity")); }
	float& JumpCameraTransitionDurationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.JumpCameraTransitionDuration")); }
	float& ClimbingWaitForJumpField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.ClimbingWaitForJump")); }
	float& ForceReleaseOnImpulseForceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.ForceReleaseOnImpulseForce")); }
	float& AttachAnchoredTraceRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.AttachAnchoredTraceRadius")); }
	float& AttachEffectTraceDistanceForwardField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.AttachEffectTraceDistanceForward")); }
	float& AttachEffectTraceDistanceBackwardField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.AttachEffectTraceDistanceBackward")); }
	float& MinAimDirectionDotField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.MinAimDirectionDot")); }
	float& AimDirectionBiasField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.AimDirectionBias")); }
	float& TracePlaneInterpolationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.TracePlaneInterpolation")); }
	float& HangingTracePlaneInterpolationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.HangingTracePlaneInterpolation")); }
	float& MinFloorDirectionDotField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.MinFloorDirectionDot")); }
	float& FallingConsumeDurabilityMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.FallingConsumeDurabilityMultiplier")); }
	float& ImpactNormalOffsetAllowanceDotField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.ImpactNormalOffsetAllowanceDot")); }
	float& MoveTraceDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.MoveTraceDistance")); }
	float& MoveTraceRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.MoveTraceRadius")); }
	float& HangingMinDotUpField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.HangingMinDotUp")); }
	float& CeilingDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.CeilingDistance")); }
	float& CeilingTraceRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.CeilingTraceRadius")); }
	float& CeilingTraceDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.CeilingTraceDistance")); }
	float& MinCeilingTraceTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.MinCeilingTraceTime")); }
	float& WallDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.WallDistance")); }
	float& WallTraceRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.WallTraceRadius")); }
	float& WallTraceDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.WallTraceDistance")); }
	float& MinWallTraceTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.MinWallTraceTime")); }
	float& GroundMaxDotUpField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.GroundMaxDotUp")); }
	float& MinFloorDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.MinFloorDistance")); }
	float& FloorTraceRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.FloorTraceRadius")); }
	float& LandMinFloorSpaceDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.LandMinFloorSpaceDistance")); }
	float& LandFloorSpaceTraceRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.LandFloorSpaceTraceRadius")); }
	float& FlipMaxNormalDotField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.FlipMaxNormalDot")); }
	float& TurnMaxNormalDotField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.TurnMaxNormalDot")); }
	float& ClimbAnimPlayRateDistanceScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.ClimbAnimPlayRateDistanceScale")); }
	float& MinClimbAnimPlayRateField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.MinClimbAnimPlayRate")); }
	float& MaxClimbAnimPlayRateField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.MaxClimbAnimPlayRate")); }
	float& CameraYawMinField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.CameraYawMin")); }
	float& CameraYawMaxField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.CameraYawMax")); }
	float& CameraPitchUpField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.CameraPitchUp")); }
	float& CameraPitchDownField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.CameraPitchDown")); }
	float& HangingCameraPitchUpField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.HangingCameraPitchUp")); }
	float& HangingCameraPitchDownField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.HangingCameraPitchDown")); }
	float& SwitchToFPVDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.SwitchToFPVDistance")); }
	float& SwitchToFPVDownDotField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.SwitchToFPVDownDot")); }
	float& SwitchToFPVTransitionDurationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.SwitchToFPVTransitionDuration")); }
	float& SwitchFromFPVTransitionDurationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.SwitchFromFPVTransitionDuration")); }
	float& UpAndOverExtendedUpField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.UpAndOverExtendedUp")); }
	float& UpAndOverExtendedForwardField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.UpAndOverExtendedForward")); }
	float& HangingFailTraceExtraLengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.HangingFailTraceExtraLength")); }
	float& HangingFailMinDotUpField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.HangingFailMinDotUp")); }
	float& HangingFailOppositeDirectTraceLengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.HangingFailOppositeDirectTraceLength")); }
	float& HangingFailOppositeDirectTraceRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.HangingFailOppositeDirectTraceRadius")); }
	float& InvisibleWallTooCloseRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.InvisibleWallTooCloseRadius")); }



	UE::Math::TVector<double>& CameraOffsetScaleField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.CameraOffsetScale")); }
	UE::Math::TVector<double>& HangingCameraOffsetScaleField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UPrimalClimbingSettings.HangingCameraOffsetScale")); }
};
