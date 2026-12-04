#pragma once
#include "BulkForward.h"
#include "UPrimalUserWidget.h"

struct UPrimalUI : public UPrimalUserWidget
{
public:
	UPrimalUI() = delete;
	~UPrimalUI() = delete;
	UPrimalUI(const UPrimalUI&) = delete;
	UPrimalUI& operator=(const UPrimalUI&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalUI"); }

	bool& bAddedToViewportClientField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bAddedToViewportClient")); }
	double& PressedSelectButtonTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.PressedSelectButtonTime")); }
	double& selectButtoneReleaseTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.selectButtoneReleaseTime")); }
	UE::Math::TVector2<double>& selectInitialCursorPosField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.selectInitialCursorPos")); }
	bool& bIsHoldingSelectButtonField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bIsHoldingSelectButton")); }
	float& IntervalToActivateHoldField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.IntervalToActivateHold")); }
	FString& LastDLCConfirmationNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.LastDLCConfirmationName")); }
	bool& bSelectButtonPressedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bSelectButtonPressed")); }
	float& LeftAnalogDeltaXField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.LeftAnalogDeltaX")); }
	float& LeftAnalogDeltaYField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.LeftAnalogDeltaY")); }
	bool& bForceDisableFrameGenField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bForceDisableFrameGen")); }
	bool& bCaptureMouseInputField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bCaptureMouseInput")); }
	bool& bScaleScreenResolutionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bScaleScreenResolution")); }
	bool& bPreventGamepadDpadNavegationField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bPreventGamepadDpadNavegation")); }
	bool& bForceVirtualCursorEnabledField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bForceVirtualCursorEnabled")); }
	bool& bIsClosingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bIsClosing")); }
	bool& bWantsPrimalItemNotificationsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bWantsPrimalItemNotifications")); }
	bool& bEscapeClosesMenuField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bEscapeClosesMenu")); }
	bool& bEscapeOpensPauseMenuField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bEscapeOpensPauseMenu")); }
	bool& bSpecialRightOpensPauseMenuField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bSpecialRightOpensPauseMenu")); }
	bool& bMenuSupportSlomoField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bMenuSupportSlomo")); }
	bool& bClickClosesMenuField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bClickClosesMenu")); }
	bool& bIsGameplayUIField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bIsGameplayUI")); }
	bool& bIsTopUIField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bIsTopUI")); }
	bool& bShowCancelIconField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bShowCancelIcon")); }
	bool& bShowAcceptIconField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bShowAcceptIcon")); }
	bool& bShowLStickIconField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bShowLStickIcon")); }
	bool& bShowRStickIconField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bShowRStickIcon")); }
	bool& bShowBumpersIconField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bShowBumpersIcon")); }
	bool& bShowStartBtnIconField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bShowStartBtnIcon")); }
	bool& bShowLTBtnIconField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bShowLTBtnIcon")); }
	bool& bShowRTBtnIconField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bShowRTBtnIcon")); }
	bool& bShowFaceBtnLeftIconField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bShowFaceBtnLeftIcon")); }
	bool& bShowFaceBtnTopIconField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bShowFaceBtnTopIcon")); }
	bool& bShowFaceBtnRightIconField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bShowFaceBtnRightIcon")); }
	bool& bShowFaceBtnBottomIconField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bShowFaceBtnBottomIcon")); }
	bool& bShowLeftShoulderBtnIconField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bShowLeftShoulderBtnIcon")); }
	bool& bShowXBoxFooterField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bShowXBoxFooter")); }
	bool& bIgnoreUIScalingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bIgnoreUIScaling")); }
	bool& bCloseOnPlayerDieField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bCloseOnPlayerDie")); }
	float& SplitscreenDPIScalerField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.SplitscreenDPIScaler")); }
	bool& bForceFullscreenVirtualCursorField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bForceFullscreenVirtualCursor")); }
	bool& bConstrainVirtualCursorField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bConstrainVirtualCursor")); }
	bool& bDoExtraDataListButtonPanelFilteringChecksField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bDoExtraDataListButtonPanelFilteringChecks")); }
	FName& DefaultHighlightWidgetOverrideNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.DefaultHighlightWidgetOverrideName")); }
	bool& bShouldValidateInputOnRemoveField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bShouldValidateInputOnRemove")); }
	bool& ShouldStretchMainScreenWhenHandheldField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.ShouldStretchMainScreenWhenHandheld")); }
	bool& WasInHandheldModeField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.WasInHandheldMode")); }
	bool& tickedDockedModeChangesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.tickedDockedModeChanges")); }
	FAnchors& OriginalUnStretchedAnchorsField() { return *GetNativePointerField<FAnchors*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.OriginalUnStretchedAnchors")); }
	FMargin& OriginalUnstretchedSizeField() { return *GetNativePointerField<FMargin*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.OriginalUnstretchedSize")); }
	UE::Math::TVector2<double>& OriginalSizeBoxUnstretchedSizeField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.OriginalSizeBoxUnstretchedSize")); }
	FAnchors& StretchedHandheldAnchorsField() { return *GetNativePointerField<FAnchors*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.StretchedHandheldAnchors")); }
	FMargin& StretchedHandheldSizeField() { return *GetNativePointerField<FMargin*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.StretchedHandheldSize")); }
	UE::Math::TVector2<double>& SizeBoxHandheldSizeField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.SizeBoxHandheldSize")); }
	bool& bAutoProcessSplitscreenScalingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bAutoProcessSplitscreenScaling")); }
	int& virtualCursorFramesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.virtualCursorFrames")); }
	TWeakObjectPtr<UPrimalInventoryComponent, FWeakObjectPtr>& OverrideViewingInventoryCompField() { return *GetNativePointerField<TWeakObjectPtr<UPrimalInventoryComponent, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.OverrideViewingInventoryComp")); }
	TWeakObjectPtr<UWidget, FWeakObjectPtr>& LastFocusedWidgetField() { return *GetNativePointerField<TWeakObjectPtr<UWidget, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.LastFocusedWidget")); }
	TWeakObjectPtr<UWidget, FWeakObjectPtr>& LastFocusedDataWidgetField() { return *GetNativePointerField<TWeakObjectPtr<UWidget, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.LastFocusedDataWidget")); }
	TWeakObjectPtr<UWidget, FWeakObjectPtr>& recentlyExpandedWidgetField() { return *GetNativePointerField<TWeakObjectPtr<UWidget, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.recentlyExpandedWidget")); }
	double& recentlyExpandedTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.recentlyExpandedTime")); }
	TArray<TWeakObjectPtr<UWidget, FWeakObjectPtr>, TSizedDefaultAllocator<32> >& HighlightedWidgetsField() { return *GetNativePointerField<TArray<TWeakObjectPtr<UWidget, FWeakObjectPtr>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.HighlightedWidgets")); }
	bool& bIsDraggingWidgetField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bIsDraggingWidget")); }
	TWeakObjectPtr<UWidget, FWeakObjectPtr>& DraggedWidgetField() { return *GetNativePointerField<TWeakObjectPtr<UWidget, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.DraggedWidget")); }
	double& OpenedTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.OpenedTime")); }
	float& AnalogDeltaXField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.AnalogDeltaX")); }
	float& AnalogDeltaYField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.AnalogDeltaY")); }
	UE::Math::TVector2<double>& ScrollMaxVelocityField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.ScrollMaxVelocity")); }
	UE::Math::TVector2<double>& ScrollCurrentVelocityField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.ScrollCurrentVelocity")); }
	UE::Math::TVector2<double>& ScrollTagetVelocityField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.ScrollTagetVelocity")); }
	bool& bScrolledField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bScrolled")); }
	bool& bKeepControllerOpenedToolTipField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bKeepControllerOpenedToolTip")); }
	bool& bKeepToolTipOpenField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bKeepToolTipOpen")); }
	TWeakObjectPtr<UWidget, FWeakObjectPtr>& CurrentHighlightedField() { return *GetNativePointerField<TWeakObjectPtr<UWidget, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.CurrentHighlighted")); }
	TWeakObjectPtr<UWidget, FWeakObjectPtr>& SelectedEntryField() { return *GetNativePointerField<TWeakObjectPtr<UWidget, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.SelectedEntry")); }
	TWeakObjectPtr<UPrimalItem, FWeakObjectPtr>& CachedItemForReHighlightField() { return *GetNativePointerField<TWeakObjectPtr<UPrimalItem, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.CachedItemForReHighlight")); }
	TWeakObjectPtr<UWidget, FWeakObjectPtr>& OverlayWidgetField() { return *GetNativePointerField<TWeakObjectPtr<UWidget, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.OverlayWidget")); }
	UE::Math::TVector2<double>& LastHighlightedScreenPosField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.LastHighlightedScreenPos")); }
	float& LastXLeftField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.LastXLeft")); }
	float& LastYLeftField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.LastYLeft")); }
	bool& bRemovedFromViewportField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bRemovedFromViewport")); }
	double& LastGamepadMovementTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.LastGamepadMovementTime")); }
	bool& bCanBeTopField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bCanBeTop")); }
	FTimerHandle& SetupInputFocusAndHighlightHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.SetupInputFocusAndHighlightHandle")); }
	FTimerHandle& SelectClosestToLastHighlightedPosHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.SelectClosestToLastHighlightedPosHandle")); }
	FTimerHandle& ShowToolTipForHighlightedHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.ShowToolTipForHighlightedHandle")); }
	TWeakObjectPtr<UWidget, FWeakObjectPtr>& LastHighlightedWidgetField() { return *GetNativePointerField<TWeakObjectPtr<UWidget, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.LastHighlightedWidget")); }
	TWeakObjectPtr<UToolTipWidget, FWeakObjectPtr>& CurrentToolTipInstanceField() { return *GetNativePointerField<TWeakObjectPtr<UToolTipWidget, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.CurrentToolTipInstance")); }
	bool& bUsingTooltipField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bUsingTooltip")); }
	TWeakObjectPtr<UWidget, FWeakObjectPtr>& CurrentToolTipSponsorField() { return *GetNativePointerField<TWeakObjectPtr<UWidget, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.CurrentToolTipSponsor")); }
	TWeakObjectPtr<UWidget, FWeakObjectPtr>& ForcedWidgetToolTipField() { return *GetNativePointerField<TWeakObjectPtr<UWidget, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.ForcedWidgetToolTip")); }
	FKey& ShowGlobalChatKeyField() { return *GetNativePointerField<FKey*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.ShowGlobalChatKey")); }
	FKey& ShowTribeChatKeyField() { return *GetNativePointerField<FKey*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.ShowTribeChatKey")); }
	FKey& ShowLocalChatKeyField() { return *GetNativePointerField<FKey*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.ShowLocalChatKey")); }
	FKey& ShowAllianceChatKeyField() { return *GetNativePointerField<FKey*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.ShowAllianceChatKey")); }
	FKey& ToggleAutoChatKeyField() { return *GetNativePointerField<FKey*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.ToggleAutoChatKey")); }
	FKey& ScrollChatDownKeyField() { return *GetNativePointerField<FKey*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.ScrollChatDownKey")); }
	FKey& ScrollChatUpKeyField() { return *GetNativePointerField<FKey*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.ScrollChatUpKey")); }
	FKey& ScrollUpGamePadKeyField() { return *GetNativePointerField<FKey*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.ScrollUpGamePadKey")); }
	FKey& ScrollDownGamePadKeyField() { return *GetNativePointerField<FKey*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.ScrollDownGamePadKey")); }
	FKey& RightStickFunctionModifierKeyField() { return *GetNativePointerField<FKey*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.RightStickFunctionModifierKey")); }
	bool& bModifyRightStickFunctionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bModifyRightStickFunction")); }
	bool& bIsPaintingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bIsPainting")); }
	bool& bHasCycleHighlightedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bHasCycleHighlighted")); }
	bool& bDisableHighlightSetAfterAnimationIfCycleHighlightedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bDisableHighlightSetAfterAnimationIfCycleHighlighted")); }
	bool& leftShoulderDownField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.leftShoulderDown")); }
	bool& leftTriggerDownField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.leftTriggerDown")); }
	bool& rightTriggerDownField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.rightTriggerDown")); }
	FOnHTTPGetResponse& HTTPGetResponseEventField() { return *GetNativePointerField<FOnHTTPGetResponse*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.HTTPGetResponseEvent")); }
	TWeakObjectPtr<APrimalStructureItemContainer, FWeakObjectPtr>& ItemContainerField() { return *GetNativePointerField<TWeakObjectPtr<APrimalStructureItemContainer, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.ItemContainer")); }
	bool& bCachedIsGamepadActiveField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bCachedIsGamepadActive")); }
	double& LastTooltipChangeTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.LastTooltipChangeTime")); }
	float& LastTargetVelocityYField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.LastTargetVelocityY")); }
	bool& bResetTooltipField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bResetTooltip")); }
	bool& bForceDirtyWidgetGeometryCacheField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bForceDirtyWidgetGeometryCache")); }
	bool& bPendingFrameInterpolationSensitiveBrushInitializationField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bPendingFrameInterpolationSensitiveBrushInitialization")); }
	TArray<TWeakObjectPtr<UToolTipWidget, FWeakObjectPtr>, TSizedDefaultAllocator<32> >& PreviousToolTipsField() { return *GetNativePointerField<TArray<TWeakObjectPtr<UToolTipWidget, FWeakObjectPtr>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.PreviousToolTips")); }
	TArray<TWeakObjectPtr<UToolTipWidget, FWeakObjectPtr>, TSizedDefaultAllocator<32> >& PooledToolTipsField() { return *GetNativePointerField<TArray<TWeakObjectPtr<UToolTipWidget, FWeakObjectPtr>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.PooledToolTips")); }
	bool& bBlockMovementForAddingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bBlockMovementForAdding")); }
	TArray<UPrimalUI*, TSizedDefaultAllocator<32> >& RemoveChildTickUIsField() { return *GetNativePointerField<TArray<UPrimalUI*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.RemoveChildTickUIs")); }
	bool& HasBeenAddedToParentRemoveListField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.HasBeenAddedToParentRemoveList")); }
	float& OrgRenderTransformPivotYField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.OrgRenderTransformPivotY")); }
	float& OrgRenderTransformTranslationYField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.OrgRenderTransformTranslationY")); }
	float& OrgRenderTransformPivotXField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.OrgRenderTransformPivotX")); }
	float& OrgRenderTransformTranslationXField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.OrgRenderTransformTranslationX")); }
	UE::Math::TVector2<double>& OrgRenderTransformScaleField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.OrgRenderTransformScale")); }
	bool& HasScaledForSplitscreenField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.HasScaledForSplitscreen")); }
	bool& bDirtyCacheField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.bDirtyCache")); }
	unsigned char& NumTimesRefreshedWhileCollectingGarbageField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.NumTimesRefreshedWhileCollectingGarbage")); }
	TWeakObjectPtr<UWidget, FWeakObjectPtr>& autoScrollWidgetField() { return *GetNativePointerField<TWeakObjectPtr<UWidget, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.autoScrollWidget")); }
	bool& OverrideButtonSoundsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.OverrideButtonSounds")); }
	FOnPrimalUIRemovedFromViewport& OnRemovedFromViewportField() { return *GetNativePointerField<FOnPrimalUIRemovedFromViewport*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.OnRemovedFromViewport")); }
	double& LeftTriggerZoomHoldStartTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.LeftTriggerZoomHoldStartTime")); }
	double& RightTriggerZoomHoldStartTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UPrimalUI.RightTriggerZoomHoldStartTime")); }
	BitFieldValue<bool, unsigned char> bUseBPInitForObjects() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalUI.bUseBPInitForObjects")}; }
	UBorder* GetParentBorder(UWidget* widget) { return NativeCall<UBorder*, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.GetParentBorder(UWidget*)"), widget); }
	void AutoScrollManage(float InDeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.AutoScrollManage(float)"), InDeltaTime); }
	bool BPCycleHighlighted() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.BPCycleHighlighted()")); }
	void HighlightItemInDataListByIndex(UDataListPanel* Panel, int index) { NativeCall<void, UDataListPanel*, int>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.HighlightItemInDataListByIndex(UDataListPanel*,int)"), Panel, index); }
	void ShowToolTip(UWidget* sponsorWidget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.ShowToolTip(UWidget*)"), sponsorWidget); }
	void ClickedButton(UWidget* clickedWidget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.ClickedButton(UWidget*)"), clickedWidget); }
	void SetItemContainer(APrimalStructureItemContainer* Container) { NativeCall<void, APrimalStructureItemContainer*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.SetItemContainer(APrimalStructureItemContainer*)"), Container); }
	float AutoScrollGetParentScrollOffset() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.AutoScrollGetParentScrollOffset()")); }
	void NotifyInventoryCraftingEnabled(UPrimalInventoryComponent* inventoryComp, bool bEnabled) { NativeCall<void, UPrimalInventoryComponent*, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.NotifyInventoryCraftingEnabled(UPrimalInventoryComponent*,bool)"), inventoryComp, bEnabled); }
	void ClickedButtonWithController(UWidget* clickedWidget, int ControllerId) { NativeCall<void, UWidget*, int>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.ClickedButtonWithController(UWidget*,int)"), clickedWidget, ControllerId); }
	void BPVirtualCursorinit() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.BPVirtualCursorinit()")); }
	UPanelSlot* AddWidgetToRoot(UWidget* NewWidget) { return NativeCall<UPanelSlot*, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.AddWidgetToRoot(UWidget*)"), NewWidget); }
	UWidget* AutoScrollGetParentScrollBox() { return NativeCall<UWidget*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.AutoScrollGetParentScrollBox()")); }
	void InitForObjects(UObject* AssociatedObject1, UObject* AssociatedObject2, unsigned int ExtraID1, unsigned int ExtraID2) { NativeCall<void, UObject*, UObject*, unsigned int, unsigned int>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.InitForObjects(UObject*,UObject*,unsignedint,unsignedint)"), AssociatedObject1, AssociatedObject2, ExtraID1, ExtraID2); }
	void CycleComboBox(UComboBoxString* CBox, ControlDirection Dir) { NativeCall<void, UComboBoxString*, ControlDirection>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.CycleComboBox(UComboBoxString*,ControlDirection)"), CBox, Dir); }
	void NotifyInventoryPrimalArkItemAdded() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.NotifyInventoryPrimalArkItemAdded()")); }
	bool GetWidgetGeometry(UWidget* Widget, FGeometry& Geometry) { return NativeCall<bool, UWidget*, FGeometry&>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.GetWidgetGeometry(UWidget*,FGeometry&)"), Widget, Geometry); }
	void AddedToViewport() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.AddedToViewport()")); }
	bool EnsureAlphaNumeric(FString& text, int maxChars) { return NativeCall<bool, FString&, int>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.EnsureAlphaNumeric(FString&,int)"), text, maxChars); }
	static void StopAllHapticEffects(APlayerController* PC) { NativeCall<void, APlayerController*>(nullptr, ASAAPI_CACHED_FUNCTION("UPrimalUI.StopAllHapticEffects(APlayerController*)"), PC); }
	bool ShouldHighlightParentPanel(UWidget* widget) { return NativeCall<bool, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.ShouldHighlightParentPanel(UWidget*)"), widget); }
	bool CanControlScene(const FControllerEvent& ControllerEvent) { return NativeCall<bool, const FControllerEvent&>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.CanControlScene(FControllerEvent&)"), ControllerEvent); }
	void UpdateTooltips(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.UpdateTooltips(float)"), DeltaSeconds); }
	UPrimalUI* GetNextParentPrimalUIInTree(UWidget* Root, UWidget* Descendant) { return NativeCall<UPrimalUI*, UWidget*, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.GetNextParentPrimalUIInTree(UWidget*,UWidget*)"), Root, Descendant); }
	ABasePlayerController* GetBasePC() { return NativeCall<ABasePlayerController*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.GetBasePC()")); }
	UPrimalUI* GetTopLevelParentPrimalUI() { return NativeCall<UPrimalUI*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.GetTopLevelParentPrimalUI()")); }
	void RemoveFromViewport() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.RemoveFromViewport()")); }
	void AddToViewport(int ZOrder) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.AddToViewport(int)"), ZOrder); }
	void BPProcessSplitscreenAndAddToViewport(bool ScaleX, int ZOrder) { NativeCall<void, bool, int>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.BPProcessSplitscreenAndAddToViewport(bool,int)"), ScaleX, ZOrder); }
	UComboBoxString* GetOpenComboBox() { return NativeCall<UComboBoxString*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.GetOpenComboBox()")); }
	UE::Math::TVector2<double>* GetWidgetCenter(UE::Math::TVector2<double>* result, UWidget* widget) { return NativeCall<UE::Math::TVector2<double>*, UE::Math::TVector2<double>*, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.GetWidgetCenter(UWidget*)"), result, widget); }
	bool BPEscapeClosed() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.BPEscapeClosed()")); }
	static bool UsingProController(bool debugOut) { return NativeCall<bool, bool>(nullptr, ASAAPI_CACHED_FUNCTION("UPrimalUI.UsingProController(bool)"), debugOut); }
	void UnHighlightWidgetWhenNotTopUI() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.UnHighlightWidgetWhenNotTopUI()")); }
	bool VirtualCursorNavDisabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.VirtualCursorNavDisabled()")); }
	void ProcessSplitscreenAndAddToViewport(bool ScaleX, int ZOrder) { NativeCall<void, bool, int>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.ProcessSplitscreenAndAddToViewport(bool,int)"), ScaleX, ZOrder); }
	static void OpenTheStoreDLCPage(const FString& theDLCName) { NativeCall<void, const FString&>(nullptr, ASAAPI_CACHED_FUNCTION("UPrimalUI.OpenTheStoreDLCPage(FString&)"), theDLCName); }
	void GetAllWidgets(TArray<UWidget*, TSizedDefaultAllocator<32> >& Widgets, bool bForceAll) { NativeCall<void, TArray<UWidget*, TSizedDefaultAllocator<32> >&, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.GetAllWidgets(TArray<UWidget*,TSizedDefaultAllocator<32>>&,bool)"), Widgets, bForceAll); }
	void OnVirtualCursorRightStickSlider() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.OnVirtualCursorRightStickSlider()")); }
	bool ComponentsHasKeyboardFocus() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.ComponentsHasKeyboardFocus()")); }
	void NativeDestruct() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.NativeDestruct()")); }
	UScrollBox* FindTheParentScrollBox(TWeakObjectPtr<UWidget, FWeakObjectPtr> theHighlightedWidget) { return NativeCall<UScrollBox*, TWeakObjectPtr<UWidget, FWeakObjectPtr>>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.FindTheParentScrollBox(TWeakObjectPtr<UWidget,FWeakObjectPtr>)"), theHighlightedWidget); }
	void OnGamepadActiveChanged(bool bIsGamepadActive) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.OnGamepadActiveChanged(bool)"), bIsGamepadActive); }
	void SetSelectedAndDraggedEntry(UWidget* widget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.SetSelectedAndDraggedEntry(UWidget*)"), widget); }
	bool WantsVisible() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.WantsVisible()")); }
	void HighlightedWidgetPressed(int ControllerId) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.HighlightedWidgetPressed(int)"), ControllerId); }
	bool BPHighlightWidgetOnStart() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.BPHighlightWidgetOnStart()")); }
	bool CheckRehighlight(UPrimalItem* Item, bool bSwapped) { return NativeCall<bool, UPrimalItem*, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.CheckRehighlight(UPrimalItem*,bool)"), Item, bSwapped); }
	UWidget* CheckIfWidgetIsContainedInPrimalUI(UWidget* Root, UWidget* Descendant) { return NativeCall<UWidget*, UWidget*, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.CheckIfWidgetIsContainedInPrimalUI(UWidget*,UWidget*)"), Root, Descendant); }
	void CloseTooltip() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.CloseTooltip()")); }
	void CloseWithAnimation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.CloseWithAnimation()")); }
	void ConfirmationDialogAccepted() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.ConfirmationDialogAccepted()")); }
	void CacheLastHighlightedWidget(UWidget* widget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.CacheLastHighlightedWidget(UWidget*)"), widget); }
	void MoveVirtualCursorToWidget(UWidget* widget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.MoveVirtualCursorToWidget(UWidget*)"), widget); }
	USizeBox* GetSizeboxForExtraHandheldScaling() { return NativeCall<USizeBox*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.GetSizeboxForExtraHandheldScaling()")); }
	void AutoScrollSetParentScrollOffset(float offset) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.AutoScrollSetParentScrollOffset(float)"), offset); }
	void OnCreateCredits(UWidget* widget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.OnCreateCredits(UWidget*)"), widget); }
	void RemoveFromParent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.RemoveFromParent()")); }
	UE::Math::TVector2<double>* GetCursorPos(UE::Math::TVector2<double>* result) { return NativeCall<UE::Math::TVector2<double>*, UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.GetCursorPos()"), result); }
	AShooterHUD* GetShooterHud() { return NativeCall<AShooterHUD*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.GetShooterHud()")); }
	void NotifyInventoryPrimalItemRemoved(UPrimalInventoryComponent* inventoryComp, UPrimalItem* theItem) { NativeCall<void, UPrimalInventoryComponent*, UPrimalItem*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.NotifyInventoryPrimalItemRemoved(UPrimalInventoryComponent*,UPrimalItem*)"), inventoryComp, theItem); }
	void FixHighlights() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.FixHighlights()")); }
	void OnConfirmationDialogClosedBP(bool bAccept) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.OnConfirmationDialogClosedBP(bool)"), bAccept); }
	void OnPaintingStopped() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.OnPaintingStopped()")); }
	void SetHighlightedWidget(UWidget* widget, bool bSetLastHighlightedPosition) { NativeCall<void, UWidget*, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.SetHighlightedWidget(UWidget*,bool)"), widget, bSetLastHighlightedPosition); }
	void CloseScene() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.CloseScene()")); }
	void SetVirtualCursorPosition(UE::Math::TVector2<double>* NewCursorPos) { if (!NewCursorPos) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector2 < double >>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.SetVirtualCursorPosition(UE::Math::TVector2<double>)"), *NewCursorPos); }
	APrimalCharacter* GetPawn() { return NativeCall<APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.GetPawn()")); }
	void RemovedFromViewport() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.RemovedFromViewport()")); }
	void HandleSignOutStatusChange() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.HandleSignOutStatusChange()")); }
	void SetInputMode() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.SetInputMode()")); }
	void GameTick(const FGeometry& MyGeometry, float InDeltaTime) { NativeCall<void, const FGeometry&, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.GameTick(FGeometry&,float)"), MyGeometry, InDeltaTime); }
	void BuildFrameInterpolationSensitiveBrushCache() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.BuildFrameInterpolationSensitiveBrushCache()")); }
	void OnGamepadActiveChangedBP(bool bIsGamepadActive) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.OnGamepadActiveChangedBP(bool)"), bIsGamepadActive); }
	void SetupSpecialWidgetAdjacents(UWidget* InWidget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.SetupSpecialWidgetAdjacents(UWidget*)"), InWidget); }
	void HandleButtonOverrides() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.HandleButtonOverrides()")); }
	void EnableTooltip() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.EnableTooltip()")); }
	void SetupInputFocusAndHighlight() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.SetupInputFocusAndHighlight()")); }
	void ClickedSecondaryButton(UWidget* clickedWidget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.ClickedSecondaryButton(UWidget*)"), clickedWidget); }
	void HighlightDefaultWidget(UPanelWidget* RestrictToPanel) { NativeCall<void, UPanelWidget*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.HighlightDefaultWidget(UPanelWidget*)"), RestrictToPanel); }
	void OnDLCConfirmationDialogClosed(bool bAccept) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.OnDLCConfirmationDialogClosed(bool)"), bAccept); }
	void DisableClipChildren() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.DisableClipChildren()")); }
	void OnAnimationFinishedPlaying(UUMGSequencePlayer& Player) { NativeCall<void, UUMGSequencePlayer&>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.OnAnimationFinishedPlaying(UUMGSequencePlayer&)"), Player); }
	void GetAbsPosSize(UWidget* Widget, UE::Math::TVector2<double>& AbsPos, UE::Math::TVector2<double>& Size) { NativeCall<void, UWidget*, UE::Math::TVector2<double>&, UE::Math::TVector2<double>&>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.GetAbsPosSize(UWidget*,UE::Math::TVector2<double>&,UE::Math::TVector2<double>&)"), Widget, AbsPos, Size); }
	void ShowConfirmationDialogBP(const FString& TitleText, const FString& MessageText, bool isJustOKBox) { NativeCall<void, const FString&, const FString&, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.ShowConfirmationDialogBP(FString&,FString&,bool)"), TitleText, MessageText, isJustOKBox); }
	static unsigned int ChangeChildrenTextColor(UPanelWidget& parent, const FSlateColor& newColor, bool recursive) { return NativeCall<unsigned int, UPanelWidget&, const FSlateColor&, bool>(nullptr, ASAAPI_CACHED_FUNCTION("UPrimalUI.ChangeChildrenTextColor(UPanelWidget&,FSlateColor&,bool)"), parent, newColor, recursive); }
	void ResetAllScrollBars() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.ResetAllScrollBars()")); }
	void PopulateWidgetGeometryCache(FArrangedWidget& Root) { NativeCall<void, FArrangedWidget&>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.PopulateWidgetGeometryCache(FArrangedWidget&)"), Root); }
	void ProcessSplitscreen(bool ScaleX) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.ProcessSplitscreen(bool)"), ScaleX); }
	void BPGameTick(const FGeometry& MyGeometry, float InDeltaTime) { NativeCall<void, const FGeometry&, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.BPGameTick(FGeometry&,float)"), MyGeometry, InDeltaTime); }
	void CheckGamepadActiveChanged(bool bIsGamepadActive) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.CheckGamepadActiveChanged(bool)"), bIsGamepadActive); }
	void NotifyInventoryPrimalItemSwapped(UPrimalInventoryComponent* inventoryComp, UPrimalItem* Item1, UPrimalItem* Item2) { NativeCall<void, UPrimalInventoryComponent*, UPrimalItem*, UPrimalItem*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.NotifyInventoryPrimalItemSwapped(UPrimalInventoryComponent*,UPrimalItem*,UPrimalItem*)"), inventoryComp, Item1, Item2); }
	void OnHoldSelectButton(bool movedCursor, float timeSinceLastRelease) { NativeCall<void, bool, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.OnHoldSelectButton(bool,float)"), movedCursor, timeSinceLastRelease); }
	void NativeTick(const FGeometry& MyGeometry, float InDeltaTime) { NativeCall<void, const FGeometry&, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.NativeTick(FGeometry&,float)"), MyGeometry, InDeltaTime); }
	void SetWidgetNativeContext(unsigned char value) { NativeCall<void, unsigned char>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.SetWidgetNativeContext(unsignedchar)"), value); }
	void SetupWidgetAdjacents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.SetupWidgetAdjacents()")); }
	void PressedVirtualAccept() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.PressedVirtualAccept()")); }
	void HighlightWidgetOnStart(UPanelWidget* RestrictToPanel) { NativeCall<void, UPanelWidget*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.HighlightWidgetOnStart(UPanelWidget*)"), RestrictToPanel); }
	void ShowToolTipForHighlighted() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.ShowToolTipForHighlighted()")); }
	bool BPDisableWorldRendering_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.BPDisableWorldRendering_Implementation()")); }
	void NotifyInventoryPrimalItemStatus(UPrimalInventoryComponent* inventoryComp, UPrimalItem* theItem, UPrimalItem* theItem2, bool bEquippedItem, bool bRemovedItem, bool bOnlyUpdateQuantity, bool bOnlyUpdateDurability, bool bOnlyNotifyItemSwap, bool bUsedItem, bool bNotifyCraftQueue, bool ShowHUDNotification) { NativeCall<void, UPrimalInventoryComponent*, UPrimalItem*, UPrimalItem*, bool, bool, bool, bool, bool, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.NotifyInventoryPrimalItemStatus(UPrimalInventoryComponent*,UPrimalItem*,UPrimalItem*,bool,bool,bool,bool,bool,bool,bool,bool)"), inventoryComp, theItem, theItem2, bEquippedItem, bRemovedItem, bOnlyUpdateQuantity, bOnlyUpdateDurability, bOnlyNotifyItemSwap, bUsedItem, bNotifyCraftQueue, ShowHUDNotification); }
	void ReHighlightSlotInDataList(int index, UDataListPanel* ParentDataList) { NativeCall<void, int, UDataListPanel*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.ReHighlightSlotInDataList(int,UDataListPanel*)"), index, ParentDataList); }
	void MainMenuEscapePressed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.MainMenuEscapePressed()")); }
	void ResolveFrameInterpolationSensitiveBrushes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.ResolveFrameInterpolationSensitiveBrushes()")); }
	UE::Math::TVector2<double>* GetCursorPosOnSlider(UE::Math::TVector2<double>* result, USlider* slider) { return NativeCall<UE::Math::TVector2<double>*, UE::Math::TVector2<double>*, USlider*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.GetCursorPosOnSlider(USlider*)"), result, slider); }
	AShooterPlayerController* GetPC() { return NativeCall<AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.GetPC()")); }
	void StopHighlightedWidgets() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.StopHighlightedWidgets()")); }
	UWidget* GetWidgetToScaleForHandheld() { return NativeCall<UWidget*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.GetWidgetToScaleForHandheld()")); }
	TWeakObjectPtr<UWidget, FWeakObjectPtr> GetHighlightedOrVirtualCursorWidget(const UE::Math::TVector2<double>* initialCursorPos) { using AsaReturnType = TWeakObjectPtr < UWidget , FWeakObjectPtr >; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*, const UE :: Math :: TVector2 < double > *>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.GetHighlightedOrVirtualCursorWidget(UE::Math::TVector2<double>*)"), AsaReturnPointer, initialCursorPos); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	void CycleHighlighted(UWidget* RestrictToParent, UDataListPanel* RestrictToDataListPanel) { NativeCall<void, UWidget*, UDataListPanel*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.CycleHighlighted(UWidget*,UDataListPanel*)"), RestrictToParent, RestrictToDataListPanel); }
	void ProcessSplitscreenScaling(bool ScaleX) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.ProcessSplitscreenScaling(bool)"), ScaleX); }
	void SetRecentlyExpandedWidget(UWidget* widget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.SetRecentlyExpandedWidget(UWidget*)"), widget); }
	void ConfirmationDialogCancelled() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.ConfirmationDialogCancelled()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalUI"); }
	static UPrimalUI* GetParentPrimalUI(const UWidget* aWidget) { return NativeCall<UPrimalUI*, const UWidget*>(nullptr, ASAAPI_CACHED_FUNCTION("UPrimalUI.GetParentPrimalUI(UWidget*)"), aWidget); }
	UPrimalUI* GetParentPrimalUI() { return NativeCall<UPrimalUI*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.GetParentPrimalUI()")); }
	static void PlayHapticEffect(APlayerController* PC, EHapticEffectType type, const UE::Math::TVector<double>& location, UWorld* world) { NativeCall<void, APlayerController*, EHapticEffectType, const UE::Math::TVector<double>&, UWorld*>(nullptr, ASAAPI_CACHED_FUNCTION("UPrimalUI.PlayHapticEffect(APlayerController*,EHapticEffectType,UE::Math::TVector<double>&,UWorld*)"), PC, type, location, world); }
	void ManageMemoryOnRefresh() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.ManageMemoryOnRefresh()")); }
	bool UsingVirtualCursor() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.UsingVirtualCursor()")); }
	void CycleHighlightedNew(const UE::Math::TVector2<double>* initialCursorPos) { NativeCall<void, const UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.CycleHighlightedNew(UE::Math::TVector2<double>*)"), initialCursorPos); }
	void CheckTickList() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.CheckTickList()")); }
	void AutoScrollCancel() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.AutoScrollCancel()")); }
	void NotifyInventoryPrimalItemAdded(UPrimalInventoryComponent* inventoryComp, UPrimalItem* theItem, bool bEquippedItem) { NativeCall<void, UPrimalInventoryComponent*, UPrimalItem*, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.NotifyInventoryPrimalItemAdded(UPrimalInventoryComponent*,UPrimalItem*,bool)"), inventoryComp, theItem, bEquippedItem); }
	void RemoveWidget(UWidget* WidgetToRemove) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.RemoveWidget(UWidget*)"), WidgetToRemove); }
	bool IsWidgetInView(UWidget* widget) { return NativeCall<bool, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.IsWidgetInView(UWidget*)"), widget); }
	void HandleDockedModeChanges() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.HandleDockedModeChanges()")); }
	bool HighlightPrevHighlightedWidget() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.HighlightPrevHighlightedWidget()")); }
	void ResetFrameInterpolationSensitiveBrushRuntimeState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.ResetFrameInterpolationSensitiveBrushRuntimeState()")); }
	void OnConfirmationDialogClosed(bool bAccept) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.OnConfirmationDialogClosed(bool)"), bAccept); }
	void BPHandleDockedModeChange(bool bIsDocked) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.BPHandleDockedModeChange(bool)"), bIsDocked); }
	void DraggingStopped() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.DraggingStopped()")); }
	void ManageWidgetGeometry(const FGeometry& MyGeometry) { NativeCall<void, const FGeometry&>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.ManageWidgetGeometry(FGeometry&)"), MyGeometry); }
	bool EnsureNumeric(FString& text, int maxChars) { return NativeCall<bool, FString&, int>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.EnsureNumeric(FString&,int)"), text, maxChars); }
	void NativeConstruct() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.NativeConstruct()")); }
	AShooterPlayerState* GetPlayerState() { return NativeCall<AShooterPlayerState*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.GetPlayerState()")); }
	void WidgetTreeGetAllChildWidgets(UWidget* Parent, TArray<UWidget*, TSizedDefaultAllocator<32> >& Widgets, bool bForceAll) { NativeCall<void, UWidget*, TArray<UWidget*, TSizedDefaultAllocator<32> >&, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.WidgetTreeGetAllChildWidgets(UWidget*,TArray<UWidget*,TSizedDefaultAllocator<32>>&,bool)"), Parent, Widgets, bForceAll); }
	void EscapeClosed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.EscapeClosed()")); }
	void PostGameTickApplyFrameInterpolationSensitiveBrushState(bool bShouldHideFrameInterpolationSensitiveBrushes) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.PostGameTickApplyFrameInterpolationSensitiveBrushState(bool)"), bShouldHideFrameInterpolationSensitiveBrushes); }
	bool BPDisableWorldRendering() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.BPDisableWorldRendering()")); }
	bool CanBeHighlightedForGamePad(UWidget* widget) { return NativeCall<bool, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.CanBeHighlightedForGamePad(UWidget*)"), widget); }
	void SelectClosestToLastHighlightedPos() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.SelectClosestToLastHighlightedPos()")); }
	UButton* InitializeButtonNameWithClick(FName ButtonName) { return NativeCall<UButton*, FName>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.InitializeButtonNameWithClick(FName)"), ButtonName); }
	void ShowConfirmationDialog(const FString& TitleText, const FString& MessageText, bool isJustOKBox) { NativeCall<void, const FString&, const FString&, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.ShowConfirmationDialog(FString&,FString&,bool)"), TitleText, MessageText, isJustOKBox); }
	UWidget* FindWidget(const FString& Name) { return NativeCall<UWidget*, const FString&>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.FindWidget(FString&)"), Name); }
	void OnVirtualCursorinit() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.OnVirtualCursorinit()")); }
	void GetDirectionStartAndEndPoint(UE::Math::TVector<double>& DirP1, UE::Math::TVector<double>& DirP2, UE::Math::TVector2<double>& DirToCurr) { NativeCall<void, UE::Math::TVector<double>&, UE::Math::TVector<double>&, UE::Math::TVector2<double>&>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.GetDirectionStartAndEndPoint(UE::Math::TVector<double>&,UE::Math::TVector<double>&,UE::Math::TVector2<double>&)"), DirP1, DirP2, DirToCurr); }
	bool IsWidgetVisibleInScrollBox(UWidget* widget, bool bFully) { return NativeCall<bool, UWidget*, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.IsWidgetVisibleInScrollBox(UWidget*,bool)"), widget, bFully); }
	UScrollBox* GetWidgetParentScrollBox(UWidget* myWidget) { return NativeCall<UScrollBox*, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.GetWidgetParentScrollBox(UWidget*)"), myWidget); }
	void ReleasedVirtualAccept(unsigned int userIndex, bool highlight) { NativeCall<void, unsigned int, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.ReleasedVirtualAccept(unsignedint,bool)"), userIndex, highlight); }
	void RefreshKeyBindings() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.RefreshKeyBindings()")); }
	void UnHighlightWidget(bool bAllWidgets) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.UnHighlightWidget(bool)"), bAllWidgets); }
	void SetOverlayWidget(UWidget* InOverlayWidget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.SetOverlayWidget(UWidget*)"), InOverlayWidget); }
	UPrimalUI* GetPrimalUiWithOpenTooltip() { return NativeCall<UPrimalUI*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.GetPrimalUiWithOpenTooltip()")); }
	int CustomNavScore(UWidget* widget, float viewportScale, const UE::Math::TVector2<double>& inputDir, UE::Math::TVector2<double>& cursorPos, TWeakObjectPtr<UWidget, FWeakObjectPtr> theHighlightedWidget) { return NativeCall<int, UWidget*, float, const UE::Math::TVector2<double>&, UE::Math::TVector2<double>&, TWeakObjectPtr<UWidget, FWeakObjectPtr>>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.CustomNavScore(UWidget*,float,UE::Math::TVector2<double>&,UE::Math::TVector2<double>&,TWeakObjectPtr<UWidget,FWeakObjectPtr>)"), widget, viewportScale, inputDir, cursorPos, theHighlightedWidget); }
	void ManageVirtualCursorInit() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.ManageVirtualCursorInit()")); }
	void OnPaintingStarted() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.OnPaintingStarted()")); }
	ULocalPlayer* GetPlayerOwner() { return NativeCall<ULocalPlayer*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.GetPlayerOwner()")); }
	void CacheSplitScreenValues() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.CacheSplitScreenValues()")); }
	void OnSetHighlighedWidget(UWidget* widget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.OnSetHighlighedWidget(UWidget*)"), widget); }
	void BPReleasedVirtualAccept() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.BPReleasedVirtualAccept()")); }
	bool IsWidgetATab(UWidget* widget) { return NativeCall<bool, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.IsWidgetATab(UWidget*)"), widget); }
	void DoExtraScalingForSplitscreen(UE::Math::TVector2<double>* PlayerSize) { if (!PlayerSize) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector2 < double >>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.DoExtraScalingForSplitscreen(UE::Math::TVector2<double>)"), *PlayerSize); }
	void BPInitForObjects(UObject* AssociatedObject1, UObject* AssociatedObject2, int ExtraID1, int ExtraID2) { NativeCall<void, UObject*, UObject*, int, int>(this, ASAAPI_CACHED_FUNCTION("UPrimalUI.BPInitForObjects(UObject*,UObject*,int,int)"), AssociatedObject1, AssociatedObject2, ExtraID1, ExtraID2); }
};
