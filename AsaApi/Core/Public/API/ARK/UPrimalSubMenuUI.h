#pragma once
#include "BulkForward.h"
#include "UPrimalUI.h"

struct UPrimalSubMenuUI : public UPrimalUI
{
public:
	UPrimalSubMenuUI() = delete;
	~UPrimalSubMenuUI() = delete;
	UPrimalSubMenuUI(const UPrimalSubMenuUI&) = delete;
	UPrimalSubMenuUI& operator=(const UPrimalSubMenuUI&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalSubMenuUI"); }

	UUI_Hub*& ParentHubUIField() { return *GetNativePointerField<UUI_Hub**>(this, ASAAPI_CACHED_FIELD("UPrimalSubMenuUI.ParentHubUI")); }
	TWeakObjectPtr<UWidget, FWeakObjectPtr>& StoredHighlightedWidgetField() { return *GetNativePointerField<TWeakObjectPtr<UWidget, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UPrimalSubMenuUI.StoredHighlightedWidget")); }
	bool SubMenuClickedButtonWithController(UWidget* clickedWidget, int ControllerId) { return NativeCall<bool, UWidget*, int>(this, ASAAPI_CACHED_FUNCTION("UPrimalSubMenuUI.SubMenuClickedButtonWithController(UWidget*,int)"), clickedWidget, ControllerId); }
	void StoreHighlightedState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalSubMenuUI.StoreHighlightedState()")); }
	bool RestoreHighlightedState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalSubMenuUI.RestoreHighlightedState()")); }
	bool HighlightPrevHighlightedWidget() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalSubMenuUI.HighlightPrevHighlightedWidget()")); }
	void HighlightDefaultWidget(UPanelWidget* RestrictToPanel) { NativeCall<void, UPanelWidget*>(this, ASAAPI_CACHED_FUNCTION("UPrimalSubMenuUI.HighlightDefaultWidget(UPanelWidget*)"), RestrictToPanel); }
	void OnHide() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalSubMenuUI.OnHide()")); }
	void OnHighlightedWidget(UWidget* Widget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UPrimalSubMenuUI.OnHighlightedWidget(UWidget*)"), Widget); }
	void SetAutoScroll(UWidget* widget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UPrimalSubMenuUI.SetAutoScroll(UWidget*)"), widget); }
	UPrimalUI* GetParentPrimalUI() { return NativeCall<UPrimalUI*>(this, ASAAPI_CACHED_FUNCTION("UPrimalSubMenuUI.GetParentPrimalUI()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalSubMenuUI"); }
	void InitializeSubMenu(UUI_Hub* Hub) { NativeCall<void, UUI_Hub*>(this, ASAAPI_CACHED_FUNCTION("UPrimalSubMenuUI.InitializeSubMenu(UUI_Hub*)"), Hub); }
	void OnShow() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalSubMenuUI.OnShow()")); }
};
