#pragma once
#include "BulkForward.h"


struct UShooterCheatManager : UCheatManager
{
	// Fields

	//TArray<TSoftClassPtr<UCheatManagerExtension>, TSizedDefaultAllocator<32> >& CheatManagerExtentionsField() { return *GetNativePointerField<TArray<TSoftClassPtr<UCheatManagerExtension>, TSizedDefaultAllocator<32> >*>(this, "UShooterCheatManager.CheatManagerExtentions"); }
	//TWeakObjectPtr<AActor>& SpectatorTargetField() { return *GetNativePointerField<TWeakObjectPtr<AActor>*>(this, "UShooterCheatManager.SpectatorTarget"); }
	AShooterPlayerController*& MyPCField() { return *GetNativePointerField<AShooterPlayerController**>(this, ASAAPI_CACHED_FIELD("UShooterCheatManager.MyPC")); }
	int& PendingTribeTeamIDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterCheatManager.PendingTribeTeamID")); }

	// Bitfields

	// Functions

	void UnlockEmote(const FString* EmoteName) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.UnlockEmote(FString&)"), EmoteName); }
	static void SpoilItem(const char* pstrMessage) { NativeCall<void, const char*>(nullptr, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SpoilItem()"), pstrMessage); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static UClass* StaticClass();
	static UClass* StaticClass() { return AsaApi::ResolveClass("UShooterCheatManager"); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesUShooterCheatManager();
	//void UShooterCheatManager(const FObjectInitializer* ObjectInitializer) { NativeCall<void, const FObjectInitializer*>(this, "UShooterCheatManager.UShooterCheatManager(FObjectInitializer*)", ObjectInitializer); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.PostInitProperties()")); }
	void TakeAllStructure() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.TakeAllStructure()")); }
	void TakeAllDino() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.TakeAllDino()")); }
	void TakeTribe(int TribeTeamID) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.TakeTribe(int)"), TribeTeamID); }
	void GMBuff() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GMBuff()")); }
	void GMSummon(const FString* ClassName, int Level) { NativeCall<void, const FString*, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GMSummon(FString&,int)"), ClassName, Level); }
	void ClearMyBuffs() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ClearMyBuffs()")); }
	void ListMyBuffs() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ListMyBuffs()")); }
	void ListMyTargetBuffs() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ListMyTargetBuffs()")); }
	FString* ListBuffs(FString* result, APrimalCharacter* target) { return NativeCall<FString*, FString*, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ListBuffs(APrimalCharacter&)"), result, target); }
	void ListAllPlayerBuffs() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ListAllPlayerBuffs()")); }
	void DebugCompanionReactions() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DebugCompanionReactions()")); }
	void DebugCompanionAsyncLoadedFiles() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DebugCompanionAsyncLoadedFiles()")); }
	void ClearCryoSickness() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ClearCryoSickness()")); }
	void DoSpectateTarget() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DoSpectateTarget()")); }
	void Broadcast(const FString* MessageText) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.Broadcast(FString&)"), MessageText); }
	void ChatLogAppend(const FString* MessageText) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ChatLogAppend(FString&)"), MessageText); }
	void AllowPlayerToJoinNoCheck(const FString* SteamId) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.AllowPlayerToJoinNoCheck(FString&)"), SteamId); }
	void RenameTribe(const FString* TribeName, const FString* NewName) { NativeCall<void, const FString*, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.RenameTribe(FString&,FString&)"), TribeName, NewName); }
	void RenameTribeID(int TribeID, const FString* NewName) { NativeCall<void, int, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.RenameTribeID(int,FString&)"), TribeID, NewName); }
	void RenamePlayer(const FString* PlayerName, const FString* NewName) { NativeCall<void, const FString*, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.RenamePlayer(FString&,FString&)"), PlayerName, NewName); }
	void RenamePlayerId(int PlayerID, const FString* NewName) { NativeCall<void, int, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.RenamePlayerId(int,FString&)"), PlayerID, NewName); }
	void DestroyActors(const FString* ClassName, bool bExactMatch) { NativeCall<void, const FString*, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DestroyActors(FString&,bool)"), ClassName, bExactMatch); }
	void DestroyWildDinoClasses(const FString* ClassName, bool bExactMatch) { NativeCall<void, const FString*, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DestroyWildDinoClasses(FString&,bool)"), ClassName, bExactMatch); }
	void SetGraphicsQuality(int val) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetGraphicsQuality(int)"), val); }
	UWorld* GetWorld() { return NativeCall<UWorld*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GetWorld()")); }
	void SaveWorld() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SaveWorld()")); }
	void StartSaveBackup() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.StartSaveBackup()")); }
	void DoExit() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DoExit()")); }
	void ListDinos() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ListDinos()")); }
	void OpenMap(const FString* MapName) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.OpenMap(FString&)"), MapName); }
	void DoRestartLevel() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DoRestartLevel()")); }
	void SetGlobalPause(bool bIsPaused) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetGlobalPause(bool)"), bIsPaused); }
	void CamZoomIn() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.CamZoomIn()")); }
	void CamZoomOut() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.CamZoomOut()")); }
	void OnToggleInGameMenu() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.OnToggleInGameMenu()")); }
	void SetUnstasisRadius(float value) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetUnstasisRadius(float)"), value); }
	void TeleportToNearestDino(float X, float Y, float Z, float scanRange, bool bIgnoreTames, int NearestIncrement) { NativeCall<void, float, float, float, float, bool, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.TeleportToNearestDino(float,float,float,float,bool,int)"), X, Y, Z, scanRange, bIgnoreTames, NearestIncrement); }
	void GiveResources() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveResources()")); }
	void GiveEngrams() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveEngrams()")); }
	void GiveEngramsTekOnly() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveEngramsTekOnly()")); }
	bool SetCreativeModeOnPawn(AShooterCharacter* Pawn, bool bCreativeMode) { return NativeCall<bool, AShooterCharacter*, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetCreativeModeOnPawn(AShooterCharacter*,bool)"), Pawn, bCreativeMode); }
	void GiveCreativeMode() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveCreativeMode()")); }
	void GCM() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GCM()")); }
	void DeepPockets() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DeepPockets()")); }
	void InfiniteWeight() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.InfiniteWeight()")); }
	void GiveCreativeModeToTarget() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveCreativeModeToTarget()")); }
	void GCMT() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GCMT()")); }
	void GlobalObjectCount() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GlobalObjectCount()")); }
	void GiveCreativeModeToPlayer(__int64 PlayerID) { NativeCall<void, __int64>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveCreativeModeToPlayer(__int64)"), PlayerID); }
	void GCMP(__int64 PlayerID) { NativeCall<void, __int64>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GCMP(__int64)"), PlayerID); }
	void ForceTribes(const FString* PlayerName1, const FString* PlayerName2, const FString* NewTribeName) { NativeCall<void, const FString*, const FString*, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ForceTribes(FString&,FString&,FString&)"), PlayerName1, PlayerName2, NewTribeName); }
	void AddExperienceToTarget(float HowMuch, bool fromTribeShare, bool bPreventSharingWithTribe, EXPType::Type XPType) { NativeCall<void, float, bool, bool, EXPType::Type>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.AddExperienceToTarget(float,bool,bool,EXPType::Type)"), HowMuch, fromTribeShare, bPreventSharingWithTribe, XPType); }
	void AddExperience(float HowMuch, bool fromTribeShare, bool bPreventSharingWithTribe, EXPType::Type XPType) { NativeCall<void, float, bool, bool, EXPType::Type>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.AddExperience(float,bool,bool,EXPType::Type)"), HowMuch, fromTribeShare, bPreventSharingWithTribe, XPType); }
	void LevelUp(FName statName, int numLevels) { NativeCall<void, FName, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.LevelUp(FName,int)"), statName, numLevels); }
	void SetStatOnTarget(FName StatName, float value) { NativeCall<void, FName, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetStatOnTarget(FName,float)"), StatName, value); }
	void LevelUpAOE(FName statName, float Radius, int numLevels) { NativeCall<void, FName, float, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.LevelUpAOE(FName,float,int)"), statName, Radius, numLevels); }
	void LevelUpTarget(FName StatName, int NumLevels) { NativeCall<void, FName, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.LevelUpTarget(FName,int)"), StatName, NumLevels); }
	void LevelUpInternal(APrimalCharacter* character, FName statName, int numLevels) { NativeCall<void, APrimalCharacter*, FName, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.LevelUpInternal(APrimalCharacter*,FName,int)"), character, statName, numLevels); }
	void GiveExpToPlayer(__int64 PlayerID, float HowMuch, bool fromTribeShare, bool bPreventSharingWithTribe) { NativeCall<void, __int64, float, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveExpToPlayer(__int64,float,bool,bool)"), PlayerID, HowMuch, fromTribeShare, bPreventSharingWithTribe); }
	void GiveTekEngramsTo(__int64 PlayerID, const FName* blueprintPath) { NativeCall<void, __int64, const FName*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveTekEngramsTo(__int64,FName&)"), PlayerID, blueprintPath); }
	void GiveExpToTarget(float HowMuch, bool fromTribeShare, bool bPreventSharingWithTribe) { NativeCall<void, float, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveExpToTarget(float,bool,bool)"), HowMuch, fromTribeShare, bPreventSharingWithTribe); }
	void DebugMyTarget() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DebugMyTarget()")); }
	void DebugMyDinoTarget(bool andDestroyEverythingElseForSomeStupidReason) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DebugMyDinoTarget(bool)"), andDestroyEverythingElseForSomeStupidReason); }
	AActor* GetAimedTargetFromLocation(const UE::Math::TVector<double>* spectatorLocation, const UE::Math::TRotator<double>* rotator, const AActor* ActorToIgnore) { return NativeCall<AActor*, const UE::Math::TVector<double>*, const UE::Math::TRotator<double>*, const AActor*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GetAimedTargetFromLocation(UE::Math::TVector<double>&,UE::Math::TRotator<double>&,AActor*)"), spectatorLocation, rotator, ActorToIgnore); }
	void DebugMyTargetPrint(AActor* actor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DebugMyTargetPrint(AActor*)"), actor); }
	void DestroyMyTarget() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DestroyMyTarget()")); }
	void DestroyMyTarget2() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DestroyMyTarget2()")); }
	void DestroyMyTarget3() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DestroyMyTarget3()")); }
	void DestroyMyTarget4() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DestroyMyTarget4()")); }
	void DestroyAOE(FName Category, float Radius) { NativeCall<void, FName, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DestroyAOE(FName,float)"), Category, Radius); }
	void LogStackTrace() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.LogStackTrace()")); }
	void DestroyMyPawn() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DestroyMyPawn()")); }
	void ToggleFreezeStatusValues() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ToggleFreezeStatusValues()")); }
	void SetMyTargetSleeping(bool bIsSleeping) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetMyTargetSleeping(bool)"), bIsSleeping); }
	void SetSleepingAOE(float Radius, bool bIsSleeping) { NativeCall<void, float, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetSleepingAOE(float,bool)"), Radius, bIsSleeping); }
	void SetTargetDinoColor(int ColorRegion, int ColorID) { NativeCall<void, int, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetTargetDinoColor(int,int)"), ColorRegion, ColorID); }
	void Kill() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.Kill()")); }
	void KillAOETribe(FName Category, float Radius, int TribeID, bool destroyOnly) { NativeCall<void, FName, float, int, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.KillAOETribe(FName,float,int,bool)"), Category, Radius, TribeID, destroyOnly); }
	static void ConditionalKillAOETribe() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ConditionalKillAOETribe(std::function<bool__cdecl(AActor*)>,FName,float,int)")); }
	void KillAOE(FName Category, float Radius) { NativeCall<void, FName, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.KillAOE(FName,float)"), Category, Radius); }
	void TameAOE(float Radius, float affinity, float effectiveness) { NativeCall<void, float, float, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.TameAOE(float,float,float)"), Radius, affinity, effectiveness); }
	void Mission(FName CheatName, float Value) { NativeCall<void, FName, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.Mission(FName,float)"), CheatName, Value); }
	void Dino(FName CheatName) { NativeCall<void, FName>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.Dino(FName)"), CheatName); }
	void DinoSet(FName CheatName, float Value) { NativeCall<void, FName, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DinoSet(FName,float)"), CheatName, Value); }
	void SetNetworkTime(float NewTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetNetworkTime(float)"), NewTime); }
	void SetDifficultyValue(float Value) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetDifficultyValue(float)"), Value); }
	//TArray<TSubclassOf<AMissionType>, TSizedDefaultAllocator<32> >* FuzzyMissionSearch(//TArray<TSubclassOf<AMissionType>, TSizedDefaultAllocator<32> >* result, const FString* MissionTag) { return NativeCall<//TArray<TSubclassOf<AMissionType>, TSizedDefaultAllocator<32> >*, //TArray<TSubclassOf<AMissionType>, TSizedDefaultAllocator<32> >*, const FString*>(this, "UShooterCheatManager.FuzzyMissionSearch(//TArray<TSubclassOf<AMissionType>,TSizedDefaultAllocator<32>>*,FString&)", result, MissionTag); }
	void StartMission(FName MissionTag) { NativeCall<void, FName>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.StartMission(FName)"), MissionTag); }
	void ForceStartMission(FName MissionTag) { NativeCall<void, FName>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ForceStartMission(FName)"), MissionTag); }
	void StartMissionWithMetaData(FName MissionTag) { NativeCall<void, FName>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.StartMissionWithMetaData(FName)"), MissionTag); }
	void LeaveMission() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.LeaveMission()")); }
	void CompleteMission() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.CompleteMission()")); }
	void DeactivateMission() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DeactivateMission()")); }
	void SetActiveMissionDebugFlags(int DebugFlags) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetActiveMissionDebugFlags(int)"), DebugFlags); }
	void ShowActiveMissions() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ShowActiveMissions()")); }
	void ShowAvailableMissionTags() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ShowAvailableMissionTags()")); }
	void RequestUpdateActiveMissionTags() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.RequestUpdateActiveMissionTags()")); }
	void KillPlayer(__int64 PlayerID) { NativeCall<void, __int64>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.KillPlayer(__int64)"), PlayerID); }
	void TeleportPlayerIDToMe(__int64 PlayerID) { NativeCall<void, __int64>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.TeleportPlayerIDToMe(__int64)"), PlayerID); }
	void TeleportPlayerNameToMe(const FString* PlayerName) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.TeleportPlayerNameToMe(FString&)"), PlayerName); }
	void TeleportToPlayer(__int64 PlayerID) { NativeCall<void, __int64>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.TeleportToPlayer(__int64)"), PlayerID); }
	void TeleportToPlayerName(const FString* PlayerName) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.TeleportToPlayerName(FString&)"), PlayerName); }
	void TPName(const FString* PlayerName) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.TPName(FString&)"), PlayerName); }
	void DestroyTribePlayers() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DestroyTribePlayers()")); }
	void DestroyTribeIdPlayers(int TribeTeamID) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DestroyTribeIdPlayers(int)"), TribeTeamID); }
	void DestroyTribeDinos() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DestroyTribeDinos()")); }
	void DestroyTribeIdDinos(int TribeTeamID) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DestroyTribeIdDinos(int)"), TribeTeamID); }
	void DestroyAllTames() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DestroyAllTames()")); }
	void DestroyTribeStructures() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DestroyTribeStructures()")); }
	void DestroyTribeIdStructures(int TribeTeamID) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DestroyTribeIdStructures(int)"), TribeTeamID); }
	void DoDestroyTribeIdStructures() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DoDestroyTribeIdStructures()")); }
	void DestroyTribeId(int TribeTeamID) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DestroyTribeId(int)"), TribeTeamID); }
	void SpectateMyTarget() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SpectateMyTarget()")); }
	void GetNearestAlliedPlayerOrDino() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GetNearestAlliedPlayerOrDino()")); }
	void DestroyTribeStructuresLessThan(int TribeTeamID, int Connections, bool includeContainers, bool includeLargeGates) { NativeCall<void, int, int, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DestroyTribeStructuresLessThan(int,int,bool,bool)"), TribeTeamID, Connections, includeContainers, includeLargeGates); }
	static void TribeMessage() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.TribeMessage(int,FString)")); }
	void ForcePlayerToJoinTargetTribe(__int64 PlayerID) { NativeCall<void, __int64>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ForcePlayerToJoinTargetTribe(__int64)"), PlayerID); }
	void ForcePoop() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ForcePoop()")); }
	void TacoBell() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.TacoBell()")); }
	void ResetLeaderboards() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ResetLeaderboards()")); }
	static void ForcePlayerToJoinTribe() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ForcePlayerToJoinTribe(__int64,FString)")); }
	void ForcePlayerToJoinTribeId(__int64 PlayerID, int TribeTeamID) { NativeCall<void, __int64, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ForcePlayerToJoinTribeId(__int64,int)"), PlayerID, TribeTeamID); }
	void JoinTribe(__int64 PlayerID, int TribeTeamID) { NativeCall<void, __int64, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.JoinTribe(__int64,int)"), PlayerID, TribeTeamID); }
	void DebugCheckDinoPawnsOctree() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DebugCheckDinoPawnsOctree()")); }
	void SpawnActor(const FString* blueprintPath, float spawnDistance, float spawnYOffset, float ZOffset) { NativeCall<void, const FString*, float, float, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SpawnActor(FString&,float,float,float)"), blueprintPath, spawnDistance, spawnYOffset, ZOffset); }
	void SpawnActorBaby(const FString* blueprintPath, float spawnDistance, float spawnYOffset, float ZOffset) { NativeCall<void, const FString*, float, float, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SpawnActorBaby(FString&,float,float,float)"), blueprintPath, spawnDistance, spawnYOffset, ZOffset); }
	void SpawnActorTamed(const FString* blueprintPath, float spawnDistance, float spawnYOffset, float ZOffset) { NativeCall<void, const FString*, float, float, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SpawnActorTamed(FString&,float,float,float)"), blueprintPath, spawnDistance, spawnYOffset, ZOffset); }
	void SpawnDino(const FString* blueprintPath, float spawnDistance, float spawnYOffset, float ZOffset, int DinoLevel) { NativeCall<void, const FString*, float, float, float, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SpawnDino(FString&,float,float,float,int)"), blueprintPath, spawnDistance, spawnYOffset, ZOffset, DinoLevel); }
	APrimalDinoCharacter* SpawnSetupDinoInternal(const FDinoSetup* DinoSetup, const UE::Math::TRotator<double>* SpawnRot) { return NativeCall<APrimalDinoCharacter*, const FDinoSetup*, const UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SpawnSetupDinoInternal(FDinoSetup&,UE::Math::TRotator<double>&)"), DinoSetup, SpawnRot); }
	void SpawnSetupDino(const FString* DinoBlueprintPath, const FString* SaddleBlueprintPath, float SaddleQuality, int DinoLevel, const FString* DinoStats, float SpawnDistance, float YOffset, float ZOffset) { NativeCall<void, const FString*, const FString*, float, int, const FString*, float, float, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SpawnSetupDino(FString&,FString&,float,int,FString&,float,float,float)"), DinoBlueprintPath, SaddleBlueprintPath, SaddleQuality, DinoLevel, DinoStats, SpawnDistance, YOffset, ZOffset); }
	void SpawnExactDino(const FString* DinoBlueprintPath, const FString* SaddleBlueprintPath, float SaddleQuality, int BaseLevel, int ExtraLevels, const FString* BaseStats, const FString* AddedStats, const FString* DinoName, char Cloned, char Neutered, const FString* TamedOn, const FString* UploadedFrom, const FString* ImprinterName, const FString* ImprinterUniqueNetId, float ImprintQuality, const FString* Colors, __int64 DinoID, __int64 Exp, float SpawnDistance, float YOffset, float ZOffset) { NativeCall<void, const FString*, const FString*, float, int, int, const FString*, const FString*, const FString*, char, char, const FString*, const FString*, const FString*, const FString*, float, const FString*, __int64, __int64, float, float, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SpawnExactDino(FString&,FString&,float,int,int,FString&,FString&,FString&,signedchar,signedchar,FString&,FString&,FString&,FString&,float,FString&,__int64,__int64,float,float,float)"), DinoBlueprintPath, SaddleBlueprintPath, SaddleQuality, BaseLevel, ExtraLevels, BaseStats, AddedStats, DinoName, Cloned, Neutered, TamedOn, UploadedFrom, ImprinterName, ImprinterUniqueNetId, ImprintQuality, Colors, DinoID, Exp, SpawnDistance, YOffset, ZOffset); }
	void DumpDinoStats() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DumpDinoStats()")); }
	AActor* DoSummon(const FString* ClassName) { return NativeCall<AActor*, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DoSummon(FString&)"), ClassName); }
	void Summon(const FString* ClassName) { DoSummon(ClassName); }
	void SummonTamed(const FString* ClassName) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SummonTamed(FString&)"), ClassName); }
	void ForceGiveBuff(const FName* BuffBlueprintPath, bool bEnable) { NativeCall<void, const FName*, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ForceGiveBuff(FName&,bool)"), BuffBlueprintPath, bEnable); }
	void SDF(const FName& DinoBlueprintPath, bool bIsTamed, int DinoLevel, bool bLoadIfUnloaded, bool bSkipAddingTamedLevels) { NativeCall<void, const FName&, bool, int, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SDF(FName&,bool,int,bool,bool)"), DinoBlueprintPath, bIsTamed, DinoLevel, bLoadIfUnloaded, bSkipAddingTamedLevels); }
	void SDFBaby(const FName* DinoBlueprintPath, int DinoLevel, int BabyCount, bool bLoadIfUnloaded) { NativeCall<void, const FName*, int, int, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SDFBaby(FName&,int,int,bool)"), DinoBlueprintPath, DinoLevel, BabyCount, bLoadIfUnloaded); }
	void SDFRide(const FName* DinoBlueprintPath, int DinoLevel, bool bLoadIfUnloaded) { NativeCall<void, const FName*, int, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SDFRide(FName&,int,bool,bool)"), DinoBlueprintPath, DinoLevel, bLoadIfUnloaded); }
	void CheatAction(const FString* ActionName) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.CheatAction(FString&)"), ActionName); }
	void SpawnActorSpread(const FString* blueprintPath, float spawnDistance, float spawnYOffset, float ZOffset, int NumberActors, float SpreadAmount) { NativeCall<void, const FString*, float, float, float, int, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SpawnActorSpread(FString&,float,float,float,int,float)"), blueprintPath, spawnDistance, spawnYOffset, ZOffset, NumberActors, SpreadAmount); }
	void SpawnActorSpreadTamed(const FString* blueprintPath, float spawnDistance, float spawnYOffset, float ZOffset, int NumberActors, float SpreadAmount) { NativeCall<void, const FString*, float, float, float, int, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SpawnActorSpreadTamed(FString&,float,float,float,int,float)"), blueprintPath, spawnDistance, spawnYOffset, ZOffset, NumberActors, SpreadAmount); }
	void RainDinosHelper(const TArray<FString, TSizedDefaultAllocator<32> >* InDinoRefs, int NumberActors, float SpreadAmount, float ZOffset) { NativeCall<void, const TArray<FString, TSizedDefaultAllocator<32> >*, int, float, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.RainDinosHelper(TArray<FString,TSizedDefaultAllocator<32>>&,int,float,float)"), InDinoRefs, NumberActors, SpreadAmount, ZOffset); }
	void RainCritters(int NumberActors, float SpreadAmount, float ZOffset) { NativeCall<void, int, float, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.RainCritters(int,float,float)"), NumberActors, SpreadAmount, ZOffset); }
	void RainDinos(int NumberActors, float SpreadAmount, float ZOffset) { NativeCall<void, int, float, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.RainDinos(int,float,float)"), NumberActors, SpreadAmount, ZOffset); }
	void RainMonkeys(int NumberActors, float SpreadAmount, float ZOffset) { NativeCall<void, int, float, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.RainMonkeys(int,float,float)"), NumberActors, SpreadAmount, ZOffset); }
	void RainDanger(int NumberActors, float SpreadAmount, float ZOffset) { NativeCall<void, int, float, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.RainDanger(int,float,float)"), NumberActors, SpreadAmount, ZOffset); }
	void Scatter() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.Scatter()")); }
	void LMA() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.LMA()")); }
	void LeaveMeAlone() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.LeaveMeAlone()")); }
	void InfiniteStats() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.InfiniteStats()")); }
	void RespawnPlayer(bool KeepGender) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.RespawnPlayer(bool,int)"), KeepGender); }
	void SetInfiniteStats(bool bInfinite) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetInfiniteStats(bool)"), bInfinite); }
	void GiveInfiniteStatsToTarget() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveInfiniteStatsToTarget()")); }
	void RefillStats() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.RefillStats()")); }
	void ToggleHud() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ToggleHud()")); }
	static void EnableCheats() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.EnableCheats(FString)")); }
	void ToggleGun() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ToggleGun()")); }
	void ToggleDamageNumbers() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ToggleDamageNumbers()")); }
	void ToggleDamageLogging() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ToggleDamageLogging()")); }
	void SetGodMode(bool bEnable) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetGodMode(bool)"), bEnable); }
	static void BanPlayer() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.BanPlayer(FString,FString)")); }
	static void UnbanPlayer() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.UnbanPlayer(FString)")); }
	void EnableSpectator() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.EnableSpectator(bool)")); }
	void DisableSpectator() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DisableSpectator()")); }
	static void KickPlayer() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.KickPlayer(FString)")); }
	void Suicide() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.Suicide()")); }
	void ForceTame() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ForceTame()")); }
	void ForceTameAOE(float Radius) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ForceTameAOE(float)"), Radius); }
	void SetImprintQuality(float ImprintQuality) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetImprintQuality(float)"), ImprintQuality); }
	void SetTamingEffectivenessModifier(float TamingEffectiveness) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetTamingEffectivenessModifier(float)"), TamingEffectiveness); }
	void StartNearestHorde(FName HordeType, int DifficultyLevel, bool Teleport) { NativeCall<void, FName, int, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.StartNearestHorde(FName,int,bool)"), HordeType, DifficultyLevel, Teleport); }
	void ListActiveHordeEvents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ListActiveHordeEvents()")); }
	void TeleportToActiveHorde(int EventIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.TeleportToActiveHorde(int)"), EventIndex); }
	void SetImprintedPlayer(const FString* NewImprinterName, const FString* NewImprinterUniqueNetId) { NativeCall<void, const FString*, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetImprintedPlayer(FString&,FString&)"), NewImprinterName, NewImprinterUniqueNetId); }
	static void TransferImprints() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.TransferImprints(FString&,int,FString)")); }
	void DoTame() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DoTame()")); }
	void GiveToMe() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveToMe()")); }
	void GiveToMeAOE(float Radius) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveToMeAOE(float)"), Radius); }
	void GiveAllStructure() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveAllStructure()")); }
	void SetTargetPlayerBodyVal(int BodyValIndex, float BodyVal) { NativeCall<void, int, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetTargetPlayerBodyVal(int,float)"), BodyValIndex, BodyVal); }
	void SetTargetPlayerColorVal(int ColorValIndex, float ColorVal) { NativeCall<void, int, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetTargetPlayerColorVal(int,float)"), ColorValIndex, ColorVal); }
	void SetBabyAge(float AgeValue) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetBabyAge(float)"), AgeValue); }
	void SetBabyAgeAOE(float AgeValue, float Radius) { NativeCall<void, float, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetBabyAgeAOE(float,float)"), AgeValue, Radius); }
	void ListPlayers() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ListPlayers()")); }
	void GetChat() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GetChat()")); }
	void GetGameLog() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GetGameLog()")); }
	void EnemyInVisible(bool Invisible) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.EnemyInVisible(bool)"), Invisible); }
	void ShowTutorial(int TutorialIndex, bool bForceDisplay) { NativeCall<void, int, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ShowTutorial(int,bool)"), TutorialIndex, bForceDisplay); }
	void HideTutorial(int TutorialInde) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.HideTutorial(int)"), TutorialInde); }
	void ClearTutorials() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ClearTutorials()")); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void TestSteamRefreshItems();
	static void AddItemToAllClustersInventory() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.AddItemToAllClustersInventory(FString,int)")); }
	void GiveItemNum(int masterIndexNum, int quantityOverride, float qualityOverride, bool bForceBlueprint) { NativeCall<void, int, int, float, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveItemNum(int,int,float,bool)"), masterIndexNum, quantityOverride, qualityOverride, bForceBlueprint); }
	void AddTokens(int Quantity) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.AddTokens(int)"), Quantity); }
	void ForceStartMatch(bool PreventFinishTheMatch, bool UseQuetzalBus) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ForceStartMatch(bool,bool)"), PreventFinishTheMatch, UseQuetzalBus); }
	void FSM(bool PreventFinishTheMatch, bool UseQuetzalBus) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.FSM(bool,bool)"), PreventFinishTheMatch, UseQuetzalBus); }
	void GiveItem(const FString* blueprintPath, int quantityOverride, float qualityOverride, bool bForceBlueprint) { NativeCall<void, const FString*, int, float, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveItem(FString&,int,float,bool)"), blueprintPath, quantityOverride, qualityOverride, bForceBlueprint); }
	static void GiveAllItemsInSet(AShooterPlayerController* Controller, const TArray<FItemCount, TSizedDefaultAllocator<32> >* Items) { NativeCall<void, AShooterPlayerController*, const TArray<FItemCount, TSizedDefaultAllocator<32> >*>(nullptr, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveAllItemsInSet(AShooterPlayerController*,TArray<FItemCount,TSizedDefaultAllocator<32>>&)"), Controller, Items); }
	static float QualityNameToFloat(FName QualityName) { return NativeCall<float, FName>(nullptr, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.QualityNameToFloat(FName)"), QualityName); }
	void GiveArmorSet(FName Tier, FName QualityName) { NativeCall<void, FName, FName>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveArmorSet(FName,FName)"), Tier, QualityName); }
	void GiveWeaponSet(FName Tier, FName QualityName) { NativeCall<void, FName, FName>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveWeaponSet(FName,FName)"), Tier, QualityName); }
	void GiveItemSet(FName Tier) { NativeCall<void, FName>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveItemSet(FName)"), Tier); }
	void GMComp(int level) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GMComp(int)"), level); }
	void GiveDinoSet(FName Tier, int NumDinos) { NativeCall<void, FName, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveDinoSet(FName,int)"), Tier, NumDinos); }
	void AddEquipmentDurability(const float durability) { NativeCall<void, const float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.AddEquipmentDurability(float)"), durability); }
	void GFID(const FName* blueprintPath) { NativeCall<void, const FName*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GFID(FName&)"), blueprintPath); }
	void GFI(const FName* blueprintPath, int quantityOverride, float qualityOverride, bool bForceBlueprint) { NativeCall<void, const FName*, int, float, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GFI(FName&,int,float,bool)"), blueprintPath, quantityOverride, qualityOverride, bForceBlueprint); }
	void GiveItemToPlayer(int playerID, const FString* blueprintPath, int quantityOverride, float qualityOverride, bool bForceBlueprint) { NativeCall<void, int, const FString*, int, float, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveItemToPlayer(int,FString&,int,float,bool)"), playerID, blueprintPath, quantityOverride, qualityOverride, bForceBlueprint); }
	void GiveItemNumToPlayer(int playerID, int masterIndexNum, int quantityOverride, float qualityOverride, bool bForceBlueprint) { NativeCall<void, int, int, int, float, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveItemNumToPlayer(int,int,int,float,bool)"), playerID, masterIndexNum, quantityOverride, qualityOverride, bForceBlueprint); }
	void ClearPlayerInventory(int playerID, bool bClearInventory, bool bClearSlotItems, bool bClearEquippedItems) { NativeCall<void, int, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ClearPlayerInventory(int,bool,bool,bool)"), playerID, bClearInventory, bClearSlotItems, bClearEquippedItems); }
	void DoTestingThing() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DoTestingThing()")); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void DoHang();
	void SetMessageOfTheDay(const FString* Message, const FString* SetterID) { NativeCall<void, const FString*, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetMessageOfTheDay(FString&,FString&)"), Message, SetterID); }
	void ClearMessageOfTheDay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ClearMessageOfTheDay()")); }
	void ShowMessageOfTheDay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ShowMessageOfTheDay()")); }
	void ReportSpawnManagers() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ReportSpawnManagers()")); }
	void HibernationReport(const FString* ClassName) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.HibernationReport(FString&)"), ClassName); }
	void HiWarp(const FString* ClassName, int Index) { NativeCall<void, const FString*, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.HiWarp(FString&,int)"), ClassName, Index); }
	void ReportLeastSpawnManagers() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ReportLeastSpawnManagers()")); }
	void DestroyAllEnemies() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DestroyAllEnemies()")); }
	void DestroyWildDinos() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DestroyWildDinos()")); }
	void DestroyStructures() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DestroyStructures()")); }
	void SetPlayerPos(float X, float Y, float Z) { NativeCall<void, float, float, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetPlayerPos(float,float,float)"), X, Y, Z); }
	void PrintActorLocation(const FString* ActorName) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.PrintActorLocation(FString&)"), ActorName); }
	void TeleportToActorLocation(const FString* ActorName) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.TeleportToActorLocation(FString&)"), ActorName); }
	void TTAL(const FString* ActorName, const int* Index) { NativeCall<void, const FString*, const int*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.TTAL(FString&,int&)"), ActorName, Index); }
	void SPIG(float X, float Y, float Z, float Yaw, float Pitch) { NativeCall<void, float, float, float, float, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SPIG(float,float,float,float,float)"), X, Y, Z, Yaw, Pitch); }
	void SPI(float X, float Y, float Z, float Yaw, float Pitch) { NativeCall<void, float, float, float, float, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SPI(float,float,float,float,float)"), X, Y, Z, Yaw, Pitch); }
	//     void NextPerfCheck() { NativeCall<void>(this, "UShooterCheatManager.NextPerfCheck()"); }
	// FUNCTION MISSING: UShooterCheatManager.NextPerfCheck()
	//     void SetPerfCheck(int PerfCheckLocation) { NativeCall<void, int>(this, "UShooterCheatManager.SetPerfCheck(int)", PerfCheckLocation); }
	// FUNCTION MISSING: UShooterCheatManager.SetPerfCheck(int)
	static void TP() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.TP(FString)")); }
	void TPCoords(float lat, float lon, float z, int index) { NativeCall<void, float, float, float, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.TPCoords(float,float,float,int)"), lat, lon, z, index); }
	void ToggleLocation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ToggleLocation()")); }
	void DumpConfig() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DumpConfig()")); }
	void SaveWorldDisableTransfer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SaveWorldDisableTransfer()")); }
	void TOD(const FString* timeString) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.TOD(FString&)"), timeString); }
	void SetTimeOfDay(const FString* timeString) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetTimeOfDay(FString&)"), timeString); }
	void SetDayCycleSpeed(const float speed) { NativeCall<void, const float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetDayCycleSpeed(float)"), speed); }
	void SetDay(const int day) { NativeCall<void, const int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetDay(int)"), day); }
	void WhatIsMyTarget() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.WhatIsMyTarget()")); }
	void HurtMyTarget(int HowMuch) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.HurtMyTarget(int)"), HowMuch); }
	void HurtMyAOE(int HowMuch, float Radius) { NativeCall<void, int, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.HurtMyAOE(int,float)"), HowMuch, Radius); }
	void IsUndermesh(const float debugDrawSeconds) { NativeCall<void, const float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.IsUndermesh(float)"), debugDrawSeconds); }
	void SetDebugMeleeAttacks(bool bDebugMelee, const float drawDuration) { NativeCall<void, bool, const float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetDebugMeleeAttacks(bool,float)"), bDebugMelee, drawDuration); }
	void MoveTargetTo(float x, float y, float z) { NativeCall<void, float, float, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.MoveTargetTo(float,float,float)"), x, y, z); }
	void ServerChatTo(const FString* SteamID, const FString* MessageText) { NativeCall<void, const FString*, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ServerChatTo(FString&,FString&)"), SteamID, MessageText); }
	void ServerChatToPlayer(const FString* PlayerName, const FString* MessageText) { NativeCall<void, const FString*, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ServerChatToPlayer(FString&,FString&)"), PlayerName, MessageText); }
	void ServerChat(const FString* MessageText) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ServerChat(FString&)"), MessageText); }
	void SetChatLogMaxAgeInDays(int NumDays) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetChatLogMaxAgeInDays(int)"), NumDays); }
	void ForceUpdateDynamicConfig() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ForceUpdateDynamicConfig()")); }
	void DumpAssetProperties(const FString* Asset) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DumpAssetProperties(FString&)"), Asset); }
	void ResetLiveTuningOverloads() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ResetLiveTuningOverloads()")); }
	AShooterPlayerController* FindPlayerControllerFromPlayerID(__int64 PlayerID) { return NativeCall<AShooterPlayerController*, __int64>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.FindPlayerControllerFromPlayerID(__int64)"), PlayerID); }
	void GameCommand(const FString* TheCommand) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GameCommand(FString&)"), TheCommand); }
	void ScriptCommand(const FString* commandString) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ScriptCommand(FString&)"), commandString); }
	void PlayerCommand(const FString* TheCommand) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.PlayerCommand(FString&)"), TheCommand); }
	void MakeTribeAdmin() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.MakeTribeAdmin()")); }
	void RemoveTribeAdmin() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.RemoveTribeAdmin()")); }
	void MakeTribeFounder() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.MakeTribeFounder()")); }
	void GiveExplorerNote(int NoteIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveExplorerNote(int)"), NoteIndex); }
	void GiveAllExplorerNotes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveAllExplorerNotes()")); }
	void VisualizeClass(const FString* ClassIn, int MaxTotal) { NativeCall<void, const FString*, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.VisualizeClass(FString&,int)"), ClassIn, MaxTotal); }
	void ToggleTracker() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ToggleTracker()")); }
	void UnlockEngram(const FString* ItemClassName) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.UnlockEngram(FString&)"), ItemClassName); }
	void SetHeadHairPercent(float thePercent) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetHeadHairPercent(float)"), thePercent); }
	void SetFacialHairPercent(float thePercent) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetFacialHairPercent(float)"), thePercent); }
	void SetHeadHairstyle(int hairStyleIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetHeadHairstyle(int)"), hairStyleIndex); }
	void SetFacialHairstyle(int hairStyleIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetFacialHairstyle(int)"), hairStyleIndex); }
	void PrintMessageOut(const FString* Msg) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.PrintMessageOut(FString&)"), Msg); }
	void GTIPL(int TribeID) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GTIPL(int)"), TribeID); }
	void GetTribeIdPlayerList(int TribeID) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GetTribeIdPlayerList(int)"), TribeID); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void GetSteamIDForPlayerID(int PlayerID);
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void GetPlayerIDForSteamID(int SteamID);
	void SetShowAllPlayers(bool bEnable) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetShowAllPlayers(bool)"), bEnable); }
	void SAP() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SAP()")); }
	void UnlockAllExplorerNotes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.UnlockAllExplorerNotes()")); }
	void TribeStructureAudit(int TribeTeamID) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.TribeStructureAudit(int)"), TribeTeamID); }
	void TribeDinoAudit(int TribeTeamID) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.TribeDinoAudit(int)"), TribeTeamID); }
	void psc(const FString* command) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.psc(FString&)"), command); }
	void DetachChar() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DetachChar()")); }
	void VerifyTransferInventory() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.VerifyTransferInventory()")); }
	void HatchEgg() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.HatchEgg()")); }
	void DefeatBoss(int playerID, FName bossName, char difficulty) { NativeCall<void, int, FName, char>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DefeatBoss(int,FName,signedchar)"), playerID, bossName, difficulty); }
	void LvlUp(__int64 PlayerID, __int16 Level) { NativeCall<void, __int64, __int16>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.LvlUp(__int64,short)"), PlayerID, Level); }
	void LessThan(int TribeTeamID, int Connections, bool includeContainers) { NativeCall<void, int, int, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.LessThan(int,int,bool)"), TribeTeamID, Connections, includeContainers); }
	void SetInstantHarvest(bool bEnable) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetInstantHarvest(bool)"), bEnable); }
	void DestroyFoliage(float Radius, const bool PutFoliageResourcesInInventory) { NativeCall<void, float, const bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DestroyFoliage(float,bool)"), Radius, PutFoliageResourcesInInventory); }
	void RegrowFoliage(float Radius) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.RegrowFoliage(float)"), Radius); }
	void ToggleLowGravSpin() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ToggleLowGravSpin()")); }
	void ToggleVolumetricDispatcher() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ToggleVolumetricDispatcher()")); }
	void InteractWithFluid(float radius, float speed, bool splash, bool ripple) { NativeCall<void, float, float, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.InteractWithFluid(float,float,bool,bool)"), radius, speed, splash, ripple); }
	void ToggleVolumetricDispatcherDebug() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ToggleVolumetricDispatcherDebug()")); }
	void ToggleFoliageInteraction() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ToggleFoliageInteraction()")); }
	void ToggleFluidInteraction() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ToggleFluidInteraction()")); }
	void ForceCheckInMesh() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ForceCheckInMesh()")); }
	void ForceEnableMeshCheckingOnMe(bool bEnableKillChecking, bool bEnableTeleportingChecking) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ForceEnableMeshCheckingOnMe(bool,bool)"), bEnableKillChecking, bEnableTeleportingChecking); }
	void FEMCOM(bool bEnableKillChecking, bool bEnableTeleportingChecking) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.FEMCOM(bool,bool)"), bEnableKillChecking, bEnableTeleportingChecking); }
	void SetPlayerLevel(__int64 PlayerID, __int16 Level) { NativeCall<void, __int64, __int16>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetPlayerLevel(__int64,short)"), PlayerID, Level); }
	static void SendDataDogMetric() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SendDataDogMetric(FString)")); }
	void MaxAscend(int playerID) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.MaxAscend(int)"), playerID); }
	void DefeatAllBosses(int playerID) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DefeatAllBosses(int)"), playerID); }
	void ReassertColorization() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ReassertColorization()")); }
	void AddHexagons(float HowMuch) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.AddHexagons(float)"), HowMuch); }
	void DebugAllowVRMissionTeleport() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DebugAllowVRMissionTeleport()")); }
	void SetAllAvailableMissionsComplete() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetAllAvailableMissionsComplete()")); }
	void DebugToggleHLNAMonologue() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DebugToggleHLNAMonologue()")); }
	void ToggleClawStepping() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ToggleClawStepping()")); }
	void God() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.God()")); }
	void DupeLastItem() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DupeLastItem()")); }
	void ForceCompleteActiveMission(const FString* MissionStateSimValues) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ForceCompleteActiveMission(FString&)"), MissionStateSimValues); }
	void PrintDinoStats() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.PrintDinoStats()")); }
	void AddMutations(int StatType, int HowMany) { NativeCall<void, int, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.AddMutations(int,int)"), StatType, HowMany); }
	void GetEgg(int NumMutationsToAdd) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GetEgg(int)"), NumMutationsToAdd); }
	void SpawnEgg() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SpawnEgg()")); }
	void AddWorldBuff(const FString* WorldBuffIdentifier) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.AddWorldBuff(FString&)"), WorldBuffIdentifier); }
	void RemoveWorldBuff(const FString* WorldBuffIdentifier) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.RemoveWorldBuff(FString&)"), WorldBuffIdentifier); }
	void RemoveAllWorldBuffs() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.RemoveAllWorldBuffs()")); }
	void EnableAllMating() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.EnableAllMating()")); }
	void DisableAllMating() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DisableAllMating()")); }
	void DrawDebugBoxForVolumes(float Duration, int VolumeClassIndex, bool bDebugAllVolumeClasses, bool bDrawSolidBox, float LineThickness) { NativeCall<void, float, int, bool, bool, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DrawDebugBoxForVolumes(float,int,bool,bool,float)"), Duration, VolumeClassIndex, bDebugAllVolumeClasses, bDrawSolidBox, LineThickness); }
	void FindMutagenDrops() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.FindMutagenDrops()")); }
	void GoToFirstMutagenDrop() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GoToFirstMutagenDrop()")); }
	void ForceMutagenSpawn() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ForceMutagenSpawn()")); }
	void DCMSet(FName Cheat, float Val) { NativeCall<void, FName, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DCMSet(FName,float)"), Cheat, Val); }
	void GiveItemSkins(const FString* EquipmentType) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveItemSkins(FString&)"), EquipmentType); }
	void ForceReturnIsXboxOneBuildOnPC(bool ReturnValue) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ForceReturnIsXboxOneBuildOnPC(bool)"), ReturnValue); }
	void ForceReturnIsPS4BuildOnPC(bool ReturnValue) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ForceReturnIsPS4BuildOnPC(bool)"), ReturnValue); }
	void DumpFallbackSeeds() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DumpFallbackSeeds()")); }
	void SetMaterialParamaterCollectionByNameAndFloatValue(FName ParamaterName, float ParamaterValue) { NativeCall<void, FName, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetMaterialParamaterCollectionByNameAndFloatValue(FName,float)"), ParamaterName, ParamaterValue); }
	void AddBuffPreventTagToSelf(FName TagName) { NativeCall<void, FName>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.AddBuffPreventTagToSelf(FName)"), TagName); }
	void RepairArea(float radius) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.RepairArea(float)"), radius); }
	void AddChibiExpToPlayer(__int64 PlayerID, float HowMuch) { NativeCall<void, __int64, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.AddChibiExpToPlayer(__int64,float)"), PlayerID, HowMuch); }
	void AddChibiExp(float HowMuch) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.AddChibiExp(float)"), HowMuch); }
	void DrainFood(float HowMuch) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DrainFood(float)"), HowMuch); }
	void DrainWater(float HowMuch) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DrainWater(float)"), HowMuch); }
	void TeleportCreatureToMe(const FString* DinoID) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.TeleportCreatureToMe(FString&)"), DinoID); }
	void TCTM(const FString* DinoID) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.TCTM(FString&)"), DinoID); }
	void TeleportToCreature(const FString* DinoID) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.TeleportToCreature(FString&)"), DinoID); }
	void TTC(const FString* DinoID) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.TTC(FString&)"), DinoID); }
	void Cryo(const FString* DinoID) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.Cryo(FString&)"), DinoID); }
	void CryoAOE(float radius) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.CryoAOE(float)"), radius); }
	void CryoMyTarget() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.CryoMyTarget()")); }
	void ListAllItems() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ListAllItems()")); }
	void GiveBossItems() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveBossItems()")); }
	void GetAllStructuresNumber() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GetAllStructuresNumber()")); }
	void GetAllItemsNumber() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GetAllItemsNumber()")); }
	void GetAllTamesNumber() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GetAllTamesNumber()")); }
	void GetAllNumbers() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GetAllNumbers()")); }
	void GiveBossEngrams(int playerID, FName bossName, char difficulty) { NativeCall<void, int, FName, char>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveBossEngrams(int,FName,signedchar)"), playerID, bossName, difficulty); }
	void GiveMaxLevel(int playerID) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveMaxLevel(int)"), playerID); }
	void DragMyTarget() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DragMyTarget()")); }
	void ShowHibernatingDino(const FString* DinoString) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ShowHibernatingDino(FString&)"), DinoString); }
	void GetSpoiledEgg(int NumMutationsToAdd) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GetSpoiledEgg(int)"), NumMutationsToAdd); }
	//bool GetDinoAssetData(const FName* DinoBlueprintPath, //TSoftClassPtr<UObject>* OutClass, FTopLevelAssetPath* OutAssetPath) { return NativeCall<bool, const FName*, //TSoftClassPtr<UObject>*, FTopLevelAssetPath*>(this, "UShooterCheatManager.GetDinoAssetData(FName*,//TSoftClassPtr<UObject>*,FTopLevelAssetPath*)", DinoBlueprintPath, OutClass, OutAssetPath); }
	APrimalDinoCharacter* SDFSpawnDino(UClass* AssetClass, bool bIsTamed, int DinoLevel, bool bSkipAddingTamedLevels) { return NativeCall<APrimalDinoCharacter*, UClass*, bool, int, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SDFSpawnDino(UClass*,bool,int,bool)"), AssetClass, bIsTamed, DinoLevel, bSkipAddingTamedLevels); }
	//bool GetItemAssetData(const FString* ItemBlueprintPath, //TSoftClassPtr<UObject>* OutClass, FTopLevelAssetPath* OutAssetPath) { return NativeCall<bool, const FString*, //TSoftClassPtr<UObject>*, FTopLevelAssetPath*>(this, "UShooterCheatManager.GetItemAssetData(FString&,//TSoftClassPtr<UObject>*,FTopLevelAssetPath*)", ItemBlueprintPath, OutClass, OutAssetPath); }
	void SetCameraProfile(FName CameraProfileName) { NativeCall<void, FName>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetCameraProfile(FName)"), CameraProfileName); }
	void SetVideoReplayEnabled(bool ShouldEnabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetVideoReplayEnabled(bool)"), ShouldEnabled); }
	void SetNumReplaySecondsToStore(int NumSecondsToStore) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetNumReplaySecondsToStore(int)"), NumSecondsToStore); }
	void DoDamagePct(float percentDamage, float speedOfImpact, float impulse) { NativeCall<void, float, float, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DoDamagePct(float,float,float)"), percentDamage, speedOfImpact, impulse); }
	void OneHP() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.OneHP()")); }
	void OneHPTarget() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.OneHPTarget()")); }
	void OneHPAOE(FName Category, float Radius, int TribeID) { NativeCall<void, FName, float, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.OneHPAOE(FName,float,int)"), Category, Radius, TribeID); }
	static void ArkChangeUIPlatform() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ArkChangeUIPlatform(FString)")); }
	void RunDinoTest(const FName* DinoBlueprintPath, int DinoLevel, float AbilityDelay) { NativeCall<void, const FName*, int, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.RunDinoTest(FName&,int,float)"), DinoBlueprintPath, DinoLevel, AbilityDelay); }
	void AddDinoTest(const FName* DinoBlueprintPath, int DinoLevel, float AbilityDelay) { NativeCall<void, const FName*, int, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.AddDinoTest(FName&,int,float)"), DinoBlueprintPath, DinoLevel, AbilityDelay); }
	void RemoveDinoTest(const FName* DinoBlueprintPath) { NativeCall<void, const FName*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.RemoveDinoTest(FName&)"), DinoBlueprintPath); }
	void ClearDinoTest() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ClearDinoTest()")); }
	void ToggleNavSystem() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ToggleNavSystem()")); }
	void DebugPathsForTarget() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DebugPathsForTarget()")); }
	void ShowDebugPingLifetime(bool bEnable) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ShowDebugPingLifetime(bool)"), bEnable); }
	void ShowCheatMenu() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ShowCheatMenu()")); }
	bool BPCheckDenySpawningInThisMap(const FString* PackageName) { return NativeCall<bool, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.BPCheckDenySpawningInThisMap(FString&)"), PackageName); }
	void AddDeniedSpawnFloatingText() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.AddDeniedSpawnFloatingText()")); }
	void AreAllSublevelsForDataLayerLoaded(const FString* DataLayerName) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.AreAllSublevelsForDataLayerLoaded(FString&)"), DataLayerName); }
	void GetAllMyTarget(const FString* VariableName) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GetAllMyTarget(FString&)"), VariableName); }
	void KillSplitscreenPlayer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.KillSplitscreenPlayer()")); }
	void PerformGCAndCleanupActors() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.PerformGCAndCleanupActors()")); }
	void ToggleGeneTraits() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ToggleGeneTraits()")); }

	char& attackIndexField() { return *GetNativePointerField<char*>(this, ASAAPI_CACHED_FIELD("UShooterCheatManager.attackIndex")); }
	float& delayField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterCheatManager.delay")); }
	bool& bIsRCONCheatManagerField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterCheatManager.bIsRCONCheatManager")); }

	TWeakObjectPtr<AActor, FWeakObjectPtr>& SpectatorTargetField() { return *GetNativePointerField<TWeakObjectPtr<AActor, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UShooterCheatManager.SpectatorTarget")); }
	FTimerHandle& PaintModeTimerHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("UShooterCheatManager.PaintModeTimerHandle")); }
	FString& LastPerformanceTracePathField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UShooterCheatManager.LastPerformanceTracePath")); }
	void CopyMyTargetToClipboard() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.CopyMyTargetToClipboard()")); }
	void ListAllItemsOfTarget() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ListAllItemsOfTarget()")); }
	void GetCurrentInventoryCounts() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GetCurrentInventoryCounts()")); }
	void GetPlatformIDForPlayerID(int PlayerID) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GetPlatformIDForPlayerID(int)"), PlayerID); }
	void ToggleSimulateUnderMemoryPressure() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ToggleSimulateUnderMemoryPressure()")); }
	void ForceUpdateGameplayVolumesDynamicConfig() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ForceUpdateGameplayVolumesDynamicConfig()")); }
	void GetPlayerIDForPlatformID(int PlatformID) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GetPlayerIDForPlatformID(int)"), PlatformID); }
	void AddAOEToDebugHUD(float Radius) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.AddAOEToDebugHUD(float)"), Radius); }
	void NextTrackAllMusic() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.NextTrackAllMusic()")); }
	void RunLevelCheck() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.RunLevelCheck()")); }
	void FillTradeLog(int Count) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.FillTradeLog(int)"), Count); }
	void ShowDynamicNoBuildVolumes(float debugDrawSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ShowDynamicNoBuildVolumes(float)"), debugDrawSeconds); }
	void ActivateSkill(FName SkillName, bool bPreventCooldown) { NativeCall<void, FName, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ActivateSkill(FName,bool)"), SkillName, bPreventCooldown); }
	void ResetAttackCooldowns() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ResetAttackCooldowns()")); }
	void GiveAllTreeSkills(FName TreeTag) { NativeCall<void, FName>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveAllTreeSkills(FName)"), TreeTag); }
	void ForceDoAttack(int Index) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ForceDoAttack(int)"), Index); }
	void StopLoggingSavedMoves() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.StopLoggingSavedMoves()")); }
	void TestPlatformRefreshItems() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.TestPlatformRefreshItems()")); }
	void ResetMilestones() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ResetMilestones()")); }
	void ListUploadedSurvivorsForTargetPlayer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ListUploadedSurvivorsForTargetPlayer()")); }
	void StopBreaking(bool bMakeInvuln, bool bIsAOE) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.StopBreaking(bool,bool)"), bMakeInvuln, bIsAOE); }
	void DisablePaintMode() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DisablePaintMode()")); }
	void AddThreat(int AddedThreat) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.AddThreat(int)"), AddedThreat); }
	void CloneDino() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.CloneDino()")); }
	void AttackInfoTarget() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.AttackInfoTarget()")); }
	void DownloadFromBackblaze(const FString& FileId) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DownloadFromBackblaze(FString&)"), FileId); }
	void DinoAttack(AActor* actor, int attackInfosIndex) { NativeCall<void, AActor*, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DinoAttack(AActor*,int)"), actor, attackInfosIndex); }
	void GiveTraitToTarget(FName TraitName, int TraitTier) { NativeCall<void, FName, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveTraitToTarget(FName,int)"), TraitName, TraitTier); }
	void EnableTraceChannels(const FString& Channels) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.EnableTraceChannels(FString&)"), Channels); }
	void GetTribe(int TribeID) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GetTribe(int)"), TribeID); }
	void HidePlayer(bool bShouldHide) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.HidePlayer(bool)"), bShouldHide); }
	void SpawnShipPerfGrid() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SpawnShipPerfGrid()")); }
	void SetWindDir(float InWindDir) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetWindDir(float)"), InWindDir); }
	void DrainTargetFood(float HowMuch) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DrainTargetFood(float)"), HowMuch); }
	void SetTargetDinoImprintedPlayerToMe(float ImprintQuality) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetTargetDinoImprintedPlayerToMe(float)"), ImprintQuality); }
	void PrintCheatCommandQueue() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.PrintCheatCommandQueue()")); }
	void ResetSparseDataModifications() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ResetSparseDataModifications()")); }
	void TailWind() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.TailWind()")); }
	void SimulateMemoryPressureRestart() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SimulateMemoryPressureRestart()")); }
	void QueueAttackAOE(int attackInfosIndex, float Radius, float Delay) { NativeCall<void, int, float, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.QueueAttackAOE(int,float,float)"), attackInfosIndex, Radius, Delay); }
	void ClearDebugHUD() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ClearDebugHUD()")); }
	void pgosweep() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.pgosweep()")); }
	void SetTargetRandomColors() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetTargetRandomColors()")); }
	void DestroySelectStasisedStructureComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DestroySelectStasisedStructureComponents()")); }
	void AttackAOE(int attackInfosIndex, float Radius) { NativeCall<void, int, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.AttackAOE(int,float)"), attackInfosIndex, Radius); }
	void RequestAimedDinoTamedTime() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.RequestAimedDinoTamedTime()")); }
	void SetThreat(int Threat) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetThreat(int)"), Threat); }
	void SpawnShipAtOffset(const FString& blueprintPathShip, float spawnDist, bool bAutoPilotShip, bool bTameShip, bool bForceAnchored, int AdditionalStructures, float spawnYOffset, float ZOffset) { NativeCall<void, const FString&, float, bool, bool, bool, int, float, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SpawnShipAtOffset(FString&,float,bool,bool,bool,int,float,float)"), blueprintPathShip, spawnDist, bAutoPilotShip, bTameShip, bForceAnchored, AdditionalStructures, spawnYOffset, ZOffset); }
	void AddThreatAOE(int AddedThreat, float radius) { NativeCall<void, int, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.AddThreatAOE(int,float)"), AddedThreat, radius); }
	void DisableStructureCollision() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DisableStructureCollision()")); }
	void GiveShipSkills() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveShipSkills()")); }
	void Slack(const FString& MessageText) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.Slack(FString&)"), MessageText); }
	void DisableAllTraceChannels() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DisableAllTraceChannels()")); }
	void VisualizeWorld() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.VisualizeWorld()")); }
	void UnclaimDino() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.UnclaimDino()")); }
	void CreateRequestOrder(const FString& SearchStr1, const FString& SearchStr2, int MinQuantity, int MaxQuantity, int MinPrice, int MaxPrice, int Count) { NativeCall<void, const FString&, const FString&, int, int, int, int, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.CreateRequestOrder(FString&,FString&,int,int,int,int,int)"), SearchStr1, SearchStr2, MinQuantity, MaxQuantity, MinPrice, MaxPrice, Count); }
	void StopPerformanceRecording() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.StopPerformanceRecording()")); }
	void OwnsDLC(const FString& DLCName) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.OwnsDLC(FString&)"), DLCName); }
	void GiveShipSkillPoints(int PointsToAdd) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveShipSkillPoints(int)"), PointsToAdd); }
	void SaveBackup() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SaveBackup()")); }
	void ProgressMilestone(FName MilestoneName, float MilestonePercent, FName TreeNameOverride) { NativeCall<void, FName, float, FName>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ProgressMilestone(FName,float,FName)"), MilestoneName, MilestonePercent, TreeNameOverride); }
	void ListUploadedSurvivorsForPlayer(const FString& PlayerID) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ListUploadedSurvivorsForPlayer(FString&)"), PlayerID); }
	void SpawnShip(const FString& blueprintPathShip, float spawnDist, bool bAutoPilotShip, bool bTameShip, bool bForceAnchored, int AdditionalStructures) { NativeCall<void, const FString&, float, bool, bool, bool, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SpawnShip(FString&,float,bool,bool,bool,int)"), blueprintPathShip, spawnDist, bAutoPilotShip, bTameShip, bForceAnchored, AdditionalStructures); }
	void TTATL(const FString& ActorName, const int& Index, int TribeID) { NativeCall<void, const FString&, const int&, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.TTATL(FString&,int&,int)"), ActorName, Index, TribeID); }
	void GiveActiveShipSkill(FName SkillName, int Slot) { NativeCall<void, FName, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveActiveShipSkill(FName,int)"), SkillName, Slot); }
	void ListMySkillCooldowns() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ListMySkillCooldowns()")); }
	void ShowDynamicAntiMeshExclusionVolumes(float debugDrawSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ShowDynamicAntiMeshExclusionVolumes(float)"), debugDrawSeconds); }
	void UnlockAchievement(const FString& AchievementID) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.UnlockAchievement(FString&)"), AchievementID); }
	void SpawnStructures(int NumStructures, int StructureIndex) { NativeCall<void, int, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SpawnStructures(int,int)"), NumStructures, StructureIndex); }
	void ShowInGameMenu() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ShowInGameMenu()")); }
	void Attack(int attackInfosIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.Attack(int)"), attackInfosIndex); }
	void DoStall(float StallSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DoStall(float)"), StallSeconds); }
	void TimeOfDay(const FString& timeString) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.TimeOfDay(FString&)"), timeString); }
	void ReportTrackedChangelistMgrs() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ReportTrackedChangelistMgrs()")); }
	void GTIDPL(int TribeID) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GTIDPL(int)"), TribeID); }
	void DumpAmbientAudio(float Radius) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DumpAmbientAudio(float)"), Radius); }
	void RedownloadModsOnServerRestart() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.RedownloadModsOnServerRestart()")); }
	void OwnsPremiumMod(const FString& ModID) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.OwnsPremiumMod(FString&)"), ModID); }
	void SetStat(FName StatName, float value) { NativeCall<void, FName, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetStat(FName,float)"), StatName, value); }
	void ForceRespecOnAimedPlayer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ForceRespecOnAimedPlayer()")); }
	void SetHexagons(float HowMuch) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetHexagons(float)"), HowMuch); }
	void SetWindSpeed(float Speed) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetWindSpeed(float)"), Speed); }
	void SetThreatAOE(int Threat, float radius) { NativeCall<void, int, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetThreatAOE(int,float)"), Threat, radius); }
	void ProgressMilestoneTask(int BranchIndex, int TaskIndex, float Amount, FName TreeName) { NativeCall<void, int, int, float, FName>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ProgressMilestoneTask(int,int,float,FName)"), BranchIndex, TaskIndex, Amount, TreeName); }
	void AddHostileStacks(int StacksToAdd, bool bShareWithTribeMembers, bool bShareWithOfflineMembers) { NativeCall<void, int, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.AddHostileStacks(int,bool,bool)"), StacksToAdd, bShareWithTribeMembers, bShareWithOfflineMembers); }
	void SetWindStr(float Strength) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetWindStr(float)"), Strength); }
	void GiveAllExplorerNotesLC() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveAllExplorerNotesLC()")); }
	void GiveSkillPoints(int PointsToAdd) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveSkillPoints(int)"), PointsToAdd); }
	void TrimMemory() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.TrimMemory()")); }
	void GiveMilestoneWithTask(FName TaskID) { NativeCall<void, FName>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveMilestoneWithTask(FName)"), TaskID); }
	void RequestAimedStructurePlaceTime() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.RequestAimedStructurePlaceTime()")); }
	void EnableAllTraceChannels() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.EnableAllTraceChannels()")); }
	void TogglePremiumModOwnershipChecks() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.TogglePremiumModOwnershipChecks()")); }
	void ShowDynamicAntiMeshVolumes(float debugDrawSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ShowDynamicAntiMeshVolumes(float)"), debugDrawSeconds); }
	void DisallowPlayerToJoinNoCheck(const FString& SteamId) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DisallowPlayerToJoinNoCheck(FString&)"), SteamId); }
	void ListAllItemsOfActors(TArray<AActor*, TSizedDefaultAllocator<32> >& foundActors) { NativeCall<void, TArray<AActor*, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ListAllItemsOfActors(TArray<AActor*,TSizedDefaultAllocator<32>>&)"), foundActors); }
	void AddThreatMyTarget(int AddedThreat) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.AddThreatMyTarget(int)"), AddedThreat); }
	void ListUploadedSurvivorsForPlayerWithClusterID(const FString& ClusterID, const FString& PlayerID) { NativeCall<void, const FString&, const FString&>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ListUploadedSurvivorsForPlayerWithClusterID(FString&,FString&)"), ClusterID, PlayerID); }
	void ListAttacks() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ListAttacks()")); }
	void SetShipNetworkAndStasisRnageMultiplier(float Multiplier) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetShipNetworkAndStasisRnageMultiplier(float)"), Multiplier); }
	void ListOwnedPremiumMods() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ListOwnedPremiumMods()")); }
	void ShowWindVelocity() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ShowWindVelocity()")); }
	void CreateRandomMarkets(int NumMarkets, float SpawnRange, int NumItemsPerMarket, int NumRequestOrdersPerMarket) { NativeCall<void, int, float, int, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.CreateRandomMarkets(int,float,int,int)"), NumMarkets, SpawnRange, NumItemsPerMarket, NumRequestOrdersPerMarket); }
	void GiveTreeSkillPoints(FName TreeTag, int PointsToAdd) { NativeCall<void, FName, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveTreeSkillPoints(FName,int)"), TreeTag, PointsToAdd); }
	void QueueAttack(int attackInfosIndex, float Delay) { NativeCall<void, int, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.QueueAttack(int,float)"), attackInfosIndex, Delay); }
	void ReleaseTributeDownloadClaims(const FString& PlayerUniqueNetId) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ReleaseTributeDownloadClaims(FString&)"), PlayerUniqueNetId); }
	void GetItemIds() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GetItemIds()")); }
	void ToggleNetworkSmoothing(float SmoothLocationTime, float SmoothRotationTime) { NativeCall<void, float, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ToggleNetworkSmoothing(float,float)"), SmoothLocationTime, SmoothRotationTime); }
	void ResetSkillCooldowns() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ResetSkillCooldowns()")); }
	void GiveShipSkill(FName SkillName, int Rank) { NativeCall<void, FName, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveShipSkill(FName,int)"), SkillName, Rank); }
	void ListCurrentMilestoneIDs() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ListCurrentMilestoneIDs()")); }
	void FoShoDestroyMyTarget() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.FoShoDestroyMyTarget()")); }
	void StartPerformanceRecordingOfChannels(const FString& Channels) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.StartPerformanceRecordingOfChannels(FString&)"), Channels); }
	void SlackWithURL(const FString& MessageText, const FString& URL) { NativeCall<void, const FString&, const FString&>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SlackWithURL(FString&,FString&)"), MessageText, URL); }
	void DrainStamina(float HowMuch) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DrainStamina(float)"), HowMuch); }
	void ForceStuckMilestone(FName TreeName) { NativeCall<void, FName>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ForceStuckMilestone(FName)"), TreeName); }
	void AddTargetToDebugHUD() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.AddTargetToDebugHUD()")); }
	void StartPerformanceRecording() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.StartPerformanceRecording()")); }
	void PauseAllMusic() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.PauseAllMusic()")); }
	void PrintTargetStructureMemoryUsage() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.PrintTargetStructureMemoryUsage()")); }
	void GiveSkill(FName SkillName, int Rank) { NativeCall<void, FName, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveSkill(FName,int)"), SkillName, Rank); }
	void ForceRefreshBanCheatList() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ForceRefreshBanCheatList()")); }
	void PlayAllMusic() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.PlayAllMusic()")); }
	void ToggleFreeCraft() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ToggleFreeCraft()")); }
	void DebugActors(const FString& ClassName, bool bExactMatch) { NativeCall<void, const FString&, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.DebugActors(FString&,bool)"), ClassName, bExactMatch); }
	void TriggerCheatCommandQueue() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.TriggerCheatCommandQueue()")); }
	void ListHordeDinos() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ListHordeDinos()")); }
	void EnablePaintMode(unsigned char ColorID) { NativeCall<void, unsigned char>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.EnablePaintMode(unsignedchar)"), ColorID); }
	void ToggleGameplayDebuggerHUD() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ToggleGameplayDebuggerHUD()")); }
	void ResetShipSkillCooldowns() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ResetShipSkillCooldowns()")); }
	void GiveAllSkills() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GiveAllSkills()")); }
	void IsInUndermeshExclusionZone() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.IsInUndermeshExclusionZone()")); }
	void ResetSkills() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.ResetSkills()")); }
	void QueueDinoAttack(AActor* actor, int attackInfosIndex, float Delay) { NativeCall<void, AActor*, int, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.QueueDinoAttack(AActor*,int,float)"), actor, attackInfosIndex, Delay); }
	void InfiniteGod(bool bSet) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.InfiniteGod(bool)"), bSet); }
	void RemoveAccessories() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.RemoveAccessories()")); }
	void SetThreatMyTarget(int Threat) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetThreatMyTarget(int)"), Threat); }
	void VisualizeWorldGeo() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.VisualizeWorldGeo()")); }
	void SpawnFleetCaptain(int NumBrigs, int NumSloops, float ShipSpacing, float SpawnDistance, bool bMakeFriendly) { NativeCall<void, int, int, float, float, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SpawnFleetCaptain(int,int,float,float,bool)"), NumBrigs, NumSloops, ShipSpacing, SpawnDistance, bMakeFriendly); }
	void SetUIQuickbarScale(float Scale) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SetUIQuickbarScale(float)"), Scale); }
	void GFIS(const FName& blueprintPath, float qualityOverride) { NativeCall<void, const FName&, float>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.GFIS(FName&,float)"), blueprintPath, qualityOverride); }
	void StartLoggingSavedMoves() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.StartLoggingSavedMoves()")); }
	void SpawnShipPerfGridCustom(const FString& blueprintPathShip, int NumShips, int AdditionalStructures, int ShipsPerRow, float ShipSpacing, float SpawnDistance, bool bForceAnchored) { NativeCall<void, const FString&, int, int, int, float, float, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterCheatManager.SpawnShipPerfGridCustom(FString&,int,int,int,float,float,bool)"), blueprintPathShip, NumShips, AdditionalStructures, ShipsPerRow, ShipSpacing, SpawnDistance, bForceAnchored); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UShooterCheatManager"); }
};