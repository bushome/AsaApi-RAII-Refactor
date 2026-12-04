#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "UPrimalAIState.h"

struct UPrimalAIStateDinoMeleeState : UPrimalAIState
{
public:
	UPrimalAIStateDinoMeleeState() = delete;
	~UPrimalAIStateDinoMeleeState() = delete;
	UPrimalAIStateDinoMeleeState(const UPrimalAIStateDinoMeleeState&) = delete;
	UPrimalAIStateDinoMeleeState& operator=(const UPrimalAIStateDinoMeleeState&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalAIStateDinoMeleeState"); }

	float& SpawnProjectileIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoMeleeState.SpawnProjectileInterval")); }
	float& SecondarySwingRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoMeleeState.SecondarySwingRadius")); }
	short& CachedAttackIndexField() { return *GetNativePointerField<short*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoMeleeState.CachedAttackIndex")); }
	int& NumProjectilesIntervalsPassedField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoMeleeState.NumProjectilesIntervalsPassed")); }

	bool IsInAnimationStateActive() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoMeleeState.IsInAnimationStateActive()")); }
	bool IsAttacking() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoMeleeState.IsAttacking()")); }
	void BPOnDealtDamage(AActor* DamagedActor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoMeleeState.BPOnDealtDamage(AActor*)"), DamagedActor); }
	bool CanUseState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoMeleeState.CanUseState()")); }
	bool IsChildState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoMeleeState.IsChildState()")); }
	void OnEnd() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoMeleeState.OnEnd()")); }
	bool CheckSpawnProjectile(bool bOnEnd) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoMeleeState.CheckSpawnProjectile(bool)"), bOnEnd); }
	void OnTick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoMeleeState.OnTick(float)"), DeltaSeconds); }
	void DoMeleeAttackTrace(float DeltaTime, bool bForceMeleeOverlapCheck) { NativeCall<void, float, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoMeleeState.DoMeleeAttackTrace(float,bool)"), DeltaTime, bForceMeleeOverlapCheck); }
	bool BPPreventStopActiveStateOnTick() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoMeleeState.BPPreventStopActiveStateOnTick()")); }
	void OnBegin(UPrimalAIState* InParentState) { NativeCall<void, UPrimalAIState*>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoMeleeState.OnBegin(UPrimalAIState*)"), InParentState); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalAIStateDinoMeleeState"); }

	BitFieldValue<bool, unsigned char> bAdjustProjectileDamageIfTickMissesIntervals() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateDinoMeleeState.bAdjustProjectileDamageIfTickMissesIntervals")}; }
	BitFieldValue<bool, unsigned char> bCanAttackWhileFlying() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateDinoMeleeState.bCanAttackWhileFlying")}; }
	BitFieldValue<bool, unsigned char> bClearAttackStateOnEnd() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateDinoMeleeState.bClearAttackStateOnEnd")}; }
	BitFieldValue<bool, unsigned char> bDoSecondarySwingTrace() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateDinoMeleeState.bDoSecondarySwingTrace")}; }
	BitFieldValue<bool, unsigned char> bChildState() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateDinoMeleeState.bChildState")}; }
	BitFieldValue<bool, unsigned char> bDidAnySweepAttacks() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateDinoMeleeState.bDidAnySweepAttacks")}; }
	BitFieldValue<bool, unsigned char> bDontActuallyDealDamage() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateDinoMeleeState.bDontActuallyDealDamage")}; }
	BitFieldValue<bool, unsigned char> bUseBPOnHitActor() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateDinoMeleeState.bUseBPOnHitActor")}; }
	BitFieldValue<bool, unsigned char> bUseBPGetSocketLocation() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateDinoMeleeState.bUseBPGetSocketLocation")}; }
	BitFieldValue<bool, unsigned char> bSecondarySwingTraceForCorpsesOnly() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateDinoMeleeState.bSecondarySwingTraceForCorpsesOnly")}; }
	BitFieldValue<bool, unsigned char> bForceNoCachedTrace() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateDinoMeleeState.bForceNoCachedTrace")}; }
	BitFieldValue<bool, unsigned char> bUseBPAdjustProjectileSpawnTransform() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateDinoMeleeState.bUseBPAdjustProjectileSpawnTransform")}; }
	BitFieldValue<bool, unsigned char> bUseBPOnDamageDealt() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateDinoMeleeState.bUseBPOnDamageDealt")}; }

	FName& SpawnProjectileSocketField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoMeleeState.SpawnProjectileSocket")); }
	UE::Math::TVector<double>& SecondarySwingLocOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoMeleeState.SecondarySwingLocOffset")); }
	void BPOnHitActor(const FHitResult& HitResult) { NativeCall<void, const FHitResult&>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoMeleeState.BPOnHitActor(FHitResult&)"), HitResult); }
	void TickAnimationState(float DeltaTime, FName CustomEventName, ENetRole WithRole) { NativeCall<void, float, FName, ENetRole>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoMeleeState.TickAnimationState(float,FName,ENetRole)"), DeltaTime, CustomEventName, WithRole); }
	void BPGetSocketLocation(const FName& SocketName, UE::Math::TVector<double>& SocketLocation) { NativeCall<void, const FName&, UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoMeleeState.BPGetSocketLocation(FName&,UE::Math::TVector<double>&)"), SocketName, SocketLocation); }
	void OnHitActor(const FHitResult& HitResult) { NativeCall<void, const FHitResult&>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoMeleeState.OnHitActor(FHitResult&)"), HitResult); }
	void EndAnimationState(FName CustomEventName, ENetRole WithRole) { NativeCall<void, FName, ENetRole>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoMeleeState.EndAnimationState(FName,ENetRole)"), CustomEventName, WithRole); }
	void BPAdjustProjectileSpawnTransform(UE::Math::TVector<double>& SpawnLocation, UE::Math::TRotator<double>& SpawnRotation) { NativeCall<void, UE::Math::TVector<double>&, UE::Math::TRotator<double>&>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoMeleeState.BPAdjustProjectileSpawnTransform(UE::Math::TVector<double>&,UE::Math::TRotator<double>&)"), SpawnLocation, SpawnRotation); }
	void StartAnimationState(FName CustomEventName, ENetRole WithRole) { NativeCall<void, FName, ENetRole>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoMeleeState.StartAnimationState(FName,ENetRole)"), CustomEventName, WithRole); }
};
