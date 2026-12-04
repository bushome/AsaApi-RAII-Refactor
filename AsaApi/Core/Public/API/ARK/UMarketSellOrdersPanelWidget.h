#pragma once
#include "BulkForward.h"
#include "UPrimalUI.h"

struct UMarketSellOrdersPanelWidget : public UPrimalUI
{
public:
	UMarketSellOrdersPanelWidget() = delete;
	~UMarketSellOrdersPanelWidget() = delete;
	UMarketSellOrdersPanelWidget(const UMarketSellOrdersPanelWidget&) = delete;
	UMarketSellOrdersPanelWidget& operator=(const UMarketSellOrdersPanelWidget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UMarketSellOrdersPanelWidget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UMarketSellOrdersPanelWidget"); }

	UUI_Market*& MarketUIField() { return *GetNativePointerField<UUI_Market**>(this, ASAAPI_CACHED_FIELD("UMarketSellOrdersPanelWidget.MarketUI")); }
	APrimalStructureMarket*& MarketRefField() { return *GetNativePointerField<APrimalStructureMarket**>(this, ASAAPI_CACHED_FIELD("UMarketSellOrdersPanelWidget.MarketRef")); }
	UDataListPanel*& SellOrdersDataListField() { return *GetNativePointerField<UDataListPanel**>(this, ASAAPI_CACHED_FIELD("UMarketSellOrdersPanelWidget.SellOrdersDataList")); }
	UEditableTextBox*& SearchTextBoxField() { return *GetNativePointerField<UEditableTextBox**>(this, ASAAPI_CACHED_FIELD("UMarketSellOrdersPanelWidget.SearchTextBox")); }
	UComboBoxString*& SortingComboBoxField() { return *GetNativePointerField<UComboBoxString**>(this, ASAAPI_CACHED_FIELD("UMarketSellOrdersPanelWidget.SortingComboBox")); }
	UComboBoxString*& FilterComboBoxField() { return *GetNativePointerField<UComboBoxString**>(this, ASAAPI_CACHED_FIELD("UMarketSellOrdersPanelWidget.FilterComboBox")); }
	USizeBox*& TooltipPanelSizeBoxField() { return *GetNativePointerField<USizeBox**>(this, ASAAPI_CACHED_FIELD("UMarketSellOrdersPanelWidget.TooltipPanelSizeBox")); }
	UMarketTooltipPanelWidget*& TooltipPanelWidgetField() { return *GetNativePointerField<UMarketTooltipPanelWidget**>(this, ASAAPI_CACHED_FIELD("UMarketSellOrdersPanelWidget.TooltipPanelWidget")); }
	FName& SellOrdersDataListNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketSellOrdersPanelWidget.SellOrdersDataListName")); }
	FName& SearchTextBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketSellOrdersPanelWidget.SearchTextBoxName")); }
	FName& SortingComboBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketSellOrdersPanelWidget.SortingComboBoxName")); }
	FName& FilterComboBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketSellOrdersPanelWidget.FilterComboBoxName")); }
	FName& TooltipPanelSizeBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketSellOrdersPanelWidget.TooltipPanelSizeBoxName")); }
	int& SelectedMarketIDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UMarketSellOrdersPanelWidget.SelectedMarketID")); }
	FString& LastValidFilterOptionField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UMarketSellOrdersPanelWidget.LastValidFilterOption")); }
	int& MarketFilterOptionIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UMarketSellOrdersPanelWidget.MarketFilterOptionIndex")); }
	bool& bSortInitializedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMarketSellOrdersPanelWidget.bSortInitialized")); }
	bool& bMarketFilterEnabledField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMarketSellOrdersPanelWidget.bMarketFilterEnabled")); }
	bool& bRebuildingFilterOptionsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMarketSellOrdersPanelWidget.bRebuildingFilterOptions")); }
	TArray<UMarketRequestOrderListEntry*, TSizedDefaultAllocator<32> >& RequestOrderPoolField() { return *GetNativePointerField<TArray<UMarketRequestOrderListEntry*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UMarketSellOrdersPanelWidget.RequestOrderPool")); }
	void ClearSelectedRequestOrder() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMarketSellOrdersPanelWidget.ClearSelectedRequestOrder()")); }
	UObject* GetObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UMarketSellOrdersPanelWidget.GetObject()")); }
	void RefreshItemLists() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMarketSellOrdersPanelWidget.RefreshItemLists()")); }
	void InitTooltipPanel() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMarketSellOrdersPanelWidget.InitTooltipPanel()")); }
	void Init(UUI_Market* InMarketUI) { NativeCall<void, UUI_Market*>(this, ASAAPI_CACHED_FUNCTION("UMarketSellOrdersPanelWidget.Init(UUI_Market*)"), InMarketUI); }
	void SetSelectedMarketID(int NewSelectedMarketID, bool bRefreshItemList) { NativeCall<void, int, bool>(this, ASAAPI_CACHED_FUNCTION("UMarketSellOrdersPanelWidget.SetSelectedMarketID(int,bool)"), NewSelectedMarketID, bRefreshItemList); }
	bool GetSelectedSellOrder(FMarketSellOrder& OutOrder) { return NativeCall<bool, FMarketSellOrder&>(this, ASAAPI_CACHED_FUNCTION("UMarketSellOrdersPanelWidget.GetSelectedSellOrder(FMarketSellOrder&)"), OutOrder); }
	void SetupMarket(APrimalStructureMarket* TheMarket) { NativeCall<void, APrimalStructureMarket*>(this, ASAAPI_CACHED_FUNCTION("UMarketSellOrdersPanelWidget.SetupMarket(APrimalStructureMarket*)"), TheMarket); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UMarketSellOrdersPanelWidget._getUObject()")); }
	void ClearSelectedSellOrder() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMarketSellOrdersPanelWidget.ClearSelectedSellOrder()")); }
	void OnRequestItemSelected(UMarketRequestItemInfo* TheItem) { NativeCall<void, UMarketRequestItemInfo*>(this, ASAAPI_CACHED_FUNCTION("UMarketSellOrdersPanelWidget.OnRequestItemSelected(UMarketRequestItemInfo*)"), TheItem); }
	void UpdateSortingComboBox() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMarketSellOrdersPanelWidget.UpdateSortingComboBox()")); }
	void OnTooltipPanelButtonPressed(UWidget* TheButton) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UMarketSellOrdersPanelWidget.OnTooltipPanelButtonPressed(UWidget*)"), TheButton); }
	void ShowItems() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMarketSellOrdersPanelWidget.ShowItems()")); }
	void BPOnTooltipPanelButtonPressed(int ButtonIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UMarketSellOrdersPanelWidget.BPOnTooltipPanelButtonPressed(int)"), ButtonIndex); }
	int GetSelectedNumericMaxQuantity() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UMarketSellOrdersPanelWidget.GetSelectedNumericMaxQuantity()")); }
	void BPInit(UUI_Market* InMarketUI) { NativeCall<void, UUI_Market*>(this, ASAAPI_CACHED_FUNCTION("UMarketSellOrdersPanelWidget.BPInit(UUI_Market*)"), InMarketUI); }
	void BPOnRequestItemSelected(UMarketRequestItemInfo* TheItem) { NativeCall<void, UMarketRequestItemInfo*>(this, ASAAPI_CACHED_FUNCTION("UMarketSellOrdersPanelWidget.BPOnRequestItemSelected(UMarketRequestItemInfo*)"), TheItem); }
	bool GetSelectedRequestOrder(FMarketRequestOrder& OutOrder) { return NativeCall<bool, FMarketRequestOrder&>(this, ASAAPI_CACHED_FUNCTION("UMarketSellOrdersPanelWidget.GetSelectedRequestOrder(FMarketRequestOrder&)"), OutOrder); }
	void SetMarketFilterEnabled(bool bEnabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UMarketSellOrdersPanelWidget.SetMarketFilterEnabled(bool)"), bEnabled); }
	void BPOnOrderWidgetPressed(UDataListEntryWidget* SellOrderWidget) { NativeCall<void, UDataListEntryWidget*>(this, ASAAPI_CACHED_FUNCTION("UMarketSellOrdersPanelWidget.BPOnOrderWidgetPressed(UDataListEntryWidget*)"), SellOrderWidget); }
	void OnViewerInventoryItemUpdate(UPrimalItem* TheItem) { NativeCall<void, UPrimalItem*>(this, ASAAPI_CACHED_FUNCTION("UMarketSellOrdersPanelWidget.OnViewerInventoryItemUpdate(UPrimalItem*)"), TheItem); }
	int GetSelectedBuyQuantity() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UMarketSellOrdersPanelWidget.GetSelectedBuyQuantity()")); }
	void OnSellOrderManuallySelected(UDataListEntryButton* theButton) { NativeCall<void, UDataListEntryButton*>(this, ASAAPI_CACHED_FUNCTION("UMarketSellOrdersPanelWidget.OnSellOrderManuallySelected(UDataListEntryButton*)"), theButton); }
	bool PassesOrderItemFilter(UPrimalItem* OrderItem, FName OwnerName, const FString& NameFilterStr, int ItemTypeFilter) { return NativeCall<bool, UPrimalItem*, FName, const FString&, int>(this, ASAAPI_CACHED_FUNCTION("UMarketSellOrdersPanelWidget.PassesOrderItemFilter(UPrimalItem*,FName,FString&,int)"), OrderItem, OwnerName, NameFilterStr, ItemTypeFilter); }
	void SearchTextChanged(const FText& Text) { NativeCall<void, const FText&>(this, ASAAPI_CACHED_FUNCTION("UMarketSellOrdersPanelWidget.SearchTextChanged(FText&)"), Text); }
	int GetSelectedNumericUnitPrice() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UMarketSellOrdersPanelWidget.GetSelectedNumericUnitPrice()")); }
};
