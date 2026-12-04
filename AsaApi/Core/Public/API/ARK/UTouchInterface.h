#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class UTouchInterface : public UObject
{
public:
	UTouchInterface() = delete;
	~UTouchInterface() = delete;
	UTouchInterface(const UTouchInterface&) = delete;
	UTouchInterface& operator=(const UTouchInterface&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UTouchInterface"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UTouchInterface"); }
	float& ActiveOpacityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UTouchInterface.ActiveOpacity")); }
	float& InactiveOpacityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UTouchInterface.InactiveOpacity")); }
	float& TimeUntilDeactiveField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UTouchInterface.TimeUntilDeactive")); }
	float& TimeUntilResetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UTouchInterface.TimeUntilReset")); }
	float& ActivationDelayField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UTouchInterface.ActivationDelay")); }
	bool& bPreventRecenterField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UTouchInterface.bPreventRecenter")); }
	float& StartupDelayField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UTouchInterface.StartupDelay")); }
};
