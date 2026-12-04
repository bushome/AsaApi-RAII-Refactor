#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "APrimalStructureTurret.h"

struct APrimalStructureTurretAOE : APrimalStructureTurret
{
public:
	APrimalStructureTurretAOE() = delete;
	~APrimalStructureTurretAOE() = delete;
	APrimalStructureTurretAOE(const APrimalStructureTurretAOE&) = delete;
	APrimalStructureTurretAOE& operator=(const APrimalStructureTurretAOE&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalStructureTurretAOE"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalStructureTurretAOE"); }

	int& CurrAttackTypeIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTurretAOE.CurrAttackTypeIndex")); }
	double& LastBounceTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTurretAOE.LastBounceTime")); }
	int& CurrBounceIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTurretAOE.CurrBounceIndex")); }

	void OnRep_CurrAttackTypeIndex() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTurretAOE.OnRep_CurrAttackTypeIndex()")); }
	void ChangeAttackType(int NewAttackTypeIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTurretAOE.ChangeAttackType(int)"), NewAttackTypeIndex); }
	bool ShouldForceTargetRidingDinoNotRider() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTurretAOE.ShouldForceTargetRidingDinoNotRider()")); }
	void DoFire(int RandomSeed) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTurretAOE.DoFire(int)"), RandomSeed); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTurretAOE.BeginPlay()")); }
	void BPNotifyAttackTypeChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTurretAOE.BPNotifyAttackTypeChanged()")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTurretAOE.Tick(float)"), DeltaSeconds); }
	float GetFireInterval() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTurretAOE.GetFireInterval()")); }

	BitFieldValue<bool, unsigned char> bUseBPUpdateTrailEffect() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureTurretAOE.bUseBPUpdateTrailEffect")}; }

	UNiagaraComponent*& LastSpawnedTrailEffectField() { return *GetNativePointerField<UNiagaraComponent**>(this, ASAAPI_CACHED_FIELD("APrimalStructureTurretAOE.LastSpawnedTrailEffect")); }

	FTurretAOEAttackType& CachedAttackTypeField() { return *GetNativePointerField<FTurretAOEAttackType*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTurretAOE.CachedAttackType")); }
	TArray<AActor*, TSizedDefaultAllocator<32> >& CurrentBounceTargetsField() { return *GetNativePointerField<TArray<AActor*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTurretAOE.CurrentBounceTargets")); }
	TArray<UNiagaraComponent*, TSizedDefaultAllocator<32> >& SpawnedBounceTrailEffectsField() { return *GetNativePointerField<TArray<UNiagaraComponent*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTurretAOE.SpawnedBounceTrailEffects")); }
	TArray<UE::Math::TVector<double>, TSizedDefaultAllocator<32> >& BounceTargetsRelativeOffsetField() { return *GetNativePointerField<TArray<UE::Math::TVector<double>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTurretAOE.BounceTargetsRelativeOffset")); }
	UE::Math::TVector<double>& LastRelativeImpactPointField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTurretAOE.LastRelativeImpactPoint")); }
	UNiagaraComponent* SpawnBounceTrailEffect(AActor* AttachActor, const UE::Math::TVector<double>& EndPoint) { return NativeCall<UNiagaraComponent*, AActor*, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTurretAOE.SpawnBounceTrailEffect(AActor*,UE::Math::TVector<double>&)"), AttachActor, EndPoint); }
	void BPUpdateTrailEffect(UNiagaraComponent* TrailEffect, AActor* TargetActor, UE::Math::TVector<double>* RelativeImpactPoint, float DeltaTime) { if (!RelativeImpactPoint) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UNiagaraComponent *, AActor *, UE :: Math :: TVector < double >, float>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTurretAOE.BPUpdateTrailEffect(UNiagaraComponent*,AActor*,UE::Math::TVector<double>,float)"), TrailEffect, TargetActor, *RelativeImpactPoint, DeltaTime); }
	void NetMultiUpdateBounceTargets(const TArray<AActor*, TSizedDefaultAllocator<32> >& NewBounceTargets) { NativeCall<void, const TArray<AActor*, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTurretAOE.NetMultiUpdateBounceTargets(TArray<AActor*,TSizedDefaultAllocator<32>>&)"), NewBounceTargets); }
	void NetMultiUpdateBounceTargets_Implementation(const TArray<AActor*, TSizedDefaultAllocator<32> >& NewBounceTargets) { NativeCall<void, const TArray<AActor*, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTurretAOE.NetMultiUpdateBounceTargets_Implementation(TArray<AActor*,TSizedDefaultAllocator<32>>&)"), NewBounceTargets); }
	UE::Math::TVector<double>* GetBounceTargetAimAtLocation(UE::Math::TVector<double>* result, AActor* ForTarget, AActor* FromActor, const UE::Math::TVector<double>& FromLoc) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, AActor*, AActor*, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTurretAOE.GetBounceTargetAimAtLocation(AActor*,AActor*,UE::Math::TVector<double>&)"), result, ForTarget, FromActor, FromLoc); }
	UE::Math::TVector<double>* GetBounceTargetFireAtLocation(UE::Math::TVector<double>* result, APrimalCharacter* ForTarget, AActor* FromActor, const UE::Math::TVector<double>& FromLoc) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, APrimalCharacter*, AActor*, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTurretAOE.GetBounceTargetFireAtLocation(APrimalCharacter*,AActor*,UE::Math::TVector<double>&)"), result, ForTarget, FromActor, FromLoc); }
	void SpawnTrailEffect(const UE::Math::TVector<double>& EndPoint) { NativeCall<void, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTurretAOE.SpawnTrailEffect(UE::Math::TVector<double>&)"), EndPoint); }
	TArray<AActor*, TSizedDefaultAllocator<32> >* FindAllPotentialBounceTargets(TArray<AActor*, TSizedDefaultAllocator<32> >* result, AActor* FromActor, float Radius) { return NativeCall<TArray<AActor*, TSizedDefaultAllocator<32> >*, TArray<AActor*, TSizedDefaultAllocator<32> >*, AActor*, float>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTurretAOE.FindAllPotentialBounceTargets(AActor*,float)"), result, FromActor, Radius); }
};
