#pragma once
#include "BulkForward.h"
#include "AInfo.h"

struct AExponentialHeightFog : public AInfo
{
public:
	AExponentialHeightFog() = delete;
	~AExponentialHeightFog() = delete;
	AExponentialHeightFog(const AExponentialHeightFog&) = delete;
	AExponentialHeightFog& operator=(const AExponentialHeightFog&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AExponentialHeightFog"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AExponentialHeightFog"); }

	BitFieldValue<bool, unsigned __int32> bEnabled() { return { this, ASAAPI_CACHED_BITFIELD("AExponentialHeightFog.bEnabled")}; }
	void OnRep_bEnabled() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AExponentialHeightFog.OnRep_bEnabled()")); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AExponentialHeightFog.PostInitializeComponents()")); }
};
