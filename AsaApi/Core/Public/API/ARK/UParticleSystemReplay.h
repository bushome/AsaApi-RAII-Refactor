#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class UParticleSystemReplay : public UObject
{
public:
	UParticleSystemReplay() = delete;
	~UParticleSystemReplay() = delete;
	UParticleSystemReplay(const UParticleSystemReplay&) = delete;
	UParticleSystemReplay& operator=(const UParticleSystemReplay&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UParticleSystemReplay"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UParticleSystemReplay"); }
	int& ClipIDNumberField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UParticleSystemReplay.ClipIDNumber")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UParticleSystemReplay.Serialize(FArchive&)"), Ar); }
};
