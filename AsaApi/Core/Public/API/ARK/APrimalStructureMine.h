#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "APrimalStructure.h"

struct APrimalStructureMine : APrimalStructure
{
public:
	APrimalStructureMine() = delete;
	~APrimalStructureMine() = delete;
	APrimalStructureMine(const APrimalStructureMine&) = delete;
	APrimalStructureMine& operator=(const APrimalStructureMine&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalStructureMine"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalStructureMine"); }

	float& MineSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureMine.MineSpeed")); }
	float& MineExplodeTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureMine.MineExplodeTime")); }
	float& ExplosionDamageField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureMine.ExplosionDamage")); }
	float& ExplosionRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureMine.ExplosionRadius")); }
	float& ExplosionImpulseField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureMine.ExplosionImpulse")); }
	int& OwnerTargetingTeamField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureMine.OwnerTargetingTeam")); }

	void OnTriggerEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* Other, UPrimitiveComponent* OtherComp, int OtherBodyIndex) { NativeCall<void, UPrimitiveComponent*, AActor*, UPrimitiveComponent*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMine.OnTriggerEndOverlap(UPrimitiveComponent*,AActor*,UPrimitiveComponent*,int)"), OverlappedComponent, Other, OtherComp, OtherBodyIndex); }
	void Explode() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMine.Explode()")); }
	void OnRep_MineTarget() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMine.OnRep_MineTarget()")); }
	void RefreshMineTarget() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMine.RefreshMineTarget()")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMine.Tick(float)"), DeltaSeconds); }
	void ActivateMine() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMine.ActivateMine()")); }
	void PlacedStructure(AShooterPlayerController* PC) { NativeCall<void, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMine.PlacedStructure(AShooterPlayerController*)"), PC); }
	void ManuallyPlacedStructureLogic() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMine.ManuallyPlacedStructureLogic()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMine.BeginPlay()")); }

	BitFieldValue<bool, unsigned char> bCanActivateUnderwater() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureMine.bCanActivateUnderwater")}; }
	BitFieldValue<bool, unsigned char> bCanActivateAboveWater() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureMine.bCanActivateAboveWater")}; }
	BitFieldValue<bool, unsigned char> bActivatedMine() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureMine.bActivatedMine")}; }
	BitFieldValue<bool, unsigned char> bDisableExplosion() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureMine.bDisableExplosion")}; }

	USphereComponent*& TriggerComponentField() { return *GetNativePointerField<USphereComponent**>(this, ASAAPI_CACHED_FIELD("APrimalStructureMine.TriggerComponent")); }
	USphereComponent*& ExplodingTriggerComponentField() { return *GetNativePointerField<USphereComponent**>(this, ASAAPI_CACHED_FIELD("APrimalStructureMine.ExplodingTriggerComponent")); }
	UParticleSystem*& ActivatedMineParticleSystemField() { return *GetNativePointerField<UParticleSystem**>(this, ASAAPI_CACHED_FIELD("APrimalStructureMine.ActivatedMineParticleSystem")); }
	USoundBase*& ActivatedSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("APrimalStructureMine.ActivatedSound")); }
	APrimalCharacter*& MineTargetField() { return *GetNativePointerField<APrimalCharacter**>(this, ASAAPI_CACHED_FIELD("APrimalStructureMine.MineTarget")); }

	UE::Math::TVector<double>& ActivatedMineParticleSystemOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureMine.ActivatedMineParticleSystemOffset")); }
	TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >& ActivateMaterialsField() { return *GetNativePointerField<TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureMine.ActivateMaterials")); }
	TArray<APrimalCharacter*, TSizedDefaultAllocator<32> >& TriggerOverlappingCharactersField() { return *GetNativePointerField<TArray<APrimalCharacter*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureMine.TriggerOverlappingCharacters")); }
	UE::Math::TVector<double>& LastKnownTargetLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureMine.LastKnownTargetLocation")); }
	FTimerHandle& RefreshMineTargetTimerHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("APrimalStructureMine.RefreshMineTargetTimerHandle")); }
	void OnTriggerBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* Other, UPrimitiveComponent* OtherComp, int OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) { NativeCall<void, UPrimitiveComponent*, AActor*, UPrimitiveComponent*, int, bool, const FHitResult&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMine.OnTriggerBeginOverlap(UPrimitiveComponent*,AActor*,UPrimitiveComponent*,int,bool,FHitResult&)"), OverlappedComponent, Other, OtherComp, OtherBodyIndex, bFromSweep, SweepResult); }
	bool FinalStructurePlacement(APlayerController* PC, UE::Math::TVector<double>* AtLocation, UE::Math::TRotator<double>* AtRotation, UE::Math::TRotator<double>* PlayerViewRotation, APawn* AttachToPawn, FName BoneName, bool bWithFlipped, FPlacementData& PlacementData) { if (!AtLocation) throw std::invalid_argument("Null native value parameter"); if (!AtRotation) throw std::invalid_argument("Null native value parameter"); if (!PlayerViewRotation) throw std::invalid_argument("Null native value parameter"); return NativeCall<bool, APlayerController *, UE :: Math :: TVector < double >, UE :: Math :: TRotator < double >, UE :: Math :: TRotator < double >, APawn *, FName, bool, FPlacementData &>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMine.FinalStructurePlacement(APlayerController*,UE::Math::TVector<double>,UE::Math::TRotator<double>,UE::Math::TRotator<double>,APawn*,FName,bool,FPlacementData&)"), PC, *AtLocation, *AtRotation, *PlayerViewRotation, AttachToPawn, BoneName, bWithFlipped, PlacementData); }
	void PlayDying(float KillingDamage, const FDamageEvent& DamageEvent, APawn* InstigatingPawn, AActor* DamageCauser) { NativeCall<void, float, const FDamageEvent&, APawn*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMine.PlayDying(float,FDamageEvent&,APawn*,AActor*)"), KillingDamage, DamageEvent, InstigatingPawn, DamageCauser); }
	void OnExplodingTriggerBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* Other, UPrimitiveComponent* OtherComp, int OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) { NativeCall<void, UPrimitiveComponent*, AActor*, UPrimitiveComponent*, int, bool, const FHitResult&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMine.OnExplodingTriggerBeginOverlap(UPrimitiveComponent*,AActor*,UPrimitiveComponent*,int,bool,FHitResult&)"), OverlappedComponent, Other, OtherComp, OtherBodyIndex, bFromSweep, SweepResult); }
	void OnHit(AActor* SelfActor, AActor* Other, UE::Math::TVector<double>* NormalImpulse, const FHitResult& Hit) { if (!NormalImpulse) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, AActor *, AActor *, UE :: Math :: TVector < double >, const FHitResult &>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMine.OnHit(AActor*,AActor*,UE::Math::TVector<double>,FHitResult&)"), SelfActor, Other, *NormalImpulse, Hit); }
};
