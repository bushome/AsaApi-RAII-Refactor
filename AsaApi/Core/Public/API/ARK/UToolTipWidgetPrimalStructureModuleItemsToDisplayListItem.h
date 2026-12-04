#pragma once
#include "BulkForward.h"
#include "UPrimalUserWidget.h"

struct UToolTipWidgetPrimalStructureModuleItemsToDisplayListItem : public UPrimalUserWidget
{
public:
	UToolTipWidgetPrimalStructureModuleItemsToDisplayListItem() = delete;
	~UToolTipWidgetPrimalStructureModuleItemsToDisplayListItem() = delete;
	UToolTipWidgetPrimalStructureModuleItemsToDisplayListItem(const UToolTipWidgetPrimalStructureModuleItemsToDisplayListItem&) = delete;
	UToolTipWidgetPrimalStructureModuleItemsToDisplayListItem& operator=(const UToolTipWidgetPrimalStructureModuleItemsToDisplayListItem&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UToolTipWidgetPrimalStructureModuleItemsToDisplayListItem"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UToolTipWidgetPrimalStructureModuleItemsToDisplayListItem"); }

	UImage*& ItemIconImageField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UToolTipWidgetPrimalStructureModuleItemsToDisplayListItem.ItemIconImage")); }
	UTextBlock*& ItemQuantityTextBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UToolTipWidgetPrimalStructureModuleItemsToDisplayListItem.ItemQuantityTextBlock")); }
	void InitListItem(UTexture2D* NewIcon, int NewQuantity) { NativeCall<void, UTexture2D*, int>(this, ASAAPI_CACHED_FUNCTION("UToolTipWidgetPrimalStructureModuleItemsToDisplayListItem.InitListItem(UTexture2D*,int)"), NewIcon, NewQuantity); }
};
