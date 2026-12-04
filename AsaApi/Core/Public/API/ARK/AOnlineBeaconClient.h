#pragma once
#include "BulkForward.h"
#include "AOnlineBeacon.h"

struct AOnlineBeaconClient : public AOnlineBeacon
{
public:
	AOnlineBeaconClient() = delete;
	~AOnlineBeaconClient() = delete;
	AOnlineBeaconClient(const AOnlineBeaconClient&) = delete;
	AOnlineBeaconClient& operator=(const AOnlineBeaconClient&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AOnlineBeaconClient"); }

	EBeaconConnectionState& ConnectionStateField() { return *GetNativePointerField<EBeaconConnectionState*>(this, ASAAPI_CACHED_FIELD("AOnlineBeaconClient.ConnectionState")); }
	FTimerHandle& TimerHandle_OnFailureField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AOnlineBeaconClient.TimerHandle_OnFailure")); }
	FEncryptionData& EncryptionDataField() { return *GetNativePointerField<FEncryptionData*>(this, ASAAPI_CACHED_FIELD("AOnlineBeaconClient.EncryptionData")); }
	bool InitClient(const FOnlineBeaconClientInitParams& Params) { return NativeCall<bool, const FOnlineBeaconClientInitParams&>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconClient.InitClient(FOnlineBeaconClientInitParams&)"), Params); }
	FString* GetLoginOptions(FString* result, const FUniqueNetIdRepl& PlayerId) { return NativeCall<FString*, FString*, const FUniqueNetIdRepl&>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconClient.GetLoginOptions(FUniqueNetIdRepl&)"), result, PlayerId); }
	AOnlineBeaconHostObject* GetBeaconOwner() { return NativeCall<AOnlineBeaconHostObject*>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconClient.GetBeaconOwner()")); }
	void OnFailure() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconClient.OnFailure()")); }
	void SetNetConnection(UNetConnection* NetConnection) { NativeCall<void, UNetConnection*>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconClient.SetNetConnection(UNetConnection*)"), NetConnection); }
	void OnNetCleanup(UNetConnection* Connection) { NativeCall<void, UNetConnection*>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconClient.OnNetCleanup(UNetConnection*)"), Connection); }
	void ClientOnConnected_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconClient.ClientOnConnected_Implementation()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("AOnlineBeaconClient"); }
	void DestroyBeacon() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconClient.DestroyBeacon()")); }
	const FUniqueNetIdRepl& GetUniqueId() { return NativeCall<const FUniqueNetIdRepl&>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconClient.GetUniqueId()")); }
	bool InitClient(FURL& URL) { return NativeCall<bool, FURL&>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconClient.InitClient(FURL&)"), URL); }
	bool UseShortConnectTimeout() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconClient.UseShortConnectTimeout()")); }
	EBeaconConnectionState GetConnectionState() { return NativeCall<EBeaconConnectionState>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconClient.GetConnectionState()")); }
	void NotifyControlMessage(UNetConnection* Connection, unsigned char MessageType, FInBunch& Bunch) { NativeCall<void, UNetConnection*, unsigned char, FInBunch&>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconClient.NotifyControlMessage(UNetConnection*,unsignedchar,FInBunch&)"), Connection, MessageType, Bunch); }
	UNetConnection* GetNetConnection() { return NativeCall<UNetConnection*>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconClient.GetNetConnection()")); }
	void SendInitialJoin() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconClient.SendInitialJoin()")); }
	bool DestroyNetworkActorHandled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconClient.DestroyNetworkActorHandled()")); }
	const AActor* GetNetOwner() { return NativeCall<const AActor*>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconClient.GetNetOwner()")); }
	void OnConnected() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconClient.OnConnected()")); }
	void Tick(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconClient.Tick(float)"), DeltaTime); }
	void FinalizeEncryptedConnection(const FEncryptionKeyResponse& Response, TWeakObjectPtr<UNetConnection, FWeakObjectPtr> WeakConnection) { NativeCall<void, const FEncryptionKeyResponse&, TWeakObjectPtr<UNetConnection, FWeakObjectPtr>>(this, ASAAPI_CACHED_FUNCTION("AOnlineBeaconClient.FinalizeEncryptedConnection(FEncryptionKeyResponse&,TWeakObjectPtr<UNetConnection,FWeakObjectPtr>)"), Response, WeakConnection); }
};
