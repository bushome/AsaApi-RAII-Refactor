#pragma once
#include "BulkForward.h"
#include "AOnlineBeacon.h"

struct AOnlineBeaconHost : public AOnlineBeacon
{
public:
	AOnlineBeaconHost() = delete;
	~AOnlineBeaconHost() = delete;
	AOnlineBeaconHost(const AOnlineBeaconHost&) = delete;
	AOnlineBeaconHost& operator=(const AOnlineBeaconHost&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AOnlineBeaconHost"); }

	int& ListenPortField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AOnlineBeaconHost.ListenPort")); }
	bool& bReuseAddressAndPortField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AOnlineBeaconHost.bReuseAddressAndPort")); }
	bool& bAuthRequiredField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AOnlineBeaconHost.bAuthRequired")); }
	unsigned int& MaxAuthTokenSizeField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AOnlineBeaconHost.MaxAuthTokenSize")); }
	void OnConnectionClosed(UNetConnection* Connection) { NativeCall<void, UNetConnection*>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconHost.OnConnectionClosed(UNetConnection*)"), Connection); }
	void UnregisterHost(const FString& BeaconType) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconHost.UnregisterHost(FString&)"), BeaconType); }
	void OnEncryptionResponse(const FEncryptionKeyResponse& Response, TWeakObjectPtr<UNetConnection, FWeakObjectPtr> WeakConnection) { NativeCall<void, const FEncryptionKeyResponse&, TWeakObjectPtr<UNetConnection, FWeakObjectPtr>>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconHost.OnEncryptionResponse(FEncryptionKeyResponse&,TWeakObjectPtr<UNetConnection,FWeakObjectPtr>)"), Response, WeakConnection); }
	AOnlineBeaconHostObject* GetHost(const FString& BeaconType) { return NativeCall<AOnlineBeaconHostObject*, const FString&>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconHost.GetHost(FString&)"), BeaconType); }
	bool InitHost() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconHost.InitHost()")); }
	int GetListenPort() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconHost.GetListenPort()")); }
	void NotifyControlMessage(UNetConnection* Connection, unsigned char MessageType, FInBunch& Bunch) { NativeCall<void, UNetConnection*, unsigned char, FInBunch&>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconHost.NotifyControlMessage(UNetConnection*,unsignedchar,FInBunch&)"), Connection, MessageType, Bunch); }
	void OnNetCleanup(UNetConnection* Connection) { NativeCall<void, UNetConnection*>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconHost.OnNetCleanup(UNetConnection*)"), Connection); }
	void OnHelloSequenceComplete(UNetConnection* Connection) { NativeCall<void, UNetConnection*>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconHost.OnHelloSequenceComplete(UNetConnection*)"), Connection); }
	void RegisterHost(AOnlineBeaconHostObject* NewHostObject) { NativeCall<void, AOnlineBeaconHostObject*>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconHost.RegisterHost(AOnlineBeaconHostObject*)"), NewHostObject); }
	bool HandleControlMessage(UNetConnection* Connection, unsigned char MessageType, FInBunch& Bunch) { return NativeCall<bool, UNetConnection*, unsigned char, FInBunch&>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconHost.HandleControlMessage(UNetConnection*,unsignedchar,FInBunch&)"), Connection, MessageType, Bunch); }
	bool VerifyJoinForBeaconType(const FUniqueNetId& PlayerId, const FString& BeaconType) { return NativeCall<bool, const FUniqueNetId&, const FString&>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconHost.VerifyJoinForBeaconType(FUniqueNetId&,FString&)"), PlayerId, BeaconType); }
	AOnlineBeaconClient* GetClientActor(UNetConnection* Connection) { return NativeCall<AOnlineBeaconClient*, UNetConnection*>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconHost.GetClientActor(UNetConnection*)"), Connection); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("AOnlineBeaconHost"); }
	void RemoveClientActor(AOnlineBeaconClient* ClientActor) { NativeCall<void, AOnlineBeaconClient*>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconHost.RemoveClientActor(AOnlineBeaconClient*)"), ClientActor); }
	void HandleNetworkFailure(UWorld* World, UNetDriver* InNetDriver, ENetworkFailure::Type FailureType, const FString& ErrorString) { NativeCall<void, UWorld*, UNetDriver*, ENetworkFailure::Type, const FString&>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconHost.HandleNetworkFailure(UWorld*,UNetDriver*,ENetworkFailure::Type,FString&)"), World, InNetDriver, FailureType, ErrorString); }
};
