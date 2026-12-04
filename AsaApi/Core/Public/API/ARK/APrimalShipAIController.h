#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "APrimalDinoAIController.h"

struct APrimalShipAIController : APrimalDinoAIController
{
public:
	APrimalShipAIController() = delete;
	~APrimalShipAIController() = delete;
	APrimalShipAIController(const APrimalShipAIController&) = delete;
	APrimalShipAIController& operator=(const APrimalShipAIController&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalShipAIController"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalShipAIController"); }

	float& WanderRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalShipAIController.WanderRadius")); }
	float& WanderConeHalfAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalShipAIController.WanderConeHalfAngle")); }
	float& SafeDistanceFromShoreField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalShipAIController.SafeDistanceFromShore")); }
	float& ProbeHullLengthsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalShipAIController.ProbeHullLengths")); }
	float& FiringRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalShipAIController.FiringRange")); }
	float& FiringCoolDownField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalShipAIController.FiringCoolDown")); }
	float& PlayerSearchingRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalShipAIController.PlayerSearchingRange")); }
	float& GiveUpAfterNoDamageTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalShipAIController.GiveUpAfterNoDamageTime")); }
	float& CircleRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalShipAIController.CircleRadius")); }
	float& CircleForwardOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalShipAIController.CircleForwardOffset")); }
	float& CircleSideSwapIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalShipAIController.CircleSideSwapInterval")); }
	float& ChaseSideSwapIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalShipAIController.ChaseSideSwapInterval")); }
	float& AimHullLengthFractionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalShipAIController.AimHullLengthFraction")); }
	float& AimHullBeamFractionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalShipAIController.AimHullBeamFraction")); }
	float& AimErrorRangeFractionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalShipAIController.AimErrorRangeFraction")); }
	float& AimErrorMaxRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalShipAIController.AimErrorMaxRadius")); }
	float& AimErrorMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalShipAIController.AimErrorMultiplier")); }
	float& GiveWayDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalShipAIController.GiveWayDistance")); }
	float& GiveWayConeDegreesField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalShipAIController.GiveWayConeDegrees")); }
	float& GiveWayThrottleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalShipAIController.GiveWayThrottle")); }
	double& LastAvoidUpdateTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalShipAIController.LastAvoidUpdateTime")); }
	float& HeldAvoidDeviationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalShipAIController.HeldAvoidDeviation")); }
	float& HeldAvoidThrottleScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalShipAIController.HeldAvoidThrottleScale")); }
	double& LastSideSwapTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalShipAIController.LastSideSwapTime")); }
	double& LastFiredAtField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalShipAIController.LastFiredAt")); }
	double& LastBroadsideAtTargetTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalShipAIController.LastBroadsideAtTargetTime")); }

	void OnPossess(APawn* InPawn) { NativeCall<void, APawn*>(this, ASAAPI_CACHED_FUNCTION("APrimalShipAIController.OnPossess(APawn*)"), InPawn); }
	bool HasFiringLOS(AActor* InTarget) { return NativeCall<bool, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalShipAIController.HasFiringLOS(AActor*)"), InTarget); }
	AActor* FindTargetShip() { return NativeCall<AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalShipAIController.FindTargetShip()")); }
	AActor* PickFireTarget() { return NativeCall<AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalShipAIController.PickFireTarget()")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalShipAIController.Tick(float)"), DeltaSeconds); }
	APrimalPlayerFollowingShip* GetControlledShip() { return NativeCall<APrimalPlayerFollowingShip*>(this, ASAAPI_CACHED_FUNCTION("APrimalShipAIController.GetControlledShip()")); }
	bool TryFireBroadside() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalShipAIController.TryFireBroadside()")); }

	BitFieldValue<bool, unsigned char> bLeadMovingTargets() { return { this, ASAAPI_CACHED_BITFIELD("APrimalShipAIController.bLeadMovingTargets")}; }
	BitFieldValue<bool, unsigned char> bCircleOnStarboard() { return { this, ASAAPI_CACHED_BITFIELD("APrimalShipAIController.bCircleOnStarboard")}; }
	BitFieldValue<bool, unsigned char> bAvoidToStarboard() { return { this, ASAAPI_CACHED_BITFIELD("APrimalShipAIController.bAvoidToStarboard")}; }
	BitFieldValue<bool, unsigned char> bHeldAvoidThrottle() { return { this, ASAAPI_CACHED_BITFIELD("APrimalShipAIController.bHeldAvoidThrottle")}; }
	BitFieldValue<bool, unsigned char> bGiveWayArmed() { return { this, ASAAPI_CACHED_BITFIELD("APrimalShipAIController.bGiveWayArmed")}; }
	BitFieldValue<bool, unsigned char> bCrossAstern() { return { this, ASAAPI_CACHED_BITFIELD("APrimalShipAIController.bCrossAstern")}; }
	BitFieldValue<bool, unsigned char> bHeldAvoiding() { return { this, ASAAPI_CACHED_BITFIELD("APrimalShipAIController.bHeldAvoiding")}; }

	UBehaviorTree*& ShipBehaviourTreeField() { return *GetNativePointerField<UBehaviorTree**>(this, ASAAPI_CACHED_FIELD("APrimalShipAIController.ShipBehaviourTree")); }

	UE::Math::TVector<double>* ComputePursuitGoalForSide(UE::Math::TVector<double>* result, const UE::Math::TVector<double>& OrbitCenter, bool bStarboard) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, const UE::Math::TVector<double>&, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalShipAIController.ComputePursuitGoalForSide(UE::Math::TVector<double>&,bool)"), result, OrbitCenter, bStarboard); }
	UE::Math::TVector<double>* GetWanderDestination(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalShipAIController.GetWanderDestination()"), result); }
	bool ChooseHeading(const UE::Math::TVector<double>& GoalDir, UE::Math::TVector<double>& OutHeading, float& OutThrottleScale) { return NativeCall<bool, const UE::Math::TVector<double>&, UE::Math::TVector<double>&, float&>(this, ASAAPI_CACHED_FUNCTION("APrimalShipAIController.ChooseHeading(UE::Math::TVector<double>&,UE::Math::TVector<double>&,float&)"), GoalDir, OutHeading, OutThrottleScale); }
	void DriveAutopilotTowardGoal(const UE::Math::TVector<double>& Goal, float SlowRadius, float ThrottleTrim, AActor* Leader) { NativeCall<void, const UE::Math::TVector<double>&, float, float, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalShipAIController.DriveAutopilotTowardGoal(UE::Math::TVector<double>&,float,float,AActor*)"), Goal, SlowRadius, ThrottleTrim, Leader); }
	bool CanReachTarget(AActor* InTarget, UE::Math::TVector<double>* TestPoint) { if (!TestPoint) throw std::invalid_argument("Null native value parameter"); return NativeCall<bool, AActor *, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("APrimalShipAIController.CanReachTarget(AActor*,UE::Math::TVector<double>)"), InTarget, *TestPoint); }
	UE::Math::TVector<double>* GetPursuitGoal(UE::Math::TVector<double>* result, const UE::Math::TVector<double>& TargetLoc) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("APrimalShipAIController.GetPursuitGoal(UE::Math::TVector<double>&)"), result, TargetLoc); }
	static bool GetHullHalfExtent(const APrimalShip* Ship, UE::Math::TVector<double>& OutHalfExtent) { return NativeCall<bool, const APrimalShip*, UE::Math::TVector<double>&>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalShipAIController.GetHullHalfExtent(APrimalShip*,UE::Math::TVector<double>&)"), Ship, OutHalfExtent); }
};
