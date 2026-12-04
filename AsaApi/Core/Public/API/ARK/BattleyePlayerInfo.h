#pragma once


struct BattleyePlayerInfo
{
	// Fields

	unsigned __int64& iPIDField() { return *GetNativePointerField<unsigned __int64*>(this, ASAAPI_CACHED_FIELD("BattleyePlayerInfo.iPID")); }
	TSharedPtr<FUniqueNetId const>& UniqueIdField() { return *GetNativePointerField<TSharedPtr<FUniqueNetId const>*>(this, ASAAPI_CACHED_FIELD("BattleyePlayerInfo.UniqueId")); }
	BattleyePlayerStatus& StatusField() { return *GetNativePointerField<BattleyePlayerStatus*>(this, ASAAPI_CACHED_FIELD("BattleyePlayerInfo.Status")); }
	TWeakObjectPtr<UNetConnection>& ClientConnectionField() { return *GetNativePointerField<TWeakObjectPtr<UNetConnection>*>(this, ASAAPI_CACHED_FIELD("BattleyePlayerInfo.ClientConnection")); }

	// Bitfields

	// Functions
};