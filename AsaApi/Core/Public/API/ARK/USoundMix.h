#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

struct USoundMix : public UObject
{
public:
	USoundMix() = delete;
	~USoundMix() = delete;
	USoundMix(const USoundMix&) = delete;
	USoundMix& operator=(const USoundMix&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("USoundMix"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("USoundMix"); }
	float& EQPriorityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USoundMix.EQPriority")); }
	FAudioEQEffect& EQSettingsField() { return *GetNativePointerField<FAudioEQEffect*>(this, ASAAPI_CACHED_FIELD("USoundMix.EQSettings")); }
	float& InitialDelayField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USoundMix.InitialDelay")); }
	float& FadeInTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USoundMix.FadeInTime")); }
	float& DurationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USoundMix.Duration")); }
	float& FadeOutTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USoundMix.FadeOutTime")); }
	BitFieldValue<bool, unsigned __int32> bApplyEQ() { return { this, ASAAPI_CACHED_BITFIELD("USoundMix.bApplyEQ")}; }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USoundMix.BeginDestroy()")); }
	FString* GetDesc(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("USoundMix.GetDesc()"), result); }
};
