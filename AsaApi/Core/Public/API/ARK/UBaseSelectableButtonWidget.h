#pragma once
#include "BulkForward.h"
#include "UPrimalUI.h"

struct UBaseSelectableButtonWidget : public UPrimalUI
{
public:
	UBaseSelectableButtonWidget() = delete;
	~UBaseSelectableButtonWidget() = delete;
	UBaseSelectableButtonWidget(const UBaseSelectableButtonWidget&) = delete;
	UBaseSelectableButtonWidget& operator=(const UBaseSelectableButtonWidget&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UBaseSelectableButtonWidget"); }

	bool BPIsSelected() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBaseSelectableButtonWidget.BPIsSelected()")); }
	UCustomButtonWidget* GetButton() { return NativeCall<UCustomButtonWidget*>(this, ASAAPI_CACHED_FUNCTION("UBaseSelectableButtonWidget.GetButton()")); }
	void SetSelected(bool bSelected) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UBaseSelectableButtonWidget.SetSelected(bool)"), bSelected); }
	void BPSetSelected(bool bSelected) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UBaseSelectableButtonWidget.BPSetSelected(bool)"), bSelected); }
	bool IsSelected() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBaseSelectableButtonWidget.IsSelected()")); }
	UCustomButtonWidget* BPGetButton() { return NativeCall<UCustomButtonWidget*>(this, ASAAPI_CACHED_FUNCTION("UBaseSelectableButtonWidget.BPGetButton()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UBaseSelectableButtonWidget"); }
};
