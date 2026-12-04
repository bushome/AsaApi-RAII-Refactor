#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct UDracoTargetComponent : public UActorComponent
{
public:
	UDracoTargetComponent() = delete;
	~UDracoTargetComponent() = delete;
	UDracoTargetComponent(const UDracoTargetComponent&) = delete;
	UDracoTargetComponent& operator=(const UDracoTargetComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UDracoTargetComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UDracoTargetComponent"); }

	float& MinClientPushIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoTargetComponent.MinClientPushInterval")); }
	float& MinLocationDeltaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoTargetComponent.MinLocationDelta")); }
	bool& bLocalEchoOnNonAuthField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDracoTargetComponent.bLocalEchoOnNonAuth")); }
	bool& bSoftTargetPrimalCharactersField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDracoTargetComponent.bSoftTargetPrimalCharacters")); }
	float& SoftTargetRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoTargetComponent.SoftTargetRadius")); }
	bool& bSoftTargetRequireLineOfSightField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDracoTargetComponent.bSoftTargetRequireLineOfSight")); }
	float& MinSoftTargetDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoTargetComponent.MinSoftTargetDistance")); }
	bool& bDebugDrawField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDracoTargetComponent.bDebugDraw")); }
	float& DebugDrawDurationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDracoTargetComponent.DebugDrawDuration")); }
	bool& bIsReplicatingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDracoTargetComponent.bIsReplicating")); }
	FDracoTargetData& CurrentTargetField() { return *GetNativePointerField<FDracoTargetData*>(this, ASAAPI_CACHED_FIELD("UDracoTargetComponent.CurrentTarget")); }
	double& LastClientPushTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UDracoTargetComponent.LastClientPushTime")); }
	void StopReplicating() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoTargetComponent.StopReplicating()")); }
	void SetTargetActor(AActor* NewTarget) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("UDracoTargetComponent.SetTargetActor(AActor*)"), NewTarget); }
	bool IsValidSoftTargetCandidate(AActor* Candidate, FName SoftTargetContext) { return NativeCall<bool, AActor*, FName>(this, ASAAPI_CACHED_FUNCTION("UDracoTargetComponent.IsValidSoftTargetCandidate(AActor*,FName)"), Candidate, SoftTargetContext); }
	UE::Math::TVector<double>* GetEffectiveTargetLocation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UDracoTargetComponent.GetEffectiveTargetLocation()"), result); }
	void ClearTarget() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoTargetComponent.ClearTarget()")); }
	AActor* GetTargetActor() { return NativeCall<AActor*>(this, ASAAPI_CACHED_FUNCTION("UDracoTargetComponent.GetTargetActor()")); }
	void BPOnReplicationStopped() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoTargetComponent.BPOnReplicationStopped()")); }
	UE::Math::TVector<double>* GetTargetLocation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UDracoTargetComponent.GetTargetLocation()"), result); }
	bool ForceUpdateAimedCharactersForTrace(const UE::Math::TVector<double>& Start, const UE::Math::TVector<double>& End, bool bDebugDrawQuery, float DebugDrawQueryDuration) { return NativeCall<bool, const UE::Math::TVector<double>&, const UE::Math::TVector<double>&, bool, float>(this, ASAAPI_CACHED_FUNCTION("UDracoTargetComponent.ForceUpdateAimedCharactersForTrace(UE::Math::TVector<double>&,UE::Math::TVector<double>&,bool,float)"), Start, End, bDebugDrawQuery, DebugDrawQueryDuration); }
	bool HasValidTarget() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDracoTargetComponent.HasValidTarget()")); }
	void BPOnReplicationStarted() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoTargetComponent.BPOnReplicationStarted()")); }
	void PushTargetToOwningDino(AActor* NewTarget, const UE::Math::TVector<double>& NewLocation) { NativeCall<void, AActor*, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UDracoTargetComponent.PushTargetToOwningDino(AActor*,UE::Math::TVector<double>&)"), NewTarget, NewLocation); }
	bool ResolveDinoAttackTarget(AActor* ViewSource, UE::Math::TVector<double>& OutHitLocation, AActor*& OutHitActor) { return NativeCall<bool, AActor*, UE::Math::TVector<double>&, AActor*&>(this, ASAAPI_CACHED_FUNCTION("UDracoTargetComponent.ResolveDinoAttackTarget(AActor*,UE::Math::TVector<double>&,AActor*&)"), ViewSource, OutHitLocation, OutHitActor); }
	bool ConsumeThrottleWindow(double& LastTime) { return NativeCall<bool, double&>(this, ASAAPI_CACHED_FUNCTION("UDracoTargetComponent.ConsumeThrottleWindow(double&)"), LastTime); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoTargetComponent.BeginPlay()")); }
	void SetTargetLocation(UE::Math::TVector<double>* NewLocation) { if (!NewLocation) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("UDracoTargetComponent.SetTargetLocation(UE::Math::TVector<double>)"), *NewLocation); }
	void BPOnTargetChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoTargetComponent.BPOnTargetChanged()")); }
	void StartReplicating() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDracoTargetComponent.StartReplicating()")); }
	void QueryDinoAttackTarget(AActor* ViewSource, UE::Math::TVector<double>& OutHitLocation, AActor*& OutHitActor, bool& bOutHit) { NativeCall<void, AActor*, UE::Math::TVector<double>&, AActor*&, bool&>(this, ASAAPI_CACHED_FUNCTION("UDracoTargetComponent.QueryDinoAttackTarget(AActor*,UE::Math::TVector<double>&,AActor*&,bool&)"), ViewSource, OutHitLocation, OutHitActor, bOutHit); }
};
