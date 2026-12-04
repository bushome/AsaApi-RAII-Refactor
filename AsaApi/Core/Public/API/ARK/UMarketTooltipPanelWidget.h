#pragma once
#include "BulkForward.h"
#include "UPrimalUI.h"

struct UMarketTooltipPanelWidget : public UPrimalUI
{
public:
	UMarketTooltipPanelWidget() = delete;
	~UMarketTooltipPanelWidget() = delete;
	UMarketTooltipPanelWidget(const UMarketTooltipPanelWidget&) = delete;
	UMarketTooltipPanelWidget& operator=(const UMarketTooltipPanelWidget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UMarketTooltipPanelWidget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UMarketTooltipPanelWidget"); }

	FName& TooltipScrollBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.TooltipScrollBoxName")); }
	FName& TooltipScaleBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.TooltipScaleBoxName")); }
	FName& MarketMapLocationTextBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.MarketMapLocationTextBoxName")); }
	FName& MarketCoordinatesTextBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.MarketCoordinatesTextBoxName")); }
	FName& MarketDistanceTextBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.MarketDistanceTextBoxName")); }
	FName& OwnerNameTextBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.OwnerNameTextBoxName")); }
	FName& AltMarketMapLocationTextBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.AltMarketMapLocationTextBoxName")); }
	FName& AltMarketCoordinatesTextBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.AltMarketCoordinatesTextBoxName")); }
	FName& AltMarketDistanceTextBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.AltMarketDistanceTextBoxName")); }
	FName& AltOwnerNameTextBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.AltOwnerNameTextBoxName")); }
	FName& MaxQuantityTextBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.MaxQuantityTextBoxName")); }
	FName& MaxQuantityNumericTextBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.MaxQuantityNumericTextBoxName")); }
	FName& BuyQuantityTextBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.BuyQuantityTextBoxName")); }
	FName& UnitPriceTextBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.UnitPriceTextBoxName")); }
	FName& UnitPriceNumericTextBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.UnitPriceNumericTextBoxName")); }
	FName& TotalPriceTextBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.TotalPriceTextBoxName")); }
	FName& ItemNameTextBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.ItemNameTextBoxName")); }
	FName& Button1NameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.Button1Name")); }
	FName& Button2NameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.Button2Name")); }
	FName& Button3NameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.Button3Name")); }
	FName& RequestOrderAvailableItemsDataListNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.RequestOrderAvailableItemsDataListName")); }
	FName& RequestOrderAvailableItemsSearchBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.RequestOrderAvailableItemsSearchBoxName")); }
	FName& ItemIconButtonNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.ItemIconButtonName")); }
	FName& ItemDisplayButtonNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.ItemDisplayButtonName")); }
	FMarketSellOrder& SelectedSellOrderField() { return *GetNativePointerField<FMarketSellOrder*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.SelectedSellOrder")); }
	FMarketRequestOrder& SelectedRequestOrderField() { return *GetNativePointerField<FMarketRequestOrder*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.SelectedRequestOrder")); }
	UNumericEditableTextBox*& BuyQuantityTextBoxField() { return *GetNativePointerField<UNumericEditableTextBox**>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.BuyQuantityTextBox")); }
	UNumericEditableTextBox*& UnitPriceNumericTextBoxField() { return *GetNativePointerField<UNumericEditableTextBox**>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.UnitPriceNumericTextBox")); }
	UNumericEditableTextBox*& MaxQuantityNumericTextBoxField() { return *GetNativePointerField<UNumericEditableTextBox**>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.MaxQuantityNumericTextBox")); }
	APrimalStructureMarket*& MarketRefField() { return *GetNativePointerField<APrimalStructureMarket**>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.MarketRef")); }
	UMarketRequestItemInfo*& SelectedRequestItemField() { return *GetNativePointerField<UMarketRequestItemInfo**>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.SelectedRequestItem")); }
	int& SelectedMarketIDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.SelectedMarketID")); }
	UTextBlock*& MarketMapLocationTextBoxField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.MarketMapLocationTextBox")); }
	UTextBlock*& MarketCoordinatesTextBoxField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.MarketCoordinatesTextBox")); }
	UTextBlock*& MarketDistanceTextBoxField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.MarketDistanceTextBox")); }
	UTextBlock*& OwnerNameTextBoxField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.OwnerNameTextBox")); }
	UTextBlock*& AltMarketMapLocationTextBoxField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.AltMarketMapLocationTextBox")); }
	UTextBlock*& AltMarketCoordinatesTextBoxField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.AltMarketCoordinatesTextBox")); }
	UTextBlock*& AltMarketDistanceTextBoxField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.AltMarketDistanceTextBox")); }
	UTextBlock*& AltOwnerNameTextBoxField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.AltOwnerNameTextBox")); }
	UTextBlock*& MaxQuantityTextBoxField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.MaxQuantityTextBox")); }
	UTextBlock*& UnitPriceTextBoxField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.UnitPriceTextBox")); }
	UTextBlock*& TotalPriceTextBoxField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.TotalPriceTextBox")); }
	UTextBlock*& ItemNameTextBoxField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.ItemNameTextBox")); }
	UButton*& Button1Field() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.Button1")); }
	UButton*& Button2Field() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.Button2")); }
	UButton*& Button3Field() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.Button3")); }
	UScrollBox*& TooltipScrollBoxField() { return *GetNativePointerField<UScrollBox**>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.TooltipScrollBox")); }
	UScaleBox*& TooltipScaleBoxField() { return *GetNativePointerField<UScaleBox**>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.TooltipScaleBox")); }
	EStretch::Type& SavedTooltipScaleBoxStretchField() { return *GetNativePointerField<EStretch::Type*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.SavedTooltipScaleBoxStretch")); }
	FTimerHandle& TooltipScaleMonitorHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.TooltipScaleMonitorHandle")); }
	float& TooltipScalePrevField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.TooltipScalePrev")); }
	float& TooltipScaleLastField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.TooltipScaleLast")); }
	int& TooltipScaleStableCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.TooltipScaleStableCount")); }
	int& TooltipScalePollCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.TooltipScalePollCount")); }
	UToolTipWidget*& CurrentToolTipPanelWidgetField() { return *GetNativePointerField<UToolTipWidget**>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.CurrentToolTipPanelWidget")); }
	UDataListPanel*& RequestOrderAvailableItemsDataListField() { return *GetNativePointerField<UDataListPanel**>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.RequestOrderAvailableItemsDataList")); }
	UDataListEntryButton_MarketItemIcon*& ItemIconButtonField() { return *GetNativePointerField<UDataListEntryButton_MarketItemIcon**>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.ItemIconButton")); }
	UDataListEntryButton_MarketItemDisplay*& ItemDisplayButtonField() { return *GetNativePointerField<UDataListEntryButton_MarketItemDisplay**>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.ItemDisplayButton")); }
	UPrimalUI*& MyMarketUIField() { return *GetNativePointerField<UPrimalUI**>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.MyMarketUI")); }
	TArray<UMarketRequestItemInfo*, TSizedDefaultAllocator<32> >& CachedRequestOrderItemsField() { return *GetNativePointerField<TArray<UMarketRequestItemInfo*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.CachedRequestOrderItems")); }
	UEditableTextBox*& RequestOrderAvailableItemsSearchBoxField() { return *GetNativePointerField<UEditableTextBox**>(this, ASAAPI_CACHED_FIELD("UMarketTooltipPanelWidget.RequestOrderAvailableItemsSearchBox")); }
	BitFieldValue<bool, unsigned char> bHidePanelIfNoValidOrder() { return { this, ASAAPI_CACHED_BITFIELD("UMarketTooltipPanelWidget.bHidePanelIfNoValidOrder")}; }
	BitFieldValue<bool, unsigned char> bUseLegacyTooltipScaleTimer() { return { this, ASAAPI_CACHED_BITFIELD("UMarketTooltipPanelWidget.bUseLegacyTooltipScaleTimer")}; }
	BitFieldValue<bool, unsigned char> bUseBPGetSelectedQuantity() { return { this, ASAAPI_CACHED_BITFIELD("UMarketTooltipPanelWidget.bUseBPGetSelectedQuantity")}; }
	BitFieldValue<bool, unsigned char> bUseBPGetSelectedUnitPrice() { return { this, ASAAPI_CACHED_BITFIELD("UMarketTooltipPanelWidget.bUseBPGetSelectedUnitPrice")}; }
	void SetupTooltipForButton(UDataListEntryButton* theButton) { NativeCall<void, UDataListEntryButton*>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.SetupTooltipForButton(UDataListEntryButton*)"), theButton); }
	void RefreshPanelVisibility() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.RefreshPanelVisibility()")); }
	void OnOrderListRefreshed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.OnOrderListRefreshed()")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget._getUObject()")); }
	void BPOnSelectedSellOrder(const FMarketSellOrder& TheOrder, const FMarketInfo& MarketInfo) { NativeCall<void, const FMarketSellOrder&, const FMarketInfo&>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.BPOnSelectedSellOrder(FMarketSellOrder&,FMarketInfo&)"), TheOrder, MarketInfo); }
	void HandleItemSearchTextChanged(const FText& Text) { NativeCall<void, const FText&>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.HandleItemSearchTextChanged(FText&)"), Text); }
	void BPOnViewerInventoryItemUpdate(UPrimalItem* TheItem) { NativeCall<void, UPrimalItem*>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.BPOnViewerInventoryItemUpdate(UPrimalItem*)"), TheItem); }
	void InitBaseOrderInfo(const FMarketBaseOrder& TheOrder, const FMarketInfo& MarketInfo, int MaxItemQuantity, int MaxUnitPrice) { NativeCall<void, const FMarketBaseOrder&, const FMarketInfo&, int, int>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.InitBaseOrderInfo(FMarketBaseOrder&,FMarketInfo&,int,int)"), TheOrder, MarketInfo, MaxItemQuantity, MaxUnitPrice); }
	void SetSelectedMarketID(int NewSelectedMarketID) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.SetSelectedMarketID(int)"), NewSelectedMarketID); }
	void BPOnSelectedRequestOrder(const FMarketRequestOrder& TheOrder, const FMarketInfo& MarketInfo) { NativeCall<void, const FMarketRequestOrder&, const FMarketInfo&>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.BPOnSelectedRequestOrder(FMarketRequestOrder&,FMarketInfo&)"), TheOrder, MarketInfo); }
	void InitSellOrder(const FMarketSellOrder& TheOrder, int MaxItemQuantity) { NativeCall<void, const FMarketSellOrder&, int>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.InitSellOrder(FMarketSellOrder&,int)"), TheOrder, MaxItemQuantity); }
	void BPInit(UPrimalUI* SellOrdersPanel, UPrimalUI* MarketUI) { NativeCall<void, UPrimalUI*, UPrimalUI*>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.BPInit(UPrimalUI*,UPrimalUI*)"), SellOrdersPanel, MarketUI); }
	void MonitorTooltipScale() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.MonitorTooltipScale()")); }
	void FreezeTooltipScale(float Scale) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.FreezeTooltipScale(float)"), Scale); }
	void BPOnRefreshedPanelVisibility() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.BPOnRefreshedPanelVisibility()")); }
	void InitRequestOrder(const FMarketRequestOrder& TheOrder, int MaxItemQuantity) { NativeCall<void, const FMarketRequestOrder&, int>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.InitRequestOrder(FMarketRequestOrder&,int)"), TheOrder, MaxItemQuantity); }
	void SetUpMarket(APrimalStructureMarket* ForMarket) { NativeCall<void, APrimalStructureMarket*>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.SetUpMarket(APrimalStructureMarket*)"), ForMarket); }
	void FillOutMarketInfo(const FMarketInfo& MarketInfo) { NativeCall<void, const FMarketInfo&>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.FillOutMarketInfo(FMarketInfo&)"), MarketInfo); }
	void BPOnSelectedMarketIDChanged(int NewSelectedMarketID) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.BPOnSelectedMarketIDChanged(int)"), NewSelectedMarketID); }
	void NativeConstruct() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.NativeConstruct()")); }
	void ClearSelectedRequestOrder() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.ClearSelectedRequestOrder()")); }
	void BPOnOrderListRefreshed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.BPOnOrderListRefreshed()")); }
	void UpdateMaxQuantityTextBox(const FMarketBaseOrder& ForOrder) { NativeCall<void, const FMarketBaseOrder&>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.UpdateMaxQuantityTextBox(FMarketBaseOrder&)"), ForOrder); }
	int BPGetSelectedQuantity() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.BPGetSelectedQuantity()")); }
	void BPOnSetUpMarket(APrimalStructureMarket* ForMarket) { NativeCall<void, APrimalStructureMarket*>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.BPOnSetUpMarket(APrimalStructureMarket*)"), ForMarket); }
	void ClearSelectedSellOrder() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.ClearSelectedSellOrder()")); }
	void HandleUnitPriceChanged(float NewValue) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.HandleUnitPriceChanged(float)"), NewValue); }
	void BPOnOrderWidgetPressed(UDataListEntryWidget* SellOrderWidget) { NativeCall<void, UDataListEntryWidget*>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.BPOnOrderWidgetPressed(UDataListEntryWidget*)"), SellOrderWidget); }
	void OnItemClassManuallySelected(UDataListEntryButton* theButton) { NativeCall<void, UDataListEntryButton*>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.OnItemClassManuallySelected(UDataListEntryButton*)"), theButton); }
	int BPGetSelectedUnitPrice() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.BPGetSelectedUnitPrice()")); }
	void PopulateItemCache() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.PopulateItemCache()")); }
	void Init(UPrimalUI* SellOrdersPanel, UPrimalUI* MarketUI) { NativeCall<void, UPrimalUI*, UPrimalUI*>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.Init(UPrimalUI*,UPrimalUI*)"), SellOrdersPanel, MarketUI); }
	UObject* GetObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.GetObject()")); }
	void HandleBuyQuantityChanged(float NewValue) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.HandleBuyQuantityChanged(float)"), NewValue); }
	void BPOnSelectedRequestItem(UMarketRequestItemInfo* TheItem) { NativeCall<void, UMarketRequestItemInfo*>(this, ASAAPI_CACHED_FUNCTION("UMarketTooltipPanelWidget.BPOnSelectedRequestItem(UMarketRequestItemInfo*)"), TheItem); }
};
