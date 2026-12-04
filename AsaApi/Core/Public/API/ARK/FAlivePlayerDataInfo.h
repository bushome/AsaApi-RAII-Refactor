#pragma once


struct FAlivePlayerDataInfo
{
	// Fields

	FString& PlayerNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FAlivePlayerDataInfo.PlayerName")); }
	FString& PlayerSteamNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FAlivePlayerDataInfo.PlayerSteamName")); }
	unsigned __int64& PlayerIDField() { return *GetNativePointerField<unsigned __int64*>(this, ASAAPI_CACHED_FIELD("FAlivePlayerDataInfo.PlayerID")); }
	FString& TribeNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FAlivePlayerDataInfo.TribeName")); }
	unsigned __int64& TargetingTeamIDField() { return *GetNativePointerField<unsigned __int64*>(this, ASAAPI_CACHED_FIELD("FAlivePlayerDataInfo.TargetingTeamID")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FAlivePlayerDataInfo>(); }
};