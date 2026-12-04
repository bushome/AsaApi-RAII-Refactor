#pragma once
#include "BulkForward.h"
#include "UPrimalUserWidget.h"

struct UDyeItemSelector : public UPrimalUserWidget
{
public:
	UDyeItemSelector() = delete;
	~UDyeItemSelector() = delete;
	UDyeItemSelector(const UDyeItemSelector&) = delete;
	UDyeItemSelector& operator=(const UDyeItemSelector&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UDyeItemSelector"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UDyeItemSelector"); }

	UDataListPanel*& DyeItemsDataListField() { return *GetNativePointerField<UDataListPanel**>(this, ASAAPI_CACHED_FIELD("UDyeItemSelector.DyeItemsDataList")); }
	UEditableTextBox*& DyeSearchBoxField() { return *GetNativePointerField<UEditableTextBox**>(this, ASAAPI_CACHED_FIELD("UDyeItemSelector.DyeSearchBox")); }
	FName& DyeDataListNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UDyeItemSelector.DyeDataListName")); }
	FName& DyeSearchBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UDyeItemSelector.DyeSearchBoxName")); }
	UPrimalUI*& OwnerUIField() { return *GetNativePointerField<UPrimalUI**>(this, ASAAPI_CACHED_FIELD("UDyeItemSelector.OwnerUI")); }
	bool& bAllowPaintingWithoutResourcesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDyeItemSelector.bAllowPaintingWithoutResources")); }
	void InitDyeSelector(UPrimalUI* PrimalUI) { NativeCall<void, UPrimalUI*>(this, ASAAPI_CACHED_FUNCTION("UDyeItemSelector.InitDyeSelector(UPrimalUI*)"), PrimalUI); }
	void HandleOnSearchTextChanged(const FText& Text) { NativeCall<void, const FText&>(this, ASAAPI_CACHED_FUNCTION("UDyeItemSelector.HandleOnSearchTextChanged(FText&)"), Text); }
	void UpdateDyeSelector() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDyeItemSelector.UpdateDyeSelector()")); }
	UDataListPanel* GetDataListPanel() { return NativeCall<UDataListPanel*>(this, ASAAPI_CACHED_FUNCTION("UDyeItemSelector.GetDataListPanel()")); }
};
