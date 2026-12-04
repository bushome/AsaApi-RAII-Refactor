#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "UPrimalAIState.h"

struct UPrimalAIStateDinoRangedState : UPrimalAIState
{
public:
	UPrimalAIStateDinoRangedState() = delete;
	~UPrimalAIStateDinoRangedState() = delete;
	UPrimalAIStateDinoRangedState(const UPrimalAIStateDinoRangedState&) = delete;
	UPrimalAIStateDinoRangedState& operator=(const UPrimalAIStateDinoRangedState&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalAIStateDinoRangedState"); }

	float& AccuracyWeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoRangedState.AccuracyWeight")); }
	float& ClampAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoRangedState.ClampAngle")); }
	float& SpreadOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoRangedState.SpreadOffset")); }

	void PreventAttackForTime(float time) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoRangedState.PreventAttackForTime(float)"), time); }
	void OnBegin(UPrimalAIState* InParentState) { NativeCall<void, UPrimalAIState*>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoRangedState.OnBegin(UPrimalAIState*)"), InParentState); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalAIStateDinoRangedState"); }
	bool IsChildState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoRangedState.IsChildState()")); }
	bool IsAttacking() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoRangedState.IsAttacking()")); }
	bool IsInAnimationStateActive() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoRangedState.IsInAnimationStateActive()")); }
	void OnTick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoRangedState.OnTick(float)"), DeltaSeconds); }
	void OnEnd() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoRangedState.OnEnd()")); }

	BitFieldValue<bool, unsigned char> bScaleProjDamageByDinoDamage() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateDinoRangedState.bScaleProjDamageByDinoDamage")}; }
	BitFieldValue<bool, unsigned char> bGetTargetDirection() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateDinoRangedState.bGetTargetDirection")}; }
	BitFieldValue<bool, unsigned char> bUseAimSocket() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateDinoRangedState.bUseAimSocket")}; }
	BitFieldValue<bool, unsigned char> bChildState() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateDinoRangedState.bChildState")}; }
	BitFieldValue<bool, unsigned char> bUseRangedSockets() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateDinoRangedState.bUseRangedSockets")}; }
	BitFieldValue<bool, unsigned char> bUseBPRangedAttack() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateDinoRangedState.bUseBPRangedAttack")}; }
	BitFieldValue<bool, unsigned char> bUseBPRangedAttackOnBegin() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateDinoRangedState.bUseBPRangedAttackOnBegin")}; }
	BitFieldValue<bool, unsigned char> bLeadTarget() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateDinoRangedState.bLeadTarget")}; }

	UE::Math::TVector<double>& WorldGeometryTargetLocOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoRangedState.WorldGeometryTargetLocOffset")); }
	UE::Math::TVector<double>& CharacterTargetLocOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoRangedState.CharacterTargetLocOffset")); }
	FName& AimSocketField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoRangedState.AimSocket")); }
	TArray<FName, TSizedDefaultAllocator<32> >& RangedSocketsField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoRangedState.RangedSockets")); }
	void EndAnimationState(FName CustomEventName, ENetRole WithRole) { NativeCall<void, FName, ENetRole>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoRangedState.EndAnimationState(FName,ENetRole)"), CustomEventName, WithRole); }
	void AimedShoot(const UE::Math::TVector<double>& TargetLoc, const FName& RangedSocket, const UE::Math::TVector<double>& OriginOverride) { NativeCall<void, const UE::Math::TVector<double>&, const FName&, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoRangedState.AimedShoot(UE::Math::TVector<double>&,FName&,UE::Math::TVector<double>&)"), TargetLoc, RangedSocket, OriginOverride); }
	void SimpleShoot(const FName& RangedSocket, const UE::Math::TVector<double>& OriginOverride) { NativeCall<void, const FName&, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoRangedState.SimpleShoot(FName&,UE::Math::TVector<double>&)"), RangedSocket, OriginOverride); }
	UE::Math::TVector<double>* OffsetVectorRandomlyReturnsAltered(UE::Math::TVector<double>* result, const UE::Math::TVector<double>& InVector, float minPercent, float maxPercent) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, const UE::Math::TVector<double>&, float, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoRangedState.OffsetVectorRandomlyReturnsAltered(UE::Math::TVector<double>&,float,float)"), result, InVector, minPercent, maxPercent); }
	void TickAnimationState(float DeltaTime, FName CustomEventName, ENetRole WithRole) { NativeCall<void, float, FName, ENetRole>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoRangedState.TickAnimationState(float,FName,ENetRole)"), DeltaTime, CustomEventName, WithRole); }
	void StartAnimationState(FName CustomEventName, ENetRole WithRole) { NativeCall<void, FName, ENetRole>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoRangedState.StartAnimationState(FName,ENetRole)"), CustomEventName, WithRole); }
	UE::Math::TVector<double>* ClampProjectileVectorInForwardDirection(UE::Math::TVector<double>* result, const UE::Math::TVector<double>& OriginalShootingDirection, const FName& RangedSocket) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, const UE::Math::TVector<double>&, const FName&>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoRangedState.ClampProjectileVectorInForwardDirection(UE::Math::TVector<double>&,FName&)"), result, OriginalShootingDirection, RangedSocket); }
	UE::Math::TVector<double>* FindDirectionToLeadTarget(UE::Math::TVector<double>* result, const UE::Math::TVector<double>& VectorToHitTargetStandingStill, float extraTimeAllowed, const UE::Math::TVector<double>& currentVelocityOfTarget) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, const UE::Math::TVector<double>&, float, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoRangedState.FindDirectionToLeadTarget(UE::Math::TVector<double>&,float,UE::Math::TVector<double>&)"), result, VectorToHitTargetStandingStill, extraTimeAllowed, currentVelocityOfTarget); }
	float GetZGravityOffset(const UE::Math::TVector<double>& ProjectileVelocity, const UE::Math::TVector<double>& TargetLocation, const UE::Math::TVector<double>& ProjectileFinalLocation) { return NativeCall<float, const UE::Math::TVector<double>&, const UE::Math::TVector<double>&, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoRangedState.GetZGravityOffset(UE::Math::TVector<double>&,UE::Math::TVector<double>&,UE::Math::TVector<double>&)"), ProjectileVelocity, TargetLocation, ProjectileFinalLocation); }
	void BPRangedAttack(const UE::Math::TVector<double>& TargetLocation, const UE::Math::TVector<double>& TargetVelocity) { NativeCall<void, const UE::Math::TVector<double>&, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoRangedState.BPRangedAttack(UE::Math::TVector<double>&,UE::Math::TVector<double>&)"), TargetLocation, TargetVelocity); }
	static UE::Math::TVector<double>* ClampEndLocationByAngle(UE::Math::TVector<double>* result, const UE::Math::TVector<double>& StartLocation, const UE::Math::TVector<double>& EndLocation, float MaxAngleDeg, const UE::Math::TVector<double>& BasisForward) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, const UE::Math::TVector<double>&, const UE::Math::TVector<double>&, float, const UE::Math::TVector<double>&>(nullptr, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoRangedState.ClampEndLocationByAngle(UE::Math::TVector<double>&,UE::Math::TVector<double>&,float,UE::Math::TVector<double>&)"), result, StartLocation, EndLocation, MaxAngleDeg, BasisForward); }
	void BPRangedAttackOnBegin(const UE::Math::TVector<double>& TargetLocation, const UE::Math::TVector<double>& TargetVelocity) { NativeCall<void, const UE::Math::TVector<double>&, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoRangedState.BPRangedAttackOnBegin(UE::Math::TVector<double>&,UE::Math::TVector<double>&)"), TargetLocation, TargetVelocity); }
};
