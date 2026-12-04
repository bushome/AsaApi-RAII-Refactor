#pragma once
#include "BulkForward.h"


struct AEmitter : AActor { 
	static UClass* StaticClass() { return AsaApi::ResolveClass("AEmitter"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AEmitter"); }

	FParticleSpawnSignature& OnParticleSpawnField() { return *GetNativePointerField<FParticleSpawnSignature*>(this, ASAAPI_CACHED_FIELD("AEmitter.OnParticleSpawn")); }
	FParticleBurstSignature& OnParticleBurstField() { return *GetNativePointerField<FParticleBurstSignature*>(this, ASAAPI_CACHED_FIELD("AEmitter.OnParticleBurst")); }
	FParticleDeathSignature& OnParticleDeathField() { return *GetNativePointerField<FParticleDeathSignature*>(this, ASAAPI_CACHED_FIELD("AEmitter.OnParticleDeath")); }
	FParticleCollisionSignature& OnParticleCollideField() { return *GetNativePointerField<FParticleCollisionSignature*>(this, ASAAPI_CACHED_FIELD("AEmitter.OnParticleCollide")); }
	bool& omitHapticsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AEmitter.omitHaptics")); }
	BitFieldValue<bool, unsigned __int32> bDestroyOnSystemFinish() { return { this, ASAAPI_CACHED_BITFIELD("AEmitter.bDestroyOnSystemFinish")}; }
	BitFieldValue<bool, unsigned __int32> bPostUpdateTickGroup() { return { this, ASAAPI_CACHED_BITFIELD("AEmitter.bPostUpdateTickGroup")}; }
	BitFieldValue<bool, unsigned __int32> bCurrentlyActive() { return { this, ASAAPI_CACHED_BITFIELD("AEmitter.bCurrentlyActive")}; }
	BitFieldValue<bool, unsigned __int32> bForceOnDediServer() { return { this, ASAAPI_CACHED_BITFIELD("AEmitter.bForceOnDediServer")}; }
	void OnParticleSystemFinished(UParticleSystemComponent* FinishedComponent) { NativeCall<void, UParticleSystemComponent*>(this, ASAAPI_CACHED_FUNCTION("AEmitter.OnParticleSystemFinished(UParticleSystemComponent*)"), FinishedComponent); }
	void PostActorCreated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AEmitter.PostActorCreated()")); }
	static void SetbCurrentlyActive_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("AEmitter.SetbCurrentlyActive_WrapperImpl(void*,void*)"), Object, InValue); }
	FString* GetDetailedInfoInternal(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("AEmitter.GetDetailedInfoInternal()"), result); }
	static void GetbCurrentlyActive_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("AEmitter.GetbCurrentlyActive_WrapperImpl(void*,void*)"), Object, OutValue); }
	void OnRep_bCurrentlyActive() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AEmitter.OnRep_bCurrentlyActive()")); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AEmitter.PostInitializeComponents()")); }
	void Deactivate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AEmitter.Deactivate()")); }
	void Activate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AEmitter.Activate()")); }
	void SetTemplate(UParticleSystem* NewTemplate) { NativeCall<void, UParticleSystem*>(this, ASAAPI_CACHED_FUNCTION("AEmitter.SetTemplate(UParticleSystem*)"), NewTemplate); }
};