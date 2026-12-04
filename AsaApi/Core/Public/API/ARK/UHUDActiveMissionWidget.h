#pragma once
#include "BulkForward.h"
#include "UPrimalUI.h"

class UHUDActiveMissionWidget : public UPrimalUI
{
public:
	UHUDActiveMissionWidget() = delete;
	~UHUDActiveMissionWidget() = delete;
	UHUDActiveMissionWidget(const UHUDActiveMissionWidget&) = delete;
	UHUDActiveMissionWidget& operator=(const UHUDActiveMissionWidget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UHUDActiveMissionWidget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UHUDActiveMissionWidget"); }

	TWeakObjectPtr<APrimalCharacter, FWeakObjectPtr>& ForPrimalCharacterField() { return *GetNativePointerField<TWeakObjectPtr<APrimalCharacter, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.ForPrimalCharacter")); }
	TArray<FName, TSizedDefaultAllocator<32> >& ActiveMissionVisibilityWidgetNamesField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.ActiveMissionVisibilityWidgetNames")); }
	FName& MissionNameTextBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.MissionNameTextBlockName")); }
	FName& MissionDifficultyTextBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.MissionDifficultyTextBlockName")); }
	FName& MissionDescriptionTextBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.MissionDescriptionTextBlockName")); }
	FName& ObjectiveTimeValueTextBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.ObjectiveTimeValueTextBlockName")); }
	FName& ObjectiveTimeLabelTextBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.ObjectiveTimeLabelTextBlockName")); }
	FName& ObjectiveTimePanelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.ObjectiveTimePanelName")); }
	FName& ObjectiveTimeProgressBarNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.ObjectiveTimeProgressBarName")); }
	FName& MissionDifficultyPanelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.MissionDifficultyPanelName")); }
	FName& PhaseRequirementContainerNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.PhaseRequirementContainerName")); }
	FLinearColor& MissionTimeRemainingDefaultTextColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.MissionTimeRemainingDefaultTextColor")); }
	TArray<FName, TSizedDefaultAllocator<32> >& MissionStatTrackerVisibilityWidgetNamesField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.MissionStatTrackerVisibilityWidgetNames")); }
	FName& MissionStatTrackerContainerNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.MissionStatTrackerContainerName")); }
	FName& PhaseBackgroundBorderWidgetNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.PhaseBackgroundBorderWidgetName")); }
	FName& PhaseRichTextBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.PhaseRichTextBlockName")); }
	FName& PhaseDescriptionBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.PhaseDescriptionBlockName")); }
	FName& PhaseDescriptionPrefixBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.PhaseDescriptionPrefixBlockName")); }
	FName& PhaseDescriptionSuffixBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.PhaseDescriptionSuffixBlockName")); }
	FName& PhaseValueContainerNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.PhaseValueContainerName")); }
	FName& PhaseValueTextBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.PhaseValueTextBlockName")); }
	FName& PhaseValueSlashTextBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.PhaseValueSlashTextBlockName")); }
	FName& PhaseMaxValueTextBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.PhaseMaxValueTextBlockName")); }
	FName& PhaseProgressContainerNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.PhaseProgressContainerName")); }
	FName& PhaseProgressBarNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.PhaseProgressBarName")); }
	FLinearColor& PhaseNormalBackgroundColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.PhaseNormalBackgroundColor")); }
	FLinearColor& PhaseCompleteBackgroundColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.PhaseCompleteBackgroundColor")); }
	FName& MissionAlertFlyoutContainerNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.MissionAlertFlyoutContainerName")); }
	FName& MissionAlertEntryContainerNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.MissionAlertEntryContainerName")); }
	FName& MissionAlertTitleTextBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.MissionAlertTitleTextBlockName")); }
	FName& MissionAlertBorderNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.MissionAlertBorderName")); }
	FName& TopMissionAlertFlyoutContainerNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.TopMissionAlertFlyoutContainerName")); }
	FName& TopMissionAlertEntryContainerNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.TopMissionAlertEntryContainerName")); }
	FName& TopMissionAlertTitleTextBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.TopMissionAlertTitleTextBlockName")); }
	FName& TopMissionAlertBorderNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.TopMissionAlertBorderName")); }
	FLinearColor& MissionAlertColor_NegativeField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.MissionAlertColor_Negative")); }
	FLinearColor& MissionAlertColor_NeutralField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.MissionAlertColor_Neutral")); }
	FLinearColor& MissionAlertColor_PositiveField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.MissionAlertColor_Positive")); }
	float& AlertFlyoutAnimationDurationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.AlertFlyoutAnimationDuration")); }
	TEnumAsByte<ESimpleCurve::Type>& AlertFlyoutCurveField() { return *GetNativePointerField<TEnumAsByte<ESimpleCurve::Type>*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.AlertFlyoutCurve")); }
	UE::Math::TVector2<double>& AlertOffscreenTransformField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.AlertOffscreenTransform")); }
	UE::Math::TVector2<double>& TopAlertOffscreenTransformField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.TopAlertOffscreenTransform")); }
	USoundBase*& DefaultPositiveMissionAlertSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.DefaultPositiveMissionAlertSound")); }
	USoundBase*& DefaultNeutralMissionAlertSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.DefaultNeutralMissionAlertSound")); }
	USoundBase*& DefaultNegativeMissionAlertSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.DefaultNegativeMissionAlertSound")); }
	FName& AlertEntryIconContainerNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.AlertEntryIconContainerName")); }
	FName& AlertEntryIconNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.AlertEntryIconName")); }
	FName& AlertCountTextBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.AlertCountTextBlockName")); }
	FName& AlertContentTextBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.AlertContentTextBlockName")); }
	FName& RacePanelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.RacePanelName")); }
	FName& RacePositionTextBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.RacePositionTextBlockName")); }
	FName& RaceMaxPositionTextBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.RaceMaxPositionTextBlockName")); }
	FName& MissionTimeValueTextBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.MissionTimeValueTextBlockName")); }
	FName& BestRaceTimeNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.BestRaceTimeName")); }
	FLinearColor& ObjectiveTimeRemainingProgressBarColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.ObjectiveTimeRemainingProgressBarColor")); }
	FLinearColor& LowObjectiveTimeRemainingProgressBarColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.LowObjectiveTimeRemainingProgressBarColor")); }
	FLinearColor& PhaseReqTextColor_NegativeField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.PhaseReqTextColor_Negative")); }
	FLinearColor& PhaseReqTextColor_NeutralField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.PhaseReqTextColor_Neutral")); }
	FLinearColor& PhaseReqTextColor_PositiveField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.PhaseReqTextColor_Positive")); }
	FLinearColor& PhaseReqProgressColor_NegativeField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.PhaseReqProgressColor_Negative")); }
	FLinearColor& PhaseReqProgressColor_NeutralField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.PhaseReqProgressColor_Neutral")); }
	FLinearColor& PhaseReqProgressColor_PositiveField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.PhaseReqProgressColor_Positive")); }
	float& OpacityForSlashAndMaxValueTextField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.OpacityForSlashAndMaxValueText")); }
	double& LastEffectsListSyncTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.LastEffectsListSyncTime")); }
	UTextBlock*& BestRaceTimeTextBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.BestRaceTimeTextBlock")); }
	UWidget*& TopMissionAlertFlyoutContainerField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.TopMissionAlertFlyoutContainer")); }
	int& MaxWorldBuffsDisplayedAtOnceField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.MaxWorldBuffsDisplayedAtOnce")); }
	TArray<UUserWidget*, TSizedDefaultAllocator<32> >& PhaseRequirementWidgetsField() { return *GetNativePointerField<TArray<UUserWidget*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.PhaseRequirementWidgets")); }
	TArray<UWidget*, TSizedDefaultAllocator<32> >& ActiveMissionVisibilityWidgetsField() { return *GetNativePointerField<TArray<UWidget*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.ActiveMissionVisibilityWidgets")); }
	UTextBlock*& MissionNameTextBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.MissionNameTextBlock")); }
	UTextBlock*& MissionDifficultyTextBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.MissionDifficultyTextBlock")); }
	UTextBlock*& MissionDescTextBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.MissionDescTextBlock")); }
	UTextBlock*& ObjectiveTimeValueTextBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.ObjectiveTimeValueTextBlock")); }
	UTextBlock*& ObjectiveTimeLabelTextBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.ObjectiveTimeLabelTextBlock")); }
	UPanelWidget*& ObjectiveTimePanelField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.ObjectiveTimePanel")); }
	UProgressBar*& ObjectiveTimeProgressBarField() { return *GetNativePointerField<UProgressBar**>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.ObjectiveTimeProgressBar")); }
	UPanelWidget*& MissionPhaseRequirementContainerField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.MissionPhaseRequirementContainer")); }
	UBorder*& MissionDifficultyPanelField() { return *GetNativePointerField<UBorder**>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.MissionDifficultyPanel")); }
	UTextBlock*& RacePositionTextBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.RacePositionTextBlock")); }
	UTextBlock*& RaceMaxPositionTextBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.RaceMaxPositionTextBlock")); }
	UPanelWidget*& RacePanelField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.RacePanel")); }
	TArray<UWidget*, TSizedDefaultAllocator<32> >& MissionStatTrackerVisibilityWidgetsField() { return *GetNativePointerField<TArray<UWidget*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.MissionStatTrackerVisibilityWidgets")); }
	UPanelWidget*& MissionStatTrackerContainerField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.MissionStatTrackerContainer")); }
	UTextBlock*& MissionAlertTitleTextBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.MissionAlertTitleTextBlock")); }
	UBorder*& MissionAlertBorderField() { return *GetNativePointerField<UBorder**>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.MissionAlertBorder")); }
	UWidget*& MissionAlertFlyoutContainerField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.MissionAlertFlyoutContainer")); }
	UPanelWidget*& MissionAlertEntryContainerField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.MissionAlertEntryContainer")); }
	UTextBlock*& TopMissionAlertTitleTextBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.TopMissionAlertTitleTextBlock")); }
	UBorder*& TopMissionAlertBorderField() { return *GetNativePointerField<UBorder**>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.TopMissionAlertBorder")); }
	UPanelWidget*& TopMissionAlertEntryContainerField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.TopMissionAlertEntryContainer")); }
	UPanelWidget*& EffectsPanelField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.EffectsPanel")); }
	double& AlertFlyoutStartTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.AlertFlyoutStartTime")); }
	double& TopAlertFlyoutStartTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.TopAlertFlyoutStartTime")); }
	bool& bAlertFlyoutInField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.bAlertFlyoutIn")); }
	bool& bWantsToBeVisibleField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.bWantsToBeVisible")); }
	AMissionType*& ActiveMissionField() { return *GetNativePointerField<AMissionType**>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.ActiveMission")); }
	APrimalBuff_MissionData*& MissionDataField() { return *GetNativePointerField<APrimalBuff_MissionData**>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.MissionData")); }
	UUserWidget*& ActiveMissionWidgetField() { return *GetNativePointerField<UUserWidget**>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.ActiveMissionWidget")); }
	UCanvasPanel*& CustomStatusCanvasField() { return *GetNativePointerField<UCanvasPanel**>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.CustomStatusCanvas")); }
	UTextBlock*& MissionTimeValueTextBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.MissionTimeValueTextBlock")); }
	TArray<FName, TSizedDefaultAllocator<32> >& ActiveWorldBuffsLastSyncField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UHUDActiveMissionWidget.ActiveWorldBuffsLastSync")); }
	BitFieldValue<bool, unsigned __int32> bTopAlertFlyoutIn() { return { this, ASAAPI_CACHED_BITFIELD("UHUDActiveMissionWidget.bTopAlertFlyoutIn")}; }
	void SetActiveMissionVisible(bool bIsVisible) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UHUDActiveMissionWidget.SetActiveMissionVisible(bool)"), bIsVisible); }
	void SetMissionUIVisible(bool bIsVisible) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UHUDActiveMissionWidget.SetMissionUIVisible(bool)"), bIsVisible); }
	void GameTick(const FGeometry& MyGeometry, float InDeltaTime) { NativeCall<void, const FGeometry&, float>(this, ASAAPI_CACHED_FUNCTION("UHUDActiveMissionWidget.GameTick(FGeometry&,float)"), MyGeometry, InDeltaTime); }
	void SyncPhaseRequirementWidget(UWidget* WidgetRoot, int ReqIndex, const FMissionPhaseRequirement& PhaseReq, bool bForActiveMission, UClass* MissionStatType) { NativeCall<void, UWidget*, int, const FMissionPhaseRequirement&, bool, UClass*>(this, ASAAPI_CACHED_FUNCTION("UHUDActiveMissionWidget.SyncPhaseRequirementWidget(UWidget*,int,FMissionPhaseRequirement&,bool,UClass*)"), WidgetRoot, ReqIndex, PhaseReq, bForActiveMission, MissionStatType); }
	void HideMissionAlert(bool bInstant, bool bHideTop) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UHUDActiveMissionWidget.HideMissionAlert(bool,bool)"), bInstant, bHideTop); }
	static UHUDActiveMissionWidget* GetActiveMissionWidget(APlayerController* PlayerController) { return NativeCall<UHUDActiveMissionWidget*, APlayerController*>(nullptr, ASAAPI_CACHED_FUNCTION("UHUDActiveMissionWidget.GetActiveMissionWidget(APlayerController*)"), PlayerController); }
	void AddToViewport(int ZOrder) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UHUDActiveMissionWidget.AddToViewport(int)"), ZOrder); }
	bool IsMissionAlertVisible(bool bIsTop) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("UHUDActiveMissionWidget.IsMissionAlertVisible(bool)"), bIsTop); }
	bool HaveActiveMission() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UHUDActiveMissionWidget.HaveActiveMission()")); }
	void SetRacePanelVisibility(ESlateVisibility NewVisibility) { NativeCall<void, ESlateVisibility>(this, ASAAPI_CACHED_FUNCTION("UHUDActiveMissionWidget.SetRacePanelVisibility(ESlateVisibility)"), NewVisibility); }
	void SyncEffectsList() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHUDActiveMissionWidget.SyncEffectsList()")); }
};
