#pragma once

struct FSocket
{
	ESocketType& SocketTypeField() { return *GetNativePointerField<ESocketType*>(this, ASAAPI_CACHED_FIELD("FSocket.SocketType")); }
	FString& SocketDescriptionField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FSocket.SocketDescription")); }
};