#pragma once
#include "BulkForward.h"
#include "UPrimalUI.h"

struct UMarketTradeLogPanelWidget : public UPrimalUI
{
public:
	UMarketTradeLogPanelWidget() = delete;
	~UMarketTradeLogPanelWidget() = delete;
	UMarketTradeLogPanelWidget(const UMarketTradeLogPanelWidget&) = delete;
	UMarketTradeLogPanelWidget& operator=(const UMarketTradeLogPanelWidget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UMarketTradeLogPanelWidget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UMarketTradeLogPanelWidget"); }

	UUI_Market*& MarketUIField() { return *GetNativePointerField<UUI_Market**>(this, ASAAPI_CACHED_FIELD("UMarketTradeLogPanelWidget.MarketUI")); }
	APrimalStructureMarket*& MarketRefField() { return *GetNativePointerField<APrimalStructureMarket**>(this, ASAAPI_CACHED_FIELD("UMarketTradeLogPanelWidget.MarketRef")); }
	UDataListPanel*& TradeLogDataListField() { return *GetNativePointerField<UDataListPanel**>(this, ASAAPI_CACHED_FIELD("UMarketTradeLogPanelWidget.TradeLogDataList")); }
	UComboBoxString*& OrderTypeFilterComboBoxField() { return *GetNativePointerField<UComboBoxString**>(this, ASAAPI_CACHED_FIELD("UMarketTradeLogPanelWidget.OrderTypeFilterComboBox")); }
	UComboBoxString*& SortComboBoxField() { return *GetNativePointerField<UComboBoxString**>(this, ASAAPI_CACHED_FIELD("UMarketTradeLogPanelWidget.SortComboBox")); }
	UEditableTextBox*& SearchBoxField() { return *GetNativePointerField<UEditableTextBox**>(this, ASAAPI_CACHED_FIELD("UMarketTradeLogPanelWidget.SearchBox")); }
	FName& TradeLogDataListNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketTradeLogPanelWidget.TradeLogDataListName")); }
	FName& OrderTypeFilterComboBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketTradeLogPanelWidget.OrderTypeFilterComboBoxName")); }
	FName& SortComboBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketTradeLogPanelWidget.SortComboBoxName")); }
	FName& SearchBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMarketTradeLogPanelWidget.SearchBoxName")); }
	TArray<UMarketTradeLogEntryObject*, TSizedDefaultAllocator<32> >& EntryPoolField() { return *GetNativePointerField<TArray<UMarketTradeLogEntryObject*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UMarketTradeLogPanelWidget.EntryPool")); }
	void OnSearchTextChanged(const FText& Text) { NativeCall<void, const FText&>(this, ASAAPI_CACHED_FUNCTION("UMarketTradeLogPanelWidget.OnSearchTextChanged(FText&)"), Text); }
	void BPInit() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMarketTradeLogPanelWidget.BPInit()")); }
	void Init(UUI_Market* InMarketUI) { NativeCall<void, UUI_Market*>(this, ASAAPI_CACHED_FUNCTION("UMarketTradeLogPanelWidget.Init(UUI_Market*)"), InMarketUI); }
	void BPSetupMarket() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMarketTradeLogPanelWidget.BPSetupMarket()")); }
	void OnTradeLogStartReceiving() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMarketTradeLogPanelWidget.OnTradeLogStartReceiving()")); }
	void OnTradeLogReceived() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMarketTradeLogPanelWidget.OnTradeLogReceived()")); }
	UObject* GetObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UMarketTradeLogPanelWidget.GetObject()")); }
	void ShowItems() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMarketTradeLogPanelWidget.ShowItems()")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UMarketTradeLogPanelWidget._getUObject()")); }
	void SetupMarket(APrimalStructureMarket* TheMarket) { NativeCall<void, APrimalStructureMarket*>(this, ASAAPI_CACHED_FUNCTION("UMarketTradeLogPanelWidget.SetupMarket(APrimalStructureMarket*)"), TheMarket); }
	void RefreshItemList() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMarketTradeLogPanelWidget.RefreshItemList()")); }
};
