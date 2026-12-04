#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct ULODSyncComponent : public UActorComponent
{
public:
	ULODSyncComponent() = delete;
	~ULODSyncComponent() = delete;
	ULODSyncComponent(const ULODSyncComponent&) = delete;
	ULODSyncComponent& operator=(const ULODSyncComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ULODSyncComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ULODSyncComponent"); }

	int& NumLODsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULODSyncComponent.NumLODs")); }
	int& ForcedLODField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULODSyncComponent.ForcedLOD")); }
	int& MinLODField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULODSyncComponent.MinLOD")); }
	int& CurrentLODField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULODSyncComponent.CurrentLOD")); }
	int& CurrentNumLODsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULODSyncComponent.CurrentNumLODs")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULODSyncComponent.OnRegister()")); }
	FString* GetLODSyncDebugText(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("ULODSyncComponent.GetLODSyncDebugText()"), result); }
	void UninitializeSyncComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULODSyncComponent.UninitializeSyncComponents()")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULODSyncComponent.OnUnregister()")); }
	void InitializeSyncComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULODSyncComponent.InitializeSyncComponents()")); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("ULODSyncComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	void UpdateLOD() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULODSyncComponent.UpdateLOD()")); }
};
