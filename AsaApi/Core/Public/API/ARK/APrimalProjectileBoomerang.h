#pragma once
#include "BulkForward.h"


struct APrimalProjectileBoomerang : APrimalProjectileArrow
{
	// Fields

	USceneComponent*& RotationPointField() { return *GetNativePointerField<USceneComponent**>(this, ASAAPI_CACHED_FIELD("APrimalProjectileBoomerang.RotationPoint")); }
	float& MaxDistanceToTravelField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileBoomerang.MaxDistanceToTravel")); }
	float& ReturnTimeToInstigatorField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileBoomerang.ReturnTimeToInstigator")); }
	float& ElapsedTimeToInstigatorField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileBoomerang.ElapsedTimeToInstigator")); }
	float& SqrDesideredTravelDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileBoomerang.SqrDesideredTravelDistance")); }
	UE::Math::TVector<double>& P0Field() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileBoomerang.P0")); }
	UE::Math::TVector<double>& P1Field() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileBoomerang.P1")); }
	UE::Math::TVector<double>& P2Field() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileBoomerang.P2")); }
	UE::Math::TVector<double>& P3Field() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileBoomerang.P3")); }
	UE::Math::TVector<double>& NextPointToReachField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileBoomerang.NextPointToReach")); }
	UE::Math::TVector<double>& StartPositionField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileBoomerang.StartPosition")); }
	bool& bIsFollowingInstigatorField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileBoomerang.bIsFollowingInstigator")); }
	TWeakObjectPtr<APrimalCharacter>& InstigatorCharacterReferenceField() { return *GetNativePointerField<TWeakObjectPtr<APrimalCharacter>*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileBoomerang.InstigatorCharacterReference")); }
	TArray<AActor*, TSizedDefaultAllocator<32> >& HitHurtListField() { return *GetNativePointerField<TArray<AActor*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileBoomerang.HitHurtList")); }
	float& ReturnFirstPointTravelDistanceMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileBoomerang.ReturnFirstPointTravelDistanceMultiplier")); }
	float& ReturnSecondPointTravelDistanceMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileBoomerang.ReturnSecondPointTravelDistanceMultiplier")); }

	// Bitfields

	// Functions

	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static UClass* StaticClass();
	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalProjectileBoomerang"); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalProjectileBoomerang.BeginPlay()")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalProjectileBoomerang.Tick(float)"), DeltaSeconds); }
	void OnImpact_Implementation(const FHitResult* HitResult, bool bFromReplication) { NativeCall<void, const FHitResult*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalProjectileBoomerang.OnImpact_Implementation(FHitResult&,bool)"), HitResult, bFromReplication); }
	void Explode_Implementation(const FHitResult* Impact) { NativeCall<void, const FHitResult*>(this, ASAAPI_CACHED_FUNCTION("APrimalProjectileBoomerang.Explode_Implementation(FHitResult&)"), Impact); }
	void ReturnToOwner(bool bFollowInstigator) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalProjectileBoomerang.ReturnToOwner(bool)"), bFollowInstigator); }
	void PickUpCheck_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalProjectileBoomerang.PickUpCheck_Implementation()")); }
	void PickedUp_Implementation(AShooterCharacter* ByCharacter) { NativeCall<void, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalProjectileBoomerang.PickedUp_Implementation(AShooterCharacter*)"), ByCharacter); }

	bool& bIsReturningToInstigatorField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileBoomerang.bIsReturningToInstigator")); }

	FTimerHandle& BoomerangPickupTimerHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileBoomerang.BoomerangPickupTimerHandle")); }
	bool Destroy(bool bNetForce, bool bShouldModifyLevel) { return NativeCall<bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalProjectileBoomerang.Destroy(bool,bool)"), bNetForce, bShouldModifyLevel); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalProjectileBoomerang"); }
};