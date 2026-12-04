#pragma once
#include "BulkForward.h"
#include "UStatsPanelWidget.h"

struct UStatsPanelWidget_Character : public UStatsPanelWidget
{
public:
	UStatsPanelWidget_Character() = delete;
	~UStatsPanelWidget_Character() = delete;
	UStatsPanelWidget_Character(const UStatsPanelWidget_Character&) = delete;
	UStatsPanelWidget_Character& operator=(const UStatsPanelWidget_Character&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UStatsPanelWidget_Character"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UStatsPanelWidget_Character"); }

	FName& PlayerStatusBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.PlayerStatusBoxName")); }
	FName& ExperienceBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.ExperienceBoxName")); }
	FName& UpgradesBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.UpgradesBoxName")); }
	FName& EquipmentDataListPanelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.EquipmentDataListPanelName")); }
	FName& DisabledEquipmentPanelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.DisabledEquipmentPanelName")); }
	FName& GenderSwitcherNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.GenderSwitcherName")); }
	FName& NameLabelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.NameLabelName")); }
	FName& LevelLabelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.LevelLabelName")); }
	FName& TribeLabelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.TribeLabelName")); }
	FName& BiomeRegionLabelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.BiomeRegionLabelName")); }
	FName& SpawnRegionLabelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.SpawnRegionLabelName")); }
	FName& TameLimitLabelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.TameLimitLabelName")); }
	FName& ArmorLabelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.ArmorLabelName")); }
	FName& HypothermalInsulationLabelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.HypothermalInsulationLabelName")); }
	FName& HyperthermalInsulationLabelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.HyperthermalInsulationLabelName")); }
	FName& HypothermalInsulationNameLabelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.HypothermalInsulationNameLabelName")); }
	FName& HyperthermalInsulationNameLabelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.HyperthermalInsulationNameLabelName")); }
	FName& ExperienceBarNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.ExperienceBarName")); }
	FName& ExperienceLabelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.ExperienceLabelName")); }
	FName& ImprintingStatWidgetNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.ImprintingStatWidgetName")); }
	FName& ShowAncestorsButtonNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.ShowAncestorsButtonName")); }
	FName& ShowTraitsButtonNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.ShowTraitsButtonName")); }
	FName& NumUpgradePointsAvailableLabelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.NumUpgradePointsAvailableLabelName")); }
	FName& HyperthermalInsulationBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.HyperthermalInsulationBoxName")); }
	FName& HypothermalInsulationBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.HypothermalInsulationBoxName")); }
	FName& TameLimitBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.TameLimitBoxName")); }
	FName& StatDayValueTextBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.StatDayValueTextBlockName")); }
	FName& StatTimeValueTextBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.StatTimeValueTextBlockName")); }
	FName& StatTmpValueTextBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.StatTmpValueTextBlockName")); }
	FName& StatWindValueTextBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.StatWindValueTextBlockName")); }
	UCanvasPanel*& DisabledEquipmentPanelField() { return *GetNativePointerField<UCanvasPanel**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.DisabledEquipmentPanel")); }
	UDataListPanel*& EquipmentDataListPanelField() { return *GetNativePointerField<UDataListPanel**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.EquipmentDataListPanel")); }
	UWidgetSwitcher*& GenderSwitcherField() { return *GetNativePointerField<UWidgetSwitcher**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.GenderSwitcher")); }
	UTextBlock*& NameLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.NameLabel")); }
	UTextBlock*& LevelTitleLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.LevelTitleLabel")); }
	UTextBlock*& LevelLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.LevelLabel")); }
	UTextBlock*& TribeLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.TribeLabel")); }
	UTextBlock*& BiomeRegionLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.BiomeRegionLabel")); }
	UTextBlock*& SpawnRegionLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.SpawnRegionLabel")); }
	UTextBlock*& TameLimitLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.TameLimitLabel")); }
	UTextBlock*& ArmorLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.ArmorLabel")); }
	UTextBlock*& ArmorTitleLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.ArmorTitleLabel")); }
	UTextBlock*& HypothermalInsulationNameLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.HypothermalInsulationNameLabel")); }
	UTextBlock*& HyperthermalInsulationNameLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.HyperthermalInsulationNameLabel")); }
	UTextBlock*& HypothermalInsulationValueLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.HypothermalInsulationValueLabel")); }
	UTextBlock*& HyperthermalInsulationValueLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.HyperthermalInsulationValueLabel")); }
	UTextBlock*& NumUpgradePointsAvailableLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.NumUpgradePointsAvailableLabel")); }
	UTextBlock*& PointsAvailableLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.PointsAvailableLabel")); }
	UTextBlock*& StatDayValueTextBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.StatDayValueTextBlock")); }
	UTextBlock*& StatTimeValueTextBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.StatTimeValueTextBlock")); }
	UTextBlock*& StatTmpValueTextBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.StatTmpValueTextBlock")); }
	UTextBlock*& StatWindValueTextBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.StatWindValueTextBlock")); }
	UTextBlock*& StatWindTitleTextBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.StatWindTitleTextBlock")); }
	UCharacterViewPanelWidget*& CharacterViewPanelWidgetField() { return *GetNativePointerField<UCharacterViewPanelWidget**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.CharacterViewPanelWidget")); }
	UBorder*& BorderCharacterPreviewField() { return *GetNativePointerField<UBorder**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.BorderCharacterPreview")); }
	UProgressBar*& ExperienceBarField() { return *GetNativePointerField<UProgressBar**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.ExperienceBar")); }
	UTextBlock*& ExperienceLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.ExperienceLabel")); }
	UWidget*& PlayerStatusBoxField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.PlayerStatusBox")); }
	UWidget*& ExperienceBoxField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.ExperienceBox")); }
	UWidget*& UpgradesBoxField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.UpgradesBox")); }
	UWidget*& HyperthermalInsulationBoxField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.HyperthermalInsulationBox")); }
	UWidget*& HypothermalInsulationBoxField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.HypothermalInsulationBox")); }
	UWidget*& TameLimitBoxField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.TameLimitBox")); }
	UWidget*& WindStatBoxField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.WindStatBox")); }
	UButton*& ShowAncestorsButtonField() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.ShowAncestorsButton")); }
	UButton*& ShowTraitsButtonField() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.ShowTraitsButton")); }
	UWidget*& StatInfoBoxField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.StatInfoBox")); }
	UImage*& MutagenIconField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.MutagenIcon")); }
	UWidget*& MutagenBoxField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.MutagenBox")); }
	UWidgetSwitcher*& WidgetSwitcherBuffField() { return *GetNativePointerField<UWidgetSwitcher**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.WidgetSwitcherBuff")); }
	UScrollBox*& ScrollBoxBuffsField() { return *GetNativePointerField<UScrollBox**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.ScrollBoxBuffs")); }
	UStructureStatWidget*& ImprintingStatField() { return *GetNativePointerField<UStructureStatWidget**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.ImprintingStat")); }
	UButton*& ToggleCharacterPreviewField() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.ToggleCharacterPreview")); }
	bool& bIsOnBuffTabField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.bIsOnBuffTab")); }
	bool& bForceShowPetEquipmentSlotField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.bForceShowPetEquipmentSlot")); }
	UPrimalCharacterStatusComponent*& StatusCharacterField() { return *GetNativePointerField<UPrimalCharacterStatusComponent**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.StatusCharacter")); }
	TArray<UPanelBuffTypeUI*, TSizedDefaultAllocator<32> >& BuffPanelsField() { return *GetNativePointerField<TArray<UPanelBuffTypeUI*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.BuffPanels")); }
	bool& bIsOnCustomCosmeticTabField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget_Character.bIsOnCustomCosmeticTab")); }
	void SwitchTabStats(int TabIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UStatsPanelWidget_Character.SwitchTabStats(int)"), TabIndex); }
	void RemoveFromViewport() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStatsPanelWidget_Character.RemoveFromViewport()")); }
	void SetInventoryComp(UPrimalInventoryComponent* InInventoryComponent) { NativeCall<void, UPrimalInventoryComponent*>(this, ASAAPI_CACHED_FUNCTION("UStatsPanelWidget_Character.SetInventoryComp(UPrimalInventoryComponent*)"), InInventoryComponent); }
	void ClickedButton(UWidget* clickedButton) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UStatsPanelWidget_Character.ClickedButton(UWidget*)"), clickedButton); }
	void ShowCustomCosmeticTab(bool Show) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UStatsPanelWidget_Character.ShowCustomCosmeticTab(bool)"), Show); }
	void OnSwitchTabStatsBP(int TabIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UStatsPanelWidget_Character.OnSwitchTabStatsBP(int)"), TabIndex); }
	void RefreshStats() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStatsPanelWidget_Character.RefreshStats()")); }
	UCharacterViewPanelWidget* GetCharacterPanelPreview() { return NativeCall<UCharacterViewPanelWidget*>(this, ASAAPI_CACHED_FUNCTION("UStatsPanelWidget_Character.GetCharacterPanelPreview()")); }
	void RefreshItemLists() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStatsPanelWidget_Character.RefreshItemLists()")); }
	UDataListPanel* GetEquipmentDataList() { return NativeCall<UDataListPanel*>(this, ASAAPI_CACHED_FUNCTION("UStatsPanelWidget_Character.GetEquipmentDataList()")); }
	void SetupSpecialWidgetAdjacents(UWidget* InWidget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UStatsPanelWidget_Character.SetupSpecialWidgetAdjacents(UWidget*)"), InWidget); }
	void GameTick(const FGeometry& MyGeometry, float InDeltaTime) { NativeCall<void, const FGeometry&, float>(this, ASAAPI_CACHED_FUNCTION("UStatsPanelWidget_Character.GameTick(FGeometry&,float)"), MyGeometry, InDeltaTime); }
	void OnSwitchTabStatsBuffBP(bool bShowingStats) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UStatsPanelWidget_Character.OnSwitchTabStatsBuffBP(bool)"), bShowingStats); }
	void OnEquipmentSlotDoubleClicked(UDataListEntryButton* theButton) { NativeCall<void, UDataListEntryButton*>(this, ASAAPI_CACHED_FUNCTION("UStatsPanelWidget_Character.OnEquipmentSlotDoubleClicked(UDataListEntryButton*)"), theButton); }
	void RefreshBuffsTab() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStatsPanelWidget_Character.RefreshBuffsTab()")); }
	void UpdateLinkedCharacterStatus() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStatsPanelWidget_Character.UpdateLinkedCharacterStatus()")); }
	void Init(UUI_Inventory* InInventoryUI) { NativeCall<void, UUI_Inventory*>(this, ASAAPI_CACHED_FUNCTION("UStatsPanelWidget_Character.Init(UUI_Inventory*)"), InInventoryUI); }
	void SwitchTabStatsBuff(bool bShowStats) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UStatsPanelWidget_Character.SwitchTabStatsBuff(bool)"), bShowStats); }
};
