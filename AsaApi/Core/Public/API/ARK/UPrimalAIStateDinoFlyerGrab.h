#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "UPrimalAIStateDinoMeleeState.h"

struct UPrimalAIStateDinoFlyerGrab : UPrimalAIStateDinoMeleeState
{
public:
	UPrimalAIStateDinoFlyerGrab() = delete;
	~UPrimalAIStateDinoFlyerGrab() = delete;
	UPrimalAIStateDinoFlyerGrab(const UPrimalAIStateDinoFlyerGrab&) = delete;
	UPrimalAIStateDinoFlyerGrab& operator=(const UPrimalAIStateDinoFlyerGrab&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalAIStateDinoFlyerGrab"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalAIStateDinoFlyerGrab"); }



	void OnBegin(UPrimalAIState* InParentState) { NativeCall<void, UPrimalAIState*>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoFlyerGrab.OnBegin(UPrimalAIState*)"), InParentState); }

	APrimalCharacter*& FirstHitField() { return *GetNativePointerField<APrimalCharacter**>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoFlyerGrab.FirstHit")); }

	void StartAnimationState(FName CustomEventName, ENetRole Role) { NativeCall<void, FName, ENetRole>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoFlyerGrab.StartAnimationState(FName,ENetRole)"), CustomEventName, Role); }
	void OnHitActor(const FHitResult& HitResult) { NativeCall<void, const FHitResult&>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoFlyerGrab.OnHitActor(FHitResult&)"), HitResult); }
};
