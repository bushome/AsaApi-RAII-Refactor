#pragma once
#include "BulkForward.h"
#include "UPrimitiveComponent.h"

struct UBeamWeaponComponent : public UPrimitiveComponent
{
public:
	UBeamWeaponComponent() = delete;
	~UBeamWeaponComponent() = delete;
	UBeamWeaponComponent(const UBeamWeaponComponent&) = delete;
	UBeamWeaponComponent& operator=(const UBeamWeaponComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UBeamWeaponComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UBeamWeaponComponent"); }

	UParticleSystem*& ParticleSystemTemplateField() { return *GetNativePointerField<UParticleSystem**>(this, ASAAPI_CACHED_FIELD("UBeamWeaponComponent.ParticleSystemTemplate")); }
	UParticleSystem*& ChargeupParticleSystemTemplateField() { return *GetNativePointerField<UParticleSystem**>(this, ASAAPI_CACHED_FIELD("UBeamWeaponComponent.ChargeupParticleSystemTemplate")); }
	UParticleSystem*& BurstWhenFiredSystemTemplateField() { return *GetNativePointerField<UParticleSystem**>(this, ASAAPI_CACHED_FIELD("UBeamWeaponComponent.BurstWhenFiredSystemTemplate")); }
	UParticleSystem*& ImpactSystemTemplateField() { return *GetNativePointerField<UParticleSystem**>(this, ASAAPI_CACHED_FIELD("UBeamWeaponComponent.ImpactSystemTemplate")); }
	float& DurationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UBeamWeaponComponent.Duration")); }
	float& DamageRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UBeamWeaponComponent.DamageRadius")); }
	float& DamageDelayField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UBeamWeaponComponent.DamageDelay")); }
	float& BaseDamageField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UBeamWeaponComponent.BaseDamage")); }
	float& LengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UBeamWeaponComponent.Length")); }
	bool& IsPenetratingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UBeamWeaponComponent.IsPenetrating")); }
	float& TargetTrackingSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UBeamWeaponComponent.TargetTrackingSpeed")); }
	bool& UseOwnerForwardField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UBeamWeaponComponent.UseOwnerForward")); }
	float& OffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UBeamWeaponComponent.Offset")); }
	float& ChargeupTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UBeamWeaponComponent.ChargeupTime")); }
	bool& WhenChargingWaitForCallToFireField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UBeamWeaponComponent.WhenChargingWaitForCallToFire")); }
	bool& DeactivateChargeupOnFiringField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UBeamWeaponComponent.DeactivateChargeupOnFiring")); }
	FBeamStoppedFiringEvent& BeamStoppedFiringEventField() { return *GetNativePointerField<FBeamStoppedFiringEvent*>(this, ASAAPI_CACHED_FIELD("UBeamWeaponComponent.BeamStoppedFiringEvent")); }
	TWeakObjectPtr<AActor, FWeakObjectPtr>& BeamTargetField() { return *GetNativePointerField<TWeakObjectPtr<AActor, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UBeamWeaponComponent.BeamTarget")); }
	UParticleSystemComponent*& ParticleCompField() { return *GetNativePointerField<UParticleSystemComponent**>(this, ASAAPI_CACHED_FIELD("UBeamWeaponComponent.ParticleComp")); }
	UParticleSystemComponent*& ChargeUpCompField() { return *GetNativePointerField<UParticleSystemComponent**>(this, ASAAPI_CACHED_FIELD("UBeamWeaponComponent.ChargeUpComp")); }
	UParticleSystemComponent*& ImpactCompField() { return *GetNativePointerField<UParticleSystemComponent**>(this, ASAAPI_CACHED_FIELD("UBeamWeaponComponent.ImpactComp")); }
	double& ChargeStartTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UBeamWeaponComponent.ChargeStartTime")); }
	double& StartTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UBeamWeaponComponent.StartTime")); }
	double& LastStoppedFiringTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UBeamWeaponComponent.LastStoppedFiringTime")); }
	UE::Math::TVector<double>& BeamEndLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UBeamWeaponComponent.BeamEndLocation")); }
	UE::Math::TVector<double>& BeamStartLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UBeamWeaponComponent.BeamStartLocation")); }
	float& ContinuousTimeHittingTargetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UBeamWeaponComponent.ContinuousTimeHittingTarget")); }
	bool& HitTargetLastCheckField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UBeamWeaponComponent.HitTargetLastCheck")); }
	bool& IsFiringField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UBeamWeaponComponent.IsFiring")); }
	bool& IsChargingUpField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UBeamWeaponComponent.IsChargingUp")); }
	void UpdateAim(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UBeamWeaponComponent.UpdateAim(float)"), DeltaSeconds); }
	UParticleSystemComponent* GetImpactParticleSystem() { return NativeCall<UParticleSystemComponent*>(this, ASAAPI_CACHED_FUNCTION("UBeamWeaponComponent.GetImpactParticleSystem()")); }
	bool GetIsCharging() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBeamWeaponComponent.GetIsCharging()")); }
	void StartFiring() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBeamWeaponComponent.StartFiring()")); }
	void FireActualBeam() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBeamWeaponComponent.FireActualBeam()")); }
	void StartCharging_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBeamWeaponComponent.StartCharging_Implementation()")); }
	void StartFiring_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBeamWeaponComponent.StartFiring_Implementation()")); }
	void UpdateBeamEndAndDoDamage(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UBeamWeaponComponent.UpdateBeamEndAndDoDamage(float)"), DeltaSeconds); }
	bool GetIsFiring() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBeamWeaponComponent.GetIsFiring()")); }
	AActor* GetTarget() { return NativeCall<AActor*>(this, ASAAPI_CACHED_FUNCTION("UBeamWeaponComponent.GetTarget()")); }
	double GetLastStoppedFiringTime() { return NativeCall<double>(this, ASAAPI_CACHED_FUNCTION("UBeamWeaponComponent.GetLastStoppedFiringTime()")); }
	void StopFiring() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBeamWeaponComponent.StopFiring()")); }
	void DoDamageToActor(AActor* Actor, float DeltaSeconds) { NativeCall<void, AActor*, float>(this, ASAAPI_CACHED_FUNCTION("UBeamWeaponComponent.DoDamageToActor(AActor*,float)"), Actor, DeltaSeconds); }
	void StopFiring_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBeamWeaponComponent.StopFiring_Implementation()")); }
	UParticleSystemComponent* GetChargeupParticleSystem() { return NativeCall<UParticleSystemComponent*>(this, ASAAPI_CACHED_FUNCTION("UBeamWeaponComponent.GetChargeupParticleSystem()")); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UBeamWeaponComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	UE::Math::TVector<double>* GetBeamEndLocation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UBeamWeaponComponent.GetBeamEndLocation()"), result); }
	void StartCharging() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBeamWeaponComponent.StartCharging()")); }
	void SetTarget(AActor* Target) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("UBeamWeaponComponent.SetTarget(AActor*)"), Target); }
	UParticleSystemComponent* GetParticleSystem() { return NativeCall<UParticleSystemComponent*>(this, ASAAPI_CACHED_FUNCTION("UBeamWeaponComponent.GetParticleSystem()")); }
};
