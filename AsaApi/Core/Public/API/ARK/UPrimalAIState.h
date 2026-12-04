#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "UObject.h"

struct UPrimalAIState : UObject
{
public:
	UPrimalAIState() = delete;
	~UPrimalAIState() = delete;
	UPrimalAIState(const UPrimalAIState&) = delete;
	UPrimalAIState& operator=(const UPrimalAIState&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalAIState"); }

	bool& bUseBPCanAttackField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalAIState.bUseBPCanAttack")); }
	bool& bUseBPOverrideAttackWeightField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalAIState.bUseBPOverrideAttackWeight")); }
	float& LastAnimationCustomNameStateDurationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalAIState.LastAnimationCustomNameStateDuration")); }

	void OnBegin(UPrimalAIState* InParentState) { NativeCall<void, UPrimalAIState*>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIState.OnBegin(UPrimalAIState*)"), InParentState); }
	bool ShouldSkipRangeCheck() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIState.ShouldSkipRangeCheck()")); }
	bool IsChildState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIState.IsChildState()")); }
	bool BPIsChildState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIState.BPIsChildState()")); }
	float BPOverrideAttackWeight(float inputWeight, float distance, float attackRangeOffset, AActor* OtherTarget) { return NativeCall<float, float, float, float, AActor*>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIState.BPOverrideAttackWeight(float,float,float,AActor*)"), inputWeight, distance, attackRangeOffset, OtherTarget); }
	void OnBeginEvent(UPrimalAIState* InParentState) { NativeCall<void, UPrimalAIState*>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIState.OnBeginEvent(UPrimalAIState*)"), InParentState); }
	bool OnCanUseStateEvent() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIState.OnCanUseStateEvent()")); }
	void OnEnd() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIState.OnEnd()")); }
	bool IsAttacking() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIState.IsAttacking()")); }
	bool IsInAnimationStateActive() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIState.IsInAnimationStateActive()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalAIState"); }
	bool CanUseState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIState.CanUseState()")); }
	void SetLastAttackTime() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIState.SetLastAttackTime()")); }
	void SetInAnimationStateActive(bool Value) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIState.SetInAnimationStateActive(bool)"), Value); }
	bool ShouldSkipIntervalCheck() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIState.ShouldSkipIntervalCheck()")); }
	void OnChildStateEnded(UPrimalAIState* PrimalAIState) { NativeCall<void, UPrimalAIState*>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIState.OnChildStateEnded(UPrimalAIState*)"), PrimalAIState); }
	void OnEndEvent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIState.OnEndEvent()")); }
	void OnTickEvent(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIState.OnTickEvent(float)"), DeltaSeconds); }
	void OnTick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIState.OnTick(float)"), DeltaSeconds); }
	UWorld* GetWorld() { return NativeCall<UWorld*>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIState.GetWorld()")); }
	bool CanInterrupt(int AttackIndex) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIState.CanInterrupt(int)"), AttackIndex); }
	bool BPCanAttack(float distance, float attackRangeOffset, AActor* OtherTarget) { return NativeCall<bool, float, float, AActor*>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIState.BPCanAttack(float,float,AActor*)"), distance, attackRangeOffset, OtherTarget); }

	BitFieldValue<bool, unsigned char> IsInAnimationState() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIState.IsInAnimationState")}; }
	BitFieldValue<bool, unsigned char> IsInAttackState() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIState.IsInAttackState")}; }
	BitFieldValue<bool, unsigned char> bShouldResetInLosingTarget() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIState.bShouldResetInLosingTarget")}; }
	BitFieldValue<bool, unsigned char> bBPCanUseState() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIState.bBPCanUseState")}; }
	BitFieldValue<bool, unsigned char> bUseBPSkipIntervalCheck() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIState.bUseBPSkipIntervalCheck")}; }
	BitFieldValue<bool, unsigned char> bUseBPSkipRangeCheck() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIState.bUseBPSkipRangeCheck")}; }
	BitFieldValue<bool, unsigned char> bUseBPCanInterrupt() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIState.bUseBPCanInterrupt")}; }

	APrimalDinoCharacter*& PawnField() { return *GetNativePointerField<APrimalDinoCharacter**>(this, ASAAPI_CACHED_FIELD("UPrimalAIState.Pawn")); }
	UPrimalAIState*& ParentStateField() { return *GetNativePointerField<UPrimalAIState**>(this, ASAAPI_CACHED_FIELD("UPrimalAIState.ParentState")); }

	FName& AnimationCustomNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalAIState.AnimationCustomName")); }
	TArray<UPrimalAIState*, TSizedDefaultAllocator<32> >& ChildStatesField() { return *GetNativePointerField<TArray<UPrimalAIState*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalAIState.ChildStates")); }
	void OnAnimNotifyCustomEvent(FName CustomEventName, UAnimSequenceBase* Animation, ENetRole Role) { NativeCall<void, FName, UAnimSequenceBase*, ENetRole>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIState.OnAnimNotifyCustomEvent(FName,UAnimSequenceBase*,ENetRole)"), CustomEventName, Animation, Role); }
	void StartAnimationState(FName CustomEventName, ENetRole WithRole) { NativeCall<void, FName, ENetRole>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIState.StartAnimationState(FName,ENetRole)"), CustomEventName, WithRole); }
	void EndAnimationStateEvent(FName CustomEventName, ENetRole WithRole) { NativeCall<void, FName, ENetRole>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIState.EndAnimationStateEvent(FName,ENetRole)"), CustomEventName, WithRole); }
	void TickAnimationStateEvent(float DeltaTime, FName CustomEventName, ENetRole WithRole) { NativeCall<void, float, FName, ENetRole>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIState.TickAnimationStateEvent(float,FName,ENetRole)"), DeltaTime, CustomEventName, WithRole); }
	void TickAnimationState(float DeltaTime, FName CustomEventName, ENetRole WithRole) { NativeCall<void, float, FName, ENetRole>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIState.TickAnimationState(float,FName,ENetRole)"), DeltaTime, CustomEventName, WithRole); }
	void StartAnimationStateEvent(FName CustomEventName, ENetRole WithRole) { NativeCall<void, FName, ENetRole>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIState.StartAnimationStateEvent(FName,ENetRole)"), CustomEventName, WithRole); }
	FString* GetDebugInfoString(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIState.GetDebugInfoString()"), result); }
	void EndAnimationState(FName CustomEventName, ENetRole WithRole) { NativeCall<void, FName, ENetRole>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIState.EndAnimationState(FName,ENetRole)"), CustomEventName, WithRole); }
	FString* BPGetDebugInfoString(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIState.BPGetDebugInfoString()"), result); }
};
