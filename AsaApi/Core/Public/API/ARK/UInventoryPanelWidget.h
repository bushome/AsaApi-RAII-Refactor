#pragma once
#include "BulkForward.h"
#include "UPrimalUI.h"

struct UInventoryPanelWidget : public UPrimalUI
{
public:
	UInventoryPanelWidget() = delete;
	~UInventoryPanelWidget() = delete;
	UInventoryPanelWidget(const UInventoryPanelWidget&) = delete;
	UInventoryPanelWidget& operator=(const UInventoryPanelWidget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UInventoryPanelWidget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UInventoryPanelWidget"); }

	FName& TabBgSwitcherNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.TabBgSwitcherName")); }
	FName& InventoryButtonNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.InventoryButtonName")); }
	FName& SkinsButtonNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.SkinsButtonName")); }
	FName& CraftingButtonNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.CraftingButtonName")); }
	FName& CreaturesButtonNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.CreaturesButtonName")); }
	FName& InventoryEnabledEffectNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.InventoryEnabledEffectName")); }
	FName& SkinsEnabledEffectNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.SkinsEnabledEffectName")); }
	FName& CraftingEnabledEffectNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.CraftingEnabledEffectName")); }
	FName& SearchTextBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.SearchTextBoxName")); }
	FName& TooltipToggleButtonNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.TooltipToggleButtonName")); }
	FName& SortMenuButtonNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.SortMenuButtonName")); }
	FName& SortMenuAnchorNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.SortMenuAnchorName")); }
	FName& ShowAllButtonNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.ShowAllButtonName")); }
	FName& ShowEngramsButtonNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.ShowEngramsButtonName")); }
	FName& ShowEngramsBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.ShowEngramsBoxName")); }
	FName& TransferAllButtonNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.TransferAllButtonName")); }
	FName& DropAllButtonNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.DropAllButtonName")); }
	FName& NewFolderButtonNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.NewFolderButtonName")); }
	FName& DataListSwitcherNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.DataListSwitcherName")); }
	FName& InventoryDataListNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.InventoryDataListName")); }
	FName& SkinDataListNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.SkinDataListName")); }
	FName& CraftingDataListNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.CraftingDataListName")); }
	FName& CraftingQueueHeaderBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.CraftingQueueHeaderBoxName")); }
	FName& CraftingQueueItemsBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.CraftingQueueItemsBoxName")); }
	TArray<FName, TSizedDefaultAllocator<32> >& CraftQueueItemButtonNamesField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.CraftQueueItemButtonNames")); }
	FName& HeaderBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.HeaderBoxName")); }
	FName& InventoryTabLabelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.InventoryTabLabelName")); }
	FName& CraftingTabLabelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.CraftingTabLabelName")); }
	FName& ArkCreaturesPanelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.ArkCreaturesPanelName")); }
	FName& ClearCraftingQueueButtonNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.ClearCraftingQueueButtonName")); }
	FName& AutoStackButtonNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.AutoStackButtonName")); }
	FName& ReceivingItemsLabelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.ReceivingItemsLabelName")); }
	FLinearColor& SwitcherTextActiveColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.SwitcherTextActiveColor")); }
	FLinearColor& SwitcherTextInactiveColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.SwitcherTextInactiveColor")); }
	UE::Math::TVector2<double>& DefaultWidgetSizeField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.DefaultWidgetSize")); }
	int& DefaultWidgetWrapNumField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.DefaultWidgetWrapNum")); }
	UE::Math::TVector2<double>& HandheldWidgetSizeField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.HandheldWidgetSize")); }
	int& HandheldWidgetWrapNumField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.HandheldWidgetWrapNum")); }
	FTimerHandle& RefreshItemListsHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.RefreshItemListsHandle")); }
	UPrimalItem*& LastSkinSelectedField() { return *GetNativePointerField<UPrimalItem**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.LastSkinSelected")); }
	UPrimalItem*& LastItemSelectedField() { return *GetNativePointerField<UPrimalItem**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.LastItemSelected")); }
	bool& bIsCustomCosmeticInvField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.bIsCustomCosmeticInv")); }
	bool& bIsTradeInventoryField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.bIsTradeInventory")); }
	bool& bIsInvTradeOwnerField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.bIsInvTradeOwner")); }
	AShooterCharacter*& CurrentTradingPlayerField() { return *GetNativePointerField<AShooterCharacter**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.CurrentTradingPlayer")); }
	bool& bIsRemoteInventoryField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.bIsRemoteInventory")); }
	TWeakObjectPtr<UPrimalInventoryComponent, FWeakObjectPtr>& InventoryCompField() { return *GetNativePointerField<TWeakObjectPtr<UPrimalInventoryComponent, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.InventoryComp")); }
	FString& EnableSortingButton_ToolTip_EnabledField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.EnableSortingButton_ToolTip_Enabled")); }
	FString& EnableSortingButton_ToolTip_DisabledField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.EnableSortingButton_ToolTip_Disabled")); }
	FString& EnableDediSortingInputButton_ToolTip_EnabledField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.EnableDediSortingInputButton_ToolTip_Enabled")); }
	FString& EnableDediSortingInputButton_ToolTip_DisabledField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.EnableDediSortingInputButton_ToolTip_Disabled")); }
	UWidgetSwitcher*& TabBgSwitcherField() { return *GetNativePointerField<UWidgetSwitcher**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.TabBgSwitcher")); }
	UButton*& InventoryButtonField() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.InventoryButton")); }
	UButton*& SkinsButtonField() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.SkinsButton")); }
	UButton*& CraftingButtonField() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.CraftingButton")); }
	UButton*& CreaturesButtonField() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.CreaturesButton")); }
	UWidget*& InventoryEnabledEffectField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.InventoryEnabledEffect")); }
	UWidget*& SkinsEnabledEffectField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.SkinsEnabledEffect")); }
	UWidget*& CraftingEnabledEffectField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.CraftingEnabledEffect")); }
	UWidget*& CreaturesEnabledEffectField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.CreaturesEnabledEffect")); }
	FTimerHandle& SkinFilterHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.SkinFilterHandle")); }
	UEditableTextBox*& SearchTextBoxField() { return *GetNativePointerField<UEditableTextBox**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.SearchTextBox")); }
	UCustomButtonWidget*& TooltipToggleButtonField() { return *GetNativePointerField<UCustomButtonWidget**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.TooltipToggleButton")); }
	UButton*& SortMenuButtonField() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.SortMenuButton")); }
	UMenuAnchor*& SortMenuAnchorField() { return *GetNativePointerField<UMenuAnchor**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.SortMenuAnchor")); }
	UCustomButtonWidget*& ShowAllButtonField() { return *GetNativePointerField<UCustomButtonWidget**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.ShowAllButton")); }
	UCustomButtonWidget*& ShowEngramsButtonField() { return *GetNativePointerField<UCustomButtonWidget**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.ShowEngramsButton")); }
	UWidget*& ShowEngramsBoxField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.ShowEngramsBox")); }
	UButton*& TransferAllButtonField() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.TransferAllButton")); }
	UButton*& DropAllButtonField() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.DropAllButton")); }
	UButton*& NewFolderButtonField() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.NewFolderButton")); }
	UButton*& ClearCraftingQueueButtonField() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.ClearCraftingQueueButton")); }
	UButton*& AutoStackButtonField() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.AutoStackButton")); }
	UItemFilterWidget*& ItemFilter01Field() { return *GetNativePointerField<UItemFilterWidget**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.ItemFilter01")); }
	UItemFilterWidget*& ItemFilter02Field() { return *GetNativePointerField<UItemFilterWidget**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.ItemFilter02")); }
	UButton*& ClearTrackingItemsField() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.ClearTrackingItems")); }
	UTextBlock*& SkinsTabLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.SkinsTabLabel")); }
	UTextBlock*& InventoryTextField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.InventoryText")); }
	UTextBlock*& SkinItemsTextField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.SkinItemsText")); }
	int& MaxItemTradeQuantityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.MaxItemTradeQuantity")); }
	UWidgetSwitcher*& DataListSwitcherField() { return *GetNativePointerField<UWidgetSwitcher**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.DataListSwitcher")); }
	UDataListPanel*& InventoryDataListField() { return *GetNativePointerField<UDataListPanel**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.InventoryDataList")); }
	UDataListPanel*& SkinDataListField() { return *GetNativePointerField<UDataListPanel**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.SkinDataList")); }
	UDataListPanel*& CraftingDataListField() { return *GetNativePointerField<UDataListPanel**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.CraftingDataList")); }
	UDataListPanel*& SortingInputsDataListField() { return *GetNativePointerField<UDataListPanel**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.SortingInputsDataList")); }
	UWidget*& CraftingQueueHeaderBoxField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.CraftingQueueHeaderBox")); }
	UWidget*& CraftingQueueItemsBoxField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.CraftingQueueItemsBox")); }
	UWidget*& HeaderBoxField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.HeaderBox")); }
	UInventoryArkCreaturesPanel*& ArkCreaturesPanelField() { return *GetNativePointerField<UInventoryArkCreaturesPanel**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.ArkCreaturesPanel")); }
	UInventoryQuickSlotsPanel*& QuickSlotsPanelField() { return *GetNativePointerField<UInventoryQuickSlotsPanel**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.QuickSlotsPanel")); }
	UTextBlock*& InventoryTabLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.InventoryTabLabel")); }
	UTextBlock*& CraftingTabLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.CraftingTabLabel")); }
	UTextBlock*& ReceivingItemsLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.ReceivingItemsLabel")); }
	UUI_Inventory*& InventoryUIField() { return *GetNativePointerField<UUI_Inventory**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.InventoryUI")); }
	UImage*& MaxInventoryImageField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.MaxInventoryImage")); }
	UWidget*& MaxInventorySkinTabField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.MaxInventorySkinTab")); }
	UComboBoxString*& FilterComboField() { return *GetNativePointerField<UComboBoxString**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.FilterCombo")); }
	UComboBoxString*& OrderComboField() { return *GetNativePointerField<UComboBoxString**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.OrderCombo")); }
	UCustomButtonWidget*& EnableSortingButtonField() { return *GetNativePointerField<UCustomButtonWidget**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.EnableSortingButton")); }
	UCustomButtonWidget*& EnableDediSortingInputButtonField() { return *GetNativePointerField<UCustomButtonWidget**>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.EnableDediSortingInputButton")); }
	bool& bIsCurrentlyCraftingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.bIsCurrentlyCrafting")); }
	FTimerHandle& ProcessArkTributeExpirationTimesHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.ProcessArkTributeExpirationTimesHandle")); }
	bool& bWaitingToPutItemTransferInFolderField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.bWaitingToPutItemTransferInFolder")); }
	bool& WaitingToPutItemTransferInFolderLocalField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.WaitingToPutItemTransferInFolderLocal")); }
	FString& WaitingToPutItemTransferInFolderNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.WaitingToPutItemTransferInFolderName")); }
	int& WaitingToPutItemTransferInFolderProviderTypeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UInventoryPanelWidget.WaitingToPutItemTransferInFolderProviderType")); }
	void OnCraftingItemSelected(UDataListEntryButton* theButton) { NativeCall<void, UDataListEntryButton*>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.OnCraftingItemSelected(UDataListEntryButton*)"), theButton); }
	void Sort(EInventorySortType::Type SortType) { NativeCall<void, EInventorySortType::Type>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.Sort(EInventorySortType::Type)"), SortType); }
	UDataListPanel* GetSkinDataList() { return NativeCall<UDataListPanel*>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.GetSkinDataList()")); }
	void GotoNextTab() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.GotoNextTab()")); }
	void UpdateTradeInventory() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.UpdateTradeInventory()")); }
	void Init(UUI_Inventory* InInventoryUI) { NativeCall<void, UUI_Inventory*>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.Init(UUI_Inventory*)"), InInventoryUI); }
	UPrimalUI* GetParentPrimalUI() { return NativeCall<UPrimalUI*>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.GetParentPrimalUI()")); }
	void ShowItems() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.ShowItems()")); }
	UPrimalItem* GetSelectedItem() { return NativeCall<UPrimalItem*>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.GetSelectedItem()")); }
	FString* GetSortTypeShortName(FString* result, EInventorySortType::Type SortType) { return NativeCall<FString*, FString*, EInventorySortType::Type>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.GetSortTypeShortName(EInventorySortType::Type)"), result, SortType); }
	UDataListPanel* GetInventoryDataList() { return NativeCall<UDataListPanel*>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.GetInventoryDataList()")); }
	void UpdateCraftablesFolders(int DataListType) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.UpdateCraftablesFolders(int)"), DataListType); }
	void OnInventoryItemDoubleClicked(UDataListEntryButton* theButton) { NativeCall<void, UDataListEntryButton*>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.OnInventoryItemDoubleClicked(UDataListEntryButton*)"), theButton); }
	void SortByWeight() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.SortByWeight()")); }
	void GamepadToggleTabs() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.GamepadToggleTabs()")); }
	void UpdateItemsFolders(int DataListType) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.UpdateItemsFolders(int)"), DataListType); }
	void SortByType() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.SortByType()")); }
	void OnInventoryPrimalItemAdded(UPrimalInventoryComponent* inventoryComp, UPrimalItem* theItem, bool bEquippedItem) { NativeCall<void, UPrimalInventoryComponent*, UPrimalItem*, bool>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.OnInventoryPrimalItemAdded(UPrimalInventoryComponent*,UPrimalItem*,bool)"), inventoryComp, theItem, bEquippedItem); }
	UUserWidget* OnGetSortContextMenuContent() { return NativeCall<UUserWidget*>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.OnGetSortContextMenuContent()")); }
	void UpdateTradeInventory_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.UpdateTradeInventory_Implementation()")); }
	void OnSkinFilterCleared() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.OnSkinFilterCleared()")); }
	UDataListPanel* GetActiveDataList() { return NativeCall<UDataListPanel*>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.GetActiveDataList()")); }
	void SetupTradeInventory_Implementation(bool bIsTradeOwner, AShooterCharacter* TradingWith) { NativeCall<void, bool, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.SetupTradeInventory_Implementation(bool,AShooterCharacter*)"), bIsTradeOwner, TradingWith); }
	void GetCraftables(TArray<IDataListEntryInterface*, TSizedDefaultAllocator<32> >& OutArray) { NativeCall<void, TArray<IDataListEntryInterface*, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.GetCraftables(TArray<IDataListEntryInterface*,TSizedDefaultAllocator<32>>&)"), OutArray); }
	void SetReceivingInventoryItemsLabelVisible(bool bNewVisibility) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.SetReceivingInventoryItemsLabelVisible(bool)"), bNewVisibility); }
	void OnCraftingItemDoubleClicked(UDataListEntryButton* theButton) { NativeCall<void, UDataListEntryButton*>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.OnCraftingItemDoubleClicked(UDataListEntryButton*)"), theButton); }
	void ClickedButton(UWidget* clickedButton) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.ClickedButton(UWidget*)"), clickedButton); }
	void GameTick(const FGeometry& MyGeometry, float InDeltaTime) { NativeCall<void, const FGeometry&, float>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.GameTick(FGeometry&,float)"), MyGeometry, InDeltaTime); }
	void SetupInventory(UPrimalInventoryComponent* InventoryComponent, bool InbIsRemoteInventory) { NativeCall<void, UPrimalInventoryComponent*, bool>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.SetupInventory(UPrimalInventoryComponent*,bool)"), InventoryComponent, InbIsRemoteInventory); }
	void ShowArkCreatures() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.ShowArkCreatures()")); }
	void UpdateSkinsFolders(int DataListType) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.UpdateSkinsFolders(int)"), DataListType); }
	void UpdateButtons() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.UpdateButtons()")); }
	void OnDataListRequestUpdate(UDataListPanel& DataList) { NativeCall<void, UDataListPanel&>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.OnDataListRequestUpdate(UDataListPanel&)"), DataList); }
	bool HasEngrams(const TArray<IDataListEntryInterface*, TSizedDefaultAllocator<32> >& CraftableArray) { return NativeCall<bool, const TArray<IDataListEntryInterface*, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.HasEngrams(TArray<IDataListEntryInterface*,TSizedDefaultAllocator<32>>&)"), CraftableArray); }
	EInventorySortType::Type GetSortType() { return NativeCall<EInventorySortType::Type>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.GetSortType()")); }
	void SearchTextChanged(const FText& Text) { NativeCall<void, const FText&>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.SearchTextChanged(FText&)"), Text); }
	void SortAlphabetical() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.SortAlphabetical()")); }
	void RefreshItemLists() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.RefreshItemLists()")); }
	void SetupTradeInventory(bool bIsTradeOwner, AShooterCharacter* TradingWith) { NativeCall<void, bool, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.SetupTradeInventory(bool,AShooterCharacter*)"), bIsTradeOwner, TradingWith); }
	void SortBySpoilTime() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.SortBySpoilTime()")); }
	void SetFilterInMode(int Mode) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.SetFilterInMode(int)"), Mode); }
	void StopTimers() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.StopTimers()")); }
	void ShowSkins() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.ShowSkins()")); }
	void OnInventorySkinSelected(UDataListEntryButton* theButton) { NativeCall<void, UDataListEntryButton*>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.OnInventorySkinSelected(UDataListEntryButton*)"), theButton); }
	void ShowCraftables() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.ShowCraftables()")); }
	UDataListPanel* GetCraftingDataList() { return NativeCall<UDataListPanel*>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.GetCraftingDataList()")); }
	void ProcessArkTributeExpirationTimes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.ProcessArkTributeExpirationTimes()")); }
	void OnInventoryItemSelected(UDataListEntryButton* theButton) { NativeCall<void, UDataListEntryButton*>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.OnInventoryItemSelected(UDataListEntryButton*)"), theButton); }
	void OnSkinDelayFilterCleared(int ClearFilterIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.OnSkinDelayFilterCleared(int)"), ClearFilterIndex); }
	void UpdateOrderCombo() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.UpdateOrderCombo()")); }
	void ClearSearchBox() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.ClearSearchBox()")); }
	UPrimalItem* GetSelectedSkin() { return NativeCall<UPrimalItem*>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.GetSelectedSkin()")); }
	void OnGamepadPressSortIcon() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.OnGamepadPressSortIcon()")); }
	void OnSkinFilterClearClicked() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryPanelWidget.OnSkinFilterClearClicked()")); }
};
