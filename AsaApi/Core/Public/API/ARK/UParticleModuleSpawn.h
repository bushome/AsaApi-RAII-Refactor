#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UParticleModuleSpawnBase.h"

class UParticleModuleSpawn : public UParticleModuleSpawnBase
{
public:
	UParticleModuleSpawn() = delete;
	~UParticleModuleSpawn() = delete;
	UParticleModuleSpawn(const UParticleModuleSpawn&) = delete;
	UParticleModuleSpawn& operator=(const UParticleModuleSpawn&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UParticleModuleSpawn"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UParticleModuleSpawn"); }
	FRawDistributionFloat& RateField() { return *GetNativePointerField<FRawDistributionFloat*>(this, ASAAPI_CACHED_FIELD("UParticleModuleSpawn.Rate")); }
	FRawDistributionFloat& RateScaleField() { return *GetNativePointerField<FRawDistributionFloat*>(this, ASAAPI_CACHED_FIELD("UParticleModuleSpawn.RateScale")); }
	FRawDistributionFloat& BurstScaleField() { return *GetNativePointerField<FRawDistributionFloat*>(this, ASAAPI_CACHED_FIELD("UParticleModuleSpawn.BurstScale")); }
	BitFieldValue<bool, unsigned __int32> bApplyGlobalSpawnRateScale() { return { this, ASAAPI_CACHED_BITFIELD("UParticleModuleSpawn.bApplyGlobalSpawnRateScale")}; }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UParticleModuleSpawn.PostInitProperties()")); }
	float GetMaximumSpawnRate() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UParticleModuleSpawn.GetMaximumSpawnRate()")); }
	int GetMaximumBurstCount() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UParticleModuleSpawn.GetMaximumBurstCount()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UParticleModuleSpawn.PostLoad()")); }
	bool GenerateLODModuleValues(UParticleModule* SourceModule, float Percentage, UParticleLODLevel* LODLevel) { return NativeCall<bool, UParticleModule*, float, UParticleLODLevel*>(this, ASAAPI_CACHED_FUNCTION("UParticleModuleSpawn.GenerateLODModuleValues(UParticleModule*,float,UParticleLODLevel*)"), SourceModule, Percentage, LODLevel); }
	float GetGlobalRateScale() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UParticleModuleSpawn.GetGlobalRateScale()")); }
	float GetEstimatedSpawnRate() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UParticleModuleSpawn.GetEstimatedSpawnRate()")); }
};
