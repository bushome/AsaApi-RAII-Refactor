#pragma once
#include "BulkForward.h"
#include "UPrimalUserWidget.h"

struct UGamepadButtonLegendWidget : public UPrimalUserWidget
{
public:
	UGamepadButtonLegendWidget() = delete;
	~UGamepadButtonLegendWidget() = delete;
	UGamepadButtonLegendWidget(const UGamepadButtonLegendWidget&) = delete;
	UGamepadButtonLegendWidget& operator=(const UGamepadButtonLegendWidget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UGamepadButtonLegendWidget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UGamepadButtonLegendWidget"); }

	FText& ButtonDescriptionField() { return *GetNativePointerField<FText*>(this, ASAAPI_CACHED_FIELD("UGamepadButtonLegendWidget.ButtonDescription")); }
	UTexture2D*& ButtonIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UGamepadButtonLegendWidget.ButtonIcon")); }
	FName& ButtonIconImageNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UGamepadButtonLegendWidget.ButtonIconImageName")); }
	UTextBlock*& ButtonDescriptionBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UGamepadButtonLegendWidget.ButtonDescriptionBlock")); }
	UImage*& ButtonIconImageField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UGamepadButtonLegendWidget.ButtonIconImage")); }
	void SetButtonIcon(UTexture2D* icon) { NativeCall<void, UTexture2D*>(this, ASAAPI_CACHED_FUNCTION("UGamepadButtonLegendWidget.SetButtonIcon(UTexture2D*)"), icon); }
	void SynchronizeProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGamepadButtonLegendWidget.SynchronizeProperties()")); }
	void SetText(const FText& InText) { NativeCall<void, const FText&>(this, ASAAPI_CACHED_FUNCTION("UGamepadButtonLegendWidget.SetText(FText&)"), InText); }
	void SetButtonDescription(const FText& desc) { NativeCall<void, const FText&>(this, ASAAPI_CACHED_FUNCTION("UGamepadButtonLegendWidget.SetButtonDescription(FText&)"), desc); }
	void NativeConstruct() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGamepadButtonLegendWidget.NativeConstruct()")); }
};
