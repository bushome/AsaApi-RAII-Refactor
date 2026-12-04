#pragma once
#include "BulkForward.h"
#include "AOnlineBeaconClient.h"

struct ATestBeaconClient : public AOnlineBeaconClient
{
public:
	ATestBeaconClient() = delete;
	~ATestBeaconClient() = delete;
	ATestBeaconClient(const ATestBeaconClient&) = delete;
	ATestBeaconClient& operator=(const ATestBeaconClient&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ATestBeaconClient"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ATestBeaconClient"); }

	void OnFailure() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ATestBeaconClient.OnFailure()")); }
	void ClientPing_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ATestBeaconClient.ClientPing_Implementation()")); }
	void ServerPong_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ATestBeaconClient.ServerPong_Implementation()")); }
	void ClientPing() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ATestBeaconClient.ClientPing()")); }
	void ServerPong() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ATestBeaconClient.ServerPong()")); }
	bool ServerPong_Validate() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ATestBeaconClient.ServerPong_Validate()")); }
};
