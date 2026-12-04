#pragma once

struct RCONClientConnection
{
	FSocket* SocketField() { return *GetNativePointerField<FSocket**>(this, ASAAPI_CACHED_FIELD("RCONClientConnection.Socket")); }
	UShooterCheatManager* CheatManagerField() { return *GetNativePointerField<UShooterCheatManager**>(this, ASAAPI_CACHED_FIELD("RCONClientConnection.CheatManager")); }
	bool& IsAuthenticatedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("RCONClientConnection.IsAuthenticated")); }
	bool& IsClosedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("RCONClientConnection.IsClosed")); }
	TArray<signed char>& DataBufferField() { return *GetNativePointerField<TArray<signed char>*>(this, ASAAPI_CACHED_FIELD("RCONClientConnection.DataBuffer")); }
	unsigned int& CurrentPacketSizeField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("RCONClientConnection.CurrentPacketSize")); }
	long double& LastReceiveTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("RCONClientConnection.LastReceiveTime")); }
	long double& LastSendKeepAliveTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("RCONClientConnection.LastSendKeepAliveTime")); }
	FString& ServerPasswordField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("RCONClientConnection.ServerPassword")); }

	// Functions

	void Tick(long double WorldTime, UWorld* InWorld) { NativeCall<void, long double, UWorld*>(this, ASAAPI_CACHED_FUNCTION("RCONClientConnection.Tick(double,UWorld*)"), WorldTime, InWorld); }
	void ProcessRCONPacket(RCONPacket* Packet, UWorld* InWorld) { NativeCall<void, RCONPacket*, UWorld*>(this, ASAAPI_CACHED_FUNCTION("RCONClientConnection.ProcessRCONPacket(RCONPacket&,UWorld*)"), Packet, InWorld); }
	void SendMessageW(int Id, int Type, FString* OutGoingMessage) { NativeCall<void, int, int, FString*>(this, ASAAPI_CACHED_FUNCTION("RCONClientConnection.SendMessage(int,int,FString&)"), Id, Type, OutGoingMessage); }
	void Close() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("RCONClientConnection.Close()")); }
};