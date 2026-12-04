#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct UPathFollowingComponent : public UActorComponent
{
public:
	UPathFollowingComponent() = delete;
	~UPathFollowingComponent() = delete;
	UPathFollowingComponent(const UPathFollowingComponent&) = delete;
	UPathFollowingComponent& operator=(const UPathFollowingComponent&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPathFollowingComponent"); }

	FWeakObjectPtr& CurrentCustomLinkObField() { return *GetNativePointerField<FWeakObjectPtr*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.CurrentCustomLinkOb")); }
	FWeakObjectPtr& MoveSegmentCustomLinkObField() { return *GetNativePointerField<FWeakObjectPtr*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.MoveSegmentCustomLinkOb")); }
	float& MyDefaultAcceptanceRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.MyDefaultAcceptanceRadius")); }
	float& AcceptanceRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.AcceptanceRadius")); }
	float& CurrentAcceptanceRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.CurrentAcceptanceRadius")); }
	float& MinAgentRadiusPctField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.MinAgentRadiusPct")); }
	float& MinAgentHalfHeightPctField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.MinAgentHalfHeightPct")); }
	float& WaitingTimeoutField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.WaitingTimeout")); }
	TWeakObjectPtr<AActor, FWeakObjectPtr>& DestinationActorField() { return *GetNativePointerField<TWeakObjectPtr<AActor, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.DestinationActor")); }
	const INavAgentInterface*& DestinationAgentField() { return *GetNativePointerField<const INavAgentInterface**>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.DestinationAgent")); }
	FBasedPosition& CurrentDestinationField() { return *GetNativePointerField<FBasedPosition*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.CurrentDestination")); }
	UE::Math::TVector<double>& CurrentMoveInputField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.CurrentMoveInput")); }
	UE::Math::TVector<double>& MoveOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.MoveOffset")); }
	UE::Math::TVector<double>& LocationWhenPausedField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.LocationWhenPaused")); }
	UE::Math::TVector<double>& OriginalMoveRequestGoalLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.OriginalMoveRequestGoalLocation")); }
	double& PathTimeWhenPausedField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.PathTimeWhenPaused")); }
	int& PreciseAcceptanceRadiusCheckStartNodeIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.PreciseAcceptanceRadiusCheckStartNodeIndex")); }
	TEnumAsByte<EPathFollowingStatus::Type>& StatusField() { return *GetNativePointerField<TEnumAsByte<EPathFollowingStatus::Type>*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.Status")); }
	float& BlockDetectionDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.BlockDetectionDistance")); }
	float& BlockDetectionIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.BlockDetectionInterval")); }
	int& BlockDetectionSampleCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.BlockDetectionSampleCount")); }
	double& LastSampleTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.LastSampleTime")); }
	int& NextSampleIdxField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.NextSampleIdx")); }
	int& MoveSegmentStartIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.MoveSegmentStartIndex")); }
	int& MoveSegmentEndIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.MoveSegmentEndIndex")); }
	unsigned __int64& MoveSegmentStartRefField() { return *GetNativePointerField<unsigned __int64*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.MoveSegmentStartRef")); }
	unsigned __int64& MoveSegmentEndRefField() { return *GetNativePointerField<unsigned __int64*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.MoveSegmentEndRef")); }
	UE::Math::TVector<double>& MoveSegmentDirectionField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.MoveSegmentDirection")); }
	float& CachedBrakingDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.CachedBrakingDistance")); }
	float& CachedBrakingMaxSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.CachedBrakingMaxSpeed")); }
	int& DecelerationSegmentIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.DecelerationSegmentIndex")); }
	FAIResourceLock& ResourceLockField() { return *GetNativePointerField<FAIResourceLock*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.ResourceLock")); }
	FTimerHandle& WaitingForPathTimerField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.WaitingForPathTimer")); }
	FAIRequestID& CurrentRequestIdField() { return *GetNativePointerField<FAIRequestID*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.CurrentRequestId")); }
	FNavLocation& CurrentNavLocationField() { return *GetNativePointerField<FNavLocation*>(this, ASAAPI_CACHED_FIELD("UPathFollowingComponent.CurrentNavLocation")); }
	BitFieldValue<bool, unsigned char> bReachTestIncludesAgentRadius() { return { this, ASAAPI_CACHED_BITFIELD("UPathFollowingComponent.bReachTestIncludesAgentRadius")}; }
	BitFieldValue<bool, unsigned char> bReachTestIncludesGoalRadius() { return { this, ASAAPI_CACHED_BITFIELD("UPathFollowingComponent.bReachTestIncludesGoalRadius")}; }
	BitFieldValue<bool, unsigned char> bMoveToGoalOnLastSegment() { return { this, ASAAPI_CACHED_BITFIELD("UPathFollowingComponent.bMoveToGoalOnLastSegment")}; }
	BitFieldValue<bool, unsigned char> bMoveToGoalClampedToNavigation() { return { this, ASAAPI_CACHED_BITFIELD("UPathFollowingComponent.bMoveToGoalClampedToNavigation")}; }
	BitFieldValue<bool, unsigned char> bUseBlockDetection() { return { this, ASAAPI_CACHED_BITFIELD("UPathFollowingComponent.bUseBlockDetection")}; }
	BitFieldValue<bool, unsigned char> bCollidedWithGoal() { return { this, ASAAPI_CACHED_BITFIELD("UPathFollowingComponent.bCollidedWithGoal")}; }
	BitFieldValue<bool, unsigned char> bLastMoveReachedGoal() { return { this, ASAAPI_CACHED_BITFIELD("UPathFollowingComponent.bLastMoveReachedGoal")}; }
	BitFieldValue<bool, unsigned char> bStopMovementOnFinish() { return { this, ASAAPI_CACHED_BITFIELD("UPathFollowingComponent.bStopMovementOnFinish")}; }
	BitFieldValue<bool, unsigned char> bIsUsingMetaPath() { return { this, ASAAPI_CACHED_BITFIELD("UPathFollowingComponent.bIsUsingMetaPath")}; }
	BitFieldValue<bool, unsigned char> bWalkingNavLinkStart() { return { this, ASAAPI_CACHED_BITFIELD("UPathFollowingComponent.bWalkingNavLinkStart")}; }
	BitFieldValue<bool, unsigned char> bIsDecelerating() { return { this, ASAAPI_CACHED_BITFIELD("UPathFollowingComponent.bIsDecelerating")}; }
	BitFieldValue<bool, unsigned char> bMoveSegmentIsUsingCustomLinkReachCondition() { return { this, ASAAPI_CACHED_BITFIELD("UPathFollowingComponent.bMoveSegmentIsUsingCustomLinkReachCondition")}; }
	BitFieldValue<bool, unsigned char> bTickComponentOnlyWhenMoving() { return { this, ASAAPI_CACHED_BITFIELD("UPathFollowingComponent.bTickComponentOnlyWhenMoving")}; }
	BitFieldValue<bool, unsigned char> bHasNotifiedMovementCloseToGoalThisRequestMove() { return { this, ASAAPI_CACHED_BITFIELD("UPathFollowingComponent.bHasNotifiedMovementCloseToGoalThisRequestMove")}; }
	void OnSegmentFinished() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.OnSegmentFinished()")); }
	bool HasReached(const AActor& TestGoal, EPathFollowingReachMode ReachMode, float InAcceptanceRadius, bool bUseNavAgentGoalLocation) { return NativeCall<bool, const AActor&, EPathFollowingReachMode, float, bool>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.HasReached(AActor&,EPathFollowingReachMode,float,bool)"), TestGoal, ReachMode, InAcceptanceRadius, bUseNavAgentGoalLocation); }
	void UpdateMoveFocus() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.UpdateMoveFocus()")); }
	UE::Math::TVector<double>* GetPathDestination(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.GetPathDestination()"), result); }
	void SetStatus(EPathFollowingStatus::Type InStatus) { NativeCall<void, EPathFollowingStatus::Type>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.SetStatus(EPathFollowingStatus::Type)"), InStatus); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	void Initialize() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.Initialize()")); }
	void OnWaitingPathTimeout() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.OnWaitingPathTimeout()")); }
	bool UpdateMovementComponent(bool bForce) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.UpdateMovementComponent(bool)"), bForce); }
	bool HasReachedCurrentTarget(const UE::Math::TVector<double>& CurrentLocation) { return NativeCall<bool, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.HasReachedCurrentTarget(UE::Math::TVector<double>&)"), CurrentLocation); }
	void ForceUnlockResource() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.ForceUnlockResource()")); }
	bool HasReachedInternal(const UE::Math::TVector<double>& GoalLocation, float GoalRadius, float GoalHalfHeight, const UE::Math::TVector<double>& AgentLocation, float RadiusThreshold, float AgentRadiusMultiplier, bool bShouldTether) { return NativeCall<bool, const UE::Math::TVector<double>&, float, float, const UE::Math::TVector<double>&, float, float, bool>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.HasReachedInternal(UE::Math::TVector<double>&,float,float,UE::Math::TVector<double>&,float,float,bool)"), GoalLocation, GoalRadius, GoalHalfHeight, AgentLocation, RadiusThreshold, AgentRadiusMultiplier, bShouldTether); }
	void OnLanded() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.OnLanded()")); }
	FString* GetStatusDesc(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.GetStatusDesc()"), result); }
	bool HasReachedDestination(const UE::Math::TVector<double>& CurrentLocation) { return NativeCall<bool, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.HasReachedDestination(UE::Math::TVector<double>&)"), CurrentLocation); }
	int FindPreciseAcceptanceRadiusTestsStartNodeIndex(const FNavigationPath& PathInstance, const UE::Math::TVector<double>& GoalLocation) { return NativeCall<int, const FNavigationPath&, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.FindPreciseAcceptanceRadiusTestsStartNodeIndex(FNavigationPath&,UE::Math::TVector<double>&)"), PathInstance, GoalLocation); }
	int DetermineCurrentTargetPathPoint(int StartIndex) { return NativeCall<int, int>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.DetermineCurrentTargetPathPoint(int)"), StartIndex); }
	void LockResource(EAIRequestPriority::Type LockSource) { NativeCall<void, EAIRequestPriority::Type>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.LockResource(EAIRequestPriority::Type)"), LockSource); }
	int DetermineStartingPathPoint(const FNavigationPath* ConsideredPath) { return NativeCall<int, const FNavigationPath*>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.DetermineStartingPathPoint(FNavigationPath*)"), ConsideredPath); }
	void GetDebugStringTokens(TArray<FString, TSizedDefaultAllocator<32> >& Tokens, TArray<EPathFollowingDebugTokens::Type, TSizedDefaultAllocator<32> >& Flags) { NativeCall<void, TArray<FString, TSizedDefaultAllocator<32> >&, TArray<EPathFollowingDebugTokens::Type, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.GetDebugStringTokens(TArray<FString,TSizedDefaultAllocator<32>>&,TArray<EPathFollowingDebugTokens::Type,TSizedDefaultAllocator<32>>&)"), Tokens, Flags); }
	bool ShouldCheckPathOnResume() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.ShouldCheckPathOnResume()")); }
	void OnStartedFalling() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.OnStartedFalling()")); }
	void OnPathFinished(const FPathFollowingResult& Result) { NativeCall<void, const FPathFollowingResult&>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.OnPathFinished(FPathFollowingResult&)"), Result); }
	UE::Math::TVector<double>* GetAdditionalGoalOffset(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.GetAdditionalGoalOffset()"), result); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.OnRegister()")); }
	void UpdateDecelerationData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.UpdateDecelerationData()")); }
	UE::Math::TVector<double>* GetMoveFocus(UE::Math::TVector<double>* result, bool bAllowStrafe) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, bool>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.GetMoveFocus(bool)"), result, bAllowStrafe); }
	void StartUsingCustomLink(INavLinkCustomInterface* CustomNavLink, const UE::Math::TVector<double>& DestPoint) { NativeCall<void, INavLinkCustomInterface*, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.StartUsingCustomLink(INavLinkCustomInterface*,UE::Math::TVector<double>&)"), CustomNavLink, DestPoint); }
	void Reset() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.Reset()")); }
	void OnMoveSegmentUpdated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.OnMoveSegmentUpdated()")); }
	bool IsBlocked() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.IsBlocked()")); }
	void ClearResourceLock(EAIRequestPriority::Type LockSource) { NativeCall<void, EAIRequestPriority::Type>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.ClearResourceLock(EAIRequestPriority::Type)"), LockSource); }
	void UpdatePathSegment() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.UpdatePathSegment()")); }
	float GetFinalAcceptanceRadius(const FNavigationPath& PathInstance, UE::Math::TVector<double>* OriginalGoalLocation, const UE::Math::TVector<double>* PathEndOverride) { if (!OriginalGoalLocation) throw std::invalid_argument("Null native value parameter"); return NativeCall<float, const FNavigationPath &, UE :: Math :: TVector < double >, const UE :: Math :: TVector < double > *>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.GetFinalAcceptanceRadius(FNavigationPath&,UE::Math::TVector<double>,UE::Math::TVector<double>*)"), PathInstance, *OriginalGoalLocation, PathEndOverride); }
	void SetNavMovementInterface(INavMovementInterface* NavMoveInterface) { NativeCall<void, INavMovementInterface*>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.SetNavMovementInterface(INavMovementInterface*)"), NavMoveInterface); }
	bool IsPathFollowingAllowed() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.IsPathFollowingAllowed()")); }
	void OnPathEvent(FNavigationPath* InPath, ENavPathEvent::Type Event) { NativeCall<void, FNavigationPath*, ENavPathEvent::Type>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.OnPathEvent(FNavigationPath*,ENavPathEvent::Type)"), InPath, Event); }
	void OnNewPawn(APawn* NewPawn) { NativeCall<void, APawn*>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.OnNewPawn(APawn*)"), NewPawn); }
	void FollowPathSegment(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.FollowPathSegment(float)"), DeltaTime); }
	bool IsResourceLocked() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.IsResourceLocked()")); }
	void Cleanup() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.Cleanup()")); }
	void DisplayDebug(UCanvas* Canvas, const FDebugDisplayInfo& DebugDisplay, float& YL, float& YPos) { NativeCall<void, UCanvas*, const FDebugDisplayInfo&, float&, float&>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.DisplayDebug(UCanvas*,FDebugDisplayInfo&,float&,float&)"), Canvas, DebugDisplay, YL, YPos); }
	void DebugReachTest(float& CurrentDot, float& CurrentDistance, float& CurrentHeight, unsigned char& bDotFailed, unsigned char& bDistanceFailed, unsigned char& bHeightFailed) { NativeCall<void, float&, float&, float&, unsigned char&, unsigned char&, unsigned char&>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.DebugReachTest(float&,float&,float&,unsignedchar&,unsignedchar&,unsignedchar&)"), CurrentDot, CurrentDistance, CurrentHeight, bDotFailed, bDistanceFailed, bHeightFailed); }
	void UpdateCachedComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.UpdateCachedComponents()")); }
	void OnPathfindingQuery(FPathFindingQuery& Query) { NativeCall<void, FPathFindingQuery&>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.OnPathfindingQuery(FPathFindingQuery&)"), Query); }
	bool HasReached(const UE::Math::TVector<double>& TestPoint, EPathFollowingReachMode ReachMode, float InAcceptanceRadius) { return NativeCall<bool, const UE::Math::TVector<double>&, EPathFollowingReachMode, float>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.HasReached(UE::Math::TVector<double>&,EPathFollowingReachMode,float)"), TestPoint, ReachMode, InAcceptanceRadius); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent._getUObject()")); }
	bool HasReached(const FAIMoveRequest& MoveRequest) { return NativeCall<bool, const FAIMoveRequest&>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.HasReached(FAIMoveRequest&)"), MoveRequest); }
	void OnNavigationInitDone() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.OnNavigationInitDone()")); }
	void SetMovementComponent(UNavMovementComponent* MoveComp) { NativeCall<void, UNavMovementComponent*>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.SetMovementComponent(UNavMovementComponent*)"), MoveComp); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPathFollowingComponent"); }
	FString* GetDebugString(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.GetDebugString()"), result); }
	int GetCurrentPathElement() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.GetCurrentPathElement()")); }
	void FinishUsingCustomLink(INavLinkCustomInterface* CustomNavLink) { NativeCall<void, INavLinkCustomInterface*>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.FinishUsingCustomLink(INavLinkCustomInterface*)"), CustomNavLink); }
	void SetPreciseReachThreshold(float AgentRadiusMultiplier, float AgentHalfHeightMultiplier) { NativeCall<void, float, float>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.SetPreciseReachThreshold(float,float)"), AgentRadiusMultiplier, AgentHalfHeightMultiplier); }
	void SetBlockDetectionState(bool bEnable) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.SetBlockDetectionState(bool)"), bEnable); }
	bool HandlePathUpdateEvent() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.HandlePathUpdateEvent()")); }
	void OnActorBump(AActor* SelfActor, AActor* OtherActor, UE::Math::TVector<double>* NormalImpulse, const FHitResult& Hit) { if (!NormalImpulse) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, AActor *, AActor *, UE :: Math :: TVector < double >, const FHitResult &>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.OnActorBump(AActor*,AActor*,UE::Math::TVector<double>,FHitResult&)"), SelfActor, OtherActor, *NormalImpulse, Hit); }
	void OnPathUpdated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.OnPathUpdated()")); }
	void OnUnableToMove(const UObject& Instigator) { NativeCall<void, const UObject&>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.OnUnableToMove(UObject&)"), Instigator); }
	bool IsOnPath() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.IsOnPath()")); }
	bool ShouldStopMovementOnPathFinished() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.ShouldStopMovementOnPathFinished()")); }
	bool UpdateBlockDetection() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.UpdateBlockDetection()")); }
	UE::Math::TVector<double>* GetCurrentDirection(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.GetCurrentDirection()"), result); }
	bool IsFollowingNavLink() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.IsFollowingNavLink()")); }
	void SetMoveSegment(int SegmentStartIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UPathFollowingComponent.SetMoveSegment(int)"), SegmentStartIndex); }
};
