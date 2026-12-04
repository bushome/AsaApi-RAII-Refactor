#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "UPrimalAIStateDinoRangedState.h"

struct UPrimalAIStateDinoSpiderRangedWebState : UPrimalAIStateDinoRangedState
{
public:
	UPrimalAIStateDinoSpiderRangedWebState() = delete;
	~UPrimalAIStateDinoSpiderRangedWebState() = delete;
	UPrimalAIStateDinoSpiderRangedWebState(const UPrimalAIStateDinoSpiderRangedWebState&) = delete;
	UPrimalAIStateDinoSpiderRangedWebState& operator=(const UPrimalAIStateDinoSpiderRangedWebState&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalAIStateDinoSpiderRangedWebState"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalAIStateDinoSpiderRangedWebState"); }

	float& TimeBetweenProjectileField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoSpiderRangedWebState.TimeBetweenProjectile")); }
	float& LeadTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoSpiderRangedWebState.LeadTime")); }
	double& NextSprayTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoSpiderRangedWebState.NextSprayTime")); }
	float& SpreadOffsetPitchField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoSpiderRangedWebState.SpreadOffsetPitch")); }
	int& NumberOfProjectilesMultiplierField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoSpiderRangedWebState.NumberOfProjectilesMultiplier")); }

	void OnEnd() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoSpiderRangedWebState.OnEnd()")); }
	void OnBegin(UPrimalAIState* InParentState) { NativeCall<void, UPrimalAIState*>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoSpiderRangedWebState.OnBegin(UPrimalAIState*)"), InParentState); }
	bool IsAttacking() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoSpiderRangedWebState.IsAttacking()")); }
	bool IsInAnimationStateActive() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoSpiderRangedWebState.IsInAnimationStateActive()")); }
	void OnTick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoSpiderRangedWebState.OnTick(float)"), DeltaSeconds); }

	BitFieldValue<bool, unsigned char> bClampDirection() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAIStateDinoSpiderRangedWebState.bClampDirection")}; }

	FName& SprayStartSocketField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoSpiderRangedWebState.SprayStartSocket")); }
	FName& SprayEndSocketField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoSpiderRangedWebState.SprayEndSocket")); }
	void StartAnimationState(FName CustomEventName, ENetRole Role) { NativeCall<void, FName, ENetRole>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoSpiderRangedWebState.StartAnimationState(FName,ENetRole)"), CustomEventName, Role); }
	void TickAnimationState(float DeltaTime, FName CustomEventName, ENetRole Role) { NativeCall<void, float, FName, ENetRole>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoSpiderRangedWebState.TickAnimationState(float,FName,ENetRole)"), DeltaTime, CustomEventName, Role); }
	void EndAnimationState(FName CustomEventName, ENetRole Role) { NativeCall<void, FName, ENetRole>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoSpiderRangedWebState.EndAnimationState(FName,ENetRole)"), CustomEventName, Role); }
};
