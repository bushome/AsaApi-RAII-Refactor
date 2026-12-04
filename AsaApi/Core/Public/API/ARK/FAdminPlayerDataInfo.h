#pragma once


struct FAdminPlayerDataInfo
{
	// Fields

	FString& PlayerNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FAdminPlayerDataInfo.PlayerName")); }
	FString& PlayerSteamNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FAdminPlayerDataInfo.PlayerSteamName")); }
	FString& SteamIDField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FAdminPlayerDataInfo.SteamID")); }
	__int64& LinkedPlayerIDField() { return *GetNativePointerField<__int64*>(this, ASAAPI_CACHED_FIELD("FAdminPlayerDataInfo.LinkedPlayerID")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FAdminPlayerDataInfo>(); }
};