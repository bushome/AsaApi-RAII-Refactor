#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct AOnlineBeaconHostObject : public AActor
{
public:
	AOnlineBeaconHostObject() = delete;
	~AOnlineBeaconHostObject() = delete;
	AOnlineBeaconHostObject(const AOnlineBeaconHostObject&) = delete;
	AOnlineBeaconHostObject& operator=(const AOnlineBeaconHostObject&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AOnlineBeaconHostObject"); }

	FString& BeaconTypeNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("AOnlineBeaconHostObject.BeaconTypeName")); }
	EBeaconState::Type GetBeaconState() { return NativeCall<EBeaconState::Type>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconHostObject.GetBeaconState()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("AOnlineBeaconHostObject"); }
	void OnClientConnected(AOnlineBeaconClient* NewClientActor, UNetConnection* ClientConnection) { NativeCall<void, AOnlineBeaconClient*, UNetConnection*>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconHostObject.OnClientConnected(AOnlineBeaconClient*,UNetConnection*)"), NewClientActor, ClientConnection); }
	void DisconnectClient(AOnlineBeaconClient* ClientActor) { NativeCall<void, AOnlineBeaconClient*>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconHostObject.DisconnectClient(AOnlineBeaconClient*)"), ClientActor); }
	void Unregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconHostObject.Unregister()")); }
	void NotifyClientDisconnected(AOnlineBeaconClient* LeavingClientActor) { NativeCall<void, AOnlineBeaconClient*>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconHostObject.NotifyClientDisconnected(AOnlineBeaconClient*)"), LeavingClientActor); }
	AOnlineBeaconClient* SpawnBeaconActor(UNetConnection* ClientConnection) { return NativeCall<AOnlineBeaconClient*, UNetConnection*>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconHostObject.SpawnBeaconActor(UNetConnection*)"), ClientConnection); }
};
