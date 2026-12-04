#pragma once
#include "BulkForward.h"
#include "UMovementComponent.h"

struct UInterpToMovementComponent : public UMovementComponent
{
public:
	UInterpToMovementComponent() = delete;
	~UInterpToMovementComponent() = delete;
	UInterpToMovementComponent(const UInterpToMovementComponent&) = delete;
	UInterpToMovementComponent& operator=(const UInterpToMovementComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UInterpToMovementComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UInterpToMovementComponent"); }

	float& DurationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UInterpToMovementComponent.Duration")); }
	bool& bSweepField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UInterpToMovementComponent.bSweep")); }
	EInterpToBehaviourType& BehaviourTypeField() { return *GetNativePointerField<EInterpToBehaviourType*>(this, ASAAPI_CACHED_FIELD("UInterpToMovementComponent.BehaviourType")); }
	bool& bCheckIfStillInWorldField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UInterpToMovementComponent.bCheckIfStillInWorld")); }
	float& MaxSimulationTimeStepField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UInterpToMovementComponent.MaxSimulationTimeStep")); }
	float& SpeedMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UInterpToMovementComponent.SpeedMultiplier")); }
	int& MaxSimulationIterationsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UInterpToMovementComponent.MaxSimulationIterations")); }
	float& CurrentTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UInterpToMovementComponent.CurrentTime")); }
	float& TimeMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UInterpToMovementComponent.TimeMultiplier")); }
	float& CurrentDirectionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UInterpToMovementComponent.CurrentDirection")); }
	bool& bIsWaitingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UInterpToMovementComponent.bIsWaiting")); }
	bool& bStoppedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UInterpToMovementComponent.bStopped")); }
	bool& bContainsActorControlPointsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UInterpToMovementComponent.bContainsActorControlPoints")); }
	float& TotalDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UInterpToMovementComponent.TotalDistance")); }
	UE::Math::TVector<double>& StartLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UInterpToMovementComponent.StartLocation")); }
	bool& bPointsFinalizedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UInterpToMovementComponent.bPointsFinalized")); }
	BitFieldValue<bool, unsigned __int32> bPauseOnImpact() { return { this, ASAAPI_CACHED_BITFIELD("UInterpToMovementComponent.bPauseOnImpact")}; }
	BitFieldValue<bool, unsigned __int32> bForceSubStepping() { return { this, ASAAPI_CACHED_BITFIELD("UInterpToMovementComponent.bForceSubStepping")}; }
	float CalculateNewTime(float TimeNow, float Delta, FHitResult& HitResult, bool InBroadcastEvent, bool& OutStopped, float& OutTimeRemainder) { return NativeCall<float, float, float, FHitResult&, bool, bool&, float&>(this, ASAAPI_CACHED_FUNCTION("UInterpToMovementComponent.CalculateNewTime(float,float,FHitResult&,bool,bool&,float&)"), TimeNow, Delta, HitResult, InBroadcastEvent, OutStopped, OutTimeRemainder); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInterpToMovementComponent.BeginPlay()")); }
	void ApplyWorldOffset(const UE::Math::TVector<double>& InOffset, bool bWorldShift) { NativeCall<void, const UE::Math::TVector<double>&, bool>(this, ASAAPI_CACHED_FUNCTION("UInterpToMovementComponent.ApplyWorldOffset(UE::Math::TVector<double>&,bool)"), InOffset, bWorldShift); }
	void StopSimulating(const FHitResult& HitResult) { NativeCall<void, const FHitResult&>(this, ASAAPI_CACHED_FUNCTION("UInterpToMovementComponent.StopSimulating(FHitResult&)"), HitResult); }
	UE::Math::TVector<double>* ComputeMoveDelta(UE::Math::TVector<double>* result, float InTime) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, float>(this, ASAAPI_CACHED_FUNCTION("UInterpToMovementComponent.ComputeMoveDelta(float)"), result, InTime); }
	void StopMovementImmediately() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInterpToMovementComponent.StopMovementImmediately()")); }
	bool ShouldUseSubStepping() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UInterpToMovementComponent.ShouldUseSubStepping()")); }
	void UpdateControlPoints(bool InForceUpdate) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UInterpToMovementComponent.UpdateControlPoints(bool)"), InForceUpdate); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UInterpToMovementComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	void AddControlPointPosition(UE::Math::TVector<double>* Pos, bool bPositionIsRelative) { if (!Pos) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, bool>(this, ASAAPI_CACHED_FUNCTION("UInterpToMovementComponent.AddControlPointPosition(UE::Math::TVector<double>,bool)"), *Pos, bPositionIsRelative); }
	void FinaliseControlPoints() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInterpToMovementComponent.FinaliseControlPoints()")); }
	bool CheckStillInWorld() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UInterpToMovementComponent.CheckStillInWorld()")); }
	void HandleImpact(const FHitResult& Hit, float Time, const UE::Math::TVector<double>& MoveDelta) { NativeCall<void, const FHitResult&, float, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UInterpToMovementComponent.HandleImpact(FHitResult&,float,UE::Math::TVector<double>&)"), Hit, Time, MoveDelta); }
};
