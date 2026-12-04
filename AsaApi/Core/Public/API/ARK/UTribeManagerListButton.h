#pragma once
#include "BulkForward.h"
#include "UBaseSelectableButtonWidget.h"

struct UTribeManagerListButton : public UBaseSelectableButtonWidget
{
public:
	UTribeManagerListButton() = delete;
	~UTribeManagerListButton() = delete;
	UTribeManagerListButton(const UTribeManagerListButton&) = delete;
	UTribeManagerListButton& operator=(const UTribeManagerListButton&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UTribeManagerListButton"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UTribeManagerListButton"); }

	UCustomButtonWidget*& ButtonField() { return *GetNativePointerField<UCustomButtonWidget**>(this, ASAAPI_CACHED_FIELD("UTribeManagerListButton.Button")); }
	UTextBlock*& GroupNameLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTribeManagerListButton.GroupNameLabel")); }
	BitFieldValue<bool, unsigned char> bSelectOnClicked() { return { this, ASAAPI_CACHED_BITFIELD("UTribeManagerListButton.bSelectOnClicked")}; }
	void SetSelected(bool bSelected) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UTribeManagerListButton.SetSelected(bool)"), bSelected); }
	UCustomButtonWidget* GetButton() { return NativeCall<UCustomButtonWidget*>(this, ASAAPI_CACHED_FUNCTION("UTribeManagerListButton.GetButton()")); }
	FString* GetNameString(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UTribeManagerListButton.GetNameString()"), result); }
	bool IsSelected() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UTribeManagerListButton.IsSelected()")); }
	void ClickedButton(UWidget* clickedWidget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UTribeManagerListButton.ClickedButton(UWidget*)"), clickedWidget); }
	void ClickedSecondaryButton(UWidget* clickedWidget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UTribeManagerListButton.ClickedSecondaryButton(UWidget*)"), clickedWidget); }
};
