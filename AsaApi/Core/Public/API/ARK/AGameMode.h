#pragma once
#include "BulkForward.h"



struct AGameMode : AGameModeBase
{
	// Fields

	FName& MatchStateField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AGameMode.MatchState")); }
	int& NumSpectatorsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AGameMode.NumSpectators")); }
	int& NumPlayersField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AGameMode.NumPlayers")); }
	int& NumBotsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AGameMode.NumBots")); }
	float& MinRespawnDelayField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGameMode.MinRespawnDelay")); }
	int& NumTravellingPlayersField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AGameMode.NumTravellingPlayers")); }
	TSubclassOf<ULocalMessage>& EngineMessageClassField() { return *GetNativePointerField<TSubclassOf<ULocalMessage>*>(this, ASAAPI_CACHED_FIELD("AGameMode.EngineMessageClass")); }
	TArray<TObjectPtr<APlayerState>, TSizedDefaultAllocator<32> >& InactivePlayerArrayField() { return *GetNativePointerField<TArray<TObjectPtr<APlayerState>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AGameMode.InactivePlayerArray")); }
	float& InactivePlayerStateLifeSpanField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGameMode.InactivePlayerStateLifeSpan")); }
	int& MaxInactivePlayersField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AGameMode.MaxInactivePlayers")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bDelayedStart() { return { this, ASAAPI_CACHED_BITFIELD("AGameMode.bDelayedStart") }; }

	// Functions

	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AGameMode"); }
	bool ReadyToStartMatch() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AGameMode.ReadyToStartMatch()")); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAGameMode();
	FString* GetNetworkNumber(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("AGameMode.GetNetworkNumber()"), result); }
	void InitGame(const FString* MapName, const FString* Options, FString* ErrorMessage) { NativeCall<void, const FString*, const FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("AGameMode.InitGame(FString&,FString&,FString&)"), MapName, Options, ErrorMessage); }
	void RestartGame() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameMode.RestartGame()")); }
	void PostLogin(APlayerController* NewPlayer) { NativeCall<void, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("AGameMode.PostLogin(APlayerController*)"), NewPlayer); }
	void Logout(AController* Exiting) { NativeCall<void, AController*>(this, ASAAPI_CACHED_FUNCTION("AGameMode.Logout(AController*)"), Exiting); }
	void StartPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameMode.StartPlay()")); }
	void HandleMatchIsWaitingToStart() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameMode.HandleMatchIsWaitingToStart()")); }
	bool ReadyToStartMatch_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AGameMode.ReadyToStartMatch_Implementation()")); }
	void StartMatch() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameMode.StartMatch()")); }
	void HandleMatchHasStarted() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameMode.HandleMatchHasStarted()")); }
	void EndMatch() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameMode.EndMatch()")); }
	void HandleMatchHasEnded() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameMode.HandleMatchHasEnded()")); }
	void StartToLeaveMap() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameMode.StartToLeaveMap()")); }
	void AbortMatch() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameMode.AbortMatch()")); }
	bool HasMatchStarted() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AGameMode.HasMatchStarted()")); }
	bool IsMatchInProgress() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AGameMode.IsMatchInProgress()")); }
	bool HasMatchEnded() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AGameMode.HasMatchEnded()")); }
	void SetMatchState(FName NewState) { NativeCall<void, FName>(this, ASAAPI_CACHED_FUNCTION("AGameMode.SetMatchState(FName)"), NewState); }
	void OnMatchStateSet() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameMode.OnMatchStateSet()")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AGameMode.Tick(float)"), DeltaSeconds); }
	void HandleSeamlessTravelPlayer(AController** C) { NativeCall<void, AController**>(this, ASAAPI_CACHED_FUNCTION("AGameMode.HandleSeamlessTravelPlayer(AController*&)"), C); }
	void InitSeamlessTravelPlayer(AController* NewController) { NativeCall<void, AController*>(this, ASAAPI_CACHED_FUNCTION("AGameMode.InitSeamlessTravelPlayer(AController*)"), NewController); }
	void SetSeamlessTravelViewTarget(APlayerController* PC) { NativeCall<void, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("AGameMode.SetSeamlessTravelViewTarget(APlayerController*)"), PC); }
	// 	void RemovePlayerControllerFromPlayerCount(APlayerController* PC) { NativeCall<void, APlayerController*>(this, "AGameMode.RemovePlayerControllerFromPlayerCount(APlayerController*)", PC); }
	// FUNCTION MISSING: AGameMode.RemovePlayerControllerFromPlayerCount(APlayerController*)
	int GetNumPlayers() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("AGameMode.GetNumPlayers()")); }
	int GetNumSpectators() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("AGameMode.GetNumSpectators()")); }
	void HandleStartingNewPlayer_Implementation(APlayerController* NewPlayer) { NativeCall<void, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("AGameMode.HandleStartingNewPlayer_Implementation(APlayerController*)"), NewPlayer); }
	bool PlayerCanRestart_Implementation(APlayerController* Player) { return NativeCall<bool, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("AGameMode.PlayerCanRestart_Implementation(APlayerController*)"), Player); }
	void Say(const FString* Msg) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("AGameMode.Say(FString&)"), Msg); }
	void Broadcast(AActor* Sender, const FString* Msg, FName Type) { NativeCall<void, AActor*, const FString*, FName>(this, ASAAPI_CACHED_FUNCTION("AGameMode.Broadcast(AActor*,FString&,FName)"), Sender, Msg, Type); }
	void BroadcastLocalized(AActor* Sender, TSubclassOf<ULocalMessage> Message, int Switch, APlayerState* RelatedPlayerState_1, APlayerState* RelatedPlayerState_2, UObject* OptionalObject) { NativeCall<void, AActor*, TSubclassOf<ULocalMessage>, int, APlayerState*, APlayerState*, UObject*>(this, ASAAPI_CACHED_FUNCTION("AGameMode.BroadcastLocalized(AActor*,TSubclassOf<ULocalMessage>,int,APlayerState*,APlayerState*,UObject*)"), Sender, Message, Switch, RelatedPlayerState_1, RelatedPlayerState_2, OptionalObject); }
	void AddInactivePlayer(APlayerState* PlayerState, APlayerController* PC) { NativeCall<void, APlayerState*, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("AGameMode.AddInactivePlayer(APlayerState*,APlayerController*)"), PlayerState, PC); }
	bool FindInactivePlayer(APlayerController* PC) { return NativeCall<bool, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("AGameMode.FindInactivePlayer(APlayerController*)"), PC); }
	void OverridePlayerState(APlayerController* PC, APlayerState* OldPlayerState) { NativeCall<void, APlayerController*, APlayerState*>(this, ASAAPI_CACHED_FUNCTION("AGameMode.OverridePlayerState(APlayerController*,APlayerState*)"), PC, OldPlayerState); }
	bool CanServerTravel(const FString* URL, bool bAbsolute) { return NativeCall<bool, const FString*, bool>(this, ASAAPI_CACHED_FUNCTION("AGameMode.CanServerTravel(FString&,bool)"), URL, bAbsolute); }
	void PostSeamlessTravel() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameMode.PostSeamlessTravel()")); }
	bool IsHandlingReplays() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AGameMode.IsHandlingReplays()")); }
	void HandleDisconnect(UWorld* InWorld, UNetDriver* NetDriver) { NativeCall<void, UWorld*, UNetDriver*>(this, ASAAPI_CACHED_FUNCTION("AGameMode.HandleDisconnect(UWorld*,UNetDriver*)"), InWorld, NetDriver); }

	static UClass* StaticClass() { return AsaApi::ResolveClass("AGameMode"); }

	bool& bHandleDedicatedServerReplaysField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGameMode.bHandleDedicatedServerReplays")); }
	bool GetTravelType() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AGameMode.GetTravelType()")); }
	void PostCommitMapChange() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameMode.PostCommitMapChange()")); }
	void HandleMatchAborted() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameMode.HandleMatchAborted()")); }
	bool ReadyToEndMatch_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AGameMode.ReadyToEndMatch_Implementation()")); }
	void PreCommitMapChange(const FString& PreviousMapName, const FString& NextMapName) { NativeCall<void, const FString&, const FString&>(this, ASAAPI_CACHED_FUNCTION("AGameMode.PreCommitMapChange(FString&,FString&)"), PreviousMapName, NextMapName); }
	bool SpawnPlayerFromSimulate(const UE::Math::TVector<double>& NewLocation, const UE::Math::TRotator<double>& NewRotation) { return NativeCall<bool, const UE::Math::TVector<double>&, const UE::Math::TRotator<double>&>(this, ASAAPI_CACHED_FUNCTION("AGameMode.SpawnPlayerFromSimulate(UE::Math::TVector<double>&,UE::Math::TRotator<double>&)"), NewLocation, NewRotation); }
	void HandleLeavingMap() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameMode.HandleLeavingMap()")); }
	void NotifyPendingConnectionLost(const FUniqueNetIdRepl& ConnectionUniqueId) { NativeCall<void, const FUniqueNetIdRepl&>(this, ASAAPI_CACHED_FUNCTION("AGameMode.NotifyPendingConnectionLost(FUniqueNetIdRepl&)"), ConnectionUniqueId); }
};