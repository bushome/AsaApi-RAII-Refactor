#pragma once
#include "BulkForward.h"
#include "UProjectileMovementComponent.h"

struct UShooterProjectileMovement : public UProjectileMovementComponent
{
public:
	UShooterProjectileMovement() = delete;
	~UShooterProjectileMovement() = delete;
	UShooterProjectileMovement(const UShooterProjectileMovement&) = delete;
	UShooterProjectileMovement& operator=(const UShooterProjectileMovement&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UShooterProjectileMovement"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UShooterProjectileMovement"); }

	float& TamedEnemyHomingAccelerationMagnitudeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterProjectileMovement.TamedEnemyHomingAccelerationMagnitude")); }
	float& ClosestHomingTargetDistanceSqField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterProjectileMovement.ClosestHomingTargetDistanceSq")); }
	TWeakObjectPtr<USceneComponent, FWeakObjectPtr>& HomingMissTrackingTargetField() { return *GetNativePointerField<TWeakObjectPtr<USceneComponent, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UShooterProjectileMovement.HomingMissTrackingTarget")); }
	UE::Math::TVector<double>& HomingMissTrackingTargetOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UShooterProjectileMovement.HomingMissTrackingTargetOffset")); }
	UE::Math::TVector<double>& LastHomingToTargetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UShooterProjectileMovement.LastHomingToTarget")); }
	BitFieldValue<bool, unsigned char> bDisableHomingAfterMiss() { return { this, ASAAPI_CACHED_BITFIELD("UShooterProjectileMovement.bDisableHomingAfterMiss")}; }
	BitFieldValue<bool, unsigned char> bUseTamedEnemyHomingAccelerationMagnitude() { return { this, ASAAPI_CACHED_BITFIELD("UShooterProjectileMovement.bUseTamedEnemyHomingAccelerationMagnitude")}; }
	BitFieldValue<bool, unsigned char> bHasHomingMissTrackingDistance() { return { this, ASAAPI_CACHED_BITFIELD("UShooterProjectileMovement.bHasHomingMissTrackingDistance")}; }
	BitFieldValue<bool, unsigned char> bHomingTargetWasApproached() { return { this, ASAAPI_CACHED_BITFIELD("UShooterProjectileMovement.bHomingTargetWasApproached")}; }
	void UpdateHomingMissTracking(const UE::Math::TVector<double>& CheckVelocity) { NativeCall<void, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UShooterProjectileMovement.UpdateHomingMissTracking(UE::Math::TVector<double>&)"), CheckVelocity); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UShooterProjectileMovement.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	UE::Math::TVector<double>* ComputeHomingAcceleration(UE::Math::TVector<double>* result, const UE::Math::TVector<double>& InVelocity, float DeltaTime, bool bGravityEnabled) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, const UE::Math::TVector<double>&, float, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterProjectileMovement.ComputeHomingAcceleration(UE::Math::TVector<double>&,float,bool)"), result, InVelocity, DeltaTime, bGravityEnabled); }
};
