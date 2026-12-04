#pragma once
#include "BulkForward.h"
#include "AInfo.h"

struct ALocalSkyLightOverride : public AInfo
{
public:
	ALocalSkyLightOverride() = delete;
	~ALocalSkyLightOverride() = delete;
	ALocalSkyLightOverride(const ALocalSkyLightOverride&) = delete;
	ALocalSkyLightOverride& operator=(const ALocalSkyLightOverride&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ALocalSkyLightOverride"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ALocalSkyLightOverride"); }

	BitFieldValue<bool, unsigned __int32> bValidateOverlaps() { return { this, ASAAPI_CACHED_BITFIELD("ALocalSkyLightOverride.bValidateOverlaps")}; }
	BitFieldValue<bool, unsigned __int32> bEnabled() { return { this, ASAAPI_CACHED_BITFIELD("ALocalSkyLightOverride.bEnabled")}; }
	void PostRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALocalSkyLightOverride.PostRegisterAllComponents()")); }
	void OnRep_bEnabled() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALocalSkyLightOverride.OnRep_bEnabled()")); }
	void PostUnregisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALocalSkyLightOverride.PostUnregisterAllComponents()")); }
};
