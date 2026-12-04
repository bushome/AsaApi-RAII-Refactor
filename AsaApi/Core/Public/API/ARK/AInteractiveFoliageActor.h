#pragma once
#include "BulkForward.h"
#include "AStaticMeshActor.h"

struct AInteractiveFoliageActor : public AStaticMeshActor
{
public:
	AInteractiveFoliageActor() = delete;
	~AInteractiveFoliageActor() = delete;
	AInteractiveFoliageActor(const AInteractiveFoliageActor&) = delete;
	AInteractiveFoliageActor& operator=(const AInteractiveFoliageActor&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AInteractiveFoliageActor"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AInteractiveFoliageActor"); }

	UE::Math::TVector<double>& TouchingActorEntryPositionField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("AInteractiveFoliageActor.TouchingActorEntryPosition")); }
	UE::Math::TVector<double>& FoliageVelocityField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("AInteractiveFoliageActor.FoliageVelocity")); }
	UE::Math::TVector<double>& FoliageForceField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("AInteractiveFoliageActor.FoliageForce")); }
	UE::Math::TVector<double>& FoliagePositionField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("AInteractiveFoliageActor.FoliagePosition")); }
	float& FoliageDamageImpulseScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AInteractiveFoliageActor.FoliageDamageImpulseScale")); }
	float& FoliageTouchImpulseScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AInteractiveFoliageActor.FoliageTouchImpulseScale")); }
	float& FoliageStiffnessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AInteractiveFoliageActor.FoliageStiffness")); }
	float& FoliageStiffnessQuadraticField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AInteractiveFoliageActor.FoliageStiffnessQuadratic")); }
	float& FoliageDampingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AInteractiveFoliageActor.FoliageDamping")); }
	float& MaxDamageImpulseField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AInteractiveFoliageActor.MaxDamageImpulse")); }
	float& MaxTouchImpulseField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AInteractiveFoliageActor.MaxTouchImpulse")); }
	float& MaxForceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AInteractiveFoliageActor.MaxForce")); }
	float& MassField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AInteractiveFoliageActor.Mass")); }
	void PostActorCreated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AInteractiveFoliageActor.PostActorCreated()")); }
	float TakeDamage(float DamageAmount, const FDamageEvent& DamageEvent, AController* EventInstigator, AActor* DamageCauser) { return NativeCall<float, float, const FDamageEvent&, AController*, AActor*>(this, ASAAPI_CACHED_FUNCTION("AInteractiveFoliageActor.TakeDamage(float,FDamageEvent&,AController*,AActor*)"), DamageAmount, DamageEvent, EventInstigator, DamageCauser); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AInteractiveFoliageActor.Tick(float)"), DeltaSeconds); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AInteractiveFoliageActor.PostLoad()")); }
	void SetupCollisionCylinder() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AInteractiveFoliageActor.SetupCollisionCylinder()")); }
};
