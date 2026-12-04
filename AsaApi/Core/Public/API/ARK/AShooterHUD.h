#pragma once
#include "BulkForward.h"
#include "AHUD.h"

struct AShooterHUD : public AHUD
{
public:
	AShooterHUD() = delete;
	~AShooterHUD() = delete;
	AShooterHUD(const AShooterHUD&) = delete;
	AShooterHUD& operator=(const AShooterHUD&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AShooterHUD"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AShooterHUD"); }

	UUI_SavingOverlay*& SavingOverlayField() { return *GetNativePointerField<UUI_SavingOverlay**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.SavingOverlay")); }
	float& MaxDamageCameraShakeScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.MaxDamageCameraShakeScale")); }
	float& MaxDamageCameraShakeSpeedInverseField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.MaxDamageCameraShakeSpeedInverse")); }
	bool& bShowAllPlayersWhenSpectatingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.bShowAllPlayersWhenSpectating")); }
	bool& bRemovedPrimalGameplayHudsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.bRemovedPrimalGameplayHuds")); }
	bool& bShowAllPlayersWhenSpectatingLocalField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.bShowAllPlayersWhenSpectatingLocal")); }
	double& LastPlayerInfoRequestTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.LastPlayerInfoRequestTime")); }
	float& PlayerInfoRequestTimeIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.PlayerInfoRequestTimeInterval")); }
	UTrackingItemUI*& TrackingItemsHUDField() { return *GetNativePointerField<UTrackingItemUI**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.TrackingItemsHUD")); }
	UUI_MilestonesNotificationFeed*& MilestonesFeedField() { return *GetNativePointerField<UUI_MilestonesNotificationFeed**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.MilestonesFeed")); }
	UPlayerHUDUI*& MyPlayerHUDField() { return *GetNativePointerField<UPlayerHUDUI**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.MyPlayerHUD")); }
	UPrimalUI*& MyPlayerHUDSOTFField() { return *GetNativePointerField<UPrimalUI**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.MyPlayerHUDSOTF")); }
	UPrimalUI*& CurrentMinimapHUDField() { return *GetNativePointerField<UPrimalUI**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.CurrentMinimapHUD")); }
	UPrimalUI*& CurrentBasedUIField() { return *GetNativePointerField<UPrimalUI**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.CurrentBasedUI")); }
	UPrimalUI*& ChangeCameraModeUIField() { return *GetNativePointerField<UPrimalUI**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.ChangeCameraModeUI")); }
	UHUDCustomStatusWidget*& MyPlayerCustomStatusHUDField() { return *GetNativePointerField<UHUDCustomStatusWidget**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.MyPlayerCustomStatusHUD")); }
	UHUDActiveMissionWidget*& MyPlayerActiveMissionHUDField() { return *GetNativePointerField<UHUDActiveMissionWidget**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.MyPlayerActiveMissionHUD")); }
	UHUDPointsOfInterestContainer*& MyPlayerPointsOfInterestHUDField() { return *GetNativePointerField<UHUDPointsOfInterestContainer**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.MyPlayerPointsOfInterestHUD")); }
	UHUDPingsContainer*& MyPlayerPingHUDField() { return *GetNativePointerField<UHUDPingsContainer**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.MyPlayerPingHUD")); }
	UUI_LeaderboardWidget*& MyPlayerLeaderboardHUDField() { return *GetNativePointerField<UUI_LeaderboardWidget**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.MyPlayerLeaderboardHUD")); }
	UUI_Subtitles*& MySubtitlesHUDField() { return *GetNativePointerField<UUI_Subtitles**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.MySubtitlesHUD")); }
	UUI_HudOverlay*& MyOverlayHUDField() { return *GetNativePointerField<UUI_HudOverlay**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.MyOverlayHUD")); }
	UUI_HudOverlay*& MyTopOverlayHUDField() { return *GetNativePointerField<UUI_HudOverlay**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.MyTopOverlayHUD")); }
	UUI_ChatBox*& ChatBoxUIField() { return *GetNativePointerField<UUI_ChatBox**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.ChatBoxUI")); }
	UBuildingUI*& BuildingUIField() { return *GetNativePointerField<UBuildingUI**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.BuildingUI")); }
	bool& bShowChatBoxByDefaultField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.bShowChatBoxByDefault")); }
	URadialSelectorHUD*& CurrentRadialSelectorField() { return *GetNativePointerField<URadialSelectorHUD**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.CurrentRadialSelector")); }
	URadialSelectorHUD_Inventory*& InventoryRadialSelectorField() { return *GetNativePointerField<URadialSelectorHUD_Inventory**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.InventoryRadialSelector")); }
	URadialSelectorHUD_MultiUse*& MultiUseRadialSelectorField() { return *GetNativePointerField<URadialSelectorHUD_MultiUse**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.MultiUseRadialSelector")); }
	URadialSelectorHUD_PlayerAction*& PlayerActionRadialSelectorField() { return *GetNativePointerField<URadialSelectorHUD_PlayerAction**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.PlayerActionRadialSelector")); }
	URadialSelectorHUD_PlayerAction*& WhistleRadialSelectorField() { return *GetNativePointerField<URadialSelectorHUD_PlayerAction**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.WhistleRadialSelector")); }
	URadialSelectorHUD_PlayerAction*& EmoteRadialSelectorField() { return *GetNativePointerField<URadialSelectorHUD_PlayerAction**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.EmoteRadialSelector")); }
	URadialSelectorHUD_Custom*& CustomRadialSelectorField() { return *GetNativePointerField<URadialSelectorHUD_Custom**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.CustomRadialSelector")); }
	TWeakObjectPtr<UUI_Spawn, FWeakObjectPtr>& CurrentRespawnUIField() { return *GetNativePointerField<TWeakObjectPtr<UUI_Spawn, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.CurrentRespawnUI")); }
	FMultiUseEntry& CurrentMultiUseActionField() { return *GetNativePointerField<FMultiUseEntry*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.CurrentMultiUseAction")); }
	UE::Math::TVector2<double>& MultiUseActionLocationField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.MultiUseActionLocation")); }
	float& FloatingMultiUseIconSizeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.FloatingMultiUseIconSize")); }
	UE::Math::TVector2<double>& FloatingMultiUseIconOffsetField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.FloatingMultiUseIconOffset")); }
	FLinearColor& FloatingMultiUseIconBGColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.FloatingMultiUseIconBGColor")); }
	FColor& DisableUseIconColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.DisableUseIconColor")); }
	FLinearColor& ItemAddedNotificationIconColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.ItemAddedNotificationIconColor")); }
	FLinearColor& ItemRemovedNotificationIconColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.ItemRemovedNotificationIconColor")); }
	bool& bShowedKnockedNotificationField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.bShowedKnockedNotification")); }
	UFont*& BigFontField() { return *GetNativePointerField<UFont**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.BigFont")); }
	UFont*& NormalFontField() { return *GetNativePointerField<UFont**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.NormalFont")); }
	UFont*& SmallFontField() { return *GetNativePointerField<UFont**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.SmallFont")); }
	UTexture2D*& HitNotifyTextureField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.HitNotifyTexture")); }
	UTexture2D*& HUDMainTextureAtlasField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.HUDMainTextureAtlas")); }
	UTexture2D*& HUDAssets02TextureAtlasField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.HUDAssets02TextureAtlas")); }
	UTexture2D*& LowHealthOverlayTextureField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.LowHealthOverlayTexture")); }
	UTexture2D*& HitMarkerTextureField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.HitMarkerTexture")); }
	float& TimeToHideChatField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.TimeToHideChat")); }
	UTexture2D*& DeathIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.DeathIcon")); }
	UTexture2D*& KilledIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.KilledIcon")); }
	float& ChatPopupIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.ChatPopupInterval")); }
	UTexture2D*& SpeechBubbleField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.SpeechBubble")); }
	FColor& HUDLightField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.HUDLight")); }
	FColor& HUDDarkField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.HUDDark")); }
	double& NoAmmoNotifyTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.NoAmmoNotifyTime")); }
	double& CantUseHereTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.CantUseHereTime")); }
	float& NoAmmoFadeOutTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.NoAmmoFadeOutTime")); }
	double& LastHitTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.LastHitTime")); }
	float& HitNotifyDisplayTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.HitNotifyDisplayTime")); }
	FName& LastFilterEmoteNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.LastFilterEmoteName")); }
	float& CurrentCrosshairAlphaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.CurrentCrosshairAlpha")); }
	FCanvasIcon& HitNotifyCrosshairField() { return *GetNativePointerField<FCanvasIcon*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.HitNotifyCrosshair")); }
	float& ScaleUIField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.ScaleUI")); }
	float& PulseValueField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.PulseValue")); }
	FFontRenderInfo& ShadowedFontField() { return *GetNativePointerField<FFontRenderInfo*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.ShadowedFont")); }
	float& OffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.Offset")); }
	bool& bHudHiddenField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.bHudHidden")); }
	bool& bShowChatPopupField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.bShowChatPopup")); }
	FCustomWheelSettings& TeamPingWheelSettingsField() { return *GetNativePointerField<FCustomWheelSettings*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.TeamPingWheelSettings")); }
	FTimerHandle& TimerHandle_DoShowSpawnUIField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.TimerHandle_DoShowSpawnUI")); }
	FTimerHandle& HideChatBoxHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.HideChatBoxHandle")); }
	double& CantBuildNotifyTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.CantBuildNotifyTime")); }
	FString& CantBuildStringField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.CantBuildString")); }
	UE::Math::TVector2<double>& AimAssistLastLocationField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.AimAssistLastLocation")); }
	bool& bAutoShowChatField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.bAutoShowChat")); }
	bool& bTargetHarvestableField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.bTargetHarvestable")); }
	bool& bTargetHarvestableAllowedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.bTargetHarvestableAllowed")); }
	bool& bTargetHarvestableIsUsableField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.bTargetHarvestableIsUsable")); }
	bool& bInitializedUIScenesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.bInitializedUIScenes")); }
	bool& bForceHUDHiddenField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.bForceHUDHidden")); }
	bool& bExtraHideHUDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.bExtraHideHUD")); }
	bool& bExtraConsoleHideHUDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.bExtraConsoleHideHUD")); }
	UUI_Inventory*& CurrentOpenedInventoryField() { return *GetNativePointerField<UUI_Inventory**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.CurrentOpenedInventory")); }
	UUI_Hub*& CurrentlyOpenedHubUIField() { return *GetNativePointerField<UUI_Hub**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.CurrentlyOpenedHubUI")); }
	bool& bMultiUseIsDrawingUIHUDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.bMultiUseIsDrawingUIHUD")); }
	double& LastTorpidityIncreaseTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.LastTorpidityIncreaseTime")); }
	TWeakObjectPtr<AActor, FWeakObjectPtr>& LastTargetedActorField() { return *GetNativePointerField<TWeakObjectPtr<AActor, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.LastTargetedActor")); }
	float& AdditionalDinoMultiuseCheckDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.AdditionalDinoMultiuseCheckDistance")); }
	UPrimalUI*& CurrentSpawnMenuField() { return *GetNativePointerField<UPrimalUI**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.CurrentSpawnMenu")); }
	FPrimalChatMessage& TempChatMsgField() { return *GetNativePointerField<FPrimalChatMessage*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.TempChatMsg")); }
	UE::Math::TVector2<double>& CurrentCrosshairScreenLocationField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.CurrentCrosshairScreenLocation")); }
	TArray<TWeakObjectPtr<UPrimalUI, FWeakObjectPtr>, TSizedDefaultAllocator<32> >& ExtraHitTestInvisibleHiddenUIsField() { return *GetNativePointerField<TArray<TWeakObjectPtr<UPrimalUI, FWeakObjectPtr>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.ExtraHitTestInvisibleHiddenUIs")); }
	float& TorpidityOpacityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.TorpidityOpacity")); }
	bool& bChatVisibleField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.bChatVisible")); }
	double& LastHUDTargetChangedTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.LastHUDTargetChangedTime")); }
	FTimerHandle& TutorialEndTimerHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.TutorialEndTimerHandle")); }
	UUI_Tutorial*& TutorialUIField() { return *GetNativePointerField<UUI_Tutorial**>(this, ASAAPI_CACHED_FIELD("AShooterHUD.TutorialUI")); }
	int& CurrentTutorialIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.CurrentTutorialIndex")); }
	bool& bPreventShowChatBoxField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.bPreventShowChatBox")); }
	FString& HitchStringField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.HitchString")); }
	float& LastHitchField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.LastHitch")); }
	float& KingHitchField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.KingHitch")); }
	int& LastNumLocalPlayersField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.LastNumLocalPlayers")); }
	TArray<APrimalDinoCharacter*, TSizedDefaultAllocator<32> >& CachedFloatingOverlapsField() { return *GetNativePointerField<TArray<APrimalDinoCharacter*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.CachedFloatingOverlaps")); }
	unsigned __int64& LastCachedOverlapsFrameField() { return *GetNativePointerField<unsigned __int64*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.LastCachedOverlapsFrame")); }
	bool& bShowingMinimapTooltipField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.bShowingMinimapTooltip")); }
	bool& bFrameGenDisabledBecauseUIField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.bFrameGenDisabledBecauseUI")); }
	bool& bLastFrameGenDisabledBecauseUIField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.bLastFrameGenDisabledBecauseUI")); }
	double& PreventTeleportWhiteoutUntilTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("AShooterHUD.PreventTeleportWhiteoutUntilTime")); }
	BitFieldValue<bool, unsigned __int32> bUseRadialSelectorWithMouse() { return { this, ASAAPI_CACHED_BITFIELD("AShooterHUD.bUseRadialSelectorWithMouse")}; }
	BitFieldValue<bool, unsigned __int32> bIsScoreBoardVisible() { return { this, ASAAPI_CACHED_BITFIELD("AShooterHUD.bIsScoreBoardVisible")}; }
	BitFieldValue<bool, unsigned __int32> bIsServerBroadcasting() { return { this, ASAAPI_CACHED_BITFIELD("AShooterHUD.bIsServerBroadcasting")}; }
	BitFieldValue<bool, unsigned char> bDefeatedBossPreventingSpawnUICreation() { return { this, ASAAPI_CACHED_BITFIELD("AShooterHUD.bDefeatedBossPreventingSpawnUICreation")}; }
	void BPAddHUDRichTextOverlayAtIndex(const FHUDRichTextOverlayData& InOverlay, int InsertAtIndex) { NativeCall<void, const FHUDRichTextOverlayData&, int>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.BPAddHUDRichTextOverlayAtIndex(FHUDRichTextOverlayData&,int)"), InOverlay, InsertAtIndex); }
	bool GetMultiUseRadialSelection(FMultiUseEntry& SelectedEntry, bool bIncludeTimedEntries) { return NativeCall<bool, FMultiUseEntry&, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.GetMultiUseRadialSelection(FMultiUseEntry&,bool)"), SelectedEntry, bIncludeTimedEntries); }
	UUI_AdminMangment* ShowAdminManger(bool isDedicatedUI) { return NativeCall<UUI_AdminMangment*, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.ShowAdminManger(bool)"), isDedicatedUI); }
	bool CloseActiveHub() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.CloseActiveHub()")); }
	void DrawHUD() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.DrawHUD()")); }
	float GetMinNotificationScale(float inputScale) { return NativeCall<float, float>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.GetMinNotificationScale(float)"), inputScale); }
	FName GetEmoteRadialFilter() { using AsaReturnType = FName; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.GetEmoteRadialFilter()"), AsaReturnPointer); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	FString* FormatTextureAsRichText(FString* result, UTexture2D* InTexture, int iconOffset) { return NativeCall<FString*, FString*, UTexture2D*, int>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.FormatTextureAsRichText(UTexture2D*,int)"), result, InTexture, iconOffset); }
	void NotifyHubRemoveFromViewport(UUI_Hub* hub) { NativeCall<void, UUI_Hub*>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.NotifyHubRemoveFromViewport(UUI_Hub*)"), hub); }
	void ShowTeamPingWheel(bool CanTrack) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.ShowTeamPingWheel(bool)"), CanTrack); }
	void SetAllowShowChatBox(bool bAllow) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.SetAllowShowChatBox(bool)"), bAllow); }
	void RefreshSkillTreeUI() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.RefreshSkillTreeUI()")); }
	void StartInventoryRadialSelector() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.StartInventoryRadialSelector()")); }
	UUI_MilestonesNotificationFeed* CreateOrGetMilestonesFeed() { return NativeCall<UUI_MilestonesNotificationFeed*>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.CreateOrGetMilestonesFeed()")); }
	void ShowChatBox(bool bShow, bool bIsFromNewChat) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.ShowChatBox(bool,bool)"), bShow, bIsFromNewChat); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.Destroyed()")); }
	void ClearHUDNotifications(int MessageTypeID) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.ClearHUDNotifications(int)"), MessageTypeID); }
	UTrackingItemUI* CreateOrGetTrackItemUI() { return NativeCall<UTrackingItemUI*>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.CreateOrGetTrackItemUI()")); }
	void ReturnChatBoxToIntialLocation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.ReturnChatBoxToIntialLocation()")); }
	UPrimalUI* GetOrCreateSpawnMenu() { return NativeCall<UPrimalUI*>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.GetOrCreateSpawnMenu()")); }
	void BPDrawHUD(UCanvas* theCanvas) { NativeCall<void, UCanvas*>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.BPDrawHUD(UCanvas*)"), theCanvas); }
	void BPInitUIScenes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.BPInitUIScenes()")); }
	void BPDrawUIHUD(UCanvas* theCanvas) { NativeCall<void, UCanvas*>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.BPDrawUIHUD(UCanvas*)"), theCanvas); }
	AShooterPlayerController* GetShooterPC() { return NativeCall<AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.GetShooterPC()")); }
	void DrawTooltipAction(AActor* ToActor, bool bForMultiUseSelector) { NativeCall<void, AActor*, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.DrawTooltipAction(AActor*,bool)"), ToActor, bForMultiUseSelector); }
	void HideChatBox() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.HideChatBox()")); }
	void BPRemoveAllHUDRichTextOverlays() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.BPRemoveAllHUDRichTextOverlays()")); }
	void AddChatLine(const FString& ChatString, bool bWantFocus) { NativeCall<void, const FString&, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.AddChatLine(FString&,bool)"), ChatString, bWantFocus); }
	void HideMissionAlert() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.HideMissionAlert()")); }
	APlayerController* GetPlayerOwner() { return NativeCall<APlayerController*>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.GetPlayerOwner()")); }
	void BPSetHUDRichTextOverlayInstigator(const FHUDRichTextOverlayData& InOverlay, AActor* InInstigator, FHUDRichTextOverlayData& OutOverlay, bool bUpdateAfterSetting) { NativeCall<void, const FHUDRichTextOverlayData&, AActor*, FHUDRichTextOverlayData&, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.BPSetHUDRichTextOverlayInstigator(FHUDRichTextOverlayData&,AActor*,FHUDRichTextOverlayData&,bool)"), InOverlay, InInstigator, OutOverlay, bUpdateAfterSetting); }
	void CancelCustomWheelRadialSelector() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.CancelCustomWheelRadialSelector()")); }
	UUI_SurvivorProfile* ShowSurvivorProfileUI() { return NativeCall<UUI_SurvivorProfile*>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.ShowSurvivorProfileUI()")); }
	void InitUIScenes(bool bForceReinitUI) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.InitUIScenes(bool)"), bForceReinitUI); }
	void BPUpdateHUDRichTextOverlayAtIndex(const FHUDRichTextOverlayData& InOverlay, int Index) { NativeCall<void, const FHUDRichTextOverlayData&, int>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.BPUpdateHUDRichTextOverlayAtIndex(FHUDRichTextOverlayData&,int)"), InOverlay, Index); }
	UUI_Hub* GetCurrentHubUI() { return NativeCall<UUI_Hub*>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.GetCurrentHubUI()")); }
	void DrawItemHUDNOtifications(UCanvas* TheCanvas, float YOffset) { NativeCall<void, UCanvas*, float>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.DrawItemHUDNOtifications(UCanvas*,float)"), TheCanvas, YOffset); }
	UUI_MissionList* ShowMissionList(UObject* FromDispatcher) { return NativeCall<UUI_MissionList*, UObject*>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.ShowMissionList(UObject*)"), FromDispatcher); }
	float DrawHUDNotifications(UCanvas* TheCanvas, float YOffset, float XOffset) { return NativeCall<float, UCanvas*, float, float>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.DrawHUDNotifications(UCanvas*,float,float)"), TheCanvas, YOffset, XOffset); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.PostInitializeComponents()")); }
	void MoveChatBoxToBottomOfScreen() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.MoveChatBoxToBottomOfScreen()")); }
	UPrimalUI* ShowNewMinimap(AShooterPlayerController* ToSPC) { return NativeCall<UPrimalUI*, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.ShowNewMinimap(AShooterPlayerController*)"), ToSPC); }
	void TutorialEndTimer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.TutorialEndTimer()")); }
	static void AddReferencedObjects(UObject* InThis, FReferenceCollector& Collector) { NativeCall<void, UObject*, FReferenceCollector&>(nullptr, ASAAPI_CACHED_FUNCTION("AShooterHUD.AddReferencedObjects(UObject*,FReferenceCollector&)"), InThis, Collector); }
	void RemoveBuildingUI() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.RemoveBuildingUI()")); }
	void AcceptTeamPingWheel() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.AcceptTeamPingWheel()")); }
	void PushMilestoneNotify(FName MilestoneID, float NewProgress, bool LockNotification, FName MilestoneTree) { NativeCall<void, FName, float, bool, FName>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.PushMilestoneNotify(FName,float,bool,FName)"), MilestoneID, NewProgress, LockNotification, MilestoneTree); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.BeginPlay()")); }
	void EndCustomWheelRadialSelector() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.EndCustomWheelRadialSelector()")); }
	void HitchDetected(const FSoftObjectPath& ForAsset, float HitchTime) { NativeCall<void, const FSoftObjectPath&, float>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.HitchDetected(FSoftObjectPath&,float)"), ForAsset, HitchTime); }
	void NotifyHUDHit(float DamageTaken, const FDamageEvent& DamageEvent, APawn* PawnInstigator) { NativeCall<void, float, const FDamageEvent&, APawn*>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.NotifyHUDHit(float,FDamageEvent&,APawn*)"), DamageTaken, DamageEvent, PawnInstigator); }
	void ClearChatBoxTimer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.ClearChatBoxTimer()")); }
	UUI_EngramsMenu* ShowEngramsMenu(bool bInputDelay) { return NativeCall<UUI_EngramsMenu*, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.ShowEngramsMenu(bool)"), bInputDelay); }
	void BPUpdateHUDRichTextOverlay(const FHUDRichTextOverlayData& InOverlay) { NativeCall<void, const FHUDRichTextOverlayData&>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.BPUpdateHUDRichTextOverlay(FHUDRichTextOverlayData&)"), InOverlay); }
	UPrimalUI* ShowSkillTreeMenu(FName SkillTreeTag, UObject* SkillProviderObject) { return NativeCall<UPrimalUI*, FName, UObject*>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.ShowSkillTreeMenu(FName,UObject*)"), SkillTreeTag, SkillProviderObject); }
	UUI_Hub* GetOrCreateActiveHub() { return NativeCall<UUI_Hub*>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.GetOrCreateActiveHub()")); }
	void BPUpdateHUDRichTextOverlaysByInstigator(AActor* ByInstigator) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.BPUpdateHUDRichTextOverlaysByInstigator(AActor*)"), ByInstigator); }
	void DrawUIHUD(UCanvas* UICanvas) { NativeCall<void, UCanvas*>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.DrawUIHUD(UCanvas*)"), UICanvas); }
	bool IsChatBoxVisible() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.IsChatBoxVisible()")); }
	void CloseChangeCameraModeUI() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.CloseChangeCameraModeUI()")); }
	void BPAddHUDRichTextOverlay(const FHUDRichTextOverlayData& InOverlay) { NativeCall<void, const FHUDRichTextOverlayData&>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.BPAddHUDRichTextOverlay(FHUDRichTextOverlayData&)"), InOverlay); }
	void DrawCrosshair() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.DrawCrosshair()")); }
	void BPSimulateHit(float DamageTaken, const FDamageEvent& DamageEvent, APawn* PawnInstigator) { NativeCall<void, float, const FDamageEvent&, APawn*>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.BPSimulateHit(float,FDamageEvent&,APawn*)"), DamageTaken, DamageEvent, PawnInstigator); }
	UMinimapSubMenuUI* ShowMap() { return NativeCall<UMinimapSubMenuUI*>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.ShowMap()")); }
	void BPSetHUDRichTextOverlayPosition(const FHUDRichTextOverlayData& InOverlay, UE::Math::TVector2<double>* InPosition, FHUDRichTextOverlayData& OutOverlay, bool bUpdateAfterSetting) { if (!InPosition) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, const FHUDRichTextOverlayData &, UE :: Math :: TVector2 < double >, FHUDRichTextOverlayData &, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.BPSetHUDRichTextOverlayPosition(FHUDRichTextOverlayData&,UE::Math::TVector2<double>,FHUDRichTextOverlayData&,bool)"), InOverlay, *InPosition, OutOverlay, bUpdateAfterSetting); }
	void ToggleHudHidden() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.ToggleHudHidden()")); }
	UPrimalUI* ShowChangeCameraModeUI() { return NativeCall<UPrimalUI*>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.ShowChangeCameraModeUI()")); }
	float GetFloatingHUDScreenEdgeFadeAlpha(UE::Math::TVector2<double>* ScreenPosition) { if (!ScreenPosition) throw std::invalid_argument("Null native value parameter"); return NativeCall<float, UE :: Math :: TVector2 < double >>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.GetFloatingHUDScreenEdgeFadeAlpha(UE::Math::TVector2<double>)"), *ScreenPosition); }
	bool GetSelectedCustomWheelEntry(FCustomWheelEntry& OutSelectedEntry) { return NativeCall<bool, FCustomWheelEntry&>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.GetSelectedCustomWheelEntry(FCustomWheelEntry&)"), OutSelectedEntry); }
	void ShowSpawnUI(APrimalStructure* FastTravelIgnoreBed) { NativeCall<void, APrimalStructure*>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.ShowSpawnUI(APrimalStructure*)"), FastTravelIgnoreBed); }
	void BPRemoveHUDRichTextOverlay(const FHUDRichTextOverlayData& InOverlay) { NativeCall<void, const FHUDRichTextOverlayData&>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.BPRemoveHUDRichTextOverlay(FHUDRichTextOverlayData&)"), InOverlay); }
	UUI_TribeWarEntry* ShowTribeWarMenu() { return NativeCall<UUI_TribeWarEntry*>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.ShowTribeWarMenu()")); }
	void DrawHitIndicator() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.DrawHitIndicator()")); }
	UUI_Inventory* ShowInventory(UPrimalInventoryComponent* inventoryComp) { return NativeCall<UUI_Inventory*, UPrimalInventoryComponent*>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.ShowInventory(UPrimalInventoryComponent*)"), inventoryComp); }
	void EndAllRadialSelectors() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.EndAllRadialSelectors()")); }
	void ShowPinEntryUI(AActor* aTargetable, bool bIsSetting, int CustomIndex) { NativeCall<void, AActor*, bool, int>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.ShowPinEntryUI(AActor*,bool,int)"), aTargetable, bIsSetting, CustomIndex); }
	void NotifyOutOfAmmo() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.NotifyOutOfAmmo()")); }
	void EndMultiUseRadialSelector() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.EndMultiUseRadialSelector()")); }
	AActor* GetMultiUseRadialSelectorTargetActor() { return NativeCall<AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.GetMultiUseRadialSelectorTargetActor()")); }
	void ShowTribeManager(bool bShowInviteData) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.ShowTribeManager(bool)"), bShowInviteData); }
	void BPRemoveHUDRichTextOverlaysByInstigator(AActor* ByInstigator) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.BPRemoveHUDRichTextOverlaysByInstigator(AActor*)"), ByInstigator); }
	void BPSetHUDRichTextOverlayUseAutoWrap(const FHUDRichTextOverlayData& InOverlay, bool InAutoWrap, FHUDRichTextOverlayData& OutOverlay, bool bUpdateAfterSetting) { NativeCall<void, const FHUDRichTextOverlayData&, bool, FHUDRichTextOverlayData&, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.BPSetHUDRichTextOverlayUseAutoWrap(FHUDRichTextOverlayData&,bool,FHUDRichTextOverlayData&,bool)"), InOverlay, InAutoWrap, OutOverlay, bUpdateAfterSetting); }
	void ShowLevelUpAvailable(const FString& theString) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.ShowLevelUpAvailable(FString&)"), theString); }
	void TryToHideMouseCursor() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.TryToHideMouseCursor()")); }
	void HideTopMissionAlert() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.HideTopMissionAlert()")); }
	void BPForceReinitUI() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.BPForceReinitUI()")); }
	void ForceHUDHidden(bool bForcedHidden) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.ForceHUDHidden(bool)"), bForcedHidden); }
	UUI_Subtitles* GetSubtitlesWidget() { return NativeCall<UUI_Subtitles*>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.GetSubtitlesWidget()")); }
	UE::Math::TVector2<double>* GetCurrentCrosshairScreenLocation(UE::Math::TVector2<double>* result) { return NativeCall<UE::Math::TVector2<double>*, UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.GetCurrentCrosshairScreenLocation()"), result); }
	UUserWidget* GetSkillTreeMenu() { return NativeCall<UUserWidget*>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.GetSkillTreeMenu()")); }
	void EndEmoteRadialSelector() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.EndEmoteRadialSelector()")); }
	UUI_ChatBox* GetChatBoxWidget() { return NativeCall<UUI_ChatBox*>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.GetChatBoxWidget()")); }
	void BPSetHUDRichTextOverlayScale(const FHUDRichTextOverlayData& InOverlay, float InScale, FHUDRichTextOverlayData& OutOverlay, bool bUpdateAfterSetting) { NativeCall<void, const FHUDRichTextOverlayData&, float, FHUDRichTextOverlayData&, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.BPSetHUDRichTextOverlayScale(FHUDRichTextOverlayData&,float,FHUDRichTextOverlayData&,bool)"), InOverlay, InScale, OutOverlay, bUpdateAfterSetting); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void AddMatchInfoString(FCanvasTextItem& InInfoItem) { NativeCall<void, FCanvasTextItem&>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.AddMatchInfoString(FCanvasTextItem&)"), InInfoItem); }
	void DrawCrosshairOnScreen(UE::Math::TVector2<double>* AtScreenLocation, float WithCrossSpread, FColor WithDrawColor, float WithAlphaPercent, float WithScale) { if (!AtScreenLocation) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector2 < double >, float, FColor, float, float>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.DrawCrosshairOnScreen(UE::Math::TVector2<double>,float,FColor,float,float)"), *AtScreenLocation, WithCrossSpread, WithDrawColor, WithAlphaPercent, WithScale); }
	void ShowTutorial(const FString& TutorialTitle, const FString& TutorialText, UTexture2D* TutorialImage, int TutorialIndex, float TutorialDuration) { NativeCall<void, const FString&, const FString&, UTexture2D*, int, float>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.ShowTutorial(FString&,FString&,UTexture2D*,int,float)"), TutorialTitle, TutorialText, TutorialImage, TutorialIndex, TutorialDuration); }
	void BPRemoveHUDRichTextOverlayAtIndex(int Index) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.BPRemoveHUDRichTextOverlayAtIndex(int)"), Index); }
	bool IsUsingCustomWheelRadialSelector() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.IsUsingCustomWheelRadialSelector()")); }
	bool GetSelectedCustomWheelEntry_v2(FCustomWheelEntry_v2& OutSelectedEntry) { return NativeCall<bool, FCustomWheelEntry_v2&>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.GetSelectedCustomWheelEntry_v2(FCustomWheelEntry_v2&)"), OutSelectedEntry); }
	bool IsZoomingSpyglass() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.IsZoomingSpyglass()")); }
	bool CloseSpawnMenu() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.CloseSpawnMenu()")); }
	bool ChatWindowHasFocus() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.ChatWindowHasFocus()")); }
	bool IsMissionAlertVisible(bool bGetTopAlertVisibility) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterHUD.IsMissionAlertVisible(bool)"), bGetTopAlertVisibility); }
};
