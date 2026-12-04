#pragma once
#include "BulkForward.h"
#include "UBaseSelectableButtonWidget.h"

struct UTribeWarButtonWidget : public UBaseSelectableButtonWidget
{
public:
	UTribeWarButtonWidget() = delete;
	~UTribeWarButtonWidget() = delete;
	UTribeWarButtonWidget(const UTribeWarButtonWidget&) = delete;
	UTribeWarButtonWidget& operator=(const UTribeWarButtonWidget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UTribeWarButtonWidget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UTribeWarButtonWidget"); }

	UCustomButtonWidget*& ButtonField() { return *GetNativePointerField<UCustomButtonWidget**>(this, ASAAPI_CACHED_FIELD("UTribeWarButtonWidget.Button")); }
	UTextBlock*& EnemyTribeNameField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTribeWarButtonWidget.EnemyTribeName")); }
	UTextBlock*& StartTimeLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTribeWarButtonWidget.StartTimeLabel")); }
	UTextBlock*& EndTimeLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTribeWarButtonWidget.EndTimeLabel")); }
	bool& bAllowButtonClickField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UTribeWarButtonWidget.bAllowButtonClick")); }
	BitFieldValue<bool, unsigned char> bSelectOnClicked() { return { this, ASAAPI_CACHED_BITFIELD("UTribeWarButtonWidget.bSelectOnClicked")}; }
	void InitializeMe() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTribeWarButtonWidget.InitializeMe()")); }
	void ClickedButton(UWidget* clickedWidget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UTribeWarButtonWidget.ClickedButton(UWidget*)"), clickedWidget); }
	bool IsSelected() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UTribeWarButtonWidget.IsSelected()")); }
	void SetSelected(bool bSelected) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UTribeWarButtonWidget.SetSelected(bool)"), bSelected); }
	void ClickedSecondaryButton(UWidget* clickedWidget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UTribeWarButtonWidget.ClickedSecondaryButton(UWidget*)"), clickedWidget); }
	UCustomButtonWidget* GetButton() { return NativeCall<UCustomButtonWidget*>(this, ASAAPI_CACHED_FUNCTION("UTribeWarButtonWidget.GetButton()")); }
	void InitializeWithClick() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTribeWarButtonWidget.InitializeWithClick()")); }
};
