#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct UMotionWarpingComponent : public UActorComponent
{
public:
	UMotionWarpingComponent() = delete;
	~UMotionWarpingComponent() = delete;
	UMotionWarpingComponent(const UMotionWarpingComponent&) = delete;
	UMotionWarpingComponent& operator=(const UMotionWarpingComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UMotionWarpingComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UMotionWarpingComponent"); }

	bool& bSearchForWindowsInAnimsWithinMontagesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMotionWarpingComponent.bSearchForWindowsInAnimsWithinMontages")); }
	FMotionWarpingPreUpdate& OnPreUpdateField() { return *GetNativePointerField<FMotionWarpingPreUpdate*>(this, ASAAPI_CACHED_FIELD("UMotionWarpingComponent.OnPreUpdate")); }
	bool& bPredictingTrajectoryField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMotionWarpingComponent.bPredictingTrajectory")); }
	void EndTrajectoryPredictions() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMotionWarpingComponent.EndTrajectoryPredictions()")); }
	void UpdateSwitchOffConditions() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMotionWarpingComponent.UpdateSwitchOffConditions()")); }
	int RemoveWarpTarget(FName WarpTargetName) { return NativeCall<int, FName>(this, ASAAPI_CACHED_FUNCTION("UMotionWarpingComponent.RemoveWarpTarget(FName)"), WarpTargetName); }
	bool ContainsModifier(const UAnimSequenceBase* Animation, float StartTime, float EndTime) { return NativeCall<bool, const UAnimSequenceBase*, float, float>(this, ASAAPI_CACHED_FUNCTION("UMotionWarpingComponent.ContainsModifier(UAnimSequenceBase*,float,float)"), Animation, StartTime, EndTime); }
	void AddOrUpdateWarpTarget(const FMotionWarpingTarget& WarpTarget) { NativeCall<void, const FMotionWarpingTarget&>(this, ASAAPI_CACHED_FUNCTION("UMotionWarpingComponent.AddOrUpdateWarpTarget(FMotionWarpingTarget&)"), WarpTarget); }
	FSwitchOffConditionData* FindSwitchOffConditionData(FName WarpTargetName) { return NativeCall<FSwitchOffConditionData*, FName>(this, ASAAPI_CACHED_FUNCTION("UMotionWarpingComponent.FindSwitchOffConditionData(FName)"), WarpTargetName); }
	void RemoveSwitchOffConditions(FName WarpTargetName) { NativeCall<void, FName>(this, ASAAPI_CACHED_FUNCTION("UMotionWarpingComponent.RemoveSwitchOffConditions(FName)"), WarpTargetName); }
	void UpdateWithContext(const FMotionWarpingUpdateContext& Context, float DeltaSeconds) { NativeCall<void, const FMotionWarpingUpdateContext&, float>(this, ASAAPI_CACHED_FUNCTION("UMotionWarpingComponent.UpdateWithContext(FMotionWarpingUpdateContext&,float)"), Context, DeltaSeconds); }
	void InitializeComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMotionWarpingComponent.InitializeComponent()")); }
	void BeginTrajectoryPredictions(const FAnimMontageInstance* MontageInstance) { NativeCall<void, const FAnimMontageInstance*>(this, ASAAPI_CACHED_FUNCTION("UMotionWarpingComponent.BeginTrajectoryPredictions(FAnimMontageInstance*)"), MontageInstance); }
	bool IsPredictingTrajectory() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMotionWarpingComponent.IsPredictingTrajectory()")); }
};
