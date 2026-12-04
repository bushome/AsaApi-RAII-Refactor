#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "UPrimalAIState.h"

struct UPrimalAIStateBPBase : UPrimalAIState
{
public:
	UPrimalAIStateBPBase() = delete;
	~UPrimalAIStateBPBase() = delete;
	UPrimalAIStateBPBase(const UPrimalAIStateBPBase&) = delete;
	UPrimalAIStateBPBase& operator=(const UPrimalAIStateBPBase&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalAIStateBPBase"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalAIStateBPBase"); }

	float& MinTickEventTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateBPBase.MinTickEventTime")); }
	float& MaxTickEventTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateBPBase.MaxTickEventTime")); }
	float& MinAttackTickTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateBPBase.MinAttackTickTime")); }
	float& MaxAttackTickTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateBPBase.MaxAttackTickTime")); }
	bool& bUpdatedLastAttackTimeField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateBPBase.bUpdatedLastAttackTime")); }
	double& StateStartTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateBPBase.StateStartTime")); }
	double& LastManagedTickEventTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateBPBase.LastManagedTickEventTime")); }
	float& CurrentManagedTickEventIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateBPBase.CurrentManagedTickEventInterval")); }
	double& LastManagedAttackTickTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateBPBase.LastManagedAttackTickTime")); }
	float& CurrentManagedAttackTickIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateBPBase.CurrentManagedAttackTickInterval")); }

	bool IsAttacking() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateBPBase.IsAttacking()")); }
	bool IsInAnimationStateActive() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateBPBase.IsInAnimationStateActive()")); }
	void BPOnAttackTick(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateBPBase.BPOnAttackTick(float)"), DeltaTime); }
	bool IsChildState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateBPBase.IsChildState()")); }
	void SetLastAttackTimeToNow(float Offset) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateBPBase.SetLastAttackTimeToNow(float)"), Offset); }
	float GetTimeSinceStateBegin() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateBPBase.GetTimeSinceStateBegin()")); }
	void OnTick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateBPBase.OnTick(float)"), DeltaSeconds); }
	bool BPShouldEndAttack() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateBPBase.BPShouldEndAttack()")); }
	bool CanUseState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateBPBase.CanUseState()")); }
	void BPOnClearAttackState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateBPBase.BPOnClearAttackState()")); }
	void BPOnAttackStart(int AttackIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateBPBase.BPOnAttackStart(int)"), AttackIndex); }
	void OnEnd() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateBPBase.OnEnd()")); }
	void BPOnAttackEnd(int AttackIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateBPBase.BPOnAttackEnd(int)"), AttackIndex); }
	void OnBegin(UPrimalAIState* InParentState) { NativeCall<void, UPrimalAIState*>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateBPBase.OnBegin(UPrimalAIState*)"), InParentState); }
	bool IsTimeSinceStateBegin(float CheckTimeSince, bool bForceTrueAtZeroTime) { return NativeCall<bool, float, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateBPBase.IsTimeSinceStateBegin(float,bool)"), CheckTimeSince, bForceTrueAtZeroTime); }
	void SetLastAttackTime() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateBPBase.SetLastAttackTime()")); }
	double GetStateBeginTime() { return NativeCall<double>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateBPBase.GetStateBeginTime()")); }
	void FinishState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateBPBase.FinishState()")); }

	BitFieldValue<bool, unsigned __int32> bCanAttackWhileFlying() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateBPBase.bCanAttackWhileFlying")}; }
	BitFieldValue<bool, unsigned __int32> bClearAttackStateOnEnd() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateBPBase.bClearAttackStateOnEnd")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPOnClearAttackState() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateBPBase.bUseBPOnClearAttackState")}; }
	BitFieldValue<bool, unsigned __int32> bChildState() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateBPBase.bChildState")}; }
	BitFieldValue<bool, unsigned __int32> bIsMeleeAttack() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateBPBase.bIsMeleeAttack")}; }
	BitFieldValue<bool, unsigned __int32> bUseTickEvent() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateBPBase.bUseTickEvent")}; }
	BitFieldValue<bool, unsigned __int32> bUseTickAnimationStateEvent() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateBPBase.bUseTickAnimationStateEvent")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPShouldEndAttack() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateBPBase.bUseBPShouldEndAttack")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPOnAnimNotifyCustomEvent() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateBPBase.bUseBPOnAnimNotifyCustomEvent")}; }
	BitFieldValue<bool, unsigned __int32> bEndStateWhenAttackAnimCompletes() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateBPBase.bEndStateWhenAttackAnimCompletes")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPOnAttackStart() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateBPBase.bUseBPOnAttackStart")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPOnAttackEnd() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateBPBase.bUseBPOnAttackEnd")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPOnAttackTick() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateBPBase.bUseBPOnAttackTick")}; }

	void GetLastAttackTimeAndInterval(double& OutLastAttackTime, float& OutAttackInterval) { NativeCall<void, double&, float&>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateBPBase.GetLastAttackTimeAndInterval(double&,float&)"), OutLastAttackTime, OutAttackInterval); }
	void DealMeleeDamage(AActor* HitActor, const FHitResult& FromHitResult) { NativeCall<void, AActor*, const FHitResult&>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateBPBase.DealMeleeDamage(AActor*,FHitResult&)"), HitActor, FromHitResult); }
	void OnAnimNotifyCustomEvent(FName CustomEventName, UAnimSequenceBase* Animation, ENetRole Role) { NativeCall<void, FName, UAnimSequenceBase*, ENetRole>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateBPBase.OnAnimNotifyCustomEvent(FName,UAnimSequenceBase*,ENetRole)"), CustomEventName, Animation, Role); }
	void BPOnAnimNotifyCustomEvent(FName CustomEventName, UAnimSequenceBase* Animation, ENetRole Role) { NativeCall<void, FName, UAnimSequenceBase*, ENetRole>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateBPBase.BPOnAnimNotifyCustomEvent(FName,UAnimSequenceBase*,ENetRole)"), CustomEventName, Animation, Role); }
	void TickAnimationState(float DeltaTime, FName CustomEventName, ENetRole Role) { NativeCall<void, float, FName, ENetRole>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateBPBase.TickAnimationState(float,FName,ENetRole)"), DeltaTime, CustomEventName, Role); }
	void EndAnimationState(FName CustomEventName, ENetRole Role) { NativeCall<void, FName, ENetRole>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateBPBase.EndAnimationState(FName,ENetRole)"), CustomEventName, Role); }
	void StartAnimationState(FName CustomEventName, ENetRole Role) { NativeCall<void, FName, ENetRole>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateBPBase.StartAnimationState(FName,ENetRole)"), CustomEventName, Role); }
};
