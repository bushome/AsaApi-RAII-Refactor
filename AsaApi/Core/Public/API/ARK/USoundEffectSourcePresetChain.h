#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class USoundEffectSourcePresetChain : public UObject
{
public:
	USoundEffectSourcePresetChain() = delete;
	~USoundEffectSourcePresetChain() = delete;
	USoundEffectSourcePresetChain(const USoundEffectSourcePresetChain&) = delete;
	USoundEffectSourcePresetChain& operator=(const USoundEffectSourcePresetChain&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("USoundEffectSourcePresetChain"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("USoundEffectSourcePresetChain"); }
	BitFieldValue<bool, unsigned __int32> bPlayEffectChainTails() { return { this, ASAAPI_CACHED_BITFIELD("USoundEffectSourcePresetChain.bPlayEffectChainTails")}; }
	int GetSupportedChannelCount() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("USoundEffectSourcePresetChain.GetSupportedChannelCount()")); }
	void AddReferencedEffects(FReferenceCollector& Collector) { NativeCall<void, FReferenceCollector&>(this, ASAAPI_CACHED_FUNCTION("USoundEffectSourcePresetChain.AddReferencedEffects(FReferenceCollector&)"), Collector); }
};
