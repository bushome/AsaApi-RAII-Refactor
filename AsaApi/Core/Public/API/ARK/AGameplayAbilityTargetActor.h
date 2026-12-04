#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct AGameplayAbilityTargetActor : public AActor
{
public:
	AGameplayAbilityTargetActor() = delete;
	~AGameplayAbilityTargetActor() = delete;
	AGameplayAbilityTargetActor(const AGameplayAbilityTargetActor&) = delete;
	AGameplayAbilityTargetActor& operator=(const AGameplayAbilityTargetActor&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AGameplayAbilityTargetActor"); }

	bool& ShouldProduceTargetDataOnServerField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGameplayAbilityTargetActor.ShouldProduceTargetDataOnServer")); }
	FGameplayAbilityTargetingLocationInfo& StartLocationField() { return *GetNativePointerField<FGameplayAbilityTargetingLocationInfo*>(this, ASAAPI_CACHED_FIELD("AGameplayAbilityTargetActor.StartLocation")); }
	bool& bDestroyOnConfirmationField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGameplayAbilityTargetActor.bDestroyOnConfirmation")); }
	FWorldReticleParameters& ReticleParamsField() { return *GetNativePointerField<FWorldReticleParameters*>(this, ASAAPI_CACHED_FIELD("AGameplayAbilityTargetActor.ReticleParams")); }
	FGameplayTargetDataFilterHandle& FilterField() { return *GetNativePointerField<FGameplayTargetDataFilterHandle*>(this, ASAAPI_CACHED_FIELD("AGameplayAbilityTargetActor.Filter")); }
	bool& bDebugField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGameplayAbilityTargetActor.bDebug")); }
	FDelegateHandle& GenericConfirmHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("AGameplayAbilityTargetActor.GenericConfirmHandle")); }
	FDelegateHandle& GenericCancelHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("AGameplayAbilityTargetActor.GenericCancelHandle")); }
	bool IsNetRelevantFor(const AActor* RealViewer, const AActor* ViewTarget, const UE::Math::TVector<double>& SrcLocation) { return NativeCall<bool, const AActor*, const AActor*, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("AGameplayAbilityTargetActor.IsNetRelevantFor(AActor*,AActor*,UE::Math::TVector<double>&)"), RealViewer, ViewTarget, SrcLocation); }
	void ConfirmTargeting() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameplayAbilityTargetActor.ConfirmTargeting()")); }
	void ConfirmTargetingAndContinue() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameplayAbilityTargetActor.ConfirmTargetingAndContinue()")); }
	bool ShouldProduceTargetData() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AGameplayAbilityTargetActor.ShouldProduceTargetData()")); }
	void StartTargeting(UGameplayAbility* Ability) { NativeCall<void, UGameplayAbility*>(this, ASAAPI_CACHED_FUNCTION("AGameplayAbilityTargetActor.StartTargeting(UGameplayAbility*)"), Ability); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("AGameplayAbilityTargetActor"); }
	bool IsConfirmTargetingAllowed() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AGameplayAbilityTargetActor.IsConfirmTargetingAllowed()")); }
	void BindToConfirmCancelInputs() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameplayAbilityTargetActor.BindToConfirmCancelInputs()")); }
	void CancelTargeting() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameplayAbilityTargetActor.CancelTargeting()")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("AGameplayAbilityTargetActor.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	bool OnReplicatedTargetDataReceived(FGameplayAbilityTargetDataHandle& Data) { return NativeCall<bool, FGameplayAbilityTargetDataHandle&>(this, ASAAPI_CACHED_FUNCTION("AGameplayAbilityTargetActor.OnReplicatedTargetDataReceived(FGameplayAbilityTargetDataHandle&)"), Data); }
};
