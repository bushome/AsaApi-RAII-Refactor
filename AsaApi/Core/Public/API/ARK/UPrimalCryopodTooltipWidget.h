#pragma once
#include "BulkForward.h"
#include "UTooltipSmartLayoutWidget.h"

struct UPrimalCryopodTooltipWidget : public UTooltipSmartLayoutWidget
{
public:
	UPrimalCryopodTooltipWidget() = delete;
	~UPrimalCryopodTooltipWidget() = delete;
	UPrimalCryopodTooltipWidget(const UPrimalCryopodTooltipWidget&) = delete;
	UPrimalCryopodTooltipWidget& operator=(const UPrimalCryopodTooltipWidget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalCryopodTooltipWidget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalCryopodTooltipWidget"); }

	UTexture2D*& FemaleIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.FemaleIcon")); }
	UTexture2D*& MaleIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.MaleIcon")); }
	FLinearColor& FemaleColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.FemaleColor")); }
	FLinearColor& MaleColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.MaleColor")); }
	FString& MatingCDStringField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.MatingCDString")); }
	FString& StoredDinoDescriptionStringField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.StoredDinoDescriptionString")); }
	FSlateColor& StatNoRegenerationColorField() { return *GetNativePointerField<FSlateColor*>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.StatNoRegenerationColor")); }
	FSlateColor& StatRegenerationColorField() { return *GetNativePointerField<FSlateColor*>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.StatRegenerationColor")); }
	TArray<FName, TSizedDefaultAllocator<32> >& StoredDinoGeneTraitsField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.StoredDinoGeneTraits")); }
	FName& TraitsBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.TraitsBoxName")); }
	FSlateFontInfo& TraitsHeaderFontField() { return *GetNativePointerField<FSlateFontInfo*>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.TraitsHeaderFont")); }
	FSlateColor& TraitsHeaderColorField() { return *GetNativePointerField<FSlateColor*>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.TraitsHeaderColor")); }
	FSlateFontInfo& TraitLabelFontField() { return *GetNativePointerField<FSlateFontInfo*>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.TraitLabelFont")); }
	FSlateColor& TraitLabelColorField() { return *GetNativePointerField<FSlateColor*>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.TraitLabelColor")); }
	double& MatingReadyTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.MatingReadyTime")); }
	TWeakObjectPtr<UPrimalItem, FWeakObjectPtr>& MyItemField() { return *GetNativePointerField<TWeakObjectPtr<UPrimalItem, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.MyItem")); }
	UTextBlock*& DinoNameLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.DinoNameLabel")); }
	UTextBlock*& ChargeLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.ChargeLabel")); }
	UTextBlock*& ItemWeightLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.ItemWeightLabel")); }
	UTextBlock*& StatHealthLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.StatHealthLabel")); }
	UTextBlock*& StatStaminaLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.StatStaminaLabel")); }
	UTextBlock*& StatOxygenLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.StatOxygenLabel")); }
	UTextBlock*& StatFoodLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.StatFoodLabel")); }
	UTextBlock*& StatWeightLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.StatWeightLabel")); }
	UTextBlock*& StatMeleeLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.StatMeleeLabel")); }
	UTextBlock*& StatSpeedLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.StatSpeedLabel")); }
	UTextBlock*& StatTorporLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.StatTorporLabel")); }
	UTextBlock*& MaleMutationsLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.MaleMutationsLabel")); }
	UTextBlock*& FemaleMutationsLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.FemaleMutationsLabel")); }
	UTextBlock*& TamedEffectivenessLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.TamedEffectivenessLabel")); }
	UTextBlock*& DescriptionLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.DescriptionLabel")); }
	UTextBlock*& NeuteredLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.NeuteredLabel")); }
	UTextBlock*& MatingLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.MatingLabel")); }
	UTextBlock*& StoredDinoDescriptionLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.StoredDinoDescriptionLabel")); }
	UImage*& IconImageField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.IconImage")); }
	UImage*& GenderIconImageField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.GenderIconImage")); }
	UImage*& NeuteredIconField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.NeuteredIcon")); }
	UBorder*& ColorSwatch_Region0Field() { return *GetNativePointerField<UBorder**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.ColorSwatch_Region0")); }
	UBorder*& ColorSwatch_Region1Field() { return *GetNativePointerField<UBorder**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.ColorSwatch_Region1")); }
	UBorder*& ColorSwatch_Region2Field() { return *GetNativePointerField<UBorder**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.ColorSwatch_Region2")); }
	UBorder*& ColorSwatch_Region3Field() { return *GetNativePointerField<UBorder**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.ColorSwatch_Region3")); }
	UBorder*& ColorSwatch_Region4Field() { return *GetNativePointerField<UBorder**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.ColorSwatch_Region4")); }
	UBorder*& ColorSwatch_Region5Field() { return *GetNativePointerField<UBorder**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.ColorSwatch_Region5")); }
	UTextBlock*& ColorID0Field() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.ColorID0")); }
	UTextBlock*& ColorID1Field() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.ColorID1")); }
	UTextBlock*& ColorID2Field() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.ColorID2")); }
	UTextBlock*& ColorID3Field() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.ColorID3")); }
	UTextBlock*& ColorID4Field() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.ColorID4")); }
	UTextBlock*& ColorID5Field() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.ColorID5")); }
	TArray<UBorder*, TSizedDefaultAllocator<32> >& ColorIndexBlocksField() { return *GetNativePointerField<TArray<UBorder*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.ColorIndexBlocks")); }
	TArray<UTextBlock*, TSizedDefaultAllocator<32> >& ColorIndexLabelsField() { return *GetNativePointerField<TArray<UTextBlock*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.ColorIndexLabels")); }
	UPrimalItemInventoryToolTipWidget*& EmptyCryopodTooltipField() { return *GetNativePointerField<UPrimalItemInventoryToolTipWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.EmptyCryopodTooltip")); }
	UWidget*& RightColumnField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.RightColumn")); }
	UWidget*& ParentDataBoxField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.ParentDataBox")); }
	UWidget*& DescriptionBoxField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.DescriptionBox")); }
	UWidget*& StoredDinoPanelField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.StoredDinoPanel")); }
	UWidget*& ColorsBoxField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.ColorsBox")); }
	UWidget*& MatingCDBoxField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.MatingCDBox")); }
	UVerticalBox*& TraitsBoxField() { return *GetNativePointerField<UVerticalBox**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.TraitsBox")); }
	AShooterPlayerController*& OwningPlayerField() { return *GetNativePointerField<AShooterPlayerController**>(this, ASAAPI_CACHED_FIELD("UPrimalCryopodTooltipWidget.OwningPlayer")); }
	void InitToolTip(AShooterPlayerController* HUDOwner, const FString& ToolTipString, IDataListEntryInterface* DataListEntry) { NativeCall<void, AShooterPlayerController*, const FString&, IDataListEntryInterface*>(this, ASAAPI_CACHED_FUNCTION("UPrimalCryopodTooltipWidget.InitToolTip(AShooterPlayerController*,FString&,IDataListEntryInterface*)"), HUDOwner, ToolTipString, DataListEntry); }
	void NativeTick(const FGeometry& MyGeometry, float InDeltaTime) { NativeCall<void, const FGeometry&, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalCryopodTooltipWidget.NativeTick(FGeometry&,float)"), MyGeometry, InDeltaTime); }
	void UpdateToolTip(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalCryopodTooltipWidget.UpdateToolTip(float)"), DeltaSeconds); }
	void SynchronizeProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalCryopodTooltipWidget.SynchronizeProperties()")); }
	void InitToolTipBP(AShooterPlayerController* HUDOwner, const FString& ToolTipString, UPrimalItem* DataListEntry) { NativeCall<void, AShooterPlayerController*, const FString&, UPrimalItem*>(this, ASAAPI_CACHED_FUNCTION("UPrimalCryopodTooltipWidget.InitToolTipBP(AShooterPlayerController*,FString&,UPrimalItem*)"), HUDOwner, ToolTipString, DataListEntry); }
};
