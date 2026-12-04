#pragma once
#include "BulkForward.h"
#include "UTooltipSmartLayoutWidget.h"

struct UPrimalItemInventoryToolTipWidget : public UTooltipSmartLayoutWidget
{
public:
	UPrimalItemInventoryToolTipWidget() = delete;
	~UPrimalItemInventoryToolTipWidget() = delete;
	UPrimalItemInventoryToolTipWidget(const UPrimalItemInventoryToolTipWidget&) = delete;
	UPrimalItemInventoryToolTipWidget& operator=(const UPrimalItemInventoryToolTipWidget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalItemInventoryToolTipWidget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalItemInventoryToolTipWidget"); }

	FName& fnameMainInfo_SwitcherField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.fnameMainInfo_Switcher")); }
	FName& fnameMainInfo_Full_IconField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.fnameMainInfo_Full_Icon")); }
	FName& fnameMainInfo_Full_DescriptionLabelField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.fnameMainInfo_Full_DescriptionLabel")); }
	FName& fnameMainInfo_DescOnly_DescriptionLabelField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.fnameMainInfo_DescOnly_DescriptionLabel")); }
	FSlateColor& MainInfoColorField() { return *GetNativePointerField<FSlateColor*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.MainInfoColor")); }
	TArray<FName, TSizedDefaultAllocator<32> >& fnameGeneral_LabelNamesField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.fnameGeneral_LabelNames")); }
	TArray<FName, TSizedDefaultAllocator<32> >& fnameGeneral_GroupNamesField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.fnameGeneral_GroupNames")); }
	float& General_GroupFreqField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.General_GroupFreq")); }
	TArray<FName, TSizedDefaultAllocator<32> >& fnameStat_LabelNamesField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.fnameStat_LabelNames")); }
	TArray<FName, TSizedDefaultAllocator<32> >& fnameStat_GroupNamesField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.fnameStat_GroupNames")); }
	float& Stat_GroupFreqField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.Stat_GroupFreq")); }
	FName& fnameCraftPanelField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.fnameCraftPanel")); }
	FName& fnameCraftTitleLabelField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.fnameCraftTitleLabel")); }
	TArray<FName, TSizedDefaultAllocator<32> >& fnameCraft_RequirementLabelsField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.fnameCraft_RequirementLabels")); }
	TArray<FName, TSizedDefaultAllocator<32> >& fnameCraft_RequirementIconsField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.fnameCraft_RequirementIcons")); }
	TArray<FName, TSizedDefaultAllocator<32> >& fnameCraft_GroupNamesField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.fnameCraft_GroupNames")); }
	float& Craft_GroupFreqField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.Craft_GroupFreq")); }
	FSlateColor& Craft_RequirementsMetField() { return *GetNativePointerField<FSlateColor*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.Craft_RequirementsMet")); }
	FSlateColor& Craft_RequirementsUnmetField() { return *GetNativePointerField<FSlateColor*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.Craft_RequirementsUnmet")); }
	FSlateColor& DurabilityAboveMaxColorField() { return *GetNativePointerField<FSlateColor*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.DurabilityAboveMaxColor")); }
	FSlateColor& NormalTextColorField() { return *GetNativePointerField<FSlateColor*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.NormalTextColor")); }
	FSlateColor& NormalSecondTextColorField() { return *GetNativePointerField<FSlateColor*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.NormalSecondTextColor")); }
	FSlateColor& NormalGeneralTextColorField() { return *GetNativePointerField<FSlateColor*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.NormalGeneralTextColor")); }
	UTexture2D*& EngramBgField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.EngramBg")); }
	UTexture2D*& BlueprintBgField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.BlueprintBg")); }
	UTexture2D*& TekgramBgField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.TekgramBg")); }
	UTexture2D*& ItemQualityOverlayField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.ItemQualityOverlay")); }
	UTextBlock*& CraftingRequirementsCustomLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.CraftingRequirementsCustomLabel")); }
	FName& TraitGroupNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.TraitGroupName")); }
	TArray<FName, TSizedDefaultAllocator<32> >& TraitLabelNamesField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.TraitLabelNames")); }
	TArray<FName, TSizedDefaultAllocator<32> >& TraitIconNamesField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.TraitIconNames")); }
	int& framesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.frames")); }
	TWeakObjectPtr<UPrimalItem, FWeakObjectPtr>& MyItemField() { return *GetNativePointerField<TWeakObjectPtr<UPrimalItem, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.MyItem")); }
	UPrimalRichTextBlock*& theItemDescField() { return *GetNativePointerField<UPrimalRichTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.theItemDesc")); }
	UWidgetSwitcher*& MainInfo_SwitcherField() { return *GetNativePointerField<UWidgetSwitcher**>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.MainInfo_Switcher")); }
	UImage*& MainInfo_Full_IconField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.MainInfo_Full_Icon")); }
	UImage*& MainInfo_Full_Icon_BGField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.MainInfo_Full_Icon_BG")); }
	UImage*& MainInfo_Full_Icon_QualityOverlayField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.MainInfo_Full_Icon_QualityOverlay")); }
	UPrimalRichTextBlock*& MainInfo_Full_DescriptionLabelField() { return *GetNativePointerField<UPrimalRichTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.MainInfo_Full_DescriptionLabel")); }
	UPrimalRichTextBlock*& MainInfo_DescOnly_DescriptionLabelField() { return *GetNativePointerField<UPrimalRichTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.MainInfo_DescOnly_DescriptionLabel")); }
	TArray<UTextBlock*, TSizedDefaultAllocator<32> >& General_TextBlocksField() { return *GetNativePointerField<TArray<UTextBlock*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.General_TextBlocks")); }
	TArray<UWidget*, TSizedDefaultAllocator<32> >& General_GroupsField() { return *GetNativePointerField<TArray<UWidget*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.General_Groups")); }
	UWidget*& NotGrindableGroupField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.NotGrindableGroup")); }
	UWidget*& ClubARKGroupField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.ClubARKGroup")); }
	TArray<UTextBlock*, TSizedDefaultAllocator<32> >& Stat_TextBlocksField() { return *GetNativePointerField<TArray<UTextBlock*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.Stat_TextBlocks")); }
	TArray<UWidget*, TSizedDefaultAllocator<32> >& Stat_GroupsField() { return *GetNativePointerField<TArray<UWidget*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.Stat_Groups")); }
	UWidget*& Craft_PanelField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.Craft_Panel")); }
	UTextBlock*& Craft_TitleLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.Craft_TitleLabel")); }
	UTextBlock*& MoreOptionsLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.MoreOptionsLabel")); }
	TArray<UTextBlock*, TSizedDefaultAllocator<32> >& Craft_RequirementTextBlocksField() { return *GetNativePointerField<TArray<UTextBlock*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.Craft_RequirementTextBlocks")); }
	TArray<UImage*, TSizedDefaultAllocator<32> >& Craft_RequirementItemIconsField() { return *GetNativePointerField<TArray<UImage*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.Craft_RequirementItemIcons")); }
	TArray<UWidget*, TSizedDefaultAllocator<32> >& Craft_GroupsField() { return *GetNativePointerField<TArray<UWidget*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.Craft_Groups")); }
	UVerticalBox*& MouseRightClickReminderVerticalBoxField() { return *GetNativePointerField<UVerticalBox**>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.MouseRightClickReminderVerticalBox")); }
	TArray<UTextBlock*, TSizedDefaultAllocator<32> >& Trait_TextBlocksField() { return *GetNativePointerField<TArray<UTextBlock*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.Trait_TextBlocks")); }
	TArray<UImage*, TSizedDefaultAllocator<32> >& Trait_IconsField() { return *GetNativePointerField<TArray<UImage*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.Trait_Icons")); }
	UWidget*& TraitGroupField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.TraitGroup")); }
	UPrimalEngramEntry*& MyEngramEntryField() { return *GetNativePointerField<UPrimalEngramEntry**>(this, ASAAPI_CACHED_FIELD("UPrimalItemInventoryToolTipWidget.MyEngramEntry")); }
	void UpdateMainInfo(UPrimalItem& item) { NativeCall<void, UPrimalItem&>(this, ASAAPI_CACHED_FUNCTION("UPrimalItemInventoryToolTipWidget.UpdateMainInfo(UPrimalItem&)"), item); }
	void UpdateTraitsInfo(UPrimalItem& item) { NativeCall<void, UPrimalItem&>(this, ASAAPI_CACHED_FUNCTION("UPrimalItemInventoryToolTipWidget.UpdateTraitsInfo(UPrimalItem&)"), item); }
	void ResetColors() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalItemInventoryToolTipWidget.ResetColors()")); }
	void SynchronizeProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalItemInventoryToolTipWidget.SynchronizeProperties()")); }
	void UpdateToolTip(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalItemInventoryToolTipWidget.UpdateToolTip(float)"), DeltaSeconds); }
	void UpdateGeneralInfo(UPrimalItem& item) { NativeCall<void, UPrimalItem&>(this, ASAAPI_CACHED_FUNCTION("UPrimalItemInventoryToolTipWidget.UpdateGeneralInfo(UPrimalItem&)"), item); }
	void UpdateStatsInfo(UPrimalItem& item) { NativeCall<void, UPrimalItem&>(this, ASAAPI_CACHED_FUNCTION("UPrimalItemInventoryToolTipWidget.UpdateStatsInfo(UPrimalItem&)"), item); }
	void InitToolTipBP(AShooterPlayerController* HUDOwner, const FString& ToolTipString, UPrimalItem* DataListEntry) { NativeCall<void, AShooterPlayerController*, const FString&, UPrimalItem*>(this, ASAAPI_CACHED_FUNCTION("UPrimalItemInventoryToolTipWidget.InitToolTipBP(AShooterPlayerController*,FString&,UPrimalItem*)"), HUDOwner, ToolTipString, DataListEntry); }
	void UpdateCraftInfo(UPrimalItem& item) { NativeCall<void, UPrimalItem&>(this, ASAAPI_CACHED_FUNCTION("UPrimalItemInventoryToolTipWidget.UpdateCraftInfo(UPrimalItem&)"), item); }
	void UpdateTitleBar(UPrimalItem& item) { NativeCall<void, UPrimalItem&>(this, ASAAPI_CACHED_FUNCTION("UPrimalItemInventoryToolTipWidget.UpdateTitleBar(UPrimalItem&)"), item); }
	void InitToolTip(AShooterPlayerController* HUDOwner, const FString& ToolTipString, IDataListEntryInterface* DataListEntry) { NativeCall<void, AShooterPlayerController*, const FString&, IDataListEntryInterface*>(this, ASAAPI_CACHED_FUNCTION("UPrimalItemInventoryToolTipWidget.InitToolTip(AShooterPlayerController*,FString&,IDataListEntryInterface*)"), HUDOwner, ToolTipString, DataListEntry); }
	bool GetItemSpoilTimeFormatted(FString& Out, UPrimalItem& item) { return NativeCall<bool, FString&, UPrimalItem&>(this, ASAAPI_CACHED_FUNCTION("UPrimalItemInventoryToolTipWidget.GetItemSpoilTimeFormatted(FString&,UPrimalItem&)"), Out, item); }
};
