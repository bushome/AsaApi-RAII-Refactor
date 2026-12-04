#pragma once
#include "BulkForward.h"
#include "UPrimalUserWidget.h"

struct UDataListEntryWidget : public UPrimalUserWidget
{
public:
	UDataListEntryWidget() = delete;
	~UDataListEntryWidget() = delete;
	UDataListEntryWidget(const UDataListEntryWidget&) = delete;
	UDataListEntryWidget& operator=(const UDataListEntryWidget&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UDataListEntryWidget"); }

	FName& DataListButtonNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UDataListEntryWidget.DataListButtonName")); }
	int& ExistingButtonExplicitIndexTypeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UDataListEntryWidget.ExistingButtonExplicitIndexType")); }
	FName& TraditionalButtonNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UDataListEntryWidget.TraditionalButtonName")); }
	FName& TraditionalLabelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UDataListEntryWidget.TraditionalLabelName")); }
	UTexture2D*& ButtonBackgroundOverrideField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UDataListEntryWidget.ButtonBackgroundOverride")); }
	FString& DisplayStringOverrideField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UDataListEntryWidget.DisplayStringOverride")); }
	int& PrimalItemButton_UseItemCraftQueueIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UDataListEntryWidget.PrimalItemButton_UseItemCraftQueueIndex")); }
	UE::Math::TVector2<double>& OverrideButtonDisplayStringOffsetValueField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("UDataListEntryWidget.OverrideButtonDisplayStringOffsetValue")); }
	float& OverrideButtonDisplayStringFontSizeValueField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDataListEntryWidget.OverrideButtonDisplayStringFontSizeValue")); }
	UE::Math::TVector2<double>& OverrideButtonDisplayStringScaleValueField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("UDataListEntryWidget.OverrideButtonDisplayStringScaleValue")); }
	UTexture2D*& OverrideButtonSelectedIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UDataListEntryWidget.OverrideButtonSelectedIcon")); }
	bool& bBoundToDraggingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDataListEntryWidget.bBoundToDragging")); }
	bool& CanBeHighlightedWhenEmptyField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDataListEntryWidget.CanBeHighlightedWhenEmpty")); }
	UDataListEntryButton*& MyDataListButtonField() { return *GetNativePointerField<UDataListEntryButton**>(this, ASAAPI_CACHED_FIELD("UDataListEntryWidget.MyDataListButton")); }
	UButton*& TraditionalButtonField() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UDataListEntryWidget.TraditionalButton")); }
	UTextBlock*& TraditionalLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UDataListEntryWidget.TraditionalLabel")); }
	TWeakObjectPtr<UDataListPanel, FWeakObjectPtr>& MyDataListPanelField() { return *GetNativePointerField<TWeakObjectPtr<UDataListPanel, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UDataListEntryWidget.MyDataListPanel")); }
	TWeakObjectPtr<UObject, FWeakObjectPtr>& MyDataListEntryObjectField() { return *GetNativePointerField<TWeakObjectPtr<UObject, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UDataListEntryWidget.MyDataListEntryObject")); }
	TWeakObjectPtr<UObject, FWeakObjectPtr>& TooltipDataListEntryObjectField() { return *GetNativePointerField<TWeakObjectPtr<UObject, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UDataListEntryWidget.TooltipDataListEntryObject")); }
	int& EntryIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UDataListEntryWidget.EntryIndex")); }
	bool& bIsFavouriteField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDataListEntryWidget.bIsFavourite")); }
	TWeakObjectPtr<UPrimalInventoryComponent, FWeakObjectPtr>& ViewerInventoryComponentField() { return *GetNativePointerField<TWeakObjectPtr<UPrimalInventoryComponent, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UDataListEntryWidget.ViewerInventoryComponent")); }
	BitFieldValue<bool, unsigned __int32> PrimalItemButton_bUseRemoteCraftQueue() { return { this, ASAAPI_CACHED_BITFIELD("UDataListEntryWidget.PrimalItemButton_bUseRemoteCraftQueue")}; }
	BitFieldValue<bool, unsigned __int32> bOverrideButtonShowDisplayStringWhenHasItem() { return { this, ASAAPI_CACHED_BITFIELD("UDataListEntryWidget.bOverrideButtonShowDisplayStringWhenHasItem")}; }
	BitFieldValue<bool, unsigned __int32> bOverrideButtonShowDisplayStringWhenHasItemValue() { return { this, ASAAPI_CACHED_BITFIELD("UDataListEntryWidget.bOverrideButtonShowDisplayStringWhenHasItemValue")}; }
	BitFieldValue<bool, unsigned __int32> bOverrideButtonDisplayStringCenterX() { return { this, ASAAPI_CACHED_BITFIELD("UDataListEntryWidget.bOverrideButtonDisplayStringCenterX")}; }
	BitFieldValue<bool, unsigned __int32> bOverrideButtonDisplayStringCenterXValue() { return { this, ASAAPI_CACHED_BITFIELD("UDataListEntryWidget.bOverrideButtonDisplayStringCenterXValue")}; }
	BitFieldValue<bool, unsigned __int32> bOverrideButtonDisplayStringCenterY() { return { this, ASAAPI_CACHED_BITFIELD("UDataListEntryWidget.bOverrideButtonDisplayStringCenterY")}; }
	BitFieldValue<bool, unsigned __int32> bOverrideButtonDisplayStringCenterYValue() { return { this, ASAAPI_CACHED_BITFIELD("UDataListEntryWidget.bOverrideButtonDisplayStringCenterYValue")}; }
	BitFieldValue<bool, unsigned __int32> bOverrideButtonDisplayStringOffset() { return { this, ASAAPI_CACHED_BITFIELD("UDataListEntryWidget.bOverrideButtonDisplayStringOffset")}; }
	BitFieldValue<bool, unsigned __int32> bOverrideButtonDisplayStringScale() { return { this, ASAAPI_CACHED_BITFIELD("UDataListEntryWidget.bOverrideButtonDisplayStringScale")}; }
	BitFieldValue<bool, unsigned __int32> bOverrideButtonDisplayStringFontSize() { return { this, ASAAPI_CACHED_BITFIELD("UDataListEntryWidget.bOverrideButtonDisplayStringFontSize")}; }
	BitFieldValue<bool, unsigned __int32> bUseEngramToolTips() { return { this, ASAAPI_CACHED_BITFIELD("UDataListEntryWidget.bUseEngramToolTips")}; }
	AShooterPlayerController* GetPC() { return NativeCall<AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryWidget.GetPC()")); }
	UObject* GetDataListObjectForTooltip() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryWidget.GetDataListObjectForTooltip()")); }
	void InitializeMe(UDataListPanel* forPanel, IDataListEntryInterface* MyDataListEntry, int forIndex, UPrimalUI* ForUI) { NativeCall<void, UDataListPanel*, IDataListEntryInterface*, int, UPrimalUI*>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryWidget.InitializeMe(UDataListPanel*,IDataListEntryInterface*,int,UPrimalUI*)"), forPanel, MyDataListEntry, forIndex, ForUI); }
	void SelectedButton(UDataListEntryButton* theButton) { NativeCall<void, UDataListEntryButton*>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryWidget.SelectedButton(UDataListEntryButton*)"), theButton); }
	IDataListEntryInterface* GetMyDataListEntryInterface() { return NativeCall<IDataListEntryInterface*>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryWidget.GetMyDataListEntryInterface()")); }
	void SelectedButtonManually(UDataListEntryButton* theButton) { NativeCall<void, UDataListEntryButton*>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryWidget.SelectedButtonManually(UDataListEntryButton*)"), theButton); }
	int GetMyDataListPanelType() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryWidget.GetMyDataListPanelType()")); }
	bool OnMimickDroppedWidget(UWidget* DroppedWidget, UWidget* DroppedOnWidget) { return NativeCall<bool, UWidget*, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryWidget.OnMimickDroppedWidget(UWidget*,UWidget*)"), DroppedWidget, DroppedOnWidget); }
	void BPPostInitialize(UObject* MyDataListEntry) { NativeCall<void, UObject*>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryWidget.BPPostInitialize(UObject*)"), MyDataListEntry); }
	void InitializeMeDefaults() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryWidget.InitializeMeDefaults()")); }
	void OnDraggedClickedEventObject(UWidget* draggeddWidget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryWidget.OnDraggedClickedEventObject(UWidget*)"), draggeddWidget); }
	bool OnDropWidgetEx(const FGeometry& InGeometry, const FDragDropEvent& InDragDropEvent) { return NativeCall<bool, const FGeometry&, const FDragDropEvent&>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryWidget.OnDropWidgetEx(FGeometry&,FDragDropEvent&)"), InGeometry, InDragDropEvent); }
	void DoubleClickedButton() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryWidget.DoubleClickedButton()")); }
	UPrimalUI* GetMyScene() { return NativeCall<UPrimalUI*>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryWidget.GetMyScene()")); }
	UDataListEntryButton* GetDataListButton() { return NativeCall<UDataListEntryButton*>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryWidget.GetDataListButton()")); }
	bool DoesDataListPanelUseListWidgets() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryWidget.DoesDataListPanelUseListWidgets()")); }
	void BPInitializeMe(UDataListPanel* forPanel, UObject* MyDataListEntry, int forIndex, UPrimalUI* ForUI) { NativeCall<void, UDataListPanel*, UObject*, int, UPrimalUI*>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryWidget.BPInitializeMe(UDataListPanel*,UObject*,int,UPrimalUI*)"), forPanel, MyDataListEntry, forIndex, ForUI); }
	bool UseCustomToolTip(bool bWantToDisplayTooltip) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryWidget.UseCustomToolTip(bool)"), bWantToDisplayTooltip); }
	UPrimalInventoryComponent* GetViewerInventoryComponent() { return NativeCall<UPrimalInventoryComponent*>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryWidget.GetViewerInventoryComponent()")); }
	void ReleaseSlateResources(bool bReleaseChildren) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryWidget.ReleaseSlateResources(bool)"), bReleaseChildren); }
	void SetEnabled(bool bEnable) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryWidget.SetEnabled(bool)"), bEnable); }
	bool AllowDragging() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryWidget.AllowDragging()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UDataListEntryWidget"); }
	void GetShowExtraCanvasBar(bool& IsVisible, float& Percent, FLinearColor& BarColor) { NativeCall<void, bool&, float&, FLinearColor&>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryWidget.GetShowExtraCanvasBar(bool&,float&,FLinearColor&)"), IsVisible, Percent, BarColor); }
};
