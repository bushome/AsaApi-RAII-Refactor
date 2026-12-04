#pragma once
#include "BulkForward.h"
#include "UPrimalUserWidget.h"

struct UHUDStatusBarsWidget : public UPrimalUserWidget
{
public:
	UHUDStatusBarsWidget() = delete;
	~UHUDStatusBarsWidget() = delete;
	UHUDStatusBarsWidget(const UHUDStatusBarsWidget&) = delete;
	UHUDStatusBarsWidget& operator=(const UHUDStatusBarsWidget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UHUDStatusBarsWidget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UHUDStatusBarsWidget"); }

	TWeakObjectPtr<APrimalCharacter, FWeakObjectPtr>& ForPrimalCharacterField() { return *GetNativePointerField<TWeakObjectPtr<APrimalCharacter, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.ForPrimalCharacter")); }
	FString& HealthBarNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.HealthBarName")); }
	FString& StaminaBarNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.StaminaBarName")); }
	FString& OxygenBarNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.OxygenBarName")); }
	FString& FoodBarNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.FoodBarName")); }
	FString& WaterBarNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.WaterBarName")); }
	FString& WeightBarNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.WeightBarName")); }
	FString& TorpidityBarNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.TorpidityBarName")); }
	FName& XPBarNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.XPBarName")); }
	FName& IndoorsImageNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.IndoorsImageName")); }
	FName& HarvestableImageNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.HarvestableImageName")); }
	FName& CharacterLabelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.CharacterLabelName")); }
	UTexture2D*& UsableHarvestableAllowedField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.UsableHarvestableAllowed")); }
	UTexture2D*& HarvestableAllowedField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.HarvestableAllowed")); }
	UTexture2D*& HarvestablePreventedField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.HarvestablePrevented")); }
	UTexture2D*& UsableHarvestablePreventedField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.UsableHarvestablePrevented")); }
	FLinearColor& poopFoodColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.poopFoodColor")); }
	FLinearColor& regularFoodColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.regularFoodColor")); }
	UProgressBarWidget*& ThreatBarField() { return *GetNativePointerField<UProgressBarWidget**>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.ThreatBar")); }
	UProgressBarWidget*& StaminaBarField() { return *GetNativePointerField<UProgressBarWidget**>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.StaminaBar")); }
	UProgressBarWidget*& HealthBarField() { return *GetNativePointerField<UProgressBarWidget**>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.HealthBar")); }
	UProgressBarWidget*& TorpidityBarField() { return *GetNativePointerField<UProgressBarWidget**>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.TorpidityBar")); }
	UProgressBarWidget*& OxygenBarField() { return *GetNativePointerField<UProgressBarWidget**>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.OxygenBar")); }
	UProgressBarWidget*& FoodBarField() { return *GetNativePointerField<UProgressBarWidget**>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.FoodBar")); }
	UProgressBarWidget*& WaterBarField() { return *GetNativePointerField<UProgressBarWidget**>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.WaterBar")); }
	UProgressBarWidget*& WeightBarField() { return *GetNativePointerField<UProgressBarWidget**>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.WeightBar")); }
	UProgressBarWidget*& XPBarField() { return *GetNativePointerField<UProgressBarWidget**>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.XPBar")); }
	UProgressBarWidget*& BuffProgressBarField() { return *GetNativePointerField<UProgressBarWidget**>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.BuffProgressBar")); }
	UTextBlock*& CharacterLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.CharacterLabel")); }
	UImage*& IndoorsImageField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.IndoorsImage")); }
	UImage*& HarvestableImageField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.HarvestableImage")); }
	UTexture2D*& LastHarvestableTextureField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.LastHarvestableTexture")); }
	FString& FoodBarDefaultDisplayStringField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.FoodBarDefaultDisplayString")); }
	UTexture2D*& FoodBarDefaultBackgroundField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.FoodBarDefaultBackground")); }
	UTexture2D*& FoodBarDefaultForegroundField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UHUDStatusBarsWidget.FoodBarDefaultForeground")); }
	void NativeTick(const FGeometry& MyGeometry, float InDeltaTime) { NativeCall<void, const FGeometry&, float>(this, ASAAPI_CACHED_FUNCTION("UHUDStatusBarsWidget.NativeTick(FGeometry&,float)"), MyGeometry, InDeltaTime); }
	void InitializeMe(UPrimalUI* ParentUI) { NativeCall<void, UPrimalUI*>(this, ASAAPI_CACHED_FUNCTION("UHUDStatusBarsWidget.InitializeMe(UPrimalUI*)"), ParentUI); }
};
