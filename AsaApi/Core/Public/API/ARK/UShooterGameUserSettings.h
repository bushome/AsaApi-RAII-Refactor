#pragma once
#include "BulkForward.h"
#include "UGameUserSettings.h"

struct UShooterGameUserSettings : public UGameUserSettings
{
public:
	UShooterGameUserSettings() = delete;
	~UShooterGameUserSettings() = delete;
	UShooterGameUserSettings(const UShooterGameUserSettings&) = delete;
	UShooterGameUserSettings& operator=(const UShooterGameUserSettings&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UShooterGameUserSettings"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UShooterGameUserSettings"); }

	int& AdvancedGraphicsQualityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.AdvancedGraphicsQuality")); }
	float& MasterAudioVolumeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.MasterAudioVolume")); }
	float& MusicAudioVolumeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.MusicAudioVolume")); }
	float& SFXAudioVolumeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.SFXAudioVolume")); }
	float& VoiceAudioVolumeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.VoiceAudioVolume")); }
	float& SoundUIAudioVolumeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.SoundUIAudioVolume")); }
	float& CharacterAudioVolumeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.CharacterAudioVolume")); }
	TArray<FString, TSizedDefaultAllocator<32> >& consoleCommandHistoryField() { return *GetNativePointerField<TArray<FString, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.consoleCommandHistory")); }
	float& StructureTooltipMaxSpeedMultiplyField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.StructureTooltipMaxSpeedMultiply")); }
	float& UIScalingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.UIScaling")); }
	float& UIQuickbarScalingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.UIQuickbarScaling")); }
	float& CameraShakeScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.CameraShakeScale")); }
	bool& bFirstPersonRidingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bFirstPersonRiding")); }
	bool& bFirstPersonShipDrivingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bFirstPersonShipDriving")); }
	bool& bThirdPersonPlayerField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bThirdPersonPlayer")); }
	bool& bShowStatusNotificationMessagesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bShowStatusNotificationMessages")); }
	float& TrueSkyQualityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.TrueSkyQuality")); }
	float& FOVMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.FOVMultiplier")); }
	float& GroundClutterDensityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.GroundClutterDensity")); }
	bool& bFilmGrainField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bFilmGrain")); }
	bool& bUserMotionBlurField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bUserMotionBlur")); }
	bool& bUseGamepadSpeakerField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bUseGamepadSpeaker")); }
	bool& bUseDFAOField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bUseDFAO")); }
	bool& bUseSSAOField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bUseSSAO")); }
	bool& bShowChatBoxField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bShowChatBox")); }
	bool& bCameraViewBobField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bCameraViewBob")); }
	bool& bInvertLookYField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bInvertLookY")); }
	bool& bFloatingNamesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bFloatingNames")); }
	bool& bChatBubblesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bChatBubbles")); }
	bool& bTextChatBubblesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bTextChatBubbles")); }
	bool& bHideServerInfoField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bHideServerInfo")); }
	bool& bJoinNotificationsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bJoinNotifications")); }
	bool& bReceiveDiscordNotificationsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bReceiveDiscordNotifications")); }
	bool& bReceiveDiscordFriendRequestsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bReceiveDiscordFriendRequests")); }
	bool& bDisableNameYourTamePopupField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bDisableNameYourTamePopup")); }
	bool& MinimalFloatingNameSettingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.MinimalFloatingNameSetting")); }
	bool& bCraftablesShowAllItemsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bCraftablesShowAllItems")); }
	bool& bLocalInventoryItemsShowAllItemsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bLocalInventoryItemsShowAllItems")); }
	bool& bLocalInventoryCraftingShowAllItemsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bLocalInventoryCraftingShowAllItems")); }
	bool& bRemoteInventoryItemsShowAllItemsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bRemoteInventoryItemsShowAllItems")); }
	bool& bRemoteInventoryCraftingShowAllItemsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bRemoteInventoryCraftingShowAllItems")); }
	bool& bCustomCosmeticsShowAllItemsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bCustomCosmeticsShowAllItems")); }
	bool& bRemoteInventoryShowEngramsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bRemoteInventoryShowEngrams")); }
	bool& bEnableLowLightEnhancementField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bEnableLowLightEnhancement")); }
	bool& bEnableFluidInteractionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bEnableFluidInteraction")); }
	bool& bDisableHLODField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bDisableHLOD")); }
	bool& bCinematicLightingModeField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bCinematicLightingMode")); }
	bool& bRequiresRestartField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bRequiresRestart")); }
	float& LookLeftRightSensitivityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.LookLeftRightSensitivity")); }
	float& LookUpDownSensitivityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.LookUpDownSensitivity")); }
	float& TPVCameraHorizontalOffsetFactorField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.TPVCameraHorizontalOffsetFactor")); }
	int& GraphicsQualityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.GraphicsQuality")); }
	int& ActiveLingeringWorldTilesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.ActiveLingeringWorldTiles")); }
	int& ClientNetQualityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.ClientNetQuality")); }
	float& TheGammaCorrectionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.TheGammaCorrection")); }
	int& LastServerSearchTypeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.LastServerSearchType")); }
	int& LastServerSortField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.LastServerSort")); }
	int& LastPVESearchTypeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.LastPVESearchType")); }
	int& LastDLCTypeSearchTypeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.LastDLCTypeSearchType")); }
	FString& LastDLCTypeSearchStringField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.LastDLCTypeSearchString")); }
	bool& LastServerSortAscField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.LastServerSortAsc")); }
	bool& LastAutoFavoriteField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.LastAutoFavorite")); }
	bool& ShowPlayerServersField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.ShowPlayerServers")); }
	bool& LastServerSearchHideFullField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.LastServerSearchHideFull")); }
	bool& LastServerSearchProtectedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.LastServerSearchProtected")); }
	bool& LastPlatformSpecificServerSearchField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.LastPlatformSpecificServerSearch")); }
	bool& HideItemTextOverlayField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.HideItemTextOverlay")); }
	bool& bForceShowItemNamesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bForceShowItemNames")); }
	bool& bDistanceFieldShadowingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bDistanceFieldShadowing")); }
	bool& bDisableShadowsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bDisableShadows")); }
	float& LODScalarField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.LODScalar")); }
	bool& bToggleToTalkField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bToggleToTalk")); }
	bool& HighQualityMaterialsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.HighQualityMaterials")); }
	bool& HighQualitySurfacesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.HighQualitySurfaces")); }
	bool& bTemperatureFField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bTemperatureF")); }
	bool& bDisableTorporEffectField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bDisableTorporEffect")); }
	bool& bChatShowSteamNameField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bChatShowSteamName")); }
	bool& bChatShowTribeNameField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bChatShowTribeName")); }
	bool& bReverseTribeLogOrderField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bReverseTribeLogOrder")); }
	int& EmoteKeyBind1Field() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.EmoteKeyBind1")); }
	int& EmoteKeyBind2Field() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.EmoteKeyBind2")); }
	bool& bNoBloodEffectsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bNoBloodEffects")); }
	bool& bLowQualityVFXField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bLowQualityVFX")); }
	bool& bSpectatorManualFloatingNamesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bSpectatorManualFloatingNames")); }
	bool& bSuppressAdminIconField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bSuppressAdminIcon")); }
	bool& bUseSimpleDistanceMovementField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bUseSimpleDistanceMovement")); }
	bool& bHasSavedGameField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bHasSavedGame")); }
	bool& bDisableMeleeCameraSwingAnimsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bDisableMeleeCameraSwingAnims")); }
	bool& bPreventInventoryOpeningSoundsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bPreventInventoryOpeningSounds")); }
	bool& bPreventBiomeWallsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bPreventBiomeWalls")); }
	bool& bPreventHitMarkersField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bPreventHitMarkers")); }
	bool& bPreventCrosshairField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bPreventCrosshair")); }
	bool& bPreventColorizedItemNamesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bPreventColorizedItemNames")); }
	bool& bHighQualityLODsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bHighQualityLODs")); }
	bool& bExtraLevelStreamingDistanceField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bExtraLevelStreamingDistance")); }
	bool& bEnableColorGradingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bEnableColorGrading")); }
	int& VSyncModeTypeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.VSyncModeType")); }
	float& DOFSettingInterpTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.DOFSettingInterpTime")); }
	TArray<FString, TSizedDefaultAllocator<32> >& LastJoinedSessionPerCategoryField() { return *GetNativePointerField<TArray<FString, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.LastJoinedSessionPerCategory")); }
	int& LastSessionCategoryJoinedField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.LastSessionCategoryJoined")); }
	int& PendingLastSessionCategoryJoinedField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.PendingLastSessionCategoryJoined")); }
	bool& bDisableMenuTransitionsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bDisableMenuTransitions")); }
	bool& bEnableInventoryItemTooltipsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bEnableInventoryItemTooltips")); }
	bool& bRemoteInventoryShowCraftablesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bRemoteInventoryShowCraftables")); }
	bool& bNoTooltipDelayField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bNoTooltipDelay")); }
	int& LocalItemSortTypeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.LocalItemSortType")); }
	int& LocalCraftingSortTypeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.LocalCraftingSortType")); }
	bool& bCustomCosmeticDefaultItemsTabField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bCustomCosmeticDefaultItemsTab")); }
	bool& bCustomCosmeticLocalTabExpandedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bCustomCosmeticLocalTabExpanded")); }
	int& RemoteItemSortTypeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.RemoteItemSortType")); }
	int& RemoteCraftingSortTypeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.RemoteCraftingSortType")); }
	int& WorldMarketSortTypeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.WorldMarketSortType")); }
	int& LocalMarketSortTypeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.LocalMarketSortType")); }
	int& WorldMarketSortType_AllyField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.WorldMarketSortType_Ally")); }
	int& LocalMarketSortType_AllyField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.LocalMarketSortType_Ally")); }
	int& MarketFilterTypeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.MarketFilterType")); }
	bool& bPreventDinoNameTagsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bPreventDinoNameTags")); }
	int& VersionMetaTagField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.VersionMetaTag")); }
	bool& ShowExplorerNoteSubtitlesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.ShowExplorerNoteSubtitles")); }
	bool& DisableMenuMusicField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.DisableMenuMusic")); }
	bool& DisableDefaultCharacterItemsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.DisableDefaultCharacterItems")); }
	bool& DisableLoadScreenMusicField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.DisableLoadScreenMusic")); }
	bool& DisableCosmeticsDynamicDownloadingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.DisableCosmeticsDynamicDownloading")); }
	bool& bRequestDefaultCharacterItemsOnceField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bRequestDefaultCharacterItemsOnce")); }
	bool& bHasSeenGen2IntroField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bHasSeenGen2Intro")); }
	bool& bHasSetupDifficultySPField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bHasSetupDifficultySP")); }
	bool& bHasSetupVisualSettingsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bHasSetupVisualSettings")); }
	bool& bDontReduceGameResolutionInInventoryField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bDontReduceGameResolutionInInventory")); }
	bool& bDisableVirtualKeyboardField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bDisableVirtualKeyboard")); }
	TArray<__int64, TSizedDefaultAllocator<32> >& DLCModIDsLastSessionField() { return *GetNativePointerField<TArray<__int64, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.DLCModIDsLastSession")); }
	int& DynamicDownloadSpeedField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.DynamicDownloadSpeed")); }
	bool& bAssociateIDWithOverwolfRunningField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bAssociateIDWithOverwolfRunning")); }
	bool& bHasEmptyStoreField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bHasEmptyStore")); }
	bool& bHasRunAutoSettingsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bHasRunAutoSettings")); }
	bool& bHideFloatingPlayerNamesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bHideFloatingPlayerNames")); }
	bool& bHideGamepadItemSelectionModifierField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bHideGamepadItemSelectionModifier")); }
	bool& bToggleExtendedHUDInfoField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bToggleExtendedHUDInfo")); }
	bool& PlayActionWheelClickSoundField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.PlayActionWheelClickSound")); }
	bool& PlayHUDRolloverSoundField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.PlayHUDRolloverSound")); }
	int& CompanionReactionVerbosityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.CompanionReactionVerbosity")); }
	bool& EnableEnvironmentalReactionsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.EnableEnvironmentalReactions")); }
	bool& EnableRespawnReactionsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.EnableRespawnReactions")); }
	bool& EnableDeathReactionsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.EnableDeathReactions")); }
	bool& EnableSayHelloReactionsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.EnableSayHelloReactions")); }
	bool& EnableEmoteReactionsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.EnableEmoteReactions")); }
	bool& EnableMovementSoundsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.EnableMovementSounds")); }
	bool& DisableSubtitlesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.DisableSubtitles")); }
	bool& bEnableASACameraField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bEnableASACamera")); }
	bool& ConsoleAccessField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.ConsoleAccess")); }
	int& CompanionSubtitleVerbosityLevelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.CompanionSubtitleVerbosityLevel")); }
	bool& CompanionIsHiddenStateField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.CompanionIsHiddenState")); }
	int& MaxAscensionLevelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.MaxAscensionLevel")); }
	bool& bHostSessionHasBeenOpenedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bHostSessionHasBeenOpened")); }
	bool& bForceTPVCameraOffsetField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bForceTPVCameraOffset")); }
	bool& bDisableTPVCameraInterpolationField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bDisableTPVCameraInterpolation")); }
	bool& bEnableHDROutputField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bEnableHDROutput")); }
	float& HDRDisplayMinLuminanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.HDRDisplayMinLuminance")); }
	float& HDRDisplayMidLuminanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.HDRDisplayMidLuminance")); }
	float& HDRDisplayMaxLuminanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.HDRDisplayMaxLuminance")); }
	float& FoliageInteractionDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.FoliageInteractionDistance")); }
	float& FoliageInteractionDistanceLimitField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.FoliageInteractionDistanceLimit")); }
	float& FoliageInteractionQuantityLimitField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.FoliageInteractionQuantityLimit")); }
	float& HDRDisplayMinLuminanceMinValueField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.HDRDisplayMinLuminanceMinValue")); }
	float& HDRDisplayMidLuminanceMinValueField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.HDRDisplayMidLuminanceMinValue")); }
	float& HDRDisplayMaxLuminanceMinValueField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.HDRDisplayMaxLuminanceMinValue")); }
	float& HDRDisplayMinLuminanceMaxValueField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.HDRDisplayMinLuminanceMaxValue")); }
	float& HDRDisplayMidLuminanceMaxValueField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.HDRDisplayMidLuminanceMaxValue")); }
	float& HDRDisplayMaxLuminanceMaxValueField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.HDRDisplayMaxLuminanceMaxValue")); }
	float& GUI3DWidgetQualityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.GUI3DWidgetQuality")); }
	bool& bFPVClimbingGearField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bFPVClimbingGear")); }
	bool& bFPVGlidingGearField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bFPVGlidingGear")); }
	bool& bHasInitializedScreenPercentageField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bHasInitializedScreenPercentage")); }
	int& MaxLastDeathMarkField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.MaxLastDeathMark")); }
	bool& bSaveLastDeathMarkField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bSaveLastDeathMark")); }
	bool& bShowPingsOnMapField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bShowPingsOnMap")); }
	bool& bShowDinosOnMapField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bShowDinosOnMap")); }
	bool& bShowWaypointsOnMapField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bShowWaypointsOnMap")); }
	bool& bShowPlayersOnMapField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bShowPlayersOnMap")); }
	bool& bShowBedsOnMapField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bShowBedsOnMap")); }
	bool& bShowMissionsOnMapField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bShowMissionsOnMap")); }
	float& AimAssistStrengthMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.AimAssistStrengthMultiplier")); }
	float& ScreenPercentageField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.ScreenPercentage")); }
	bool& bForceShowRadialWheelTextsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bForceShowRadialWheelTexts")); }
	bool& bHideStructurePlacementCrosshairField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bHideStructurePlacementCrosshair")); }
	float& SavedMainMapZoomField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.SavedMainMapZoom")); }
	float& SavedOverlayMapZoomField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.SavedOverlayMapZoom")); }
	bool& bMinimalUIField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bMinimalUI")); }
	TEnumAsByte<ETooltipMode::Type>& FloatingTooltipStructureModeField() { return *GetNativePointerField<TEnumAsByte<ETooltipMode::Type>*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.FloatingTooltipStructureMode")); }
	TEnumAsByte<ETooltipMode::Type>& FloatingTooltipDinoModeField() { return *GetNativePointerField<TEnumAsByte<ETooltipMode::Type>*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.FloatingTooltipDinoMode")); }
	TEnumAsByte<ETooltipMode::Type>& FloatingTooltipDroppedItemsModeField() { return *GetNativePointerField<TEnumAsByte<ETooltipMode::Type>*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.FloatingTooltipDroppedItemsMode")); }
	TEnumAsByte<ETooltipMode::Type>& FloatingTooltipPlayerModeField() { return *GetNativePointerField<TEnumAsByte<ETooltipMode::Type>*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.FloatingTooltipPlayerMode")); }
	TEnumAsByte<ENotificationMode::Type>& TopNotificationModeField() { return *GetNativePointerField<TEnumAsByte<ENotificationMode::Type>*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.TopNotificationMode")); }
	TEnumAsByte<ENotificationMode::Type>& ItemNotificationModeField() { return *GetNativePointerField<TEnumAsByte<ENotificationMode::Type>*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.ItemNotificationMode")); }
	bool& bMinimapOverlayUseLowOpacityField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bMinimapOverlayUseLowOpacity")); }
	int& FilterTypeInventoryLocalField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.FilterTypeInventoryLocal")); }
	int& FilterTypeInventoryRemoteField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.FilterTypeInventoryRemote")); }
	int& FilterTypeCustomCosmeticItemsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.FilterTypeCustomCosmeticItems")); }
	int& FilterTypeCustomCosmeticSkinsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.FilterTypeCustomCosmeticSkins")); }
	TEnumAsByte<EAimAssistType::Type>& bUseGamepadAimAssistField() { return *GetNativePointerField<TEnumAsByte<EAimAssistType::Type>*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bUseGamepadAimAssist")); }
	float& Gamma1Field() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.Gamma1")); }
	float& Gamma2Field() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.Gamma2")); }
	bool& bDisableBloomField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bDisableBloom")); }
	bool& bDisableLightShaftsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bDisableLightShafts")); }
	bool& bUseLowQualityLevelStreamingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bUseLowQualityLevelStreaming")); }
	bool& bUseDistanceFieldAmbientOcclusionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bUseDistanceFieldAmbientOcclusion")); }
	bool& bPreventItemCraftingSoundsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bPreventItemCraftingSounds")); }
	bool& bHighQualityAnisotropicFilteringField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bHighQualityAnisotropicFiltering")); }
	float& AmbientSoundVolumeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.AmbientSoundVolume")); }
	bool& bUseOldThirdPersonCameraTraceField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bUseOldThirdPersonCameraTrace")); }
	bool& bUseOldThirdPersonCameraOffsetField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bUseOldThirdPersonCameraOffset")); }
	bool& bShowedGenesisDLCBackgroundField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bShowedGenesisDLCBackground")); }
	bool& bShowedGenesis2DLCBackgroundField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bShowedGenesis2DLCBackground")); }
	int& LastBrowsedDLCVersionField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.LastBrowsedDLCVersion")); }
	bool& bHasStartedTheGameOnceField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bHasStartedTheGameOnce")); }
	bool& bHasLoadedLostColonyMainMenuOnceField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bHasLoadedLostColonyMainMenuOnce")); }
	bool& bViewedAnimatedSeriesTrailerField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bViewedAnimatedSeriesTrailer")); }
	bool& bViewedARK2TrailerField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bViewedARK2Trailer")); }
	bool& bShowRTSKeyBindsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bShowRTSKeyBinds")); }
	float& TemporaryMusicStingerReductionMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.TemporaryMusicStingerReductionMultiplier")); }
	bool& bHasCompletedGen2Field() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bHasCompletedGen2")); }
	bool& bEnableFootstepDecalsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bEnableFootstepDecals")); }
	bool& bEnableFootstepParticlesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bEnableFootstepParticles")); }
	bool& bShowInfoButtonsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bShowInfoButtons")); }
	bool& bDisablePaintingsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bDisablePaintings")); }
	bool& StopExplorerNoteAudioOnCloseField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.StopExplorerNoteAudioOnClose")); }
	bool& bVibrationField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bVibration")); }
	bool& bUIVibrationField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bUIVibration")); }
	float& radialSelectionSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.radialSelectionSpeed")); }
	float& radialSelectionSpeedConstantField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.radialSelectionSpeedConstant")); }
	bool& bDisableVirtualCursorField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bDisableVirtualCursor")); }
	bool& DetailGraphicsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.DetailGraphics")); }
	bool& PreventDetailGraphicsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.PreventDetailGraphics")); }
	int& GroundClutterRadiusField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.GroundClutterRadius")); }
	int& HFSQualityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.HFSQuality")); }
	bool& bMenuGyroField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bMenuGyro")); }
	float& gyroSensitivityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.gyroSensitivity")); }
	float& virtualCursorSensitivityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.virtualCursorSensitivity")); }
	float& BubbleParticlesMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.BubbleParticlesMultiplier")); }
	float& CrosshairScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.CrosshairScale")); }
	float& CrosshairOpacityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.CrosshairOpacity")); }
	FLinearColor& CrosshairColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.CrosshairColor")); }
	UE::Math::TVector2<double>& CrosshairColorPickerValueField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.CrosshairColorPickerValue")); }
	FLinearColor& CrosshairColorOverEnemyField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.CrosshairColorOverEnemy")); }
	UE::Math::TVector2<double>& CrosshairColorPickerValueOverEnemyField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.CrosshairColorPickerValueOverEnemy")); }
	FLinearColor& CrosshairColorOverAllyField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.CrosshairColorOverAlly")); }
	UE::Math::TVector2<double>& CrosshairColorPickerValueOverAllyField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.CrosshairColorPickerValueOverAlly")); }
	FLinearColor& CrosshairColorHitmarkField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.CrosshairColorHitmark")); }
	UE::Math::TVector2<double>& CrosshairColorPickerValueHitmarkField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.CrosshairColorPickerValueHitmark")); }
	int& CurrentCameraModeIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.CurrentCameraModeIndex")); }
	int& CurrentDinoCameraModeIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.CurrentDinoCameraModeIndex")); }
	bool& bShowAmbientInsectsVFXField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bShowAmbientInsectsVFX")); }
	int& TextChatFilterTypeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.TextChatFilterType")); }
	int& VoiceChatFilterTypeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.VoiceChatFilterType")); }
	bool& bAutomaticallyCreateWaypointOnTamingCreaturesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bAutomaticallyCreateWaypointOnTamingCreatures")); }
	bool& bAutomaticallyCreatePOIOnDeathField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bAutomaticallyCreatePOIOnDeath")); }
	bool& bHasCFAuthCFForClientSessionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bHasCFAuthCFForClientSession")); }
	bool& bCustomCosmeticsDefaultSupressedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bCustomCosmeticsDefaultSupressed")); }
	int& EnableDLSSField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.EnableDLSS")); }
	bool& bEnableDLFGField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bEnableDLFG")); }
	int& FrameMultiplierField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.FrameMultiplier")); }
	bool& bEnableReflexField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bEnableReflex")); }
	int& SuperResolutionQualityLevelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.SuperResolutionQualityLevel")); }
	bool& bIsInUISpawnField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bIsInUISpawn")); }
	bool& bOCIOIsEnabledField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.bOCIOIsEnabled")); }
	FString& OCIOAssetField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.OCIOAsset")); }
	int& OCIOColorSpaceField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.OCIOColorSpace")); }
	int& OCIODisplayViewField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.OCIODisplayView")); }
	UOpenColorIOConfiguration*& CurrentOCIOConfigurationField() { return *GetNativePointerField<UOpenColorIOConfiguration**>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.CurrentOCIOConfiguration")); }
	FOpenColorIODisplayConfiguration& CurrenOCIODisplayConfigurationField() { return *GetNativePointerField<FOpenColorIODisplayConfiguration*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.CurrenOCIODisplayConfiguration")); }
	FWorldSettingsScalabilityOverrides& CurrentWorldSettingsOverridesField() { return *GetNativePointerField<FWorldSettingsScalabilityOverrides*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.CurrentWorldSettingsOverrides")); }
	int& PrevVSMEnableValueField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.PrevVSMEnableValue")); }
	FDelegateHandle& addedQualityChangedCallbackField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.addedQualityChangedCallback")); }
	FTimerHandle& CosmeticSaveHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.CosmeticSaveHandle")); }
	__int64& LastSavedCosmeticsTimeField() { return *GetNativePointerField<__int64*>(this, ASAAPI_CACHED_FIELD("UShooterGameUserSettings.LastSavedCosmeticsTime")); }
	EWindowMode::Type GetCurrentFullscreenMode() { return NativeCall<EWindowMode::Type>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.GetCurrentFullscreenMode()")); }
	FString* GetFSRQualityModeName(FString* result, int QualityMode) { return NativeCall<FString*, FString*, int>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.GetFSRQualityModeName(int)"), result, QualityMode); }
	void ApplySFXVolumes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.ApplySFXVolumes()")); }
	void MarkDLCBrowsed(int DLCVersion) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.MarkDLCBrowsed(int)"), DLCVersion); }
	bool GetDLSSSupported() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.GetDLSSSupported()")); }
	static UShooterGameUserSettings* GetUserSettings() { return NativeCall<UShooterGameUserSettings*>(nullptr, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.GetUserSettings()")); }
	void UpdateCustomCosmeticUserSettingName(const FCFCoreMod& mod) { NativeCall<void, const FCFCoreMod&>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.UpdateCustomCosmeticUserSettingName(FCFCoreMod&)"), mod); }
	void SetEnableFSRFG(bool bEnable) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.SetEnableFSRFG(bool)"), bEnable); }
	void ApplyCurrentOCIOSettings() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.ApplyCurrentOCIOSettings()")); }
	int GetDLSSModeIndex(const FString& Value) { return NativeCall<int, const FString&>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.GetDLSSModeIndex(FString&)"), Value); }
	bool GetEnableFSRFG() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.GetEnableFSRFG()")); }
	static int RateGPUPerf() { return NativeCall<int>(nullptr, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.RateGPUPerf()")); }
	void SetFrameGenMultiplier(int GenFrames) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.SetFrameGenMultiplier(int)"), GenFrames); }
	static int RateGPUMemory() { return NativeCall<int>(nullptr, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.RateGPUMemory()")); }
	void ResolveDLCModInstallActions(const TArray<__int64, TSizedDefaultAllocator<32> >& in_modIDs, TArray<__int64, TSizedDefaultAllocator<32> >& out_InstallMods, TArray<__int64, TSizedDefaultAllocator<32> >& out_UninstallMods) { NativeCall<void, const TArray<__int64, TSizedDefaultAllocator<32> >&, TArray<__int64, TSizedDefaultAllocator<32> >&, TArray<__int64, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.ResolveDLCModInstallActions(TArray<__int64,TSizedDefaultAllocator<32>>&,TArray<__int64,TSizedDefaultAllocator<32>>&,TArray<__int64,TSizedDefaultAllocator<32>>&)"), in_modIDs, out_InstallMods, out_UninstallMods); }
	int GetFrameGenMultiplier() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.GetFrameGenMultiplier()")); }
	TArray<int, TSizedDefaultAllocator<32> >* GetSupportedSuperResolutionQualityLevels(TArray<int, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<int, TSizedDefaultAllocator<32> >*, TArray<int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.GetSupportedSuperResolutionQualityLevels()"), result); }
	void SetEnableReflex(bool bEnable) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.SetEnableReflex(bool)"), bEnable); }
	void ResetDefaultGraphicsSetting() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.ResetDefaultGraphicsSetting()")); }
	void AddToAgreedToTerms() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.AddToAgreedToTerms()")); }
	void ApplyVolumeSettings() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.ApplyVolumeSettings()")); }
	void LoadSettings(bool bForceReload) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.LoadSettings(bool)"), bForceReload); }
	void AddPMXM(const FOwnedPremiumMods& OwnedPremiumMods) { NativeCall<void, const FOwnedPremiumMods&>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.AddPMXM(FOwnedPremiumMods&)"), OwnedPremiumMods); }
	FString* GetLowLatencySystemName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.GetLowLatencySystemName()"), result); }
	bool GetEnableDLFG() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.GetEnableDLFG()")); }
	void DoSaveCosmeticsUserSettings() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.DoSaveCosmeticsUserSettings()")); }
	bool GetEnableLowLatency() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.GetEnableLowLatency()")); }
	FString* GetFSRProviderName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.GetFSRProviderName()"), result); }
	static double GetGPUMemoryGB() { return NativeCall<double>(nullptr, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.GetGPUMemoryGB()")); }
	bool HasAgreedToTerms() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.HasAgreedToTerms()")); }
	void ApplySettings(bool bCheckForCommandLineOverrides) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.ApplySettings(bool)"), bCheckForCommandLineOverrides); }
	void GetMotionState(UE::Math::TVector<double>* pTilt, UE::Math::TVector<double>* pRotationRate, UE::Math::TVector<double>* pGravity, UE::Math::TVector<double>* pAcceleration) { NativeCall<void, UE::Math::TVector<double>*, UE::Math::TVector<double>*, UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.GetMotionState(UE::Math::TVector<double>*,UE::Math::TVector<double>*,UE::Math::TVector<double>*,UE::Math::TVector<double>*)"), pTilt, pRotationRate, pGravity, pAcceleration); }
	void ApplyInGameSettings() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.ApplyInGameSettings()")); }
	void ResetDefaultOptionsSetting() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.ResetDefaultOptionsSetting()")); }
	void TimerSaveCosmeticsUserSettings() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.TimerSaveCosmeticsUserSettings()")); }
	void ApplyGammaWithCurrentSetting() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.ApplyGammaWithCurrentSetting()")); }
	bool GetEnableReflex() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.GetEnableReflex()")); }
	void ApplyGammaWithNormalizedValue(float NormalizedValue) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.ApplyGammaWithNormalizedValue(float)"), NormalizedValue); }
	bool GetShouldResetCinematicForNote(int ExplorerNoteId) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.GetShouldResetCinematicForNote(int)"), ExplorerNoteId); }
	void ApplyCurrentWorldSettingsOverrides() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.ApplyCurrentWorldSettingsOverrides()")); }
	void EnableHDRDisplayOutputInternal(bool bEnable, int DisplayNits, bool bFromUserSettings) { NativeCall<void, bool, int, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.EnableHDRDisplayOutputInternal(bool,int,bool)"), bEnable, DisplayNits, bFromUserSettings); }
	void SetScreenPercentageClamped(float screenPct) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.SetScreenPercentageClamped(float)"), screenPct); }
	void ManageShadowSetting() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.ManageShadowSetting()")); }
	bool GetDLFGSupported() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.GetDLFGSupported()")); }
	float GetAmbientSoundVolume() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.GetAmbientSoundVolume()")); }
	bool InitGraphicsQuality() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.InitGraphicsQuality()")); }
	float GetVolumeByType(unsigned char VolumeType) { return NativeCall<float, unsigned char>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.GetVolumeByType(unsignedchar)"), VolumeType); }
	void SetEnableLowLatency(bool bEnable) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.SetEnableLowLatency(bool)"), bEnable); }
	void ResetAllCinematicForNotes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.ResetAllCinematicForNotes()")); }
	void SetToDefaults() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.SetToDefaults()")); }
	FString* GetSuperResolutionQualityLevelName(FString* result, int QualityLevel) { return NativeCall<FString*, FString*, int>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.GetSuperResolutionQualityLevelName(int)"), result, QualityLevel); }
	void ForceMuteOtherSounds(float ReductionMultiplier) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.ForceMuteOtherSounds(float)"), ReductionMultiplier); }
	void AssociateIDWithOverwolf() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.AssociateIDWithOverwolf()")); }
	TArray<int, TSizedDefaultAllocator<32> >* GetSupportedFSRQualityModes(TArray<int, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<int, TSizedDefaultAllocator<32> >*, TArray<int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.GetSupportedFSRQualityModes()"), result); }
	int GetSuperResolutionQualityLevelIndex(int QualityLevelIndex, bool bFromUI) { return NativeCall<int, int, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.GetSuperResolutionQualityLevelIndex(int,bool)"), QualityLevelIndex, bFromUI); }
	bool GetLowLatencySupported() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.GetLowLatencySupported()")); }
	void SetFSRQualityMode(int QualityMode, bool bWriteToConfig) { NativeCall<void, int, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.SetFSRQualityMode(int,bool)"), QualityMode, bWriteToConfig); }
	bool IsFSR4Supported() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.IsFSR4Supported()")); }
	void ResetDefaultAudioSetting() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.ResetDefaultAudioSetting()")); }
	bool SetSuperResolutionMethod(const FString& Method) { return NativeCall<bool, const FString&>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.SetSuperResolutionMethod(FString&)"), Method); }
	int GetFSRQualityMode() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.GetFSRQualityMode()")); }
	bool UseFirstPersonRiding() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.UseFirstPersonRiding()")); }
	int GetSuperResolutionQualityLevel() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.GetSuperResolutionQualityLevel()")); }
	void AllModulesLoaded() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.AllModulesLoaded()")); }
	void SetEnableDLFG(bool bEnable) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.SetEnableDLFG(bool)"), bEnable); }
	bool GetEnableDLSS() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.GetEnableDLSS()")); }
	int GetDLSSMode() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.GetDLSSMode()")); }
	void SetMasterAudioVolume(float volume) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.SetMasterAudioVolume(float)"), volume); }
	void SetDLSSQualityMode(const FString& mode) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.SetDLSSQualityMode(FString&)"), mode); }
	void SetWorldSettingsOverrides(const FWorldSettingsScalabilityOverrides& Overrides) { NativeCall<void, const FWorldSettingsScalabilityOverrides&>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.SetWorldSettingsOverrides(FWorldSettingsScalabilityOverrides&)"), Overrides); }
	void UpdateResolutionQuality() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.UpdateResolutionQuality()")); }
	void ApplyHardwareBenchmarkResults() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.ApplyHardwareBenchmarkResults()")); }
	void RemoveInGameSettings() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.RemoveInGameSettings()")); }
	int GetFSRQualityModeIndex(const FString& Value) { return NativeCall<int, const FString&>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.GetFSRQualityModeIndex(FString&)"), Value); }
	bool GetReflexSupported() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.GetReflexSupported()")); }
	void SetEnableDLSS(bool bEnable) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.SetEnableDLSS(bool)"), bEnable); }
	void ValidateSettings() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.ValidateSettings()")); }
	float GetMasterAudioVolume() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.GetMasterAudioVolume()")); }
	void SaveSettings() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.SaveSettings()")); }
	bool GetEnableFSR() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.GetEnableFSR()")); }
	void UpdateScreenPercentage(bool bForceToMedium) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.UpdateScreenPercentage(bool)"), bForceToMedium); }
	void UpdateCustomCosmeticUserSetting(__int64 ForModID, bool bSuppressed, bool bSetSeen) { NativeCall<void, __int64, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameUserSettings.UpdateCustomCosmeticUserSetting(__int64,bool,bool)"), ForModID, bSuppressed, bSetSeen); }
};
