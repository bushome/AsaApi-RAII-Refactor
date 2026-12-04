#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct UPCGGenSourceComponent : public UActorComponent
{
public:
	UPCGGenSourceComponent() = delete;
	~UPCGGenSourceComponent() = delete;
	UPCGGenSourceComponent(const UPCGGenSourceComponent&) = delete;
	UPCGGenSourceComponent& operator=(const UPCGGenSourceComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPCGGenSourceComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPCGGenSourceComponent"); }

	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPCGGenSourceComponent.OnUnregister()")); }
	void OnComponentDestroyed(bool bDestroyingHierarchy) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPCGGenSourceComponent.OnComponentDestroyed(bool)"), bDestroyingHierarchy); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UPCGGenSourceComponent._getUObject()")); }
	void OnComponentCreated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPCGGenSourceComponent.OnComponentCreated()")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPCGGenSourceComponent.OnRegister()")); }
	FString* GetDebugName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UPCGGenSourceComponent.GetDebugName()"), result); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("UPCGGenSourceComponent.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPCGGenSourceComponent.BeginPlay()")); }
};
