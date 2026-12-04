#pragma once
#include "BulkForward.h"
#include "UPrimalUI.h"

struct UHUDPointOfInterestWidget : public UPrimalUI
{
public:
	UHUDPointOfInterestWidget() = delete;
	~UHUDPointOfInterestWidget() = delete;
	UHUDPointOfInterestWidget(const UHUDPointOfInterestWidget&) = delete;
	UHUDPointOfInterestWidget& operator=(const UHUDPointOfInterestWidget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UHUDPointOfInterestWidget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UHUDPointOfInterestWidget"); }

	FName& OuterContainerNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.OuterContainerName")); }
	FName& PointTitleTextBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.PointTitleTextBlockName")); }
	FName& PointDescTextBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.PointDescTextBlockName")); }
	FName& PointIconPanelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.PointIconPanelName")); }
	FName& PointIconNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.PointIconName")); }
	FName& PointSwitcherNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.PointSwitcherName")); }
	FName& PointOffScreenArrowNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.PointOffScreenArrowName")); }
	FName& PointOffScreenIconNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.PointOffScreenIconName")); }
	FName& OnScreenPrimaryPanelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.OnScreenPrimaryPanelName")); }
	FName& OffScreenPrimaryPanelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.OffScreenPrimaryPanelName")); }
	FName& OnScreenIndicatorImageNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.OnScreenIndicatorImageName")); }
	FName& OffScreenIndicatorImageNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.OffScreenIndicatorImageName")); }
	FName& OnScreenProgressPanelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.OnScreenProgressPanelName")); }
	FName& OnScreenProgressLabelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.OnScreenProgressLabelName")); }
	FName& OffScreenProgressPanelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.OffScreenProgressPanelName")); }
	FName& OffScreenProgressLabelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.OffScreenProgressLabelName")); }
	float& WidgetTitleHiddenIconRenderOffset_YField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.WidgetTitleHiddenIconRenderOffset_Y")); }
	FPointOfInterestData& WidgetPointOfInterestDataField() { return *GetNativePointerField<FPointOfInterestData*>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.WidgetPointOfInterestData")); }
	UTexture2D*& FallbackIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.FallbackIcon")); }
	USoundBase*& DefaultLocationAddedSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.DefaultLocationAddedSound")); }
	USoundBase*& DefaultLocationReachedSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.DefaultLocationReachedSound")); }
	float& OffScreenWidgetScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.OffScreenWidgetScale")); }
	UCanvasPanel*& OuterContainerField() { return *GetNativePointerField<UCanvasPanel**>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.OuterContainer")); }
	UTextBlock*& PointOfInterest_TitleField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.PointOfInterest_Title")); }
	UTextBlock*& PointOfInterest_DescField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.PointOfInterest_Desc")); }
	UCanvasPanel*& PointIconPanelField() { return *GetNativePointerField<UCanvasPanel**>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.PointIconPanel")); }
	UImage*& PointOfInterest_IconField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.PointOfInterest_Icon")); }
	UWidgetSwitcher*& PointOfInterest_SwitcherField() { return *GetNativePointerField<UWidgetSwitcher**>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.PointOfInterest_Switcher")); }
	UImage*& PointOfInterest_OffScreenArrowField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.PointOfInterest_OffScreenArrow")); }
	UImage*& PointOfInterest_OffScreenIconField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.PointOfInterest_OffScreenIcon")); }
	UCanvasPanel*& OnScreenPrimaryPanelField() { return *GetNativePointerField<UCanvasPanel**>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.OnScreenPrimaryPanel")); }
	UCanvasPanel*& OffScreenPrimaryPanelField() { return *GetNativePointerField<UCanvasPanel**>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.OffScreenPrimaryPanel")); }
	UImage*& OnScreenIndicatorImageField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.OnScreenIndicatorImage")); }
	UImage*& OffScreenIndicatorImageField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.OffScreenIndicatorImage")); }
	UTextBlock*& OnScreenProgressLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.OnScreenProgressLabel")); }
	UTextBlock*& OffScreenProgressLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.OffScreenProgressLabel")); }
	UTextBlock*& DistanceLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.DistanceLabel")); }
	UImage*& OnScreenProgressMaterialHostField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.OnScreenProgressMaterialHost")); }
	UImage*& SecondaryOnScreenProgressMaterialHostField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.SecondaryOnScreenProgressMaterialHost")); }
	UWidget*& PointTitlePanelField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.PointTitlePanel")); }
	bool& bOnlyVisibleOffScreenField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.bOnlyVisibleOffScreen")); }
	bool& bOnlyVisibleOnScreenField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.bOnlyVisibleOnScreen")); }
	bool& bAlwaysVisibleField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.bAlwaysVisible")); }
	bool& bDismissOverlayVisislbeField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHUDPointOfInterestWidget.bDismissOverlayVisislbe")); }
	BitFieldValue<bool, unsigned __int32> bIsPulsing() { return { this, ASAAPI_CACHED_BITFIELD("UHUDPointOfInterestWidget.bIsPulsing")}; }
	bool UpdateWidgetPointOfInterestData(const FPointOfInterestData& WithPointData) { return NativeCall<bool, const FPointOfInterestData&>(this, ASAAPI_CACHED_FUNCTION("UHUDPointOfInterestWidget.UpdateWidgetPointOfInterestData(FPointOfInterestData&)"), WithPointData); }
	void SetDismissOverlay(bool Visible) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UHUDPointOfInterestWidget.SetDismissOverlay(bool)"), Visible); }
	USoundBase* GetPointOfInterestAddedSound() { return NativeCall<USoundBase*>(this, ASAAPI_CACHED_FUNCTION("UHUDPointOfInterestWidget.GetPointOfInterestAddedSound()")); }
	USoundBase* GetPointOfInterestReachedSound() { return NativeCall<USoundBase*>(this, ASAAPI_CACHED_FUNCTION("UHUDPointOfInterestWidget.GetPointOfInterestReachedSound()")); }
	void RemoveFromViewport() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHUDPointOfInterestWidget.RemoveFromViewport()")); }
	void GameTick(const FGeometry& MyGeometry, float InDeltaTime) { NativeCall<void, const FGeometry&, float>(this, ASAAPI_CACHED_FUNCTION("UHUDPointOfInterestWidget.GameTick(FGeometry&,float)"), MyGeometry, InDeltaTime); }
	void AddToViewport(int ZOrder) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UHUDPointOfInterestWidget.AddToViewport(int)"), ZOrder); }
	static UE::Math::TTransform<double>* GetPointOfInterestTransform(UE::Math::TTransform<double>* result, const FPointOfInterestData& FromPointData) { return NativeCall<UE::Math::TTransform<double>*, UE::Math::TTransform<double>*, const FPointOfInterestData&>(nullptr, ASAAPI_CACHED_FUNCTION("UHUDPointOfInterestWidget.GetPointOfInterestTransform(FPointOfInterestData&)"), result, FromPointData); }
	static UE::Math::TRotator<double>* GetPointOfInterestWorldRotation(UE::Math::TRotator<double>* result, const FPointOfInterestData& FromPointData) { return NativeCall<UE::Math::TRotator<double>*, UE::Math::TRotator<double>*, const FPointOfInterestData&>(nullptr, ASAAPI_CACHED_FUNCTION("UHUDPointOfInterestWidget.GetPointOfInterestWorldRotation(FPointOfInterestData&)"), result, FromPointData); }
	static bool CanActorViewPointOfInterest(const AActor* ForActor, const FPointOfInterestData& CanViewPointData) { return NativeCall<bool, const AActor*, const FPointOfInterestData&>(nullptr, ASAAPI_CACHED_FUNCTION("UHUDPointOfInterestWidget.CanActorViewPointOfInterest(AActor*,FPointOfInterestData&)"), ForActor, CanViewPointData); }
	bool HasValidPointOfInterestData() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UHUDPointOfInterestWidget.HasValidPointOfInterestData()")); }
	static UE::Math::TVector<double>* GetPointOfInterestWorldLocation(UE::Math::TVector<double>* result, const FPointOfInterestData& FromPointData) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, const FPointOfInterestData&>(nullptr, ASAAPI_CACHED_FUNCTION("UHUDPointOfInterestWidget.GetPointOfInterestWorldLocation(FPointOfInterestData&)"), result, FromPointData); }
	void DestroyPointOfInterestWidget_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHUDPointOfInterestWidget.DestroyPointOfInterestWidget_Implementation()")); }
	static bool IsPointOfInterestInitialized(const FPointOfInterestData& ForPointData) { return NativeCall<bool, const FPointOfInterestData&>(nullptr, ASAAPI_CACHED_FUNCTION("UHUDPointOfInterestWidget.IsPointOfInterestInitialized(FPointOfInterestData&)"), ForPointData); }
	bool UpdateWidgetPointOfInterestData_Implementation(const FPointOfInterestData& WithPointData) { return NativeCall<bool, const FPointOfInterestData&>(this, ASAAPI_CACHED_FUNCTION("UHUDPointOfInterestWidget.UpdateWidgetPointOfInterestData_Implementation(FPointOfInterestData&)"), WithPointData); }
	const FPointOfInterestData& GetPointOfInterestData() { return NativeCall<const FPointOfInterestData&>(this, ASAAPI_CACHED_FUNCTION("UHUDPointOfInterestWidget.GetPointOfInterestData()")); }
	static UE::Math::TTransform<double>* GetPointOfInterestCosmeticActorTransform(UE::Math::TTransform<double>* result, const FPointOfInterestData& FromPointData) { return NativeCall<UE::Math::TTransform<double>*, UE::Math::TTransform<double>*, const FPointOfInterestData&>(nullptr, ASAAPI_CACHED_FUNCTION("UHUDPointOfInterestWidget.GetPointOfInterestCosmeticActorTransform(FPointOfInterestData&)"), result, FromPointData); }
	static bool IsPointOfInterestValid(const FPointOfInterestData& ForPointData) { return NativeCall<bool, const FPointOfInterestData&>(nullptr, ASAAPI_CACHED_FUNCTION("UHUDPointOfInterestWidget.IsPointOfInterestValid(FPointOfInterestData&)"), ForPointData); }
	void InitializePointOfInterestWidget_Implementation(const FPointOfInterestData& FromPointData) { NativeCall<void, const FPointOfInterestData&>(this, ASAAPI_CACHED_FUNCTION("UHUDPointOfInterestWidget.InitializePointOfInterestWidget_Implementation(FPointOfInterestData&)"), FromPointData); }
};
