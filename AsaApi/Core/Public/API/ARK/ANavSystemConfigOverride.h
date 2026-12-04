#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct ANavSystemConfigOverride : public AActor
{
public:
	ANavSystemConfigOverride() = delete;
	~ANavSystemConfigOverride() = delete;
	ANavSystemConfigOverride(const ANavSystemConfigOverride&) = delete;
	ANavSystemConfigOverride& operator=(const ANavSystemConfigOverride&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ANavSystemConfigOverride"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ANavSystemConfigOverride"); }

	ENavSystemOverridePolicy& OverridePolicyField() { return *GetNativePointerField<ENavSystemOverridePolicy*>(this, ASAAPI_CACHED_FIELD("ANavSystemConfigOverride.OverridePolicy")); }
	BitFieldValue<bool, unsigned char> bLoadOnClient() { return { this, ASAAPI_CACHED_BITFIELD("ANavSystemConfigOverride.bLoadOnClient")}; }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavSystemConfigOverride.BeginPlay()")); }
	void AppendToNavSystem(UNavigationSystemBase& PrevNavSys) { NativeCall<void, UNavigationSystemBase&>(this, ASAAPI_CACHED_FUNCTION("ANavSystemConfigOverride.AppendToNavSystem(UNavigationSystemBase&)"), PrevNavSys); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavSystemConfigOverride.PostInitProperties()")); }
	void OverrideNavSystem() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavSystemConfigOverride.OverrideNavSystem()")); }
};
