#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "APrimalStructure.h"

struct APrimalStructureGhost : APrimalStructure
{
public:
	APrimalStructureGhost() = delete;
	~APrimalStructureGhost() = delete;
	APrimalStructureGhost(const APrimalStructureGhost&) = delete;
	APrimalStructureGhost& operator=(const APrimalStructureGhost&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalStructureGhost"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalStructureGhost"); }



	bool IsPrimalStructureTurretBallista() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureGhost.IsPrimalStructureTurretBallista()")); }
	void DelayedHideGhost() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureGhost.DelayedHideGhost()")); }
	static void ToggleGhostVisibility(AShooterPlayerController* PC, bool DoHide) { NativeCall<void, AShooterPlayerController*, bool>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalStructureGhost.ToggleGhostVisibility(AShooterPlayerController*,bool)"), PC, DoHide); }
	void CreateGhostPreview() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureGhost.CreateGhostPreview()")); }
	bool IsUnderwaterBase_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureGhost.IsUnderwaterBase_Implementation()")); }
	void DelayedCreatePreview() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureGhost.DelayedCreatePreview()")); }
	void TryCreateGhostPreview() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureGhost.TryCreateGhostPreview()")); }
	void ConvertToTemplate(AShooterPlayerController* ForPC) { NativeCall<void, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureGhost.ConvertToTemplate(AShooterPlayerController*)"), ForPC); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureGhost.BeginPlay()")); }
	UClass* GetActualClass() { return NativeCall<UClass*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureGhost.GetActualClass()")); }
	bool TryMultiUse(APlayerController* ForPC, int UseIndex, int hitBodyIndex) { return NativeCall<bool, APlayerController*, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureGhost.TryMultiUse(APlayerController*,int,int)"), ForPC, UseIndex, hitBodyIndex); }
	void SetStructureCollisionChannels(bool bUpdateOverlaps) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureGhost.SetStructureCollisionChannels(bool)"), bUpdateOverlaps); }
	void OnRep_GhostData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureGhost.OnRep_GhostData()")); }
	bool IsGhostStructure() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureGhost.IsGhostStructure()")); }
	bool IsPrimalStructureTurret() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureGhost.IsPrimalStructureTurret()")); }

	void AddGhostMeshComp(UStaticMesh* StaticMesh, USkeletalMesh* SkelMesh, UE::Math::TVector<double>* Loc, UE::Math::TRotator<double>* Rot, UE::Math::TVector<double>* Scale, TArray<UMeshComponent*, TSizedDefaultAllocator<32> >& RealMeshes, TArray<UMeshComponent*, TSizedDefaultAllocator<32> >& PreviewMeshes) { if (!Loc) throw std::invalid_argument("Null native value parameter"); if (!Rot) throw std::invalid_argument("Null native value parameter"); if (!Scale) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UStaticMesh *, USkeletalMesh *, UE :: Math :: TVector < double >, UE :: Math :: TRotator < double >, UE :: Math :: TVector < double >, TArray < UMeshComponent * , TSizedDefaultAllocator < 32 > > &, TArray < UMeshComponent * , TSizedDefaultAllocator < 32 > > &>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureGhost.AddGhostMeshComp(UStaticMesh*,USkeletalMesh*,UE::Math::TVector<double>,UE::Math::TRotator<double>,UE::Math::TVector<double>,TArray<UMeshComponent*,TSizedDefaultAllocator<32>>&,TArray<UMeshComponent*,TSizedDefaultAllocator<32>>&)"), StaticMesh, SkelMesh, *Loc, *Rot, *Scale, RealMeshes, PreviewMeshes); }
	const FPrimalStructureSparseClassData* GetEffectiveSparseClassData() { return NativeCall<const FPrimalStructureSparseClassData*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureGhost.GetEffectiveSparseClassData()")); }
	bool CheckAdditionalStructureTag_Implementation(FName TagToCheck) { return NativeCall<bool, FName>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureGhost.CheckAdditionalStructureTag_Implementation(FName)"), TagToCheck); }
};
