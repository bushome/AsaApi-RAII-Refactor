#pragma once
#include "BulkForward.h"
#include "UToolTipWidget.h"

struct UPrimalDinoToolTipWidget : public UToolTipWidget
{
public:
	UPrimalDinoToolTipWidget() = delete;
	~UPrimalDinoToolTipWidget() = delete;
	UPrimalDinoToolTipWidget(const UPrimalDinoToolTipWidget&) = delete;
	UPrimalDinoToolTipWidget& operator=(const UPrimalDinoToolTipWidget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalDinoToolTipWidget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalDinoToolTipWidget"); }

	FString& DinoNameLabelNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.DinoNameLabelName")); }
	FString& TamedLabelNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.TamedLabelName")); }
	FString& GenderLabelNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.GenderLabelName")); }
	FString& InfoLabelNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.InfoLabelName")); }
	FString& InfoLabel2NameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.InfoLabel2Name")); }
	FString& DinoIconImageNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.DinoIconImageName")); }
	FName& DinoUnconsciousPanelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.DinoUnconsciousPanelName")); }
	FName& DinoTamingPanelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.DinoTamingPanelName")); }
	FName& TorpidityProgressBarNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.TorpidityProgressBarName")); }
	FName& CustomProgressBarNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.CustomProgressBarName")); }
	FName& TamingProgressBarNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.TamingProgressBarName")); }
	FName& HealthBarNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.HealthBarName")); }
	FName& StaminaBarNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.StaminaBarName")); }
	FName& FoodBarNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.FoodBarName")); }
	FName& WeightBarNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.WeightBarName")); }
	FName& XPBarNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.XPBarName")); }
	FName& TorpidityBarNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.TorpidityBarName")); }
	FName& OxygenBarNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.OxygenBarName")); }
	FName& DamageBarNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.DamageBarName")); }
	FName& SpeedBarNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.SpeedBarName")); }
	bool& bShowExtendedInfoField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.bShowExtendedInfo")); }
	FLinearColor& FemaleColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.FemaleColor")); }
	FLinearColor& MaleColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.MaleColor")); }
	FLinearColor& NoGenderColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.NoGenderColor")); }
	TWeakObjectPtr<APrimalDinoCharacter, FWeakObjectPtr>& MyDinoField() { return *GetNativePointerField<TWeakObjectPtr<APrimalDinoCharacter, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.MyDino")); }
	TArray<UTextBlock*, TSizedDefaultAllocator<32> >& TextInfoArrayField() { return *GetNativePointerField<TArray<UTextBlock*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.TextInfoArray")); }
	UTextBlock*& DinoNameLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.DinoNameLabel")); }
	UTextBlock*& TamedLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.TamedLabel")); }
	UTextBlock*& GenderLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.GenderLabel")); }
	UTextBlock*& TamingDescriptionLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.TamingDescriptionLabel")); }
	UTextBlock*& UnconsciousDescriptionLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.UnconsciousDescriptionLabel")); }
	UPrimalRichTextBlock*& InfoLabelField() { return *GetNativePointerField<UPrimalRichTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.InfoLabel")); }
	UPrimalRichTextBlock*& InfoLabel2Field() { return *GetNativePointerField<UPrimalRichTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.InfoLabel2")); }
	UPrimalRichTextBlock*& MatingTimeLabelField() { return *GetNativePointerField<UPrimalRichTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.MatingTimeLabel")); }
	UPrimalRichTextBlock*& RepairRequerimentLabelField() { return *GetNativePointerField<UPrimalRichTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.RepairRequerimentLabel")); }
	UPrimalRichTextBlock*& GeneTraitsLabelField() { return *GetNativePointerField<UPrimalRichTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.GeneTraitsLabel")); }
	UPanelWidget*& DinoUnconsciousPanelField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.DinoUnconsciousPanel")); }
	UPanelWidget*& DinoTamingPanelField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.DinoTamingPanel")); }
	UImage*& DinoIconImageField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.DinoIconImage")); }
	UImage*& DinoFoodTypeImageField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.DinoFoodTypeImage")); }
	UImage*& MaxInventoryImageField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.MaxInventoryImage")); }
	UImage*& MutagenIconField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.MutagenIcon")); }
	UProgressBar*& TorpidityProgressBarField() { return *GetNativePointerField<UProgressBar**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.TorpidityProgressBar")); }
	UProgressBar*& TamingProgressBarField() { return *GetNativePointerField<UProgressBar**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.TamingProgressBar")); }
	UProgressBarWidget*& HealthBarField() { return *GetNativePointerField<UProgressBarWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.HealthBar")); }
	UProgressBarWidget*& StaminaBarField() { return *GetNativePointerField<UProgressBarWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.StaminaBar")); }
	UProgressBarWidget*& FoodBarField() { return *GetNativePointerField<UProgressBarWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.FoodBar")); }
	UProgressBarWidget*& WeightBarField() { return *GetNativePointerField<UProgressBarWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.WeightBar")); }
	UProgressBarWidget*& XPBarField() { return *GetNativePointerField<UProgressBarWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.XPBar")); }
	UProgressBarWidget*& TorpidityBarField() { return *GetNativePointerField<UProgressBarWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.TorpidityBar")); }
	UProgressBarWidget*& OxygenBarField() { return *GetNativePointerField<UProgressBarWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.OxygenBar")); }
	UProgressBarWidget*& DamageBarField() { return *GetNativePointerField<UProgressBarWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.DamageBar")); }
	UProgressBarWidget*& SpeedBarField() { return *GetNativePointerField<UProgressBarWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.SpeedBar")); }
	UWidget*& RepairBoxField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.RepairBox")); }
	UMultiUseActionWidget*& MultiUseActionWidget_UIField() { return *GetNativePointerField<UMultiUseActionWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.MultiUseActionWidget_UI")); }
	UWidgetSwitcher*& GenderSwitcherField() { return *GetNativePointerField<UWidgetSwitcher**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.GenderSwitcher")); }
	FString& FoodBarDefaultDisplayStringField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.FoodBarDefaultDisplayString")); }
	UPanelWidget*& InfoPanelField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.InfoPanel")); }
	UTexture2D*& FoodBarDefaultBackgroundField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.FoodBarDefaultBackground")); }
	UTexture2D*& FoodBarDefaultForegroundField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalDinoToolTipWidget.FoodBarDefaultForeground")); }
	void RefreshDinoState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalDinoToolTipWidget.RefreshDinoState()")); }
	void InitToolTip(AShooterPlayerController* HUDOwner, const FString& ToolTipString, IDataListEntryInterface* DataListEntry) { NativeCall<void, AShooterPlayerController*, const FString&, IDataListEntryInterface*>(this, ASAAPI_CACHED_FUNCTION("UPrimalDinoToolTipWidget.InitToolTip(AShooterPlayerController*,FString&,IDataListEntryInterface*)"), HUDOwner, ToolTipString, DataListEntry); }
	void UpdateToolTip(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalDinoToolTipWidget.UpdateToolTip(float)"), DeltaSeconds); }
	void RefreshDinoNameText() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalDinoToolTipWidget.RefreshDinoNameText()")); }
	void SetupRepairDino() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalDinoToolTipWidget.SetupRepairDino()")); }
};
