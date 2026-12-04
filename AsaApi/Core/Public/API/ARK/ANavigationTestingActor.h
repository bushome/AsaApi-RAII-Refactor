#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct ANavigationTestingActor : public AActor
{
public:
	ANavigationTestingActor() = delete;
	~ANavigationTestingActor() = delete;
	ANavigationTestingActor(const ANavigationTestingActor&) = delete;
	ANavigationTestingActor& operator=(const ANavigationTestingActor&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ANavigationTestingActor"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ANavigationTestingActor"); }

	FNavAgentProperties& NavAgentPropsField() { return *GetNativePointerField<FNavAgentProperties*>(this, ASAAPI_CACHED_FIELD("ANavigationTestingActor.NavAgentProps")); }
	UE::Math::TVector<double>& QueryingExtentField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("ANavigationTestingActor.QueryingExtent")); }
	UE::Math::TVector<double>& ProjectedLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("ANavigationTestingActor.ProjectedLocation")); }
	float& CostLimitFactorField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ANavigationTestingActor.CostLimitFactor")); }
	float& MinimumCostLimitField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ANavigationTestingActor.MinimumCostLimit")); }
	float& RadiusUsedToValidateNavDataField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ANavigationTestingActor.RadiusUsedToValidateNavData")); }
	TEnumAsByte<ENavCostDisplay::Type>& CostDisplayModeField() { return *GetNativePointerField<TEnumAsByte<ENavCostDisplay::Type>*>(this, ASAAPI_CACHED_FIELD("ANavigationTestingActor.CostDisplayMode")); }
	UE::Math::TVector2<double>& TextCanvasOffsetField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("ANavigationTestingActor.TextCanvasOffset")); }
	float& PathfindingTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ANavigationTestingActor.PathfindingTime")); }
	double& PathCostField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("ANavigationTestingActor.PathCost")); }
	int& PathfindingStepsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ANavigationTestingActor.PathfindingSteps")); }
	int& ShowStepIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ANavigationTestingActor.ShowStepIndex")); }
	float& OffsetFromCornersDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ANavigationTestingActor.OffsetFromCornersDistance")); }
	UE::Math::TVector<double>& ClosestWallLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("ANavigationTestingActor.ClosestWallLocation")); }
	UE::Math::TVector<double>& RaycastHitLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("ANavigationTestingActor.RaycastHitLocation")); }
	bool& bNavDataIsReadyInRadiusField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ANavigationTestingActor.bNavDataIsReadyInRadius")); }
	bool& bNavDataIsReadyToQueryTargetActorField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ANavigationTestingActor.bNavDataIsReadyToQueryTargetActor")); }
	bool& bRaycastToQueryTargetActorResultField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ANavigationTestingActor.bRaycastToQueryTargetActorResult")); }
	bool& bRaycastToQueryTargetEndsInCorridorField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ANavigationTestingActor.bRaycastToQueryTargetEndsInCorridor")); }
	BitFieldValue<bool, unsigned __int32> bActAsNavigationInvoker() { return { this, ASAAPI_CACHED_BITFIELD("ANavigationTestingActor.bActAsNavigationInvoker")}; }
	BitFieldValue<bool, unsigned __int32> bProjectedLocationValid() { return { this, ASAAPI_CACHED_BITFIELD("ANavigationTestingActor.bProjectedLocationValid")}; }
	BitFieldValue<bool, unsigned __int32> bSearchStart() { return { this, ASAAPI_CACHED_BITFIELD("ANavigationTestingActor.bSearchStart")}; }
	BitFieldValue<bool, unsigned __int32> bBacktracking() { return { this, ASAAPI_CACHED_BITFIELD("ANavigationTestingActor.bBacktracking")}; }
	BitFieldValue<bool, unsigned __int32> bUseHierarchicalPathfinding() { return { this, ASAAPI_CACHED_BITFIELD("ANavigationTestingActor.bUseHierarchicalPathfinding")}; }
	BitFieldValue<bool, unsigned __int32> bGatherDetailedInfo() { return { this, ASAAPI_CACHED_BITFIELD("ANavigationTestingActor.bGatherDetailedInfo")}; }
	BitFieldValue<bool, unsigned __int32> bRequireNavigableEndLocation() { return { this, ASAAPI_CACHED_BITFIELD("ANavigationTestingActor.bRequireNavigableEndLocation")}; }
	BitFieldValue<bool, unsigned __int32> bDrawDistanceToWall() { return { this, ASAAPI_CACHED_BITFIELD("ANavigationTestingActor.bDrawDistanceToWall")}; }
	BitFieldValue<bool, unsigned __int32> bDrawIfNavDataIsReadyInRadius() { return { this, ASAAPI_CACHED_BITFIELD("ANavigationTestingActor.bDrawIfNavDataIsReadyInRadius")}; }
	BitFieldValue<bool, unsigned __int32> bDrawIfNavDataIsReadyToQueryTargetActor() { return { this, ASAAPI_CACHED_BITFIELD("ANavigationTestingActor.bDrawIfNavDataIsReadyToQueryTargetActor")}; }
	BitFieldValue<bool, unsigned __int32> bDrawRaycastToQueryTargetActor() { return { this, ASAAPI_CACHED_BITFIELD("ANavigationTestingActor.bDrawRaycastToQueryTargetActor")}; }
	BitFieldValue<bool, unsigned __int32> bShowNodePool() { return { this, ASAAPI_CACHED_BITFIELD("ANavigationTestingActor.bShowNodePool")}; }
	BitFieldValue<bool, unsigned __int32> bShowBestPath() { return { this, ASAAPI_CACHED_BITFIELD("ANavigationTestingActor.bShowBestPath")}; }
	BitFieldValue<bool, unsigned __int32> bShowDiffWithPreviousStep() { return { this, ASAAPI_CACHED_BITFIELD("ANavigationTestingActor.bShowDiffWithPreviousStep")}; }
	BitFieldValue<bool, unsigned __int32> bShouldBeVisibleInGame() { return { this, ASAAPI_CACHED_BITFIELD("ANavigationTestingActor.bShouldBeVisibleInGame")}; }
	BitFieldValue<bool, unsigned __int32> bPathExist() { return { this, ASAAPI_CACHED_BITFIELD("ANavigationTestingActor.bPathExist")}; }
	BitFieldValue<bool, unsigned __int32> bPathIsPartial() { return { this, ASAAPI_CACHED_BITFIELD("ANavigationTestingActor.bPathIsPartial")}; }
	BitFieldValue<bool, unsigned __int32> bPathSearchOutOfNodes() { return { this, ASAAPI_CACHED_BITFIELD("ANavigationTestingActor.bPathSearchOutOfNodes")}; }
	void UpdatePathfinding() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavigationTestingActor.UpdatePathfinding()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavigationTestingActor.BeginDestroy()")); }
	const FNavAgentProperties& GetNavAgentPropertiesRef() { return NativeCall<const FNavAgentProperties&>(this, ASAAPI_CACHED_FUNCTION("ANavigationTestingActor.GetNavAgentPropertiesRef()")); }
	void OnPathFailed(INavigationPathGenerator* PathGenerator) { NativeCall<void, INavigationPathGenerator*>(this, ASAAPI_CACHED_FUNCTION("ANavigationTestingActor.OnPathFailed(INavigationPathGenerator*)"), PathGenerator); }
	void SearchPathTo(ANavigationTestingActor* Goal) { NativeCall<void, ANavigationTestingActor*>(this, ASAAPI_CACHED_FUNCTION("ANavigationTestingActor.SearchPathTo(ANavigationTestingActor*)"), Goal); }
	void OnPathInvalid(INavigationPathGenerator* PathGenerator) { NativeCall<void, INavigationPathGenerator*>(this, ASAAPI_CACHED_FUNCTION("ANavigationTestingActor.OnPathInvalid(INavigationPathGenerator*)"), PathGenerator); }
	void OnPathEvent(FNavigationPath* InvalidatedPath, ENavPathEvent::Type Event) { NativeCall<void, FNavigationPath*, ENavPathEvent::Type>(this, ASAAPI_CACHED_FUNCTION("ANavigationTestingActor.OnPathEvent(FNavigationPath*,ENavPathEvent::Type)"), InvalidatedPath, Event); }
	void GetMoveGoalReachTest(const AActor* MovingActor, const UE::Math::TVector<double>& MoveOffset, UE::Math::TVector<double>& GoalOffset, float& GoalRadius, float& GoalHalfHeight) { NativeCall<void, const AActor*, const UE::Math::TVector<double>&, UE::Math::TVector<double>&, float&, float&>(this, ASAAPI_CACHED_FUNCTION("ANavigationTestingActor.GetMoveGoalReachTest(AActor*,UE::Math::TVector<double>&,UE::Math::TVector<double>&,float&,float&)"), MovingActor, MoveOffset, GoalOffset, GoalRadius, GoalHalfHeight); }
	void UpdateNavData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavigationTestingActor.UpdateNavData()")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("ANavigationTestingActor._getUObject()")); }
	void OnPathUpdated(INavigationPathGenerator* PathGenerator) { NativeCall<void, INavigationPathGenerator*>(this, ASAAPI_CACHED_FUNCTION("ANavigationTestingActor.OnPathUpdated(INavigationPathGenerator*)"), PathGenerator); }
	UE::Math::TVector<double>* GetNavAgentLocation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("ANavigationTestingActor.GetNavAgentLocation()"), result); }
};
