#pragma once
#include "BulkForward.h"
#include "UNavigationInvokerComponent.h"

struct UPrimalNavigationInvokerComponent : public UNavigationInvokerComponent
{
public:
	UPrimalNavigationInvokerComponent() = delete;
	~UPrimalNavigationInvokerComponent() = delete;
	UPrimalNavigationInvokerComponent(const UPrimalNavigationInvokerComponent&) = delete;
	UPrimalNavigationInvokerComponent& operator=(const UPrimalNavigationInvokerComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalNavigationInvokerComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalNavigationInvokerComponent"); }

	float& DeactivationDelayField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalNavigationInvokerComponent.DeactivationDelay")); }
	FName& ActiveAlternateRadiusField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalNavigationInvokerComponent.ActiveAlternateRadius")); }
	double& LastInvokerActiveTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UPrimalNavigationInvokerComponent.LastInvokerActiveTime")); }
	BitFieldValue<bool, unsigned char> bForceInvokerActive() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalNavigationInvokerComponent.bForceInvokerActive")}; }
	BitFieldValue<bool, unsigned char> bForceInvokerInactive() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalNavigationInvokerComponent.bForceInvokerInactive")}; }
	void UpdatePrimalNavigationInvoker(APrimalDinoCharacter* ForCharacter) { NativeCall<void, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("UPrimalNavigationInvokerComponent.UpdatePrimalNavigationInvoker(APrimalDinoCharacter*)"), ForCharacter); }
};
