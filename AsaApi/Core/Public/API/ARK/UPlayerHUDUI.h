#pragma once
#include "BulkForward.h"
#include "UPrimalUI.h"

class UPlayerHUDUI : public UPrimalUI
{
public:
	UPlayerHUDUI() = delete;
	~UPlayerHUDUI() = delete;
	UPlayerHUDUI(const UPlayerHUDUI&) = delete;
	UPlayerHUDUI& operator=(const UPlayerHUDUI&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPlayerHUDUI"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPlayerHUDUI"); }

	FString& SlotItemsDataListNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.SlotItemsDataListName")); }
	FName& PrimaryStatusBarsWidgetNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.PrimaryStatusBarsWidgetName")); }
	FName& SecondaryStatusBarsWidgetNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.SecondaryStatusBarsWidgetName")); }
	FName& CraftQueueItemButtonNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.CraftQueueItemButtonName")); }
	FName& ExtraProgressBarNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.ExtraProgressBarName")); }
	FString& SlotItemsDataListParentPanelNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.SlotItemsDataListParentPanelName")); }
	FName& CompassBarWidgetNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.CompassBarWidgetName")); }
	FName& ElementBarWidgetNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.ElementBarWidgetName")); }
	TArray<UPrimalRichTextBlock*, TSizedDefaultAllocator<32> >& RichTextBlocksField() { return *GetNativePointerField<TArray<UPrimalRichTextBlock*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.RichTextBlocks")); }
	bool& UsingFastInventoryField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.UsingFastInventory")); }
	TArray<FString, TSizedDefaultAllocator<32> >& UseItemKeybindingsArrayField() { return *GetNativePointerField<TArray<FString, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.UseItemKeybindingsArray")); }
	UDataListPanel*& SlotItemsDataListField() { return *GetNativePointerField<UDataListPanel**>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.SlotItemsDataList")); }
	UDataListEntryWidget*& CraftQueueItemButtonField() { return *GetNativePointerField<UDataListEntryWidget**>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.CraftQueueItemButton")); }
	UTextBlock*& CurrentTimeLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.CurrentTimeLabel")); }
	UTextBlock*& CurrentDayLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.CurrentDayLabel")); }
	UTextBlock*& CurrentTemperatureLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.CurrentTemperatureLabel")); }
	UTextBlock*& PlayerNameLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.PlayerNameLabel")); }
	UTextBlock*& CurrentUploadTimerLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.CurrentUploadTimerLabel")); }
	UTextBlock*& CurrentLocationLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.CurrentLocationLabel")); }
	UTextBlock*& OrderingGroupLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.OrderingGroupLabel")); }
	UTextBlock*& MaxStructuresInRangeLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.MaxStructuresInRangeLabel")); }
	UTextBlock*& MaxStructuresInSmallRangeLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.MaxStructuresInSmallRangeLabel")); }
	UTextBlock*& StructureDamageMultLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.StructureDamageMultLabel")); }
	UWidget*& SlotItemPanelField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.SlotItemPanel")); }
	UWidget*& Alt_ModifierRefField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.Alt_ModifierRef")); }
	UWidget*& GamepadActiveBackgroundField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.GamepadActiveBackground")); }
	UCanvasPanel*& SlotItemParentPanelField() { return *GetNativePointerField<UCanvasPanel**>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.SlotItemParentPanel")); }
	UCanvasPanel*& GamepadQuickbarButtonsField() { return *GetNativePointerField<UCanvasPanel**>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.GamepadQuickbarButtons")); }
	UCanvasPanel*& RightSideTopAnchorField() { return *GetNativePointerField<UCanvasPanel**>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.RightSideTopAnchor")); }
	UCanvasPanel*& RightSideTopAnchorMarkerField() { return *GetNativePointerField<UCanvasPanel**>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.RightSideTopAnchorMarker")); }
	UCanvasPanel*& RightSideBottomAnchorField() { return *GetNativePointerField<UCanvasPanel**>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.RightSideBottomAnchor")); }
	UCanvasPanel*& RightSideBottomAnchorMarkerField() { return *GetNativePointerField<UCanvasPanel**>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.RightSideBottomAnchorMarker")); }
	UCanvasPanel*& LeftSideAnchorField() { return *GetNativePointerField<UCanvasPanel**>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.LeftSideAnchor")); }
	UCanvasPanel*& LeftSideAnchorMarkerField() { return *GetNativePointerField<UCanvasPanel**>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.LeftSideAnchorMarker")); }
	UCanvasPanel*& TextOverlayContainerField() { return *GetNativePointerField<UCanvasPanel**>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.TextOverlayContainer")); }
	UBorder*& BuldingBorderField() { return *GetNativePointerField<UBorder**>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.BuldingBorder")); }
	UProgressBarWidget*& ExtraProgressBarField() { return *GetNativePointerField<UProgressBarWidget**>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.ExtraProgressBar")); }
	bool& bHubVisibleField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.bHubVisible")); }
	bool& bGamepadAltActiveField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.bGamepadAltActive")); }
	float& gamepadAltTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.gamepadAltTime")); }
	UUI_Compass*& CompassBarWidgetField() { return *GetNativePointerField<UUI_Compass**>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.CompassBarWidget")); }
	UHUDStatusBarsWidget*& PrimaryStatusBarsWidgetField() { return *GetNativePointerField<UHUDStatusBarsWidget**>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.PrimaryStatusBarsWidget")); }
	UHUDStatusBarsWidget*& SecondaryStatusBarsWidgetField() { return *GetNativePointerField<UHUDStatusBarsWidget**>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.SecondaryStatusBarsWidget")); }
	UHUDElementBarWidget*& ElementBarWidgetField() { return *GetNativePointerField<UHUDElementBarWidget**>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.ElementBarWidget")); }
	float& CurrentUIScalingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.CurrentUIScaling")); }
	float& CurrentUIQuickbarScalingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.CurrentUIQuickbarScaling")); }
	int& ConfirmationDialogTypeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.ConfirmationDialogType")); }
	UPrimalItem*& ItemAwaitingConfirmationField() { return *GetNativePointerField<UPrimalItem**>(this, ASAAPI_CACHED_FIELD("UPlayerHUDUI.ItemAwaitingConfirmation")); }
	void GameTick(const FGeometry& MyGeometry, float InDeltaTime) { NativeCall<void, const FGeometry&, float>(this, ASAAPI_CACHED_FUNCTION("UPlayerHUDUI.GameTick(FGeometry&,float)"), MyGeometry, InDeltaTime); }
	void RemoveHUDRichTextOverlayAtIndex(int Index) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UPlayerHUDUI.RemoveHUDRichTextOverlayAtIndex(int)"), Index); }
	void UpdatedKeybindingBP() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPlayerHUDUI.UpdatedKeybindingBP()")); }
	void UpdateMaxStructuresInRangeLabel(UTextBlock* label, float range, int maxStructuresInRange, const FString& header) { NativeCall<void, UTextBlock*, float, int, const FString&>(this, ASAAPI_CACHED_FUNCTION("UPlayerHUDUI.UpdateMaxStructuresInRangeLabel(UTextBlock*,float,int,FString&)"), label, range, maxStructuresInRange, header); }
	void UpdateHUDRichTextOverlaysByInstigator(AActor* Instigator) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("UPlayerHUDUI.UpdateHUDRichTextOverlaysByInstigator(AActor*)"), Instigator); }
	void RemoveAllHUDRichTextOverlays() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPlayerHUDUI.RemoveAllHUDRichTextOverlays()")); }
	void OnFastInventoryChangedBP(bool bActivate) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPlayerHUDUI.OnFastInventoryChangedBP(bool)"), bActivate); }
	void ShowBeforeUsingConfirmationDialog(UPrimalItem* Item) { NativeCall<void, UPrimalItem*>(this, ASAAPI_CACHED_FUNCTION("UPlayerHUDUI.ShowBeforeUsingConfirmationDialog(UPrimalItem*)"), Item); }
	void AddHUDRichTextOverlay(const FHUDRichTextOverlayData& InOverlay) { NativeCall<void, const FHUDRichTextOverlayData&>(this, ASAAPI_CACHED_FUNCTION("UPlayerHUDUI.AddHUDRichTextOverlay(FHUDRichTextOverlayData&)"), InOverlay); }
	void UpdateHUDRichTextOverlay(const FHUDRichTextOverlayData& InOverlay) { NativeCall<void, const FHUDRichTextOverlayData&>(this, ASAAPI_CACHED_FUNCTION("UPlayerHUDUI.UpdateHUDRichTextOverlay(FHUDRichTextOverlayData&)"), InOverlay); }
	void OnGamepadActiveChanged(bool bIsGamepadActive) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPlayerHUDUI.OnGamepadActiveChanged(bool)"), bIsGamepadActive); }
	void SetFastInventoryUI(bool bActivate) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPlayerHUDUI.SetFastInventoryUI(bool)"), bActivate); }
	void ProcessSplitscreenScaling(bool ScaleX) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPlayerHUDUI.ProcessSplitscreenScaling(bool)"), ScaleX); }
	void AddHUDRichTextOverlayAtIndex(const FHUDRichTextOverlayData& InOverlay, int InsertAtIndex) { NativeCall<void, const FHUDRichTextOverlayData&, int>(this, ASAAPI_CACHED_FUNCTION("UPlayerHUDUI.AddHUDRichTextOverlayAtIndex(FHUDRichTextOverlayData&,int)"), InOverlay, InsertAtIndex); }
	void UpdateMaxStructuresInRangeLabels() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPlayerHUDUI.UpdateMaxStructuresInRangeLabels()")); }
	void ConfirmationDialogAccepted() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPlayerHUDUI.ConfirmationDialogAccepted()")); }
	void ShowExtraProgressBar(UTexture2D* ProgressBarBackground, UTexture2D* ProgressBarForeground) { NativeCall<void, UTexture2D*, UTexture2D*>(this, ASAAPI_CACHED_FUNCTION("UPlayerHUDUI.ShowExtraProgressBar(UTexture2D*,UTexture2D*)"), ProgressBarBackground, ProgressBarForeground); }
	void HideExtraProgressBar() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPlayerHUDUI.HideExtraProgressBar()")); }
	void InitializeWidgets() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPlayerHUDUI.InitializeWidgets()")); }
	void NotifyHubCreated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPlayerHUDUI.NotifyHubCreated()")); }
	void ForceRefreshSlots() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPlayerHUDUI.ForceRefreshSlots()")); }
	void RemoveHUDRichTextOverlay(const FHUDRichTextOverlayData& InOverlay) { NativeCall<void, const FHUDRichTextOverlayData&>(this, ASAAPI_CACHED_FUNCTION("UPlayerHUDUI.RemoveHUDRichTextOverlay(FHUDRichTextOverlayData&)"), InOverlay); }
	void RemoveHUDRichTextOverlaysByInstigator(AActor* Instigator) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("UPlayerHUDUI.RemoveHUDRichTextOverlaysByInstigator(AActor*)"), Instigator); }
	void UpdateHUDRichTextOverlayAtIndex(const FHUDRichTextOverlayData& InOverlay, int Index) { NativeCall<void, const FHUDRichTextOverlayData&, int>(this, ASAAPI_CACHED_FUNCTION("UPlayerHUDUI.UpdateHUDRichTextOverlayAtIndex(FHUDRichTextOverlayData&,int)"), InOverlay, Index); }
	void AddToViewport(int ZOrder) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UPlayerHUDUI.AddToViewport(int)"), ZOrder); }
	void UpdateQuickBarScaling() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPlayerHUDUI.UpdateQuickBarScaling()")); }
	void AddBuildingUI(UWidget* Widget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UPlayerHUDUI.AddBuildingUI(UWidget*)"), Widget); }
	void GetHotbarIndexInputInfo(int Index, UTexture2D*& GamepadAltIcon, FString& BindingString, UTexture2D*& Icon) { NativeCall<void, int, UTexture2D*&, FString&, UTexture2D*&>(this, ASAAPI_CACHED_FUNCTION("UPlayerHUDUI.GetHotbarIndexInputInfo(int,UTexture2D*&,FString&,UTexture2D*&)"), Index, GamepadAltIcon, BindingString, Icon); }
	void NotifyHubDestroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPlayerHUDUI.NotifyHubDestroyed()")); }
};
