#pragma once
#include "BulkForward.h"
#include "AGameplayAbilityTargetActor.h"

struct AGameplayAbilityTargetActor_Trace : public AGameplayAbilityTargetActor
{
public:
	AGameplayAbilityTargetActor_Trace() = delete;
	~AGameplayAbilityTargetActor_Trace() = delete;
	AGameplayAbilityTargetActor_Trace(const AGameplayAbilityTargetActor_Trace&) = delete;
	AGameplayAbilityTargetActor_Trace& operator=(const AGameplayAbilityTargetActor_Trace&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AGameplayAbilityTargetActor_Trace"); }

	float& MaxRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGameplayAbilityTargetActor_Trace.MaxRange")); }
	FCollisionProfileName& TraceProfileField() { return *GetNativePointerField<FCollisionProfileName*>(this, ASAAPI_CACHED_FIELD("AGameplayAbilityTargetActor_Trace.TraceProfile")); }
	bool& bTraceAffectsAimPitchField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGameplayAbilityTargetActor_Trace.bTraceAffectsAimPitch")); }
	TWeakObjectPtr<AGameplayAbilityWorldReticle, FWeakObjectPtr>& ReticleActorField() { return *GetNativePointerField<TWeakObjectPtr<AGameplayAbilityWorldReticle, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("AGameplayAbilityTargetActor_Trace.ReticleActor")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AGameplayAbilityTargetActor_Trace.Tick(float)"), DeltaSeconds); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("AGameplayAbilityTargetActor_Trace.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("AGameplayAbilityTargetActor_Trace"); }
	void StartTargeting(UGameplayAbility* InAbility) { NativeCall<void, UGameplayAbility*>(this, ASAAPI_CACHED_FUNCTION("AGameplayAbilityTargetActor_Trace.StartTargeting(UGameplayAbility*)"), InAbility); }
	void ConfirmTargetingAndContinue() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameplayAbilityTargetActor_Trace.ConfirmTargetingAndContinue()")); }
};
