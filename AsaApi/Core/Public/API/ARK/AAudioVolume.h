#pragma once
#include "BulkForward.h"
#include "AVolume.h"

struct AAudioVolume : public AVolume
{
public:
	AAudioVolume() = delete;
	~AAudioVolume() = delete;
	AAudioVolume(const AAudioVolume&) = delete;
	AAudioVolume& operator=(const AAudioVolume&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AAudioVolume"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AAudioVolume"); }

	float& PriorityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AAudioVolume.Priority")); }
	FReverbSettings& SettingsField() { return *GetNativePointerField<FReverbSettings*>(this, ASAAPI_CACHED_FIELD("AAudioVolume.Settings")); }
	FInteriorSettings& AmbientZoneSettingsField() { return *GetNativePointerField<FInteriorSettings*>(this, ASAAPI_CACHED_FIELD("AAudioVolume.AmbientZoneSettings")); }
	BitFieldValue<bool, unsigned __int32> bEnabled() { return { this, ASAAPI_CACHED_BITFIELD("AAudioVolume.bEnabled")}; }
	void PostUnregisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AAudioVolume.PostUnregisterAllComponents()")); }
	void UpdateProxy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AAudioVolume.UpdateProxy()")); }
	void AddProxy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AAudioVolume.AddProxy()")); }
	void OnRep_bEnabled() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AAudioVolume.OnRep_bEnabled()")); }
	void PostRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AAudioVolume.PostRegisterAllComponents()")); }
	void RemoveProxy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AAudioVolume.RemoveProxy()")); }
};
