#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class UParticleEmitter : public UObject
{
public:
	UParticleEmitter() = delete;
	~UParticleEmitter() = delete;
	UParticleEmitter(const UParticleEmitter&) = delete;
	UParticleEmitter& operator=(const UParticleEmitter&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UParticleEmitter"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UParticleEmitter"); }
	FName& EmitterNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UParticleEmitter.EmitterName")); }
	int& SubUVDataOffsetField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UParticleEmitter.SubUVDataOffset")); }
	EParticleSignificanceLevel& SignificanceLevelField() { return *GetNativePointerField<EParticleSignificanceLevel*>(this, ASAAPI_CACHED_FIELD("UParticleEmitter.SignificanceLevel")); }
	int& PeakActiveParticlesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UParticleEmitter.PeakActiveParticles")); }
	int& InitialAllocationCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UParticleEmitter.InitialAllocationCount")); }
	float& QualityLevelSpawnRateScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UParticleEmitter.QualityLevelSpawnRateScale")); }
	unsigned int& DetailModeBitmaskField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UParticleEmitter.DetailModeBitmask")); }
	TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >& MeshMaterialsField() { return *GetNativePointerField<TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UParticleEmitter.MeshMaterials")); }
	int& DynamicParameterDataOffsetField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UParticleEmitter.DynamicParameterDataOffset")); }
	int& LightDataOffsetField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UParticleEmitter.LightDataOffset")); }
	float& LightVolumetricScatteringIntensityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UParticleEmitter.LightVolumetricScatteringIntensity")); }
	int& CameraPayloadOffsetField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UParticleEmitter.CameraPayloadOffset")); }
	int& ParticleSizeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UParticleEmitter.ParticleSize")); }
	int& ReqInstanceBytesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UParticleEmitter.ReqInstanceBytes")); }
	UE::Math::TVector2<double>& PivotOffsetField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("UParticleEmitter.PivotOffset")); }
	int& TypeDataOffsetField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UParticleEmitter.TypeDataOffset")); }
	int& TypeDataInstanceOffsetField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UParticleEmitter.TypeDataInstanceOffset")); }
	float& MinFacingCameraBlendDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UParticleEmitter.MinFacingCameraBlendDistance")); }
	float& MaxFacingCameraBlendDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UParticleEmitter.MaxFacingCameraBlendDistance")); }
	USubUVAnimation*& SubUVAnimationField() { return *GetNativePointerField<USubUVAnimation**>(this, ASAAPI_CACHED_FIELD("UParticleEmitter.SubUVAnimation")); }
	BitFieldValue<bool, unsigned char> bUseLegacySpawningBehavior() { return { this, ASAAPI_CACHED_BITFIELD("UParticleEmitter.bUseLegacySpawningBehavior")}; }
	BitFieldValue<bool, unsigned char> bRequiresLoopNotification() { return { this, ASAAPI_CACHED_BITFIELD("UParticleEmitter.bRequiresLoopNotification")}; }
	BitFieldValue<bool, unsigned char> bAxisLockEnabled() { return { this, ASAAPI_CACHED_BITFIELD("UParticleEmitter.bAxisLockEnabled")}; }
	BitFieldValue<bool, unsigned char> bMeshRotationActive() { return { this, ASAAPI_CACHED_BITFIELD("UParticleEmitter.bMeshRotationActive")}; }
	BitFieldValue<bool, unsigned char> ConvertedModules() { return { this, ASAAPI_CACHED_BITFIELD("UParticleEmitter.ConvertedModules")}; }
	BitFieldValue<bool, unsigned char> bIsSoloing() { return { this, ASAAPI_CACHED_BITFIELD("UParticleEmitter.bIsSoloing")}; }
	BitFieldValue<bool, unsigned char> bCookedOut() { return { this, ASAAPI_CACHED_BITFIELD("UParticleEmitter.bCookedOut")}; }
	BitFieldValue<bool, unsigned char> bDisabledLODsKeepEmitterAlive() { return { this, ASAAPI_CACHED_BITFIELD("UParticleEmitter.bDisabledLODsKeepEmitterAlive")}; }
	BitFieldValue<bool, unsigned char> bDisableWhenInsignficant() { return { this, ASAAPI_CACHED_BITFIELD("UParticleEmitter.bDisableWhenInsignficant")}; }
	BitFieldValue<bool, unsigned char> bRemoveHMDRollInVR() { return { this, ASAAPI_CACHED_BITFIELD("UParticleEmitter.bRemoveHMDRollInVR")}; }
	void SetToSensibleDefaults() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UParticleEmitter.SetToSensibleDefaults()")); }
	bool CalculateMaxActiveParticleCount() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UParticleEmitter.CalculateMaxActiveParticleCount()")); }
	bool AutogenerateLowestLODLevel(bool bDuplicateHighest) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("UParticleEmitter.AutogenerateLowestLODLevel(bool)"), bDuplicateHighest); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UParticleEmitter.PostLoad()")); }
	UParticleLODLevel* GetLODLevel(int LODLevel) { return NativeCall<UParticleLODLevel*, int>(this, ASAAPI_CACHED_FUNCTION("UParticleEmitter.GetLODLevel(int)"), LODLevel); }
	float GetQualityLevelSpawnRateMult() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UParticleEmitter.GetQualityLevelSpawnRateMult()")); }
	void CacheEmitterModuleInfo() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UParticleEmitter.CacheEmitterModuleInfo()")); }
	void UpdateModuleLists() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UParticleEmitter.UpdateModuleLists()")); }
	UParticleLODLevel* GetCurrentLODLevel(FParticleEmitterInstance* Instance) { return NativeCall<UParticleLODLevel*, FParticleEmitterInstance*>(this, ASAAPI_CACHED_FUNCTION("UParticleEmitter.GetCurrentLODLevel(FParticleEmitterInstance*)"), Instance); }
	FParticleEmitterInstance* CreateInstance(IParticleEmitterInstanceOwner& InComponent) { return NativeCall<FParticleEmitterInstance*, IParticleEmitterInstanceOwner&>(this, ASAAPI_CACHED_FUNCTION("UParticleEmitter.CreateInstance(IParticleEmitterInstanceOwner&)"), InComponent); }
	bool IsSignificant(EParticleSignificanceLevel RequiredSignificance) { return NativeCall<bool, EParticleSignificanceLevel>(this, ASAAPI_CACHED_FUNCTION("UParticleEmitter.IsSignificant(EParticleSignificanceLevel)"), RequiredSignificance); }
	bool IsPostLoadThreadSafe() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UParticleEmitter.IsPostLoadThreadSafe()")); }
	void SetLODCount(int LODCount) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UParticleEmitter.SetLODCount(int)"), LODCount); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UParticleEmitter.Serialize(FArchive&)"), Ar); }
	bool HasAnyEnabledLODs() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UParticleEmitter.HasAnyEnabledLODs()")); }
};
