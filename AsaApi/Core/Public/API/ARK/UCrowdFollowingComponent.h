#pragma once
#include "BulkForward.h"
#include "UPathFollowingComponent.h"

struct UCrowdFollowingComponent : public UPathFollowingComponent
{
public:
	UCrowdFollowingComponent() = delete;
	~UCrowdFollowingComponent() = delete;
	UCrowdFollowingComponent(const UCrowdFollowingComponent&) = delete;
	UCrowdFollowingComponent& operator=(const UCrowdFollowingComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UCrowdFollowingComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UCrowdFollowingComponent"); }

	UE::Math::TVector<double>& CrowdAgentMoveDirectionField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UCrowdFollowingComponent.CrowdAgentMoveDirection")); }
	TEnumAsByte<ECrowdAvoidanceQuality::Type>& AvoidanceQualityField() { return *GetNativePointerField<TEnumAsByte<ECrowdAvoidanceQuality::Type>*>(this, ASAAPI_CACHED_FIELD("UCrowdFollowingComponent.AvoidanceQuality")); }
	ECrowdSimulationState& SimulationStateField() { return *GetNativePointerField<ECrowdSimulationState*>(this, ASAAPI_CACHED_FIELD("UCrowdFollowingComponent.SimulationState")); }
	float& SeparationWeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCrowdFollowingComponent.SeparationWeight")); }
	float& CollisionQueryRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCrowdFollowingComponent.CollisionQueryRange")); }
	float& PathOptimizationRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCrowdFollowingComponent.PathOptimizationRange")); }
	float& AvoidanceRangeMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCrowdFollowingComponent.AvoidanceRangeMultiplier")); }
	int& PathStartIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UCrowdFollowingComponent.PathStartIndex")); }
	int& LastPathPolyIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UCrowdFollowingComponent.LastPathPolyIndex")); }
	BitFieldValue<bool, unsigned char> bAffectFallingVelocity() { return { this, ASAAPI_CACHED_BITFIELD("UCrowdFollowingComponent.bAffectFallingVelocity")}; }
	BitFieldValue<bool, unsigned char> bRotateToVelocity() { return { this, ASAAPI_CACHED_BITFIELD("UCrowdFollowingComponent.bRotateToVelocity")}; }
	BitFieldValue<bool, unsigned char> bUpdateDirectMoveVelocity() { return { this, ASAAPI_CACHED_BITFIELD("UCrowdFollowingComponent.bUpdateDirectMoveVelocity")}; }
	BitFieldValue<bool, unsigned char> bRegisteredWithCrowdSimulation() { return { this, ASAAPI_CACHED_BITFIELD("UCrowdFollowingComponent.bRegisteredWithCrowdSimulation")}; }
	BitFieldValue<bool, unsigned char> bSuspendCrowdSimulation() { return { this, ASAAPI_CACHED_BITFIELD("UCrowdFollowingComponent.bSuspendCrowdSimulation")}; }
	BitFieldValue<bool, unsigned char> bEnableAnticipateTurns() { return { this, ASAAPI_CACHED_BITFIELD("UCrowdFollowingComponent.bEnableAnticipateTurns")}; }
	BitFieldValue<bool, unsigned char> bEnableObstacleAvoidance() { return { this, ASAAPI_CACHED_BITFIELD("UCrowdFollowingComponent.bEnableObstacleAvoidance")}; }
	BitFieldValue<bool, unsigned char> bEnableSeparation() { return { this, ASAAPI_CACHED_BITFIELD("UCrowdFollowingComponent.bEnableSeparation")}; }
	BitFieldValue<bool, unsigned char> bEnableOptimizeVisibility() { return { this, ASAAPI_CACHED_BITFIELD("UCrowdFollowingComponent.bEnableOptimizeVisibility")}; }
	BitFieldValue<bool, unsigned char> bEnableOptimizeTopology() { return { this, ASAAPI_CACHED_BITFIELD("UCrowdFollowingComponent.bEnableOptimizeTopology")}; }
	BitFieldValue<bool, unsigned char> bEnablePathOffset() { return { this, ASAAPI_CACHED_BITFIELD("UCrowdFollowingComponent.bEnablePathOffset")}; }
	BitFieldValue<bool, unsigned char> bEnableSlowdownAtGoal() { return { this, ASAAPI_CACHED_BITFIELD("UCrowdFollowingComponent.bEnableSlowdownAtGoal")}; }
	BitFieldValue<bool, unsigned char> bFinalPathPart() { return { this, ASAAPI_CACHED_BITFIELD("UCrowdFollowingComponent.bFinalPathPart")}; }
	BitFieldValue<bool, unsigned char> bCanCheckMovingTooFar() { return { this, ASAAPI_CACHED_BITFIELD("UCrowdFollowingComponent.bCanCheckMovingTooFar")}; }
	BitFieldValue<bool, unsigned char> bCanUpdatePathPartInTick() { return { this, ASAAPI_CACHED_BITFIELD("UCrowdFollowingComponent.bCanUpdatePathPartInTick")}; }
	BitFieldValue<bool, unsigned char> bCheckMovementAngle() { return { this, ASAAPI_CACHED_BITFIELD("UCrowdFollowingComponent.bCheckMovementAngle")}; }
	BitFieldValue<bool, unsigned char> bEnableSimulationReplanOnResume() { return { this, ASAAPI_CACHED_BITFIELD("UCrowdFollowingComponent.bEnableSimulationReplanOnResume")}; }
	BitFieldValue<bool, unsigned char> bIsTraversingLink() { return { this, ASAAPI_CACHED_BITFIELD("UCrowdFollowingComponent.bIsTraversingLink")}; }
	void Cleanup() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.Cleanup()")); }
	void FollowPathSegment(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.FollowPathSegment(float)"), DeltaTime); }
	void Initialize() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.Initialize()")); }
	void UpdateCachedDirections(const UE::Math::TVector<double>& NewVelocity, const UE::Math::TVector<double>& NextPathCorner, bool bTraversingLink) { NativeCall<void, const UE::Math::TVector<double>&, const UE::Math::TVector<double>&, bool>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.UpdateCachedDirections(UE::Math::TVector<double>&,UE::Math::TVector<double>&,bool)"), NewVelocity, NextPathCorner, bTraversingLink); }
	UE::Math::TVector<double>* GetCrowdAgentLocation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.GetCrowdAgentLocation()"), result); }
	void OnNavNodeChanged(unsigned __int64 NewPolyRef, unsigned __int64 PrevPolyRef, int CorridorSize) { NativeCall<void, unsigned __int64, unsigned __int64, int>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.OnNavNodeChanged(unsigned__int64,unsigned__int64,int)"), NewPolyRef, PrevPolyRef, CorridorSize); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent._getUObject()")); }
	bool ShouldCheckPathOnResume() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.ShouldCheckPathOnResume()")); }
	void GetDebugStringTokens(TArray<FString, TSizedDefaultAllocator<32> >& Tokens, TArray<EPathFollowingDebugTokens::Type, TSizedDefaultAllocator<32> >& Flags) { NativeCall<void, TArray<FString, TSizedDefaultAllocator<32> >&, TArray<EPathFollowingDebugTokens::Type, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.GetDebugStringTokens(TArray<FString,TSizedDefaultAllocator<32>>&,TArray<EPathFollowingDebugTokens::Type,TSizedDefaultAllocator<32>>&)"), Tokens, Flags); }
	void OnLanded() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.OnLanded()")); }
	void OnPathfindingQuery(FPathFindingQuery& Query) { NativeCall<void, FPathFindingQuery&>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.OnPathfindingQuery(FPathFindingQuery&)"), Query); }
	float GetCrowdAgentMaxSpeed() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.GetCrowdAgentMaxSpeed()")); }
	void OnNavigationInitDone() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.OnNavigationInitDone()")); }
	void ApplyCrowdAgentVelocity(const UE::Math::TVector<double>& NewVelocity, const UE::Math::TVector<double>& DestPathCorner, bool bTraversingLink, bool bIsNearEndOfPath) { NativeCall<void, const UE::Math::TVector<double>&, const UE::Math::TVector<double>&, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.ApplyCrowdAgentVelocity(UE::Math::TVector<double>&,UE::Math::TVector<double>&,bool,bool)"), NewVelocity, DestPathCorner, bTraversingLink, bIsNearEndOfPath); }
	int GetCurrentPathElement() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.GetCurrentPathElement()")); }
	int GetCrowdAgentGroupsToAvoid() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.GetCrowdAgentGroupsToAvoid()")); }
	void ApplyCrowdAgentPosition(const UE::Math::TVector<double>& NewPosition) { NativeCall<void, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.ApplyCrowdAgentPosition(UE::Math::TVector<double>&)"), NewPosition); }
	void OnPathUpdated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.OnPathUpdated()")); }
	void OnPathFinished(const FPathFollowingResult& Result) { NativeCall<void, const FPathFollowingResult&>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.OnPathFinished(FPathFollowingResult&)"), Result); }
	bool ShouldTrackMovingGoal(UE::Math::TVector<double>& OutGoalLocation) { return NativeCall<bool, UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.ShouldTrackMovingGoal(UE::Math::TVector<double>&)"), OutGoalLocation); }
	void ApplyCrowdAgentVelocity(const UE::Math::TVector<double>& NewVelocity, const UE::Math::TVector<double>& DestPathCorner, bool bTraversingLink) { NativeCall<void, const UE::Math::TVector<double>&, const UE::Math::TVector<double>&, bool>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.ApplyCrowdAgentVelocity(UE::Math::TVector<double>&,UE::Math::TVector<double>&,bool)"), NewVelocity, DestPathCorner, bTraversingLink); }
	void UpdatePathSegment() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.UpdatePathSegment()")); }
	void SetMoveSegment(int SegmentStartIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.SetMoveSegment(int)"), SegmentStartIndex); }
	int DetermineStartingPathPoint(const FNavigationPath* ConsideredPath) { return NativeCall<int, const FNavigationPath*>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.DetermineStartingPathPoint(FNavigationPath*)"), ConsideredPath); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.BeginDestroy()")); }
	void Reset() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.Reset()")); }
	int GetCrowdAgentAvoidanceGroup() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.GetCrowdAgentAvoidanceGroup()")); }
	bool IsFollowingNavLink() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.IsFollowingNavLink()")); }
	void SuspendCrowdSteering(bool bSuspend) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.SuspendCrowdSteering(bool)"), bSuspend); }
	void GetCrowdAgentCollisions(float& CylinderRadius, float& CylinderHalfHeight) { NativeCall<void, float&, float&>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.GetCrowdAgentCollisions(float&,float&)"), CylinderRadius, CylinderHalfHeight); }
	void SetCrowdSimulationState(ECrowdSimulationState NewState) { NativeCall<void, ECrowdSimulationState>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.SetCrowdSimulationState(ECrowdSimulationState)"), NewState); }
	void UpdateDestinationForMovingGoal(const UE::Math::TVector<double>& NewDestination) { NativeCall<void, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.UpdateDestinationForMovingGoal(UE::Math::TVector<double>&)"), NewDestination); }
	void RegisterCrowdAgent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.RegisterCrowdAgent()")); }
	UE::Math::TVector<double>* GetMoveFocus(UE::Math::TVector<double>* result, bool bAllowStrafe) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, bool>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.GetMoveFocus(bool)"), result, bAllowStrafe); }
	bool IsOnPath() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.IsOnPath()")); }
	int GetCrowdAgentGroupsToIgnore() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.GetCrowdAgentGroupsToIgnore()")); }
	void FinishUsingCustomLink(INavLinkCustomInterface* CustomNavLink) { NativeCall<void, INavLinkCustomInterface*>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.FinishUsingCustomLink(INavLinkCustomInterface*)"), CustomNavLink); }
	UE::Math::TVector<double>* GetCrowdAgentVelocity(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.GetCrowdAgentVelocity()"), result); }
	void SwitchToNextPathPart() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.SwitchToNextPathPart()")); }
	bool UpdateMovementComponent(bool bForce) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("UCrowdFollowingComponent.UpdateMovementComponent(bool)"), bForce); }
};
