#pragma once


struct FTribeData
{
	// Fields

	FString& TribeNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FTribeData.TribeName")); }
	double& LastNameChangeTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("FTribeData.LastNameChangeTime")); }
	unsigned int& OwnerPlayerDataIDField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("FTribeData.OwnerPlayerDataID")); }
	int& TribeIDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FTribeData.TribeID")); }
	TArray<FString, TSizedDefaultAllocator<32> >& MembersPlayerNameField() { return *GetNativePointerField<TArray<FString, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FTribeData.MembersPlayerName")); }
	TArray<unsigned int, TSizedDefaultAllocator<32> >& MembersPlayerDataIDField() { return *GetNativePointerField<TArray<unsigned int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FTribeData.MembersPlayerDataID")); }
	TArray<unsigned char, TSizedDefaultAllocator<32> >& MembersRankGroupsField() { return *GetNativePointerField<TArray<unsigned char, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FTribeData.MembersRankGroups")); }
	TArray<double, TSizedDefaultAllocator<32> >& SlotFreedTimeField() { return *GetNativePointerField<TArray<double, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FTribeData.SlotFreedTime")); }
	TArray<unsigned int, TSizedDefaultAllocator<32> >& TribeAdminsField() { return *GetNativePointerField<TArray<unsigned int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FTribeData.TribeAdmins")); }
	TArray<FTribeAlliance, TSizedDefaultAllocator<32> >& TribeAlliancesField() { return *GetNativePointerField<TArray<FTribeAlliance, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FTribeData.TribeAlliances")); }
	bool& bSetGovernmentField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FTribeData.bSetGovernment")); }
	FTribeGovernment& TribeGovernmentField() { return *GetNativePointerField<FTribeGovernment*>(this, ASAAPI_CACHED_FIELD("FTribeData.TribeGovernment")); }
	TArray<FPrimalPlayerCharacterConfigStruct, TSizedDefaultAllocator<32> >& MembersConfigsField() { return *GetNativePointerField<TArray<FPrimalPlayerCharacterConfigStruct, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FTribeData.MembersConfigs")); }
	TArray<FTribeWar, TSizedDefaultAllocator<32> >& TribeWarsField() { return *GetNativePointerField<TArray<FTribeWar, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FTribeData.TribeWars")); }
	TArray<FString, TSizedDefaultAllocator<32> >& TribeLogField() { return *GetNativePointerField<TArray<FString, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FTribeData.TribeLog")); }
	int& LogIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FTribeData.LogIndex")); }
	TArray<FTribeRankGroup, TSizedDefaultAllocator<32> >& TribeRankGroupsField() { return *GetNativePointerField<TArray<FTribeRankGroup, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FTribeData.TribeRankGroups")); }
	int& NumTribeDinosField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FTribeData.NumTribeDinos")); }
	TArray<TSoftClassPtr<APrimalDinoCharacter>, TSizedDefaultAllocator<32> >& LimitedDinoClassesField() { return *GetNativePointerField<TArray<TSoftClassPtr<APrimalDinoCharacter>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FTribeData.LimitedDinoClasses")); }
	TArray<int, TSizedDefaultAllocator<32> >& NumDinosOfLimitedDinoClassesField() { return *GetNativePointerField<TArray<int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FTribeData.NumDinosOfLimitedDinoClasses")); }
	TArray<FTrackedActorPlusInfoStruct, TSizedDefaultAllocator<32> >& CachedTeamTameList_UpdatedOnIntervalField() { return *GetNativePointerField<TArray<FTrackedActorPlusInfoStruct, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FTribeData.CachedTeamTameList_UpdatedOnInterval")); }
	double& LastNetworkTimeUpdatedCachedTeamTameListField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("FTribeData.LastNetworkTimeUpdatedCachedTeamTameList")); }
	FTeamPingData& RallyPointDataField() { return *GetNativePointerField<FTeamPingData*>(this, ASAAPI_CACHED_FIELD("FTribeData.RallyPointData")); }
	bool& bHaveRallyPointDataField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FTribeData.bHaveRallyPointData")); }
	short& ThreatLevelField() { return *GetNativePointerField<short*>(this, ASAAPI_CACHED_FIELD("FTribeData.ThreatLevel")); }
	TSet<unsigned __int64, DefaultKeyFuncs<unsigned __int64, 0>, FDefaultSetAllocator>& MembersPlayerDataIDSet_ServerField() { return *GetNativePointerField<TSet<unsigned __int64, DefaultKeyFuncs<unsigned __int64, 0>, FDefaultSetAllocator>*>(this, ASAAPI_CACHED_FIELD("FTribeData.MembersPlayerDataIDSet_Server")); }

	// Bitfields

	// Functions

	FTribeData& operator=(FTribeData* __that) { return NativeCall<FTribeData&, FTribeData*>(this, ASAAPI_CACHED_FUNCTION("FTribeData.operator=(FTribeData&&)"), __that); }
	FTribeData& operator=(const FTribeData* __that) { return NativeCall<FTribeData&, const FTribeData*>(this, ASAAPI_CACHED_FUNCTION("FTribeData.operator=(FTribeData&)"), __that); }
	FString* GetTribeNameWithRankGroup(FString* result, unsigned int PlayerDataID) { return NativeCall<FString*, FString*, unsigned int>(this, ASAAPI_CACHED_FUNCTION("FTribeData.GetTribeNameWithRankGroup(unsignedint)"), result, PlayerDataID); }
	FString* GetRankNameForPlayerID(FString* result, unsigned int PlayerDataID) { return NativeCall<FString*, FString*, unsigned int>(this, ASAAPI_CACHED_FUNCTION("FTribeData.GetRankNameForPlayerID(unsignedint)"), result, PlayerDataID); }
	int GetTribeRankGroupIndexForPlayer(unsigned int PlayerDataID) { return NativeCall<int, unsigned int>(this, ASAAPI_CACHED_FUNCTION("FTribeData.GetTribeRankGroupIndexForPlayer(unsignedint)"), PlayerDataID); }
	FTribeAlliance* FindTribeAlliance(unsigned int AllianceID) { return NativeCall<FTribeAlliance*, unsigned int>(this, ASAAPI_CACHED_FUNCTION("FTribeData.FindTribeAlliance(unsignedint)"), AllianceID); }
	void MarkTribeNameChanged(UObject* WorldContextObject) { NativeCall<void, UObject*>(this, ASAAPI_CACHED_FUNCTION("FTribeData.MarkTribeNameChanged(UObject*)"), WorldContextObject); }
	double GetSecondsSinceLastNameChange(UObject* WorldContextObject) const { return NativeCall<double, UObject*>(this, ASAAPI_CACHED_FUNCTION("FTribeData.GetSecondsSinceLastNameChange(UObject*)"), WorldContextObject); }
	bool GetTribeRankGroupForPlayer(unsigned int PlayerDataID, FTribeRankGroup* outRankGroup) { return NativeCall<bool, unsigned int, FTribeRankGroup*>(this, ASAAPI_CACHED_FUNCTION("FTribeData.GetTribeRankGroupForPlayer(unsignedint,FTribeRankGroup&)"), PlayerDataID, outRankGroup); }
	int SetThreat(int NewThreat) { return NativeCall<int, int>(this, ASAAPI_CACHED_FUNCTION("FTribeData.SetThreat(int)"), NewThreat); }
	void RefreshTribeWars(UWorld* ForWorld) { NativeCall<void, UWorld*>(this, ASAAPI_CACHED_FUNCTION("FTribeData.RefreshTribeWars(UWorld*)"), ForWorld); }
	float GetTribeNameChangeCooldownTime(UObject* WorldContextObject) const { return NativeCall<float, UObject*>(this, ASAAPI_CACHED_FUNCTION("FTribeData.GetTribeNameChangeCooldownTime(UObject*)"), WorldContextObject); }
	int GetDefaultRankGroupIndex() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("FTribeData.GetDefaultRankGroupIndex()")); }
	static UScriptStruct* StaticStruct() { return FindScriptStruct<FTribeData>(); }
	void CopyFrom(const FTribeData* Source, ETribeDataExclude ExcludeFilter) { NativeCall<void, const FTribeData*, ETribeDataExclude>(this, ASAAPI_CACHED_FUNCTION("FTribeData.CopyFrom(FTribeData&,ETribeDataExclude)"), Source, ExcludeFilter); }
	int GetBestRankGroupForRank(int Rank) const { return NativeCall<int, int>(this, ASAAPI_CACHED_FUNCTION("FTribeData.GetBestRankGroupForRank(int)"), Rank); }
	bool IsTribeAlliedWith(unsigned int OtherTribeID) { return NativeCall<bool, unsigned int>(this, ASAAPI_CACHED_FUNCTION("FTribeData.IsTribeAlliedWith(unsignedint)"), OtherTribeID); }
	bool IsTribeWarActive(int WithTribeID, UWorld* ForWorld, bool bIncludeUnstarted) const { return NativeCall<bool, int, UWorld*, bool>(this, ASAAPI_CACHED_FUNCTION("FTribeData.IsTribeWarActive(int,UWorld*,bool)"), WithTribeID, ForWorld, bIncludeUnstarted); }
	bool HasTribeWarRequest(int WithTribeID, UWorld* ForWorld) const { return NativeCall<bool, int, UWorld*>(this, ASAAPI_CACHED_FUNCTION("FTribeData.HasTribeWarRequest(int,UWorld*)"), WithTribeID, ForWorld); }
};