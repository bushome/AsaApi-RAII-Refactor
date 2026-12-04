#pragma once
#include "BulkForward.h"
#include "UBaseSelectableButtonWidget.h"

struct UTradeItemButtonWidget : public UBaseSelectableButtonWidget
{
public:
	UTradeItemButtonWidget() = delete;
	~UTradeItemButtonWidget() = delete;
	UTradeItemButtonWidget(const UTradeItemButtonWidget&) = delete;
	UTradeItemButtonWidget& operator=(const UTradeItemButtonWidget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UTradeItemButtonWidget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UTradeItemButtonWidget"); }

	FName& ItemCostTextBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UTradeItemButtonWidget.ItemCostTextBlockName")); }
	FName& ItemQuantityTextBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UTradeItemButtonWidget.ItemQuantityTextBlockName")); }
	FName& ItemImageNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UTradeItemButtonWidget.ItemImageName")); }
	FName& ItemWeightTextBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UTradeItemButtonWidget.ItemWeightTextBlockName")); }
	FName& ItemSaleTextBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UTradeItemButtonWidget.ItemSaleTextBlockName")); }
	FLinearColor& CanAffordPriceTextField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UTradeItemButtonWidget.CanAffordPriceText")); }
	FLinearColor& TooExpensivePriceTextField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UTradeItemButtonWidget.TooExpensivePriceText")); }
	UObject*& SponsoredOptionReferenceField() { return *GetNativePointerField<UObject**>(this, ASAAPI_CACHED_FIELD("UTradeItemButtonWidget.SponsoredOptionReference")); }
	int& AssociatedOptionIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UTradeItemButtonWidget.AssociatedOptionIndex")); }
	UCustomButtonWidget*& ButtonField() { return *GetNativePointerField<UCustomButtonWidget**>(this, ASAAPI_CACHED_FIELD("UTradeItemButtonWidget.Button")); }
	UTextBlock*& ItemCostTextBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTradeItemButtonWidget.ItemCostTextBlock")); }
	UTextBlock*& ItemQuantityTextBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTradeItemButtonWidget.ItemQuantityTextBlock")); }
	UTextBlock*& ItemWeightTextBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTradeItemButtonWidget.ItemWeightTextBlock")); }
	UTextBlock*& ItemSaleTextBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTradeItemButtonWidget.ItemSaleTextBlock")); }
	UImage*& ItemImageField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UTradeItemButtonWidget.ItemImage")); }
	UImage*& ExtraImageField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UTradeItemButtonWidget.ExtraImage")); }
	UBorder*& ItemQualityPanelField() { return *GetNativePointerField<UBorder**>(this, ASAAPI_CACHED_FIELD("UTradeItemButtonWidget.ItemQualityPanel")); }
	bool& bAllowButtonClickField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UTradeItemButtonWidget.bAllowButtonClick")); }
	BitFieldValue<bool, unsigned char> bSelectOnClicked() { return { this, ASAAPI_CACHED_BITFIELD("UTradeItemButtonWidget.bSelectOnClicked")}; }
	void ClickedSecondaryButton(UWidget* clickedWidget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UTradeItemButtonWidget.ClickedSecondaryButton(UWidget*)"), clickedWidget); }
	void InitializeMe(bool bCanExpire) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UTradeItemButtonWidget.InitializeMe(bool)"), bCanExpire); }
	void SetItemCostString(const FString& NewCost) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UTradeItemButtonWidget.SetItemCostString(FString&)"), NewCost); }
	void SetItemQuantityString(const FString& NewQuantity) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UTradeItemButtonWidget.SetItemQuantityString(FString&)"), NewQuantity); }
	UCustomButtonWidget* GetButton() { return NativeCall<UCustomButtonWidget*>(this, ASAAPI_CACHED_FUNCTION("UTradeItemButtonWidget.GetButton()")); }
	void SetSelected(bool bSelected) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UTradeItemButtonWidget.SetSelected(bool)"), bSelected); }
	void SetItemSaleString(const FString& NewSale) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UTradeItemButtonWidget.SetItemSaleString(FString&)"), NewSale); }
	void ClickedButton(UWidget* clickedWidget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UTradeItemButtonWidget.ClickedButton(UWidget*)"), clickedWidget); }
	void SetExtraImageBrush(UObject* NewBrush) { NativeCall<void, UObject*>(this, ASAAPI_CACHED_FUNCTION("UTradeItemButtonWidget.SetExtraImageBrush(UObject*)"), NewBrush); }
	void UpdateItemSaleStringColor(const int& PercentageOff) { NativeCall<void, const int&>(this, ASAAPI_CACHED_FUNCTION("UTradeItemButtonWidget.UpdateItemSaleStringColor(int&)"), PercentageOff); }
	bool IsSelected() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UTradeItemButtonWidget.IsSelected()")); }
	void SetItemWeightString(const FString& NewWeight) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UTradeItemButtonWidget.SetItemWeightString(FString&)"), NewWeight); }
	bool UseCustomToolTip(bool bWantToDisplayTooltip) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("UTradeItemButtonWidget.UseCustomToolTip(bool)"), bWantToDisplayTooltip); }
	void SetItemImageBrush(UTexture2D* NewBrush) { NativeCall<void, UTexture2D*>(this, ASAAPI_CACHED_FUNCTION("UTradeItemButtonWidget.SetItemImageBrush(UTexture2D*)"), NewBrush); }
	void InitializeSponsorObjectBP(UObject* Option) { NativeCall<void, UObject*>(this, ASAAPI_CACHED_FUNCTION("UTradeItemButtonWidget.InitializeSponsorObjectBP(UObject*)"), Option); }
	void SetItemImageBrush(UMaterialInterface* NewBrush) { NativeCall<void, UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("UTradeItemButtonWidget.SetItemImageBrush(UMaterialInterface*)"), NewBrush); }
};
