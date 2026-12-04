#pragma once
#include "BulkForward.h"
#include "UBaseSelectableButtonWidget.h"

struct UMissionBiomeCompletionWidget : public UBaseSelectableButtonWidget
{
public:
	UMissionBiomeCompletionWidget() = delete;
	~UMissionBiomeCompletionWidget() = delete;
	UMissionBiomeCompletionWidget(const UMissionBiomeCompletionWidget&) = delete;
	UMissionBiomeCompletionWidget& operator=(const UMissionBiomeCompletionWidget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UMissionBiomeCompletionWidget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UMissionBiomeCompletionWidget"); }

	UTexture2D*& ButtonIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UMissionBiomeCompletionWidget.ButtonIcon")); }
	FText& SectionNameField() { return *GetNativePointerField<FText*>(this, ASAAPI_CACHED_FIELD("UMissionBiomeCompletionWidget.SectionName")); }
	FLinearColor& AllMissionsCompletedColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UMissionBiomeCompletionWidget.AllMissionsCompletedColor")); }
	FLinearColor& SectionNameTextColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UMissionBiomeCompletionWidget.SectionNameTextColor")); }
	FLinearColor& CompletionPercentLabelTextColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UMissionBiomeCompletionWidget.CompletionPercentLabelTextColor")); }
	FLinearColor& NumCompletedValueTextColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UMissionBiomeCompletionWidget.NumCompletedValueTextColor")); }
	FLinearColor& NumCompletedLabelTextColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UMissionBiomeCompletionWidget.NumCompletedLabelTextColor")); }
	FLinearColor& CompletionProgressBarForegroundColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UMissionBiomeCompletionWidget.CompletionProgressBarForegroundColor")); }
	UCustomButtonWidget*& ButtonField() { return *GetNativePointerField<UCustomButtonWidget**>(this, ASAAPI_CACHED_FIELD("UMissionBiomeCompletionWidget.Button")); }
	UImage*& IconImageField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UMissionBiomeCompletionWidget.IconImage")); }
	UTextBlock*& SectionNameLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UMissionBiomeCompletionWidget.SectionNameLabel")); }
	UTextBlock*& CompletionPercentLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UMissionBiomeCompletionWidget.CompletionPercentLabel")); }
	UTextBlock*& NumCompletedLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UMissionBiomeCompletionWidget.NumCompletedLabel")); }
	UTextBlock*& NumCompletedValueField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UMissionBiomeCompletionWidget.NumCompletedValue")); }
	UProgressBar*& CompletionProgressBarField() { return *GetNativePointerField<UProgressBar**>(this, ASAAPI_CACHED_FIELD("UMissionBiomeCompletionWidget.CompletionProgressBar")); }
	UWidget*& CompletedIconBoxField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UMissionBiomeCompletionWidget.CompletedIconBox")); }
	bool IsSelected() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMissionBiomeCompletionWidget.IsSelected()")); }
	void SynchronizeProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMissionBiomeCompletionWidget.SynchronizeProperties()")); }
	void SetNumCompleted(int NumCompleted, int TotalNum) { NativeCall<void, int, int>(this, ASAAPI_CACHED_FUNCTION("UMissionBiomeCompletionWidget.SetNumCompleted(int,int)"), NumCompleted, TotalNum); }
	UCustomButtonWidget* GetButton() { return NativeCall<UCustomButtonWidget*>(this, ASAAPI_CACHED_FUNCTION("UMissionBiomeCompletionWidget.GetButton()")); }
	void SetSelected(bool bSelected) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UMissionBiomeCompletionWidget.SetSelected(bool)"), bSelected); }
	void SetIsEnabled(bool bWithEnabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UMissionBiomeCompletionWidget.SetIsEnabled(bool)"), bWithEnabled); }
};
