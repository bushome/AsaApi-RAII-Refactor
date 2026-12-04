#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UParticleModule.h"

class UParticleModuleTypeDataBase : public UParticleModule
{
public:
	UParticleModuleTypeDataBase() = delete;
	~UParticleModuleTypeDataBase() = delete;
	UParticleModuleTypeDataBase(const UParticleModuleTypeDataBase&) = delete;
	UParticleModuleTypeDataBase& operator=(const UParticleModuleTypeDataBase&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UParticleModuleTypeDataBase"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UParticleModuleTypeDataBase"); }
	FParticleEmitterInstance* CreateInstance(UParticleEmitter* InEmitterParent, IParticleEmitterInstanceOwner& InComponent) { return NativeCall<FParticleEmitterInstance*, UParticleEmitter*, IParticleEmitterInstanceOwner&>(this, ASAAPI_CACHED_FUNCTION("UParticleModuleTypeDataBase.CreateInstance(UParticleEmitter*,IParticleEmitterInstanceOwner&)"), InEmitterParent, InComponent); }
	bool IsAMeshEmitter() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UParticleModuleTypeDataBase.IsAMeshEmitter()")); }
	const FVertexFactoryType* GetVertexFactoryType() { return NativeCall<const FVertexFactoryType*>(this, ASAAPI_CACHED_FUNCTION("UParticleModuleTypeDataBase.GetVertexFactoryType()")); }
	bool SupportsSubUV() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UParticleModuleTypeDataBase.SupportsSubUV()")); }
	bool RequiresBuild() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UParticleModuleTypeDataBase.RequiresBuild()")); }
	void Build(FParticleEmitterBuildInfo& EmitterBuildInfo) { NativeCall<void, FParticleEmitterBuildInfo&>(this, ASAAPI_CACHED_FUNCTION("UParticleModuleTypeDataBase.Build(FParticleEmitterBuildInfo&)"), EmitterBuildInfo); }
	void CacheModuleInfo(UParticleEmitter* Emitter) { NativeCall<void, UParticleEmitter*>(this, ASAAPI_CACHED_FUNCTION("UParticleModuleTypeDataBase.CacheModuleInfo(UParticleEmitter*)"), Emitter); }
	bool SupportsSpecificScreenAlignmentFlags() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UParticleModuleTypeDataBase.SupportsSpecificScreenAlignmentFlags()")); }
	bool IsMotionBlurEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UParticleModuleTypeDataBase.IsMotionBlurEnabled()")); }
};
