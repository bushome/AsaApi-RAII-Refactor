#pragma once
#include "BulkForward.h"
#include "UToolTipWidget.h"

struct UPrimalItemToolTipWidget : public UToolTipWidget
{
public:
	UPrimalItemToolTipWidget() = delete;
	~UPrimalItemToolTipWidget() = delete;
	UPrimalItemToolTipWidget(const UPrimalItemToolTipWidget&) = delete;
	UPrimalItemToolTipWidget& operator=(const UPrimalItemToolTipWidget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalItemToolTipWidget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalItemToolTipWidget"); }

	FString& ItemNameLabelNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemNameLabelName")); }
	FString& ItemQuantityLabelNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemQuantityLabelName")); }
	FString& ItemDescriptionLabelNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemDescriptionLabelName")); }
	FString& ItemTypeLabelNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemTypeLabelName")); }
	FString& ItemSubTypeLabelNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemSubTypeLabelName")); }
	FString& ItemIconImageNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemIconImageName")); }
	FString& ItemWeightLabelNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemWeightLabelName")); }
	FString& ItemStatsLabelNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemStatsLabelName")); }
	FString& ItemDurabilityLabelNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemDurabilityLabelName")); }
	FString& ItemQualityImageNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemQualityImageName")); }
	FString& ItemSubtypePanelNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemSubtypePanelName")); }
	FName& ItemStatsPanelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemStatsPanelName")); }
	FName& ItemCraftingPanelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemCraftingPanelName")); }
	FName& ItemCraftingRequirementsLabelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemCraftingRequirementsLabelName")); }
	FName& ItemCraftingTitleLabelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemCraftingTitleLabelName")); }
	FName& ItemCraftingQueueLabelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemCraftingQueueLabelName")); }
	FName& ItemCraftingProgressBarNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemCraftingProgressBarName")); }
	FName& ItemCraftRepairInvReqLabelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemCraftRepairInvReqLabelName")); }
	FName& SpoilIntoItemPanelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.SpoilIntoItemPanelName")); }
	FName& SpoilIntoItemNameLabelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.SpoilIntoItemNameLabelName")); }
	FName& SpoilIntoItemTimeLabelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.SpoilIntoItemTimeLabelName")); }
	FName& SpoilIntoItemIconNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.SpoilIntoItemIconName")); }
	UTexture2D*& EngramBgField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.EngramBg")); }
	UTexture2D*& BlueprintBgField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.BlueprintBg")); }
	UTexture2D*& TekgramBgField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.TekgramBg")); }
	UTexture2D*& ItemQualityOverlayField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemQualityOverlay")); }
	UTextBlock*& ItemNameLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemNameLabel")); }
	UTextBlock*& DescomposesTextField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.DescomposesText")); }
	UTextBlock*& ItemQuantityLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemQuantityLabel")); }
	UTextBlock*& DroppedByTextField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.DroppedByText")); }
	UTextBlock*& ItemTypeLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemTypeLabel")); }
	UTextBlock*& ItemSubtypeLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemSubtypeLabel")); }
	UTextBlock*& ItemWeightLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemWeightLabel")); }
	UTextBlock*& ItemStatsLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemStatsLabel")); }
	UTextBlock*& ItemDurabilityLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemDurabilityLabel")); }
	UTextBlock*& ItemCraftingTitleLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemCraftingTitleLabel")); }
	UTextBlock*& ItemCraftingQueueLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemCraftingQueueLabel")); }
	UTextBlock*& ItemCraftRepairInvReqLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemCraftRepairInvReqLabel")); }
	UTextBlock*& SpoilIntoItemNamelLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.SpoilIntoItemNamelLabel")); }
	UTextBlock*& SpoilIntoItemTimeLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.SpoilIntoItemTimeLabel")); }
	UTextBlock*& ItemRatingLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemRatingLabel")); }
	UTextBlock*& DurabilityBarLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.DurabilityBarLabel")); }
	UTextBlock*& EggHatchStatusLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.EggHatchStatusLabel")); }
	UTextBlock*& ItemRatingBarLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemRatingBarLabel")); }
	UTextBlock*& ItemRatingBarLabelPercentField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemRatingBarLabelPercent")); }
	UTextBlock*& DurabilityBarLabelPercentField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.DurabilityBarLabelPercent")); }
	UPrimalRichTextBlock*& ItemCraftingRequirementsLabelField() { return *GetNativePointerField<UPrimalRichTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemCraftingRequirementsLabel")); }
	UPrimalRichTextBlock*& ItemDescriptionLabelField() { return *GetNativePointerField<UPrimalRichTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemDescriptionLabel")); }
	UPanelWidget*& ItemCraftingPanelField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemCraftingPanel")); }
	UPanelWidget*& SpoilIntoItemPanelField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.SpoilIntoItemPanel")); }
	UPanelWidget*& ItemMainPanelField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemMainPanel")); }
	UPanelWidget*& DurabilityBarPanelField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.DurabilityBarPanel")); }
	UPanelWidget*& RatingBarPanelField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.RatingBarPanel")); }
	UPanelWidget*& DurabilityLabelContainerField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.DurabilityLabelContainer")); }
	UPanelWidget*& SpoilIconBorderField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.SpoilIconBorder")); }
	UPanelWidget*& CraftingBarPanelField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.CraftingBarPanel")); }
	UPanelWidget*& CraftingInventoryRequirementsPanelField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.CraftingInventoryRequirementsPanel")); }
	UImage*& ItemIconImageField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemIconImage")); }
	UImage*& ItemQualityImageField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemQualityImage")); }
	UImage*& SpoilIntoItemIconField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.SpoilIntoItemIcon")); }
	UImage*& ItemIconQualityOverlayField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemIconQualityOverlay")); }
	UImage*& ItemIconBackgroundField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemIconBackground")); }
	UImage*& TheItemIconCursedBGField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.TheItemIconCursedBG")); }
	TWeakObjectPtr<UPrimalItem, FWeakObjectPtr>& MyItemField() { return *GetNativePointerField<TWeakObjectPtr<UPrimalItem, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.MyItem")); }
	UMultiUseActionWidget*& MultiUseActionWidget_UIField() { return *GetNativePointerField<UMultiUseActionWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.MultiUseActionWidget_UI")); }
	UProgressBar*& ItemCraftingProgressBarField() { return *GetNativePointerField<UProgressBar**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemCraftingProgressBar")); }
	UProgressBar*& DurabilityBarField() { return *GetNativePointerField<UProgressBar**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.DurabilityBar")); }
	UProgressBar*& ItemRatingBarField() { return *GetNativePointerField<UProgressBar**>(this, ASAAPI_CACHED_FIELD("UPrimalItemToolTipWidget.ItemRatingBar")); }
	void InitToolTip(AShooterPlayerController* HUDOwner, const FString& ToolTipString, IDataListEntryInterface* DataListEntry) { NativeCall<void, AShooterPlayerController*, const FString&, IDataListEntryInterface*>(this, ASAAPI_CACHED_FUNCTION("UPrimalItemToolTipWidget.InitToolTip(AShooterPlayerController*,FString&,IDataListEntryInterface*)"), HUDOwner, ToolTipString, DataListEntry); }
	void UpdateToolTip(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalItemToolTipWidget.UpdateToolTip(float)"), DeltaSeconds); }
};
