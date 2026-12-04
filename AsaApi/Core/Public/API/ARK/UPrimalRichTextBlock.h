#pragma once
#include "BulkForward.h"
#include "UWidget.h"

class UPrimalRichTextBlock : public UWidget
{
public:
	UPrimalRichTextBlock() = delete;
	~UPrimalRichTextBlock() = delete;
	UPrimalRichTextBlock(const UPrimalRichTextBlock&) = delete;
	UPrimalRichTextBlock& operator=(const UPrimalRichTextBlock&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalRichTextBlock"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalRichTextBlock"); }

	FText& TextField() { return *GetNativePointerField<FText*>(this, ASAAPI_CACHED_FIELD("UPrimalRichTextBlock.Text")); }
	TEnumAsByte<ETextJustify::Type>& JustificationField() { return *GetNativePointerField<TEnumAsByte<ETextJustify::Type>*>(this, ASAAPI_CACHED_FIELD("UPrimalRichTextBlock.Justification")); }
	bool& AutoWrapTextField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalRichTextBlock.AutoWrapText")); }
	float& WrapTextAtField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalRichTextBlock.WrapTextAt")); }
	bool& CenterVerticallyField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalRichTextBlock.CenterVertically")); }
	bool& bIgnoreParsingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalRichTextBlock.bIgnoreParsing")); }
	FMargin& MarginField() { return *GetNativePointerField<FMargin*>(this, ASAAPI_CACHED_FIELD("UPrimalRichTextBlock.Margin")); }
	float& LineHeightPercentageField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalRichTextBlock.LineHeightPercentage")); }
	FTextBlockStyle& WidgetStyleField() { return *GetNativePointerField<FTextBlockStyle*>(this, ASAAPI_CACHED_FIELD("UPrimalRichTextBlock.WidgetStyle")); }
	void SetString(const FString& InString) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UPrimalRichTextBlock.SetString(FString&)"), InString); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalRichTextBlock.PostLoad()")); }
	void SynchronizeProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalRichTextBlock.SynchronizeProperties()")); }
	void ReleaseSlateResources(bool bReleaseChildren) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalRichTextBlock.ReleaseSlateResources(bool)"), bReleaseChildren); }
	void ParseText(FText& InText) { NativeCall<void, FText&>(this, ASAAPI_CACHED_FUNCTION("UPrimalRichTextBlock.ParseText(FText&)"), InText); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalRichTextBlock.BeginDestroy()")); }
};
