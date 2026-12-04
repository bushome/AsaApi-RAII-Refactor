#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class UParticleModule : public UObject
{
public:
	UParticleModule() = delete;
	~UParticleModule() = delete;
	UParticleModule(const UParticleModule&) = delete;
	UParticleModule& operator=(const UParticleModule&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UParticleModule"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UParticleModule"); }
	unsigned char& LODValidityField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("UParticleModule.LODValidity")); }
	BitFieldValue<bool, unsigned char> bSpawnModule() { return { this, ASAAPI_CACHED_BITFIELD("UParticleModule.bSpawnModule")}; }
	BitFieldValue<bool, unsigned char> bUpdateModule() { return { this, ASAAPI_CACHED_BITFIELD("UParticleModule.bUpdateModule")}; }
	BitFieldValue<bool, unsigned char> bFinalUpdateModule() { return { this, ASAAPI_CACHED_BITFIELD("UParticleModule.bFinalUpdateModule")}; }
	BitFieldValue<bool, unsigned char> bUpdateForGPUEmitter() { return { this, ASAAPI_CACHED_BITFIELD("UParticleModule.bUpdateForGPUEmitter")}; }
	BitFieldValue<bool, unsigned char> bCurvesAsColor() { return { this, ASAAPI_CACHED_BITFIELD("UParticleModule.bCurvesAsColor")}; }
	BitFieldValue<bool, unsigned char> b3DDrawMode() { return { this, ASAAPI_CACHED_BITFIELD("UParticleModule.b3DDrawMode")}; }
	BitFieldValue<bool, unsigned char> bSupported3DDrawMode() { return { this, ASAAPI_CACHED_BITFIELD("UParticleModule.bSupported3DDrawMode")}; }
	BitFieldValue<bool, unsigned char> bEnabled() { return { this, ASAAPI_CACHED_BITFIELD("UParticleModule.bEnabled")}; }
	BitFieldValue<bool, unsigned char> bEditable() { return { this, ASAAPI_CACHED_BITFIELD("UParticleModule.bEditable")}; }
	BitFieldValue<bool, unsigned char> LODDuplicate() { return { this, ASAAPI_CACHED_BITFIELD("UParticleModule.LODDuplicate")}; }
	BitFieldValue<bool, unsigned char> bSupportsRandomSeed() { return { this, ASAAPI_CACHED_BITFIELD("UParticleModule.bSupportsRandomSeed")}; }
	BitFieldValue<bool, unsigned char> bRequiresLoopingNotification() { return { this, ASAAPI_CACHED_BITFIELD("UParticleModule.bRequiresLoopingNotification")}; }
	void GetParticleSysParamsUtilized(TArray<FString, TSizedDefaultAllocator<32> >& ParticleSysParamList) { NativeCall<void, TArray<FString, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UParticleModule.GetParticleSysParamsUtilized(TArray<FString,TSizedDefaultAllocator<32>>&)"), ParticleSysParamList); }
	void GetParticleParametersUtilized(TArray<FString, TSizedDefaultAllocator<32> >& ParticleParameterList) { NativeCall<void, TArray<FString, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UParticleModule.GetParticleParametersUtilized(TArray<FString,TSizedDefaultAllocator<32>>&)"), ParticleParameterList); }
	bool GenerateLODModuleValues(UParticleModule* SourceModule, float Percentage, UParticleLODLevel* LODLevel) { return NativeCall<bool, UParticleModule*, float, UParticleLODLevel*>(this, ASAAPI_CACHED_FUNCTION("UParticleModule.GenerateLODModuleValues(UParticleModule*,float,UParticleLODLevel*)"), SourceModule, Percentage, LODLevel); }
	bool IsSizeMultiplyLife() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UParticleModule.IsSizeMultiplyLife()")); }
	bool ConvertVectorDistribution(UDistributionVector* VectorDist, UDistributionVector* SourceVectorDist, float Percentage) { return NativeCall<bool, UDistributionVector*, UDistributionVector*, float>(this, ASAAPI_CACHED_FUNCTION("UParticleModule.ConvertVectorDistribution(UDistributionVector*,UDistributionVector*,float)"), VectorDist, SourceVectorDist, Percentage); }
	void EmitterLoopingNotify(FParticleEmitterInstance* Owner) { NativeCall<void, FParticleEmitterInstance*>(this, ASAAPI_CACHED_FUNCTION("UParticleModule.EmitterLoopingNotify(FParticleEmitterInstance*)"), Owner); }
	bool IsPostLoadThreadSafe() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UParticleModule.IsPostLoadThreadSafe()")); }
	bool IsUsedInLODLevel(int SourceLODIndex) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("UParticleModule.IsUsedInLODLevel(int)"), SourceLODIndex); }
	void RefreshModule(UInterpCurveEdSetup* EdSetup, UParticleEmitter* InEmitter, int InLODLevel) { NativeCall<void, UInterpCurveEdSetup*, UParticleEmitter*, int>(this, ASAAPI_CACHED_FUNCTION("UParticleModule.RefreshModule(UInterpCurveEdSetup*,UParticleEmitter*,int)"), EdSetup, InEmitter, InLODLevel); }
	bool IsUsedInGPUEmitter() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UParticleModule.IsUsedInGPUEmitter()")); }
	bool SetRandomSeedEntry(int InIndex, int InRandomSeed) { return NativeCall<bool, int, int>(this, ASAAPI_CACHED_FUNCTION("UParticleModule.SetRandomSeedEntry(int,int)"), InIndex, InRandomSeed); }
	bool ConvertFloatDistribution(UDistributionFloat* FloatDist, UDistributionFloat* SourceFloatDist, float Percentage) { return NativeCall<bool, UDistributionFloat*, UDistributionFloat*, float>(this, ASAAPI_CACHED_FUNCTION("UParticleModule.ConvertFloatDistribution(UDistributionFloat*,UDistributionFloat*,float)"), FloatDist, SourceFloatDist, Percentage); }
	FParticleRandomSeedInfo* GetRandomSeedInfo() { return NativeCall<FParticleRandomSeedInfo*>(this, ASAAPI_CACHED_FUNCTION("UParticleModule.GetRandomSeedInfo()")); }
	bool CanTickInAnyThread() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UParticleModule.CanTickInAnyThread()")); }
	unsigned int RequiredBytesPerInstance() { return NativeCall<unsigned int>(this, ASAAPI_CACHED_FUNCTION("UParticleModule.RequiredBytesPerInstance()")); }
	UParticleModule* GenerateLODModule(UParticleLODLevel* SourceLODLevel, UParticleLODLevel* DestLODLevel, float Percentage, bool bGenerateModuleData, bool bForceModuleConstruction) { return NativeCall<UParticleModule*, UParticleLODLevel*, UParticleLODLevel*, float, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UParticleModule.GenerateLODModule(UParticleLODLevel*,UParticleLODLevel*,float,bool,bool)"), SourceLODLevel, DestLODLevel, Percentage, bGenerateModuleData, bForceModuleConstruction); }
	bool TouchesMeshRotation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UParticleModule.TouchesMeshRotation()")); }
	void SetToSensibleDefaults(UParticleEmitter* Owner) { NativeCall<void, UParticleEmitter*>(this, ASAAPI_CACHED_FUNCTION("UParticleModule.SetToSensibleDefaults(UParticleEmitter*)"), Owner); }
	void AutoPopulateInstanceProperties(UParticleSystemComponent* PSysComp) { NativeCall<void, UParticleSystemComponent*>(this, ASAAPI_CACHED_FUNCTION("UParticleModule.AutoPopulateInstanceProperties(UParticleSystemComponent*)"), PSysComp); }
	void CompileModule(FParticleEmitterBuildInfo& EmitterInfo) { NativeCall<void, FParticleEmitterBuildInfo&>(this, ASAAPI_CACHED_FUNCTION("UParticleModule.CompileModule(FParticleEmitterBuildInfo&)"), EmitterInfo); }
	unsigned int PrepRandomSeedInstancePayload(FParticleEmitterInstance* Owner, FParticleRandomSeedInstancePayload* InRandSeedPayload, const FParticleRandomSeedInfo& InRandSeedInfo) { return NativeCall<unsigned int, FParticleEmitterInstance*, FParticleRandomSeedInstancePayload*, const FParticleRandomSeedInfo&>(this, ASAAPI_CACHED_FUNCTION("UParticleModule.PrepRandomSeedInstancePayload(FParticleEmitterInstance*,FParticleRandomSeedInstancePayload*,FParticleRandomSeedInfo&)"), Owner, InRandSeedPayload, InRandSeedInfo); }
	unsigned int PrepPerInstanceBlock(FParticleEmitterInstance* Owner, void* InstData) { return NativeCall<unsigned int, FParticleEmitterInstance*, void*>(this, ASAAPI_CACHED_FUNCTION("UParticleModule.PrepPerInstanceBlock(FParticleEmitterInstance*,void*)"), Owner, InstData); }
	unsigned int RequiredBytes(UParticleModuleTypeDataBase* TypeData) { return NativeCall<unsigned int, UParticleModuleTypeDataBase*>(this, ASAAPI_CACHED_FUNCTION("UParticleModule.RequiredBytes(UParticleModuleTypeDataBase*)"), TypeData); }
	bool WillGeneratedModuleBeIdentical(UParticleLODLevel* SourceLODLevel, UParticleLODLevel* DestLODLevel, float Percentage) { return NativeCall<bool, UParticleLODLevel*, UParticleLODLevel*, float>(this, ASAAPI_CACHED_FUNCTION("UParticleModule.WillGeneratedModuleBeIdentical(UParticleLODLevel*,UParticleLODLevel*,float)"), SourceLODLevel, DestLODLevel, Percentage); }
};
