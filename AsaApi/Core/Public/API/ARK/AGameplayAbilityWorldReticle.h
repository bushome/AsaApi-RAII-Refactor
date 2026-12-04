#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct AGameplayAbilityWorldReticle : public AActor
{
public:
	AGameplayAbilityWorldReticle() = delete;
	~AGameplayAbilityWorldReticle() = delete;
	AGameplayAbilityWorldReticle(const AGameplayAbilityWorldReticle&) = delete;
	AGameplayAbilityWorldReticle& operator=(const AGameplayAbilityWorldReticle&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AGameplayAbilityWorldReticle"); }

	FWorldReticleParameters& ParametersField() { return *GetNativePointerField<FWorldReticleParameters*>(this, ASAAPI_CACHED_FIELD("AGameplayAbilityWorldReticle.Parameters")); }
	bool& bFaceOwnerFlatField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGameplayAbilityWorldReticle.bFaceOwnerFlat")); }
	bool& bSnapToTargetedActorField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGameplayAbilityWorldReticle.bSnapToTargetedActor")); }
	bool& bIsTargetValidField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGameplayAbilityWorldReticle.bIsTargetValid")); }
	bool& bIsTargetAnActorField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGameplayAbilityWorldReticle.bIsTargetAnActor")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("AGameplayAbilityWorldReticle"); }
	void FaceTowardSource(bool bFaceIn2D) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AGameplayAbilityWorldReticle.FaceTowardSource(bool)"), bFaceIn2D); }
	bool IsNetRelevantFor(const AActor* RealViewer, const AActor* ViewTarget, const UE::Math::TVector<double>& SrcLocation) { return NativeCall<bool, const AActor*, const AActor*, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("AGameplayAbilityWorldReticle.IsNetRelevantFor(AActor*,AActor*,UE::Math::TVector<double>&)"), RealViewer, ViewTarget, SrcLocation); }
	void Tick(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AGameplayAbilityWorldReticle.Tick(float)"), DeltaTime); }
};
