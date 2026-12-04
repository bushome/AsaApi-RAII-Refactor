#pragma once
#include "BulkForward.h"
#include "UNavigationSystemModuleConfig.h"

struct UPrimalNavigationSystemConfig : public UNavigationSystemModuleConfig
{
public:
	UPrimalNavigationSystemConfig() = delete;
	~UPrimalNavigationSystemConfig() = delete;
	UPrimalNavigationSystemConfig(const UPrimalNavigationSystemConfig&) = delete;
	UPrimalNavigationSystemConfig& operator=(const UPrimalNavigationSystemConfig&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalNavigationSystemConfig"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalNavigationSystemConfig"); }

	bool& bEnableShouldDiscardSubLevelNavDataOverrideField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalNavigationSystemConfig.bEnableShouldDiscardSubLevelNavDataOverride")); }
	bool& bShouldDiscardSubLevelNavDataOverrideField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalNavigationSystemConfig.bShouldDiscardSubLevelNavDataOverride")); }
	bool& bEnableGenerateNavigationOnlyAroundNavigationInvokersOverrideField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalNavigationSystemConfig.bEnableGenerateNavigationOnlyAroundNavigationInvokersOverride")); }
	bool& bGenerateNavigationOnlyAroundNavigationInvokersOverrideField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalNavigationSystemConfig.bGenerateNavigationOnlyAroundNavigationInvokersOverride")); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalNavigationSystemConfig.PostInitProperties()")); }
	UNavigationSystemBase* CreateAndConfigureNavigationSystem(UWorld& World) { return NativeCall<UNavigationSystemBase*, UWorld&>(this, ASAAPI_CACHED_FUNCTION("UPrimalNavigationSystemConfig.CreateAndConfigureNavigationSystem(UWorld&)"), World); }
};
