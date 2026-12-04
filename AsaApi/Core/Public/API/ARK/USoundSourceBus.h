#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "USoundWave.h"

class USoundSourceBus : public USoundWave
{
public:
	USoundSourceBus() = delete;
	~USoundSourceBus() = delete;
	USoundSourceBus(const USoundSourceBus&) = delete;
	USoundSourceBus& operator=(const USoundSourceBus&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("USoundSourceBus"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("USoundSourceBus"); }
	float& SourceBusDurationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USoundSourceBus.SourceBusDuration")); }
	BitFieldValue<bool, unsigned __int32> bAutoDeactivateWhenSilent() { return { this, ASAAPI_CACHED_BITFIELD("USoundSourceBus.bAutoDeactivateWhenSilent")}; }
	bool IsSeekable() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USoundSourceBus.IsSeekable()")); }
	void SerializeCuePoints(FArchive& Ar, bool bIsLoadingFromCookedArchive) { NativeCall<void, FArchive&, bool>(this, ASAAPI_CACHED_FUNCTION("USoundSourceBus.SerializeCuePoints(FArchive&,bool)"), Ar, bIsLoadingFromCookedArchive); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USoundSourceBus.PostLoad()")); }
	bool IsPlayable() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USoundSourceBus.IsPlayable()")); }
	float GetDuration() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("USoundSourceBus.GetDuration()")); }
	void Init() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USoundSourceBus.Init()")); }
	void Serialize(FArchive& InArchive) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("USoundSourceBus.Serialize(FArchive&)"), InArchive); }
	void SerializeCookedPlatformData(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("USoundSourceBus.SerializeCookedPlatformData(FArchive&)"), Ar); }
};
