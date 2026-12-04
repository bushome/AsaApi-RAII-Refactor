#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct UNetworkPhysicsSettingsComponent : public UActorComponent
{
public:
	UNetworkPhysicsSettingsComponent() = delete;
	~UNetworkPhysicsSettingsComponent() = delete;
	UNetworkPhysicsSettingsComponent(const UNetworkPhysicsSettingsComponent&) = delete;
	UNetworkPhysicsSettingsComponent& operator=(const UNetworkPhysicsSettingsComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UNetworkPhysicsSettingsComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UNetworkPhysicsSettingsComponent"); }

	FNetworkPhysicsSettingsComponentAsync*& NetworkPhysicsSettings_InternalField() { return *GetNativePointerField<FNetworkPhysicsSettingsComponentAsync**>(this, ASAAPI_CACHED_FIELD("UNetworkPhysicsSettingsComponent.NetworkPhysicsSettings_Internal")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNetworkPhysicsSettingsComponent.OnUnregister()")); }
	void OnComponentPhysicsStateChanged(UPrimitiveComponent* ChangedComponent, EComponentPhysicsStateChange StateChange) { NativeCall<void, UPrimitiveComponent*, EComponentPhysicsStateChange>(this, ASAAPI_CACHED_FUNCTION("UNetworkPhysicsSettingsComponent.OnComponentPhysicsStateChanged(UPrimitiveComponent*,EComponentPhysicsStateChange)"), ChangedComponent, StateChange); }
	static UNetworkPhysicsSettingsComponent* GetSettingsForActor(AActor* Owner) { return NativeCall<UNetworkPhysicsSettingsComponent*, AActor*>(nullptr, ASAAPI_CACHED_FUNCTION("UNetworkPhysicsSettingsComponent.GetSettingsForActor(AActor*)"), Owner); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNetworkPhysicsSettingsComponent.OnRegister()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNetworkPhysicsSettingsComponent.BeginPlay()")); }
};
