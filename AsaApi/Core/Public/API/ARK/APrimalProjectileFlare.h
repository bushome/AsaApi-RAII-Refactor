#pragma once


struct APrimalProjectileFlare : AShooterProjectile
{
	// Fields

	UParticleSystemComponent*& SecondParticleCompField() { return *GetNativePointerField<UParticleSystemComponent**>(this, ASAAPI_CACHED_FIELD("APrimalProjectileFlare.SecondParticleComp")); }
	float& TimeToActivateSecondParticleCompField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileFlare.TimeToActivateSecondParticleComp")); }
	float& RandomFallingMovementIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileFlare.RandomFallingMovementInterval")); }
	float& RandomFallingMovementStrengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileFlare.RandomFallingMovementStrength")); }
	USoundBase*& SecondParticleSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("APrimalProjectileFlare.SecondParticleSound")); }
	float& LightColorIntensityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileFlare.LightColorIntensity")); }

	// Bitfields

	// Functions

	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static UClass* StaticClass();
	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalProjectileFlare"); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalProjectileFlare.BeginPlay()")); }
	void DeactivateProjectileEffects() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalProjectileFlare.DeactivateProjectileEffects()")); }
	void ActivateSecondParticles() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalProjectileFlare.ActivateSecondParticles()")); }
	void ApplyRandomMovement() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalProjectileFlare.ApplyRandomMovement()")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalProjectileFlare.Tick(float)"), DeltaSeconds); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalProjectileFlare"); }
};