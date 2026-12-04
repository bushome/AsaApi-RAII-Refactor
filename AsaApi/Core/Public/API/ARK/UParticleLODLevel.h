#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class UParticleLODLevel : public UObject
{
public:
	UParticleLODLevel() = delete;
	~UParticleLODLevel() = delete;
	UParticleLODLevel(const UParticleLODLevel&) = delete;
	UParticleLODLevel& operator=(const UParticleLODLevel&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UParticleLODLevel"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UParticleLODLevel"); }
	int& LevelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UParticleLODLevel.Level")); }
	int& PeakActiveParticlesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UParticleLODLevel.PeakActiveParticles")); }
	BitFieldValue<bool, unsigned __int32> bEnabled() { return { this, ASAAPI_CACHED_BITFIELD("UParticleLODLevel.bEnabled")}; }
	BitFieldValue<bool, unsigned __int32> ConvertedModules() { return { this, ASAAPI_CACHED_BITFIELD("UParticleLODLevel.ConvertedModules")}; }
	bool IsPostLoadThreadSafe() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UParticleLODLevel.IsPostLoadThreadSafe()")); }
	int CalculateMaxActiveParticleCount() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UParticleLODLevel.CalculateMaxActiveParticleCount()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UParticleLODLevel.PostLoad()")); }
	void SetLevelIndex(int InLevelIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UParticleLODLevel.SetLevelIndex(int)"), InLevelIndex); }
	void UpdateModuleLists() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UParticleLODLevel.UpdateModuleLists()")); }
	bool GenerateFromLODLevel(UParticleLODLevel* SourceLODLevel, float Percentage, bool bGenerateModuleData) { return NativeCall<bool, UParticleLODLevel*, float, bool>(this, ASAAPI_CACHED_FUNCTION("UParticleLODLevel.GenerateFromLODLevel(UParticleLODLevel*,float,bool)"), SourceLODLevel, Percentage, bGenerateModuleData); }
};
