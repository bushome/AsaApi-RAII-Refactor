#pragma once
#include "BulkForward.h"
#include "UPrimalUI.h"

struct UDyeRegionButtonWidget : public UPrimalUI
{
public:
	UDyeRegionButtonWidget() = delete;
	~UDyeRegionButtonWidget() = delete;
	UDyeRegionButtonWidget(const UDyeRegionButtonWidget&) = delete;
	UDyeRegionButtonWidget& operator=(const UDyeRegionButtonWidget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UDyeRegionButtonWidget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UDyeRegionButtonWidget"); }

	FLinearColor& DefaultBackgroundColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UDyeRegionButtonWidget.DefaultBackgroundColor")); }
	FLinearColor& DefaultPreviewColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UDyeRegionButtonWidget.DefaultPreviewColor")); }
	UCustomButtonWidget*& ButtonField() { return *GetNativePointerField<UCustomButtonWidget**>(this, ASAAPI_CACHED_FIELD("UDyeRegionButtonWidget.Button")); }
	UTextBlock*& DisplayStringField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UDyeRegionButtonWidget.DisplayString")); }
	UBorder*& BackgroundColorField() { return *GetNativePointerField<UBorder**>(this, ASAAPI_CACHED_FIELD("UDyeRegionButtonWidget.BackgroundColor")); }
	UBorder*& PaintColorPreviewField() { return *GetNativePointerField<UBorder**>(this, ASAAPI_CACHED_FIELD("UDyeRegionButtonWidget.PaintColorPreview")); }
	BitFieldValue<bool, unsigned char> bSelectOnClicked() { return { this, ASAAPI_CACHED_BITFIELD("UDyeRegionButtonWidget.bSelectOnClicked")}; }
	void ClickedButton(UWidget* clickedWidget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UDyeRegionButtonWidget.ClickedButton(UWidget*)"), clickedWidget); }
	bool IsSelected() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDyeRegionButtonWidget.IsSelected()")); }
	void ClickedSecondaryButton(UWidget* clickedWidget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UDyeRegionButtonWidget.ClickedSecondaryButton(UWidget*)"), clickedWidget); }
	void SetEnabled(bool bEnabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDyeRegionButtonWidget.SetEnabled(bool)"), bEnabled); }
	bool IsEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDyeRegionButtonWidget.IsEnabled()")); }
	void InitializeMe() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDyeRegionButtonWidget.InitializeMe()")); }
	void ResetDefaultPreviewColor() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDyeRegionButtonWidget.ResetDefaultPreviewColor()")); }
	void SetSelected(bool bSelected) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDyeRegionButtonWidget.SetSelected(bool)"), bSelected); }
};
