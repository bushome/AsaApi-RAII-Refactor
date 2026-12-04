#pragma once
#include "BulkForward.h"
#include "UBaseSelectableButtonWidget.h"

struct UTamingListEntryWidget : public UBaseSelectableButtonWidget
{
public:
	UTamingListEntryWidget() = delete;
	~UTamingListEntryWidget() = delete;
	UTamingListEntryWidget(const UTamingListEntryWidget&) = delete;
	UTamingListEntryWidget& operator=(const UTamingListEntryWidget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UTamingListEntryWidget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UTamingListEntryWidget"); }

	FString& ItemLabelNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.ItemLabelName")); }
	FLinearColor& NameLabelColor_DefaultField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.NameLabelColor_Default")); }
	FLinearColor& NameLabelColor_FemaleField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.NameLabelColor_Female")); }
	FLinearColor& NameLabelColor_MaleField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.NameLabelColor_Male")); }
	FLinearColor& BackgroundColor_DefaultField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.BackgroundColor_Default")); }
	FLinearColor& BackgroundColor_TrackedField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.BackgroundColor_Tracked")); }
	FLinearColor& BackgroundColor_CompletedField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.BackgroundColor_Completed")); }
	FLinearColor& SeparatorColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.SeparatorColor")); }
	UTexture2D*& DistanceIconTextureField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.DistanceIconTexture")); }
	UTexture2D*& CompletedIconTextureField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.CompletedIconTexture")); }
	UTexture2D*& TooltipBackgroundTextureField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.TooltipBackgroundTexture")); }
	UTexture2D*& GenderIcon_MaleField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.GenderIcon_Male")); }
	UTexture2D*& GenderIcon_FemaleField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.GenderIcon_Female")); }
	double& LastSyncTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.LastSyncTime")); }
	bool& bIsTamedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.bIsTamed")); }
	int& ID1Field() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.ID1")); }
	int& ID2Field() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.ID2")); }
	UCustomButtonWidget*& ButtonField() { return *GetNativePointerField<UCustomButtonWidget**>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.Button")); }
	UPanelWidget*& DistancePanelField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.DistancePanel")); }
	UPanelWidget*& LeftColumnField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.LeftColumn")); }
	UPanelWidget*& RightColumnField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.RightColumn")); }
	UPanelWidget*& TorporPanelField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.TorporPanel")); }
	UBorder*& SeparatorPanelField() { return *GetNativePointerField<UBorder**>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.SeparatorPanel")); }
	UBorder*& PortraitPanelField() { return *GetNativePointerField<UBorder**>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.PortraitPanel")); }
	UImage*& GenderIconImageField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.GenderIconImage")); }
	UImage*& DinoIconImageField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.DinoIconImage")); }
	UTextBlock*& DistanceLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.DistanceLabel")); }
	UTextBlock*& NameLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.NameLabel")); }
	UTextBlock*& TamingLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.TamingLabel")); }
	UTextBlock*& EffectivenessLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.EffectivenessLabel")); }
	UTextBlock*& TorporLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.TorporLabel")); }
	UTextBlock*& HealthLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.HealthLabel")); }
	UTextBlock*& FoodLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.FoodLabel")); }
	UProgressBar*& TamingBarField() { return *GetNativePointerField<UProgressBar**>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.TamingBar")); }
	UProgressBar*& TorporBarField() { return *GetNativePointerField<UProgressBar**>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.TorporBar")); }
	UProgressBarWidget*& FoodBarField() { return *GetNativePointerField<UProgressBarWidget**>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.FoodBar")); }
	UProgressBarWidget*& HealthBarField() { return *GetNativePointerField<UProgressBarWidget**>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.HealthBar")); }
	UBorder*& OpacityBorderField() { return *GetNativePointerField<UBorder**>(this, ASAAPI_CACHED_FIELD("UTamingListEntryWidget.OpacityBorder")); }
	FString* GetNameString(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UTamingListEntryWidget.GetNameString()"), result); }
	void SyncInfo(UE::Math::TVector<double>* CurrentPlayerLocation, const FTamingDinoInfo& InInfo) { if (!CurrentPlayerLocation) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, const FTamingDinoInfo &>(this, ASAAPI_CACHED_FUNCTION("UTamingListEntryWidget.SyncInfo(UE::Math::TVector<double>,FTamingDinoInfo&)"), *CurrentPlayerLocation, InInfo); }
	UCustomButtonWidget* GetButton() { return NativeCall<UCustomButtonWidget*>(this, ASAAPI_CACHED_FUNCTION("UTamingListEntryWidget.GetButton()")); }
	void SetSelected(bool bSelected) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UTamingListEntryWidget.SetSelected(bool)"), bSelected); }
	void SetIsEnabled(bool bWithEnabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UTamingListEntryWidget.SetIsEnabled(bool)"), bWithEnabled); }
	void InitializeWithClick() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTamingListEntryWidget.InitializeWithClick()")); }
	bool IsSelected() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UTamingListEntryWidget.IsSelected()")); }
	void ClickedButton(UWidget* clickedWidget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UTamingListEntryWidget.ClickedButton(UWidget*)"), clickedWidget); }
};
