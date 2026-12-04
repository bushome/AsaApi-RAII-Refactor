#pragma once
#include "BulkForward.h"
#include "ADestructibleBaseActor.h"

struct APrimalFallingTreeActor : public ADestructibleBaseActor
{
public:
	APrimalFallingTreeActor() = delete;
	~APrimalFallingTreeActor() = delete;
	APrimalFallingTreeActor(const APrimalFallingTreeActor&) = delete;
	APrimalFallingTreeActor& operator=(const APrimalFallingTreeActor&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalFallingTreeActor"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalFallingTreeActor"); }

	UStaticMeshComponent*& StaticMeshComponentField() { return *GetNativePointerField<UStaticMeshComponent**>(this, ASAAPI_CACHED_FIELD("APrimalFallingTreeActor.StaticMeshComponent")); }
	UAudioComponent*& AudioComponentField() { return *GetNativePointerField<UAudioComponent**>(this, ASAAPI_CACHED_FIELD("APrimalFallingTreeActor.AudioComponent")); }
	float& FallingProgressField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalFallingTreeActor.FallingProgress")); }
	float& HarvestSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalFallingTreeActor.HarvestSpeed")); }
	UE::Math::TVector<double>& HarvestDirectionField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalFallingTreeActor.HarvestDirection")); }
	float& CurrentHarvestAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalFallingTreeActor.CurrentHarvestAngle")); }
	float& HarvestAngleTargetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalFallingTreeActor.HarvestAngleTarget")); }
	float& FadeOutDurationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalFallingTreeActor.FadeOutDuration")); }
	UE::Math::TVector<double>& FadeOutLocationOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalFallingTreeActor.FadeOutLocationOffset")); }
	UCurveLinearColor*& HarvestSwayCurveField() { return *GetNativePointerField<UCurveLinearColor**>(this, ASAAPI_CACHED_FIELD("APrimalFallingTreeActor.HarvestSwayCurve")); }
	USoundBase*& HarvestSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("APrimalFallingTreeActor.HarvestSound")); }
	USoundBase*& GroundImpactSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("APrimalFallingTreeActor.GroundImpactSound")); }
	float& DistanceAlongTreeToSpawnImpactSoundField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalFallingTreeActor.DistanceAlongTreeToSpawnImpactSound")); }
	TArray<UMaterialInstanceDynamic*, TSizedDefaultAllocator<32> >& HarvestMIDsField() { return *GetNativePointerField<TArray<UMaterialInstanceDynamic*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalFallingTreeActor.HarvestMIDs")); }
	UPrimalWindSourceComponent*& WindSourceComponentField() { return *GetNativePointerField<UPrimalWindSourceComponent**>(this, ASAAPI_CACHED_FIELD("APrimalFallingTreeActor.WindSourceComponent")); }
	float& WindSourceSizeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalFallingTreeActor.WindSourceSize")); }
	TArray<UE::Math::TVector<double>, TSizedDefaultAllocator<32> >& TreeFallGroundLocationsField() { return *GetNativePointerField<TArray<UE::Math::TVector<double>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalFallingTreeActor.TreeFallGroundLocations")); }
	UE::Math::TVector<double>& InitialFadeOutLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalFallingTreeActor.InitialFadeOutLocation")); }
	BitFieldValue<bool, unsigned char> bIsFalling() { return { this, ASAAPI_CACHED_BITFIELD("APrimalFallingTreeActor.bIsFalling")}; }
	BitFieldValue<bool, unsigned char> bUseAudioComponentForImpactSound() { return { this, ASAAPI_CACHED_BITFIELD("APrimalFallingTreeActor.bUseAudioComponentForImpactSound")}; }
	BitFieldValue<bool, unsigned char> bHasPlayedImpactSound() { return { this, ASAAPI_CACHED_BITFIELD("APrimalFallingTreeActor.bHasPlayedImpactSound")}; }
	BitFieldValue<bool, unsigned char> bFadeOutLocation() { return { this, ASAAPI_CACHED_BITFIELD("APrimalFallingTreeActor.bFadeOutLocation")}; }
	BitFieldValue<bool, unsigned char> bFadeOutMaterial() { return { this, ASAAPI_CACHED_BITFIELD("APrimalFallingTreeActor.bFadeOutMaterial")}; }
	void SetupForFalling(UStaticMesh* InMesh, const TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >& OverrideDestructionMaterials, const UE::Math::TVector<double>& HitDirection, USkeletalMesh* InSKMesh, bool rotate, float Damage, float TotalHealth, UHierarchicalInstancedStaticMeshComponent* HISMComp, int InstanceIdx) { NativeCall<void, UStaticMesh*, const TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >&, const UE::Math::TVector<double>&, USkeletalMesh*, bool, float, float, UHierarchicalInstancedStaticMeshComponent*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalFallingTreeActor.SetupForFalling(UStaticMesh*,TArray<UMaterialInterface*,TSizedDefaultAllocator<32>>&,UE::Math::TVector<double>&,USkeletalMesh*,bool,float,float,UHierarchicalInstancedStaticMeshComponent*,int)"), InMesh, OverrideDestructionMaterials, HitDirection, InSKMesh, rotate, Damage, TotalHealth, HISMComp, InstanceIdx); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalFallingTreeActor.Tick(float)"), DeltaSeconds); }
	bool IsFader() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalFallingTreeActor.IsFader()")); }
	bool UseRotationalFall() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalFallingTreeActor.UseRotationalFall()")); }
	void UpdateWindSource(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalFallingTreeActor.UpdateWindSource(float)"), DeltaTime); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalFallingTreeActor.BeginPlay()")); }
	void UpdateWindSource_Implementation(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalFallingTreeActor.UpdateWindSource_Implementation(float)"), DeltaTime); }
};
