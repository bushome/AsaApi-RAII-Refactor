#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct UApplicationLifecycleComponent : public UActorComponent
{
public:
	UApplicationLifecycleComponent() = delete;
	~UApplicationLifecycleComponent() = delete;
	UApplicationLifecycleComponent(const UApplicationLifecycleComponent&) = delete;
	UApplicationLifecycleComponent& operator=(const UApplicationLifecycleComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UApplicationLifecycleComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UApplicationLifecycleComponent"); }

	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UApplicationLifecycleComponent.OnRegister()")); }
	void ApplicationHasReactivatedDelegate_Handler() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UApplicationLifecycleComponent.ApplicationHasReactivatedDelegate_Handler()")); }
	void ApplicationWillEnterBackgroundDelegate_Handler() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UApplicationLifecycleComponent.ApplicationWillEnterBackgroundDelegate_Handler()")); }
	void ApplicationShouldUnloadResourcesDelegate_Handler() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UApplicationLifecycleComponent.ApplicationShouldUnloadResourcesDelegate_Handler()")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UApplicationLifecycleComponent.OnUnregister()")); }
	void ApplicationWillTerminateDelegate_Handler() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UApplicationLifecycleComponent.ApplicationWillTerminateDelegate_Handler()")); }
	void OnLowPowerModeDelegate_Handler(bool bInLowerPowerMode) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UApplicationLifecycleComponent.OnLowPowerModeDelegate_Handler(bool)"), bInLowerPowerMode); }
	void ApplicationWillDeactivateDelegate_Handler() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UApplicationLifecycleComponent.ApplicationWillDeactivateDelegate_Handler()")); }
	void ApplicationHasEnteredForegroundDelegate_Handler() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UApplicationLifecycleComponent.ApplicationHasEnteredForegroundDelegate_Handler()")); }
	void ApplicationReceivedStartupArgumentsDelegate_Handler(const TArray<FString, TSizedDefaultAllocator<32> >& StartupArguments) { NativeCall<void, const TArray<FString, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UApplicationLifecycleComponent.ApplicationReceivedStartupArgumentsDelegate_Handler(TArray<FString,TSizedDefaultAllocator<32>>&)"), StartupArguments); }
};
