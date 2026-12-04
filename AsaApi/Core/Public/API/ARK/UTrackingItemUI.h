#pragma once
#include "BulkForward.h"
#include "UPrimalUI.h"

class UTrackingItemUI : public UPrimalUI
{
public:
	UTrackingItemUI() = delete;
	~UTrackingItemUI() = delete;
	UTrackingItemUI(const UTrackingItemUI&) = delete;
	UTrackingItemUI& operator=(const UTrackingItemUI&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UTrackingItemUI"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UTrackingItemUI"); }

	UPrimalRichTextBlock*& ItemInfoLabel1Field() { return *GetNativePointerField<UPrimalRichTextBlock**>(this, ASAAPI_CACHED_FIELD("UTrackingItemUI.ItemInfoLabel1")); }
	UPrimalRichTextBlock*& ItemInfoLabel2Field() { return *GetNativePointerField<UPrimalRichTextBlock**>(this, ASAAPI_CACHED_FIELD("UTrackingItemUI.ItemInfoLabel2")); }
	UPrimalRichTextBlock*& ItemInfoLabel3Field() { return *GetNativePointerField<UPrimalRichTextBlock**>(this, ASAAPI_CACHED_FIELD("UTrackingItemUI.ItemInfoLabel3")); }
	UImage*& TrackEngramIcon1Field() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UTrackingItemUI.TrackEngramIcon1")); }
	UImage*& TrackEngramIcon2Field() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UTrackingItemUI.TrackEngramIcon2")); }
	UImage*& TrackEngramIcon3Field() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UTrackingItemUI.TrackEngramIcon3")); }
	UWidget*& SlotEngram1Field() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UTrackingItemUI.SlotEngram1")); }
	UWidget*& SlotEngram2Field() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UTrackingItemUI.SlotEngram2")); }
	UWidget*& SlotEngram3Field() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UTrackingItemUI.SlotEngram3")); }
	UTextBlock*& EngramName1Field() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTrackingItemUI.EngramName1")); }
	UTextBlock*& EngramName2Field() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTrackingItemUI.EngramName2")); }
	UTextBlock*& EngramName3Field() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTrackingItemUI.EngramName3")); }
	UTextBlock*& MaxQuantityEngram1Field() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTrackingItemUI.MaxQuantityEngram1")); }
	UTextBlock*& MaxQuantityEngram2Field() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTrackingItemUI.MaxQuantityEngram2")); }
	UTextBlock*& MaxQuantityEngram3Field() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTrackingItemUI.MaxQuantityEngram3")); }
	int& MaxNumberTrackingInfoField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UTrackingItemUI.MaxNumberTrackingInfo")); }
	TWeakObjectPtr<UPrimalInventoryComponent, FWeakObjectPtr>& InventorReferenceField() { return *GetNativePointerField<TWeakObjectPtr<UPrimalInventoryComponent, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UTrackingItemUI.InventorReference")); }
	bool& bExtendendHUDActivatedCachedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UTrackingItemUI.bExtendendHUDActivatedCached")); }
	float& LastTimeUpdatedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UTrackingItemUI.LastTimeUpdated")); }
	void AddToViewport(int ZOrder) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UTrackingItemUI.AddToViewport(int)"), ZOrder); }
	void UpdateTrackingInfoBP() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTrackingItemUI.UpdateTrackingInfoBP()")); }
	void RemoveInfoTrackIndex(int Index) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UTrackingItemUI.RemoveInfoTrackIndex(int)"), Index); }
	void GameTick(const FGeometry& MyGeometry, float InDeltaTime) { NativeCall<void, const FGeometry&, float>(this, ASAAPI_CACHED_FUNCTION("UTrackingItemUI.GameTick(FGeometry&,float)"), MyGeometry, InDeltaTime); }
	void UpdateTrackingInfo() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTrackingItemUI.UpdateTrackingInfo()")); }
};
