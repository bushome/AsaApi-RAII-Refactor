#pragma once
#include "BulkForward.h"
#include "UPrimalUserWidget.h"

struct UItemFilterWidget : public UPrimalUserWidget
{
public:
	UItemFilterWidget() = delete;
	~UItemFilterWidget() = delete;
	UItemFilterWidget(const UItemFilterWidget&) = delete;
	UItemFilterWidget& operator=(const UItemFilterWidget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UItemFilterWidget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UItemFilterWidget"); }

	UTextBlock*& LabelStringField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UItemFilterWidget.LabelString")); }
	UTextBlock*& FilterStringField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UItemFilterWidget.FilterString")); }
	UButton*& ClearFilterButtonField() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UItemFilterWidget.ClearFilterButton")); }
	UWidget*& FilterBorderField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UItemFilterWidget.FilterBorder")); }
	UImage*& FilterImageField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UItemFilterWidget.FilterImage")); }
	FOnFilterCleared& OnFilterClearedField() { return *GetNativePointerField<FOnFilterCleared*>(this, ASAAPI_CACHED_FIELD("UItemFilterWidget.OnFilterCleared")); }
	void SetFilterItem(UPrimalItem* Item) { NativeCall<void, UPrimalItem*>(this, ASAAPI_CACHED_FUNCTION("UItemFilterWidget.SetFilterItem(UPrimalItem*)"), Item); }
	void OnClickedClearFilter(UWidget* clickedWidget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UItemFilterWidget.OnClickedClearFilter(UWidget*)"), clickedWidget); }
	void ClearFilter() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UItemFilterWidget.ClearFilter()")); }
	bool Initialize() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UItemFilterWidget.Initialize()")); }
};
