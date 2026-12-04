#pragma once


struct FPrimalPlayerDataStruct
{
	// Fields

	unsigned __int64& PlayerDataIDField() { return *GetNativePointerField<unsigned __int64*>(this, ASAAPI_CACHED_FIELD("FPrimalPlayerDataStruct.PlayerDataID")); }
	FUniqueNetIdRepl& UniqueIDField() { return *GetNativePointerField<FUniqueNetIdRepl*>(this, ASAAPI_CACHED_FIELD("FPrimalPlayerDataStruct.UniqueID")); }
	FString& SavedNetworkAddressField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FPrimalPlayerDataStruct.SavedNetworkAddress")); }
	FString& PlayerNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FPrimalPlayerDataStruct.PlayerName")); }
	unsigned int& LocalPlayerIndexField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("FPrimalPlayerDataStruct.LocalPlayerIndex")); }
	FPrimalPlayerCharacterConfigStruct& MyPlayerCharacterConfigField() { return *GetNativePointerField<FPrimalPlayerCharacterConfigStruct*>(this, ASAAPI_CACHED_FIELD("FPrimalPlayerDataStruct.MyPlayerCharacterConfig")); }
	int& LastPinCodeUsedField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalPlayerDataStruct.LastPinCodeUsed")); }
	FPrimalPersistentCharacterStatsStruct& MyPersistentCharacterStatsField() { return *GetNativePointerField<FPrimalPersistentCharacterStatsStruct*>(this, ASAAPI_CACHED_FIELD("FPrimalPlayerDataStruct.MyPersistentCharacterStats")); }
	int& NumPersonalDinosField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalPlayerDataStruct.NumPersonalDinos")); }
	int& TribeIDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalPlayerDataStruct.TribeID")); }
	TArray<int, TSizedDefaultAllocator<32> >& AppIDSetField() { return *GetNativePointerField<TArray<int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalPlayerDataStruct.AppIDSet")); }
	int& PlayerDataVersionField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalPlayerDataStruct.PlayerDataVersion")); }
	long double& NextAllowedRespawnTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("FPrimalPlayerDataStruct.NextAllowedRespawnTime")); }
	long double& LastTimeDiedToEnemyTeamField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("FPrimalPlayerDataStruct.LastTimeDiedToEnemyTeam")); }
	long double& LoginTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("FPrimalPlayerDataStruct.LoginTime")); }
	long double& LastLoginTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("FPrimalPlayerDataStruct.LastLoginTime")); }
	float& AllowedRespawnIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalPlayerDataStruct.AllowedRespawnInterval")); }
	float& NumOfDeathsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalPlayerDataStruct.NumOfDeaths")); }
	int& SpawnDayNumberField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalPlayerDataStruct.SpawnDayNumber")); }
	float& SpawnDayTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalPlayerDataStruct.SpawnDayTime")); }
	long double& LastInventoryRetrievalUTCTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("FPrimalPlayerDataStruct.LastInventoryRetrievalUTCTime")); }
	long double& SuicideCooldownStartTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("FPrimalPlayerDataStruct.SuicideCooldownStartTime")); }
	TArray<FLatestMissionScore, TSizedDefaultAllocator<32> >& LatestMissionScoresField() { return *GetNativePointerField<TArray<FLatestMissionScore, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalPlayerDataStruct.LatestMissionScores")); }
	TArray<FTrackedActorPlusInfoStruct, TSizedDefaultAllocator<32> >& PersonalCachedTeamActorList_UpdatedOnIntervalField() { return *GetNativePointerField<TArray<FTrackedActorPlusInfoStruct, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalPlayerDataStruct.PersonalCachedTeamActorList_UpdatedOnInterval")); }
	long double& LastNetworkTimeUpdatedPersonalCachedTeamActorListsField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("FPrimalPlayerDataStruct.LastNetworkTimeUpdatedPersonalCachedTeamActorLists")); }
	//TArray<FVectorBoolPair, TSizedDefaultAllocator<32> >& ServerSavedLastDeathLocationsField() { return *GetNativePointerField<TArray<FVectorBoolPair, TSizedDefaultAllocator<32> >*>(this, "FPrimalPlayerDataStruct.ServerSavedLastDeathLocations"); }
	//TArray<FTrackedActorIDCategoryPair, TSizedDefaultAllocator<32> >& SavedFavoritedTrackedActorInfoField() { return *GetNativePointerField<TArray<FTrackedActorIDCategoryPair, TSizedDefaultAllocator<32> >*>(this, "FPrimalPlayerDataStruct.SavedFavoritedTrackedActorInfo"); }
	//TArray<FTrackedActorIDCategoryPairWithBool, TSizedDefaultAllocator<32> >& SavedWaypointTrackedActorInfoField() { return *GetNativePointerField<TArray<FTrackedActorIDCategoryPairWithBool, TSizedDefaultAllocator<32> >*>(this, "FPrimalPlayerDataStruct.SavedWaypointTrackedActorInfo"); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bFirstSpawned() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalPlayerDataStruct.bFirstSpawned") }; }
	BitFieldValue<bool, unsigned __int32> bUseSpectator() { return { this, ASAAPI_CACHED_BITFIELD("FPrimalPlayerDataStruct.bUseSpectator") }; }

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FPrimalPlayerDataStruct>(); }
	FPrimalPlayerDataStruct* operator=(const FPrimalPlayerDataStruct* __that) { return NativeCall<FPrimalPlayerDataStruct*, const FPrimalPlayerDataStruct*>(this, ASAAPI_CACHED_FUNCTION("FPrimalPlayerDataStruct.operator=(FPrimalPlayerDataStruct&)"), __that); }
};