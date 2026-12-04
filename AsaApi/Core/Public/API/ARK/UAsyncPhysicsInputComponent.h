#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct UAsyncPhysicsInputComponent : public UActorComponent
{
public:
	UAsyncPhysicsInputComponent() = delete;
	~UAsyncPhysicsInputComponent() = delete;
	UAsyncPhysicsInputComponent(const UAsyncPhysicsInputComponent&) = delete;
	UAsyncPhysicsInputComponent& operator=(const UAsyncPhysicsInputComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UAsyncPhysicsInputComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UAsyncPhysicsInputComponent"); }

	APlayerController* GetPlayerController() { return NativeCall<APlayerController*>(this, ASAAPI_CACHED_FUNCTION("UAsyncPhysicsInputComponent.GetPlayerController()")); }
	void AsyncPhysicsTickComponent(float DeltaTime, float SimTime) { NativeCall<void, float, float>(this, ASAAPI_CACHED_FUNCTION("UAsyncPhysicsInputComponent.AsyncPhysicsTickComponent(float,float)"), DeltaTime, SimTime); }
	void ServerRPCBufferInput_Implementation(UAsyncPhysicsData* NewData) { NativeCall<void, UAsyncPhysicsData*>(this, ASAAPI_CACHED_FUNCTION("UAsyncPhysicsInputComponent.ServerRPCBufferInput_Implementation(UAsyncPhysicsData*)"), NewData); }
};
