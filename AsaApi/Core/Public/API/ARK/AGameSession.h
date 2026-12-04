#pragma once
#include "BulkForward.h"


struct AGameSession : AInfo
{
	// Fields

	int& MaxSpectatorsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AGameSession.MaxSpectators")); }
	int& MaxPlayersField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AGameSession.MaxPlayers")); }
	int& MaxPartySizeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AGameSession.MaxPartySize")); }
	bool& bRequiresPushToTalkField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGameSession.bRequiresPushToTalk")); }
	FName& SessionNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AGameSession.SessionName")); }

	// Bitfields


	// Functions

	void GetActorBounds(bool bOnlyCollidingComponents, UE::Math::TVector<double>* Origin, UE::Math::TVector<double>* BoxExtent, bool bIncludeFromChildActors) { NativeCall<void, bool, UE::Math::TVector<double>*, UE::Math::TVector<double>*, bool>(this, ASAAPI_CACHED_FUNCTION("AGameSession.GetActorBounds(bool,UE::Math::TVector<double>&,UE::Math::TVector<double>&,bool)"), bOnlyCollidingComponents, Origin, BoxExtent, bIncludeFromChildActors); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("AGameSession"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AGameSession"); }
	bool RequiresPushToTalk() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AGameSession.RequiresPushToTalk()")); }
	void HandleMatchHasStarted() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameSession.HandleMatchHasStarted()")); }
	void HandleMatchHasEnded() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameSession.HandleMatchHasEnded()")); }
	void InitOptions(const FString* Options) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("AGameSession.InitOptions(FString&)"), Options); }
	bool ProcessAutoLogin() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AGameSession.ProcessAutoLogin()")); }
	void OnAutoLoginComplete(int LocalUserNum, bool bWasSuccessful, const FString* Error) { NativeCall<void, int, bool, const FString*>(this, ASAAPI_CACHED_FUNCTION("AGameSession.OnAutoLoginComplete(int,bool,FString&)"), LocalUserNum, bWasSuccessful, Error); }
	FString* ApproveLogin(FString* result, const FString* Options) { return NativeCall<FString*, FString*, const FString*>(this, ASAAPI_CACHED_FUNCTION("AGameSession.ApproveLogin(FString&)"), result, Options); }
	// TODO: Might need manual analysis
	void RegisterPlayer(APlayerController* NewPlayer, const TSharedPtr<FUniqueNetId const>* UniqueId, bool bWasFromInvite) { NativeCall<void, APlayerController*, const TSharedPtr<FUniqueNetId const>*, bool>(this, ASAAPI_CACHED_FUNCTION("AGameSession.RegisterPlayer(APlayerController*,FUniqueNetIdRepl&,bool)"), NewPlayer, UniqueId, bWasFromInvite); }
	void RegisterPlayer(APlayerController* NewPlayer, const FUniqueNetIdRepl* UniqueId, bool bWasFromInvite) { NativeCall<void, APlayerController*, const FUniqueNetIdRepl*, bool>(this, ASAAPI_CACHED_FUNCTION("AGameSession.RegisterPlayer(APlayerController*,FUniqueNetIdRepl&,bool)"), NewPlayer, UniqueId, bWasFromInvite); }
	void UnregisterPlayer(FName InSessionName, const FUniqueNetIdRepl* UniqueId) { NativeCall<void, FName, const FUniqueNetIdRepl*>(this, ASAAPI_CACHED_FUNCTION("AGameSession.UnregisterPlayer(FName,FUniqueNetIdRepl&)"), InSessionName, UniqueId); }
	void UnregisterPlayers(FName InSessionName, const TArray<TSharedRef<FUniqueNetId const>, TSizedDefaultAllocator<32> >* Players) { NativeCall<void, FName, const TArray<TSharedRef<FUniqueNetId const>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("AGameSession.UnregisterPlayers(FName,TArray<FUniqueNetIdRepl,TSizedDefaultAllocator<32>>&)"), InSessionName, Players); }
	void UnregisterPlayers(FName InSessionName, const TArray<FUniqueNetIdRepl, TSizedDefaultAllocator<32> >* Players) { NativeCall<void, FName, const TArray<FUniqueNetIdRepl, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("AGameSession.UnregisterPlayers(FName,TArray<FUniqueNetIdRepl,TSizedDefaultAllocator<32>>&)"), InSessionName, Players); }
	void UnregisterPlayer(const APlayerController* ExitingPlayer) { NativeCall<void, const APlayerController*>(this, ASAAPI_CACHED_FUNCTION("AGameSession.UnregisterPlayer(APlayerController*)"), ExitingPlayer); }
	bool AtCapacity(bool bSpectator, const FString* AuthToken, bool UseReservedSlots, int* NumFreeSlots) { return NativeCall<bool, bool, const FString*, bool, int*>(this, ASAAPI_CACHED_FUNCTION("AGameSession.AtCapacity(bool,FString&,bool,int*)"), bSpectator, AuthToken, UseReservedSlots, NumFreeSlots); }
	void NotifyLogout(FName InSessionName, const FUniqueNetIdRepl* UniqueId) { NativeCall<void, FName, const FUniqueNetIdRepl*>(this, ASAAPI_CACHED_FUNCTION("AGameSession.NotifyLogout(FName,FUniqueNetIdRepl&)"), InSessionName, UniqueId); }
	void NotifyLogout(const APlayerController* PC) { NativeCall<void, const APlayerController*>(this, ASAAPI_CACHED_FUNCTION("AGameSession.NotifyLogout(APlayerController*)"), PC); }
	bool KickPlayer(APlayerController* KickedPlayer, const FText* KickReason) { return NativeCall<bool, APlayerController*, const FText*>(this, ASAAPI_CACHED_FUNCTION("AGameSession.KickPlayer(APlayerController*,FText&)"), KickedPlayer, KickReason); }
	bool BanPlayer(APlayerController* BannedPlayer, const FText* BanReason) { return NativeCall<bool, APlayerController*, const FText*>(this, ASAAPI_CACHED_FUNCTION("AGameSession.BanPlayer(APlayerController*,FText&)"), BannedPlayer, BanReason); }
	void ReturnToMainMenuHost() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameSession.ReturnToMainMenuHost()")); }
	void DumpSessionState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameSession.DumpSessionState()")); }
	bool GetSessionJoinability(FName InSessionName, FJoinabilitySettings* OutSettings) { return NativeCall<bool, FName, FJoinabilitySettings*>(this, ASAAPI_CACHED_FUNCTION("AGameSession.GetSessionJoinability(FName,FJoinabilitySettings&)"), InSessionName, OutSettings); }
	void UpdateSessionJoinability(FName InSessionName, bool bPublicSearchable, bool bAllowInvites, bool bJoinViaPresence, bool bJoinViaPresenceFriendsOnly) { NativeCall<void, FName, bool, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AGameSession.UpdateSessionJoinability(FName,bool,bool,bool,bool)"), InSessionName, bPublicSearchable, bAllowInvites, bJoinViaPresence, bJoinViaPresenceFriendsOnly); }
	int GetConnectedPlayers(const FString* Auth) { return NativeCall<int, const FString*>(this, ASAAPI_CACHED_FUNCTION("AGameSession.GetConnectedPlayers(FString&)"), Auth); }

	unsigned char& ReservedPlayerSlotsField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("AGameSession.ReservedPlayerSlots")); }
	unsigned char& MaxSplitscreensPerConnectionField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("AGameSession.MaxSplitscreensPerConnection")); }
	bool CanRestartGame() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AGameSession.CanRestartGame()")); }
	void RegisterServerFailed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameSession.RegisterServerFailed()")); }
	void HandleMatchIsWaitingToStart() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameSession.HandleMatchIsWaitingToStart()")); }
	void RemoveAdmin(APlayerController* AdminPlayer) { NativeCall<void, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("AGameSession.RemoveAdmin(APlayerController*)"), AdminPlayer); }
	void PostReloadConfig(FProperty* PropertyThatWasLoaded) { NativeCall<void, FProperty*>(this, ASAAPI_CACHED_FUNCTION("AGameSession.PostReloadConfig(FProperty*)"), PropertyThatWasLoaded); }
	void RegisterServer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameSession.RegisterServer()")); }
	bool TeleportTo(const UE::Math::TVector<double>& DestLocation, const UE::Math::TRotator<double>& DestRotation, bool bIsATest, bool bNoCheck) { return NativeCall<bool, const UE::Math::TVector<double>&, const UE::Math::TRotator<double>&, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AGameSession.TeleportTo(UE::Math::TVector<double>&,UE::Math::TRotator<double>&,bool,bool)"), DestLocation, DestRotation, bIsATest, bNoCheck); }
	void PostLogin(APlayerController* NewPlayer) { NativeCall<void, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("AGameSession.PostLogin(APlayerController*)"), NewPlayer); }
	void OnEndSessionComplete(FName InSessionName, bool bWasSuccessful) { NativeCall<void, FName, bool>(this, ASAAPI_CACHED_FUNCTION("AGameSession.OnEndSessionComplete(FName,bool)"), InSessionName, bWasSuccessful); }
	void Restart() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameSession.Restart()")); }
	void OnStartSessionComplete(FName InSessionName, bool bWasSuccessful) { NativeCall<void, FName, bool>(this, ASAAPI_CACHED_FUNCTION("AGameSession.OnStartSessionComplete(FName,bool)"), InSessionName, bWasSuccessful); }
	UE::Math::TVector<double>* GetVelocity(UE::Math::TVector<double>* result, bool bIsForRagdoll) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, bool>(this, ASAAPI_CACHED_FUNCTION("AGameSession.GetVelocity(bool)"), result, bIsForRagdoll); }
	bool HandleStartMatchRequest() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AGameSession.HandleStartMatchRequest()")); }
	void AddAdmin(APlayerController* AdminPlayer) { NativeCall<void, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("AGameSession.AddAdmin(APlayerController*)"), AdminPlayer); }
	void PostSeamlessTravel() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameSession.PostSeamlessTravel()")); }
};