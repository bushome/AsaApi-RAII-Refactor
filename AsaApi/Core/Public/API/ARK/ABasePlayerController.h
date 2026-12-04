#pragma once
#include "BulkForward.h"


struct ABasePlayerController : APrimalPlayerController
{
	// Fields

	//TSharedPtr<FOnlineAchievementsWrite, 1>& WriteObjectField() { return *GetNativePointerField<TSharedPtr<FOnlineAchievementsWrite, 1>*>(this, "ABasePlayerController.WriteObject"); }
	FName& ServerSayStringField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("ABasePlayerController.ServerSayString")); }
	//UUI_CustomOverlay*& customCursorField() { return *GetNativePointerField<UUI_CustomOverlay**>(this, "ABasePlayerController.customCursor"); }
	TWeakObjectPtr<UUI_CustomOverlay>& consoleMouseCursorField() { return *GetNativePointerField<TWeakObjectPtr<UUI_CustomOverlay>*>(this, ASAAPI_CACHED_FIELD("ABasePlayerController.consoleMouseCursor")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bCheatEnabled() { return { this, ASAAPI_CACHED_BITFIELD("ABasePlayerController.bCheatEnabled") }; }
	BitFieldValue<bool, unsigned __int32> bGameEndedFrame() { return { this, ASAAPI_CACHED_BITFIELD("ABasePlayerController.bGameEndedFrame") }; }
	BitFieldValue<bool, unsigned __int32> bAllowGameActions() { return { this, ASAAPI_CACHED_BITFIELD("ABasePlayerController.bAllowGameActions") }; }

	// Functions

	void ServerCheat(const FString* Msg) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.ServerCheat(FString&)"), Msg); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesABasePlayerController();
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ABasePlayerController"); }
	void ManageVirtualCursor() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.ManageVirtualCursor()")); }
	void SetVirtualCursorPosition(UE::Math::TVector2<double>* NewCursorPos) { NativeCall<void, UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.SetVirtualCursorPosition(UE::Math::TVector2<double>)"), NewCursorPos); }
	void TickActor(float DeltaTime, ELevelTick TickType, FActorTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorTickFunction*>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.TickActor(float,ELevelTick,FActorTickFunction&)"), DeltaTime, TickType, ThisTickFunction); }
	void QueryAchievements() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.QueryAchievements()")); }
	void ClientGameStarted_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.ClientGameStarted_Implementation()")); }
	void ClientStartOnlineGame_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.ClientStartOnlineGame_Implementation()")); }
	void ClientEndOnlineGame_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.ClientEndOnlineGame_Implementation()")); }
	void HandleReturnToMainMenu() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.HandleReturnToMainMenu()")); }
	//     void ClientReturnToMainMenu_Implementation(const FString* ReturnReason) { NativeCall<void, const FString*>(this, "ABasePlayerController.ClientReturnToMainMenu_Implementation(FString&)", ReturnReason); }
	// FUNCTION MISSING: ABasePlayerController.ClientReturnToMainMenu_Implementation(FString&)
	void ClientGameEnded_Implementation(AActor* EndGameFocus, bool bIsWinner) { NativeCall<void, AActor*, bool>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.ClientGameEnded_Implementation(AActor*,bool)"), EndGameFocus, bIsWinner); }
	void ResetIntroCinematicsAndItems() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.ResetIntroCinematicsAndItems()")); }
	void ClientSendRoundEndEvent_Implementation(bool bIsWinner, int ExpendedTimeInSeconds) { NativeCall<void, bool, int>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.ClientSendRoundEndEvent_Implementation(bool,int)"), bIsWinner, ExpendedTimeInSeconds); }
	//void PreClientTravel(const FString* PendingURL, ETravelType TravelType, bool bIsSeamlessTravel) { NativeCall<void, const FString*, ETravelType, bool>(this, "ABasePlayerController.PreClientTravel(FString&,ETravelType,bool)", PendingURL, TravelType, bIsSeamlessTravel); }
	void ClientSetSpectatorCamera_Implementation(UE::Math::TVector<double>* CameraLocation, UE::Math::TRotator<double>* CameraRotation) { NativeCall<void, UE::Math::TVector<double>*, UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.ClientSetSpectatorCamera_Implementation(UE::Math::TVector<double>,UE::Math::TRotator<double>)"), CameraLocation, CameraRotation); }
	bool SetPause(bool bPause, TDelegate<bool __cdecl(void), FDefaultDelegateUserPolicy>* CanUnpauseDelegate) { return NativeCall<bool, bool, TDelegate<bool __cdecl(void), FDefaultDelegateUserPolicy>*>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.SetPause(bool,TDelegate<bool__cdecl(void)>)"), bPause, CanUnpauseDelegate); }
	bool HasValidAdminIP() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.HasValidAdminIP()")); }
	void ServerCheat_Implementation(const FString* Msg) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.ServerCheat_Implementation(FString&)"), Msg); }
	bool IsMoveInputIgnored() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.IsMoveInputIgnored()")); }
	bool IsLookInputIgnored() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.IsLookInputIgnored()")); }
	bool IsGameInputAllowed() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.IsGameInputAllowed()")); }

	static UClass* StaticClass() { return AsaApi::ResolveClass("ABasePlayerController"); }

	bool& bHasSentStartEventsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ABasePlayerController.bHasSentStartEvents")); }
	TWeakObjectPtr<UUI_DiscordNotifications, FWeakObjectPtr>& OpenDiscordNotificationSceneField() { return *GetNativePointerField<TWeakObjectPtr<UUI_DiscordNotifications, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("ABasePlayerController.OpenDiscordNotificationScene")); }
	TWeakObjectPtr<UUI_DiscordUnifiedFriendsList, FWeakObjectPtr>& OpenDiscordFriendsSceneField() { return *GetNativePointerField<TWeakObjectPtr<UUI_DiscordUnifiedFriendsList, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("ABasePlayerController.OpenDiscordFriendsScene")); }
	TWeakObjectPtr<UPrimalUI, FWeakObjectPtr>& DiscordFriendsLauncherUIField() { return *GetNativePointerField<TWeakObjectPtr<UPrimalUI, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("ABasePlayerController.DiscordFriendsLauncherUI")); }
	TWeakObjectPtr<UWidget, FWeakObjectPtr>& DiscordFriendsLauncherButtonField() { return *GetNativePointerField<TWeakObjectPtr<UWidget, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("ABasePlayerController.DiscordFriendsLauncherButton")); }
	bool& bRestoreDiscordFriendsLauncherHighlightOnCloseField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ABasePlayerController.bRestoreDiscordFriendsLauncherHighlightOnClose")); }
	bool& bRequestDiscordFriendsGarbageCollectOnCloseField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ABasePlayerController.bRequestDiscordFriendsGarbageCollectOnClose")); }
	UUI_CustomOverlay*& customCursorField() { return *GetNativePointerField<UUI_CustomOverlay**>(this, ASAAPI_CACHED_FIELD("ABasePlayerController.customCursor")); }
	bool& bIsGamepadActiveField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ABasePlayerController.bIsGamepadActive")); }
	void ClientSetSpectatorCamera(UE::Math::TVector<double>* CameraLocation, UE::Math::TRotator<double>* CameraRotation) { if (!CameraLocation) throw std::invalid_argument("Null native value parameter"); if (!CameraRotation) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, UE :: Math :: TRotator < double >>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.ClientSetSpectatorCamera(UE::Math::TVector<double>,UE::Math::TRotator<double>)"), *CameraLocation, *CameraRotation); }
	void ClientGameStarted() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.ClientGameStarted()")); }
	bool ServerCheat_Validate(const FString& Msg) { return NativeCall<bool, const FString&>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.ServerCheat_Validate(FString&)"), Msg); }
	void ClearDiscordFriendsLauncherState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.ClearDiscordFriendsLauncherState()")); }
	UUI_DiscordNotifications* GetDiscordNotificationUI() { return NativeCall<UUI_DiscordNotifications*>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.GetDiscordNotificationUI()")); }
	void ForceDiscordFriendsGarbageCollect() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.ForceDiscordFriendsGarbageCollect()")); }
	void OnQueryAchievementsComplete(const FUniqueNetId& PlayerId, bool bWasSuccessful) { NativeCall<void, const FUniqueNetId&, bool>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.OnQueryAchievementsComplete(FUniqueNetId&,bool)"), PlayerId, bWasSuccessful); }
	bool IsDiscordFriendsUIOpen() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.IsDiscordFriendsUIOpen()")); }
	void ClientEndOnlineGame() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.ClientEndOnlineGame()")); }
	void EnsureDiscordNotificationUI() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.EnsureDiscordNotificationUI()")); }
	void CloseDiscordFriendsUI(bool bRequestGarbageCollect, bool bRestoreLauncherHighlight) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.CloseDiscordFriendsUI(bool,bool)"), bRequestGarbageCollect, bRestoreLauncherHighlight); }
	void OpenDiscordFriendsUI(UPrimalUI* LauncherUI, UWidget* LauncherButton, int SceneStackPriority) { NativeCall<void, UPrimalUI*, UWidget*, int>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.OpenDiscordFriendsUI(UPrimalUI*,UWidget*,int)"), LauncherUI, LauncherButton, SceneStackPriority); }
	void HandleDiscordFriendsUIClosed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.HandleDiscordFriendsUIClosed()")); }
	void ClientStartOnlineGame() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.ClientStartOnlineGame()")); }
	void Say(const FString& Msg) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.Say(FString&)"), Msg); }
	void CleanupDiscordFriendsSceneState(bool bRequestGarbageCollect) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.CleanupDiscordFriendsSceneState(bool)"), bRequestGarbageCollect); }
	void RestoreDiscordFriendsLauncherHighlight() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.RestoreDiscordFriendsLauncherHighlight()")); }
	void AcceptDiscordInvite(const FString& InviteSecret) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.AcceptDiscordInvite(FString&)"), InviteSecret); }
	void ClientReturnToMainMenuWithTextReason_Implementation(const FText& ReturnReason) { NativeCall<void, const FText&>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.ClientReturnToMainMenuWithTextReason_Implementation(FText&)"), ReturnReason); }
	void GameHasEnded(AActor* EndGameFocus, bool bIsWinner) { NativeCall<void, AActor*, bool>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.GameHasEnded(AActor*,bool)"), EndGameFocus, bIsWinner); }
	void ClientSendRoundEndEvent(bool bIsWinner, int ExpendedTimeInSeconds) { NativeCall<void, bool, int>(this, ASAAPI_CACHED_FUNCTION("ABasePlayerController.ClientSendRoundEndEvent(bool,int)"), bIsWinner, ExpendedTimeInSeconds); }
};