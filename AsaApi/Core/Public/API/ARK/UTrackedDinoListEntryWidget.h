#pragma once
#include "BulkForward.h"
#include "UBaseSelectableButtonWidget.h"

struct UTrackedDinoListEntryWidget : public UBaseSelectableButtonWidget
{
public:
	UTrackedDinoListEntryWidget() = delete;
	~UTrackedDinoListEntryWidget() = delete;
	UTrackedDinoListEntryWidget(const UTrackedDinoListEntryWidget&) = delete;
	UTrackedDinoListEntryWidget& operator=(const UTrackedDinoListEntryWidget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UTrackedDinoListEntryWidget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UTrackedDinoListEntryWidget"); }

	FString& ItemLabelNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.ItemLabelName")); }
	FLinearColor& NameLabelColor_DefaultField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.NameLabelColor_Default")); }
	FLinearColor& NameLabelColor_FemaleField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.NameLabelColor_Female")); }
	FLinearColor& NameLabelColor_MaleField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.NameLabelColor_Male")); }
	FLinearColor& BackgroundColor_DefaultField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.BackgroundColor_Default")); }
	FLinearColor& BackgroundColor_TrackedField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.BackgroundColor_Tracked")); }
	FLinearColor& BackgroundColor_CompletedField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.BackgroundColor_Completed")); }
	FLinearColor& SeparatorColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.SeparatorColor")); }
	UTexture2D*& DistanceIconTextureField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.DistanceIconTexture")); }
	UTexture2D*& CompletedIconTextureField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.CompletedIconTexture")); }
	UTexture2D*& TooltipBackgroundTextureField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.TooltipBackgroundTexture")); }
	UTexture2D*& GenderIcon_MaleField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.GenderIcon_Male")); }
	UTexture2D*& GenderIcon_FemaleField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.GenderIcon_Female")); }
	UTexture2D*& PlayerIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.PlayerIcon")); }
	double& LastSyncTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.LastSyncTime")); }
	bool& bIsTamedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.bIsTamed")); }
	bool& bIsPlayerField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.bIsPlayer")); }
	bool& bIsTrackedWaypointField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.bIsTrackedWaypoint")); }
	bool& HasPOIinworldField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.HasPOIinworld")); }
	int& ID1Field() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.ID1")); }
	int& ID2Field() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.ID2")); }
	int& IndexInScrollboxField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.IndexInScrollbox")); }
	UCustomButtonWidget*& ButtonField() { return *GetNativePointerField<UCustomButtonWidget**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.Button")); }
	UButton*& FavoriteButtonField() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.FavoriteButton")); }
	UButton*& FavoriteButton_SelectedField() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.FavoriteButton_Selected")); }
	UButton*& POIOptButtonField() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.POIOptButton")); }
	UButton*& POIOptButton_SelectedField() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.POIOptButton_Selected")); }
	UPanelWidget*& DistancePanelField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.DistancePanel")); }
	UPanelWidget*& LeftColumnField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.LeftColumn")); }
	UPanelWidget*& RightColumnField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.RightColumn")); }
	UPanelWidget*& FirstBarPanelField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.FirstBarPanel")); }
	UPanelWidget*& SecondBarPanelField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.SecondBarPanel")); }
	UBorder*& SeparatorPanelField() { return *GetNativePointerField<UBorder**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.SeparatorPanel")); }
	UBorder*& PortraitPanelField() { return *GetNativePointerField<UBorder**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.PortraitPanel")); }
	UImage*& GenderIconImageField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.GenderIconImage")); }
	UImage*& DinoIconImageField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.DinoIconImage")); }
	UImage*& TrackedIconField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.TrackedIcon")); }
	UTextBlock*& DistanceLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.DistanceLabel")); }
	UTextBlock*& NameLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.NameLabel")); }
	UTextBlock*& LevelLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.LevelLabel")); }
	UTextBlock*& HealthLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.HealthLabel")); }
	UTextBlock*& FoodLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.FoodLabel")); }
	UTextBlock*& SecondBarLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.SecondBarLabel")); }
	UTextBlock*& TamingImprintPercentField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.TamingImprintPercent")); }
	UTextBlock*& FirstBarLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.FirstBarLabel")); }
	UTextBlock*& UnconsciousWantsCarePercentField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.UnconsciousWantsCarePercent")); }
	UTextBlock*& SecondHeaderLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.SecondHeaderLabel")); }
	UTextBlock*& MaturationTamingEffectivenessRightLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.MaturationTamingEffectivenessRightLabel")); }
	UTextBlock*& BottomLeftLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.BottomLeftLabel")); }
	UTextBlock*& BottomRightLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.BottomRightLabel")); }
	UTextBlock*& InfoUpdatePausedLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.InfoUpdatePausedLabel")); }
	UProgressBar*& SecondBarField() { return *GetNativePointerField<UProgressBar**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.SecondBar")); }
	UProgressBar*& FirstBarField() { return *GetNativePointerField<UProgressBar**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.FirstBar")); }
	UProgressBar*& FoodBarHorizontalField() { return *GetNativePointerField<UProgressBar**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.FoodBarHorizontal")); }
	UProgressBar*& HealthBarHorizontalField() { return *GetNativePointerField<UProgressBar**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.HealthBarHorizontal")); }
	UBorder*& OpacityBorderField() { return *GetNativePointerField<UBorder**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.OpacityBorder")); }
	UWidget*& SizeBoxFoodField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.SizeBoxFood")); }
	FButtonStyle& DefaultButtonStyleField() { return *GetNativePointerField<FButtonStyle*>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.DefaultButtonStyle")); }
	FButtonStyle& TrackedButtonStyleField() { return *GetNativePointerField<FButtonStyle*>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.TrackedButtonStyle")); }
	int& WidgetIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.WidgetIndex")); }
	FTimerHandle& RecentlyUpdatedInfoTimerHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("UTrackedDinoListEntryWidget.RecentlyUpdatedInfoTimerHandle")); }
	void SetSelected(bool bSelected) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UTrackedDinoListEntryWidget.SetSelected(bool)"), bSelected); }
	UCustomButtonWidget* GetButton() { return NativeCall<UCustomButtonWidget*>(this, ASAAPI_CACHED_FUNCTION("UTrackedDinoListEntryWidget.GetButton()")); }
	void OnPOIOptButton_SelectedPressed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTrackedDinoListEntryWidget.OnPOIOptButton_SelectedPressed()")); }
	void RecentlyUpdatedInfoTimerEnd() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTrackedDinoListEntryWidget.RecentlyUpdatedInfoTimerEnd()")); }
	void OnFavoriteButton_SelectedPressed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTrackedDinoListEntryWidget.OnFavoriteButton_SelectedPressed()")); }
	void InitializeWithClick() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTrackedDinoListEntryWidget.InitializeWithClick()")); }
	void SetIsEnabled(bool bWithEnabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UTrackedDinoListEntryWidget.SetIsEnabled(bool)"), bWithEnabled); }
	void OnPOIOptButtonPressed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTrackedDinoListEntryWidget.OnPOIOptButtonPressed()")); }
	void ClickedButton(UWidget* clickedWidget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UTrackedDinoListEntryWidget.ClickedButton(UWidget*)"), clickedWidget); }
	void BPOnFavoriteButtonPressed(bool Favorited, bool& Handled) { NativeCall<void, bool, bool&>(this, ASAAPI_CACHED_FUNCTION("UTrackedDinoListEntryWidget.BPOnFavoriteButtonPressed(bool,bool&)"), Favorited, Handled); }
	void OnFavoriteButtonPressed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTrackedDinoListEntryWidget.OnFavoriteButtonPressed()")); }
	bool IsSelected() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UTrackedDinoListEntryWidget.IsSelected()")); }
};
