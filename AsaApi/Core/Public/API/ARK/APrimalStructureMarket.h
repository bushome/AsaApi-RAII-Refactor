#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "APrimalStructureItemContainer.h"

struct APrimalStructureMarket : APrimalStructureItemContainer
{
public:
	APrimalStructureMarket() = delete;
	~APrimalStructureMarket() = delete;
	APrimalStructureMarket(const APrimalStructureMarket&) = delete;
	APrimalStructureMarket& operator=(const APrimalStructureMarket&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalStructureMarket"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalStructureMarket"); }

	int& MaxTradeLogEntriesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureMarket.MaxTradeLogEntries")); }
	double& LastTimeModifiedTradeLogField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalStructureMarket.LastTimeModifiedTradeLog")); }
	bool& bReceivingMarketLogField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalStructureMarket.bReceivingMarketLog")); }
	int& MaxPricePerUnitField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureMarket.MaxPricePerUnit")); }
	int& MaxPricePerUnit_RequestsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureMarket.MaxPricePerUnit_Requests")); }
	int& MaxOrderTotalPriceField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureMarket.MaxOrderTotalPrice")); }
	int& MaxRequestQuantityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureMarket.MaxRequestQuantity")); }
	int& MaxSellOrderQuantityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureMarket.MaxSellOrderQuantity")); }

	bool DoesMySellOrderExistForItem(UPrimalItem* TheItem, bool bOnlyCheckClassIfMultiOrder) { return NativeCall<bool, UPrimalItem*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.DoesMySellOrderExistForItem(UPrimalItem*,bool)"), TheItem, bOnlyCheckClassIfMultiOrder); }
	void PlacedStructure(AShooterPlayerController* PC) { NativeCall<void, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.PlacedStructure(AShooterPlayerController*)"), PC); }
	bool ValidateMarketCaps(AShooterPlayerController* ForPC, int Quantity, int PricePerUnit, bool bIsRequestOrder) { return NativeCall<bool, AShooterPlayerController*, int, int, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.ValidateMarketCaps(AShooterPlayerController*,int,int,bool)"), ForPC, Quantity, PricePerUnit, bIsRequestOrder); }
	void OnTradeLogStartReceiving(AShooterPlayerController* RequestedByPC) { NativeCall<void, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.OnTradeLogStartReceiving(AShooterPlayerController*)"), RequestedByPC); }
	void OnGlobalMarketDataReceived(AShooterPlayerController* RequestedByPC, bool bReceivedNewData, bool bReceivedNewDataForThisMarket) { NativeCall<void, AShooterPlayerController*, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.OnGlobalMarketDataReceived(AShooterPlayerController*,bool,bool)"), RequestedByPC, bReceivedNewData, bReceivedNewDataForThisMarket); }
	bool CanCharPlaceSellOrders(APrimalCharacter* TheChar) { return NativeCall<bool, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.CanCharPlaceSellOrders(APrimalCharacter*)"), TheChar); }
	void RequestTradeData(AShooterPlayerController* ForPC, double LastTimeReceivedTradeData) { NativeCall<void, AShooterPlayerController*, double>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.RequestTradeData(AShooterPlayerController*,double)"), ForPC, LastTimeReceivedTradeData); }
	int TryTransferItemQuantity(UPrimalInventoryComponent* ToInventory, UPrimalItem* Item, int Quantity) { return NativeCall<int, UPrimalInventoryComponent*, UPrimalItem*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.TryTransferItemQuantity(UPrimalInventoryComponent*,UPrimalItem*,int)"), ToInventory, Item, Quantity); }
	int GetMaxQuantityForUnitPrice(int UnitPrice, bool bIsRequestOrder) { return NativeCall<int, int, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.GetMaxQuantityForUnitPrice(int,bool)"), UnitPrice, bIsRequestOrder); }
	void RequestTradeLog(AShooterPlayerController* ForPC, double LastTimeReceived) { NativeCall<void, AShooterPlayerController*, double>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.RequestTradeLog(AShooterPlayerController*,double)"), ForPC, LastTimeReceived); }
	bool BPAllowUseMarket(AShooterPlayerController* ForPC) { return NativeCall<bool, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.BPAllowUseMarket(AShooterPlayerController*)"), ForPC); }
	void RemoveUIViewer(APrimalBuff* ViewingBuff) { NativeCall<void, APrimalBuff*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.RemoveUIViewer(APrimalBuff*)"), ViewingBuff); }
	bool UseItemSpoilingTimeMultipliers() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.UseItemSpoilingTimeMultipliers()")); }
	void CreateSellOrdersFromInventory(AShooterPlayerController* ForPC, int MinPrice, int MaxPrice, bool bUseRandomQuantity) { NativeCall<void, AShooterPlayerController*, int, int, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.CreateSellOrdersFromInventory(AShooterPlayerController*,int,int,bool)"), ForPC, MinPrice, MaxPrice, bUseRandomQuantity); }
	bool CanControllerPlaceRequestOrders(AShooterPlayerController* ForPC) { return NativeCall<bool, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.CanControllerPlaceRequestOrders(AShooterPlayerController*)"), ForPC); }
	bool CanControllerUseMarket(AShooterPlayerController* ByPC) { return NativeCall<bool, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.CanControllerUseMarket(AShooterPlayerController*)"), ByPC); }
	bool CanControllerPlaceSellOrders(AShooterPlayerController* ForPC) { return NativeCall<bool, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.CanControllerPlaceSellOrders(AShooterPlayerController*)"), ForPC); }
	void AddUIViewer(APrimalBuff* ViewingBuff) { NativeCall<void, APrimalBuff*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.AddUIViewer(APrimalBuff*)"), ViewingBuff); }
	void BPOnRelevantMarketChange() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.BPOnRelevantMarketChange()")); }
	int GetMaxUnitPriceForQuantity(int Quantity, bool bIsRequestOrder) { return NativeCall<int, int, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.GetMaxUnitPriceForQuantity(int,bool)"), Quantity, bIsRequestOrder); }
	void MergeReleasedItemIntoInventory(UPrimalItem* ReleasedItem) { NativeCall<void, UPrimalItem*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.MergeReleasedItemIntoInventory(UPrimalItem*)"), ReleasedItem); }
	void OnTradeLogDataReceived(AShooterPlayerController* RequestedByPC) { NativeCall<void, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.OnTradeLogDataReceived(AShooterPlayerController*)"), RequestedByPC); }
	void BPOnGlobalMarketTradeDataReceived(AShooterPlayerController* RequestedByPC) { NativeCall<void, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.BPOnGlobalMarketTradeDataReceived(AShooterPlayerController*)"), RequestedByPC); }
	void RepopulateTransientTradeData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.RepopulateTransientTradeData()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.BeginPlay()")); }
	int GetEffectiveMaxPricePerUnit(int ConfiguredMaxPricePerUnit) { return NativeCall<int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.GetEffectiveMaxPricePerUnit(int)"), ConfiguredMaxPricePerUnit); }
	bool CanCharPlaceRequestOrders(APrimalCharacter* TheChar) { return NativeCall<bool, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.CanCharPlaceRequestOrders(APrimalCharacter*)"), TheChar); }
	void RemoveEmptyUIViewers() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.RemoveEmptyUIViewers()")); }
	void OnRelevantMarketChange() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.OnRelevantMarketChange()")); }
	bool CanCharUseMarket(APrimalCharacter* TheCharacter) { return NativeCall<bool, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.CanCharUseMarket(APrimalCharacter*)"), TheCharacter); }

	BitFieldValue<bool, unsigned char> bUseBPAllowUseMarket() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureMarket.bUseBPAllowUseMarket")}; }
	BitFieldValue<bool, unsigned char> bIsNonPlayerMarket() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureMarket.bIsNonPlayerMarket")}; }

	FMarketTradeData& MyTradeDataField() { return *GetNativePointerField<FMarketTradeData*>(this, ASAAPI_CACHED_FIELD("APrimalStructureMarket.MyTradeData")); }
	FMarketInfo& MyMarketInfoField() { return *GetNativePointerField<FMarketInfo*>(this, ASAAPI_CACHED_FIELD("APrimalStructureMarket.MyMarketInfo")); }
	FMarketInfo& DefaultMarketInfoField() { return *GetNativePointerField<FMarketInfo*>(this, ASAAPI_CACHED_FIELD("APrimalStructureMarket.DefaultMarketInfo")); }
	TArray<TWeakObjectPtr<APrimalBuff, FWeakObjectPtr>, TSizedDefaultAllocator<32> >& UIViewerBuffsField() { return *GetNativePointerField<TArray<TWeakObjectPtr<APrimalBuff, FWeakObjectPtr>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureMarket.UIViewerBuffs")); }
	TArray<AShooterPlayerController*, TSizedDefaultAllocator<32> >& RemoteViewingMarketUIControllersField() { return *GetNativePointerField<TArray<AShooterPlayerController*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureMarket.RemoteViewingMarketUIControllers")); }
	TEnumAsByte<EEngramGroup::Type>& TradingRequiresDLCField() { return *GetNativePointerField<TEnumAsByte<EEngramGroup::Type>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureMarket.TradingRequiresDLC")); }
	void RefundRequestOrderHexagons(const FMarketRequestOrder& Order) { NativeCall<void, const FMarketRequestOrder&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.RefundRequestOrderHexagons(FMarketRequestOrder&)"), Order); }
	void ReconcileMultiSellOrder(FMarketSellOrder& Order) { NativeCall<void, FMarketSellOrder&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.ReconcileMultiSellOrder(FMarketSellOrder&)"), Order); }
	bool VerifyMySellOrder(const FItemNetID& ItemID, int Quantity, int UnitPrice, bool bForBuy, bool bForModify, AShooterPlayerController* ForPC) { return NativeCall<bool, const FItemNetID&, int, int, bool, bool, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.VerifyMySellOrder(FItemNetID&,int,int,bool,bool,AShooterPlayerController*)"), ItemID, Quantity, UnitPrice, bForBuy, bForModify, ForPC); }
	bool CanPlayerBuySellOrder(AShooterPlayerController* ForPC, const FItemNetID& ItemID, int Quantity) { return NativeCall<bool, AShooterPlayerController*, const FItemNetID&, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.CanPlayerBuySellOrder(AShooterPlayerController*,FItemNetID&,int)"), ForPC, ItemID, Quantity); }
	static bool GetMarketInfo(UObject* WorldContextObject, int MarketID, FMarketInfo& OutMarketInfo) { return NativeCall<bool, UObject*, int, FMarketInfo&>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.GetMarketInfo(UObject*,int,FMarketInfo&)"), WorldContextObject, MarketID, OutMarketInfo); }
	void AddTradeLogEntry(const FMarketTradeLogEntry& Entry) { NativeCall<void, const FMarketTradeLogEntry&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.AddTradeLogEntry(FMarketTradeLogEntry&)"), Entry); }
	void UpdateMarketInfo(AShooterPlayerController* ByPC, const FMarketInfo& NewInfo) { NativeCall<void, AShooterPlayerController*, const FMarketInfo&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.UpdateMarketInfo(AShooterPlayerController*,FMarketInfo&)"), ByPC, NewInfo); }
	bool ModifySellOrder(const FItemNetID& ItemID, int NewQuantity, int NewUnitPrice, AShooterPlayerController* ByPC) { return NativeCall<bool, const FItemNetID&, int, int, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.ModifySellOrder(FItemNetID&,int,int,AShooterPlayerController*)"), ItemID, NewQuantity, NewUnitPrice, ByPC); }
	void BPOnSellOrderModified(const FItemNetID& ItemID, int NewSellOrderQuantity, int NewSellOrderUnitPrice, AShooterPlayerController* ByPC) { NativeCall<void, const FItemNetID&, int, int, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.BPOnSellOrderModified(FItemNetID&,int,int,AShooterPlayerController*)"), ItemID, NewSellOrderQuantity, NewSellOrderUnitPrice, ByPC); }
	void GetMyMarketInfo(FMarketInfo& OutMarketInfo) { NativeCall<void, FMarketInfo&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.GetMyMarketInfo(FMarketInfo&)"), OutMarketInfo); }
	void CompactOrderStacks(FMarketSellOrder& Order) { NativeCall<void, FMarketSellOrder&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.CompactOrderStacks(FMarketSellOrder&)"), Order); }
	void BPOnSellOrderCanceled(const FItemNetID& ItemID, AShooterPlayerController* ByPC) { NativeCall<void, const FItemNetID&, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.BPOnSellOrderCanceled(FItemNetID&,AShooterPlayerController*)"), ItemID, ByPC); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	static FString* GetSellOrderItemDisplayName(FString* result, UPrimalItem* Item) { return NativeCall<FString*, FString*, UPrimalItem*>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.GetSellOrderItemDisplayName(UPrimalItem*)"), result, Item); }
	const FMarketInfo& GetMyMarketInfo() { return NativeCall<const FMarketInfo&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.GetMyMarketInfo()")); }
	bool CancelSellOrder(const FItemNetID& ItemID, AShooterPlayerController* ByPC) { return NativeCall<bool, const FItemNetID&, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.CancelSellOrder(FItemNetID&,AShooterPlayerController*)"), ItemID, ByPC); }
	bool ExecuteRequestOrder(AShooterPlayerController* ForPC, const FMarketRequestOrder& TheOrder, int Amount) { return NativeCall<bool, AShooterPlayerController*, const FMarketRequestOrder&, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.ExecuteRequestOrder(AShooterPlayerController*,FMarketRequestOrder&,int)"), ForPC, TheOrder, Amount); }
	void BPOnSellOrderCreatedByChar(const FItemNetID& ItemID, int SellOrderQuantity, int SellOrderUnitPrice, APrimalCharacter* ByCharacter) { NativeCall<void, const FItemNetID&, int, int, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.BPOnSellOrderCreatedByChar(FItemNetID&,int,int,APrimalCharacter*)"), ItemID, SellOrderQuantity, SellOrderUnitPrice, ByCharacter); }
	bool ExecuteSellOrder(AShooterPlayerController* ForPC, FMarketSellOrder& TheOrder, int AmountToBuy) { return NativeCall<bool, AShooterPlayerController*, FMarketSellOrder&, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.ExecuteSellOrder(AShooterPlayerController*,FMarketSellOrder&,int)"), ForPC, TheOrder, AmountToBuy); }
	bool CanPlayerCancelSellOrder(AShooterPlayerController* ByPC, const FItemNetID& ItemID) { return NativeCall<bool, AShooterPlayerController*, const FItemNetID&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.CanPlayerCancelSellOrder(AShooterPlayerController*,FItemNetID&)"), ByPC, ItemID); }
	bool CanItemBeRequested(const FAssetData& AssetData) { return NativeCall<bool, const FAssetData&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.CanItemBeRequested(FAssetData&)"), AssetData); }
	bool TryModifySellOrder(AShooterPlayerController* ByPC, const FItemNetID& ItemID, int NewQuantity, int NewUnitPrice) { return NativeCall<bool, AShooterPlayerController*, const FItemNetID&, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.TryModifySellOrder(AShooterPlayerController*,FItemNetID&,int,int)"), ByPC, ItemID, NewQuantity, NewUnitPrice); }
	bool TryExecuteSellOrder(AShooterPlayerController* ForPC, const FItemNetID& ItemID, int AmountToBuy, int SellOrderUnitPrice) { return NativeCall<bool, AShooterPlayerController*, const FItemNetID&, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.TryExecuteSellOrder(AShooterPlayerController*,FItemNetID&,int,int)"), ForPC, ItemID, AmountToBuy, SellOrderUnitPrice); }
	bool CanPlayerModifySellOrder(AShooterPlayerController* ByPC, const FItemNetID& ItemID, int NewQuantity, int NewUnitPrice) { return NativeCall<bool, AShooterPlayerController*, const FItemNetID&, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.CanPlayerModifySellOrder(AShooterPlayerController*,FItemNetID&,int,int)"), ByPC, ItemID, NewQuantity, NewUnitPrice); }
	bool TryCancelSellOrder(AShooterPlayerController* ByPC, const FItemNetID& ItemID) { return NativeCall<bool, AShooterPlayerController*, const FItemNetID&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.TryCancelSellOrder(AShooterPlayerController*,FItemNetID&)"), ByPC, ItemID); }
	void BPOnSellOrderBought(AShooterPlayerController* ByPC, const FItemNetID& ItemID, int BoughtQuantity, int BoughtUnitPrice) { NativeCall<void, AShooterPlayerController*, const FItemNetID&, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureMarket.BPOnSellOrderBought(AShooterPlayerController*,FItemNetID&,int,int)"), ByPC, ItemID, BoughtQuantity, BoughtUnitPrice); }
};
