#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct APlayerCameraManager : public AActor
{
public:
	APlayerCameraManager() = delete;
	~APlayerCameraManager() = delete;
	APlayerCameraManager(const APlayerCameraManager&) = delete;
	APlayerCameraManager& operator=(const APlayerCameraManager&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APlayerCameraManager"); }

	FName& CameraStyleField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.CameraStyle")); }
	float& DefaultFOVField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.DefaultFOV")); }
	float& LockedFOVField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.LockedFOV")); }
	float& DefaultOrthoWidthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.DefaultOrthoWidth")); }
	float& LockedOrthoWidthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.LockedOrthoWidth")); }
	float& DefaultAspectRatioField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.DefaultAspectRatio")); }
	FLinearColor& FadeColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.FadeColor")); }
	float& FadeAmountField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.FadeAmount")); }
	UE::Math::TVector<double>& ColorScaleField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.ColorScale")); }
	UE::Math::TVector<double>& DesiredColorScaleField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.DesiredColorScale")); }
	UE::Math::TVector<double>& OriginalColorScaleField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.OriginalColorScale")); }
	float& ColorScaleInterpDurationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.ColorScaleInterpDuration")); }
	double& ColorScaleInterpStartTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.ColorScaleInterpStartTime")); }
	FTViewTarget& ViewTargetField() { return *GetNativePointerField<FTViewTarget*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.ViewTarget")); }
	FTViewTarget& PendingViewTargetField() { return *GetNativePointerField<FTViewTarget*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.PendingViewTarget")); }
	float& BlendTimeToGoField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.BlendTimeToGo")); }
	FViewTargetTransitionParams& BlendParamsField() { return *GetNativePointerField<FViewTargetTransitionParams*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.BlendParams")); }
	FCameraCacheEntry& CameraCachePrivateField() { return *GetNativePointerField<FCameraCacheEntry*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.CameraCachePrivate")); }
	FCameraCacheEntry& LastFrameCameraCachePrivateField() { return *GetNativePointerField<FCameraCacheEntry*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.LastFrameCameraCachePrivate")); }
	float& FreeCamDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.FreeCamDistance")); }
	UE::Math::TVector<double>& FreeCamOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.FreeCamOffset")); }
	UE::Math::TVector<double>& ViewTargetOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.ViewTargetOffset")); }
	FOnAudioFadeChangeSignature& OnAudioFadeChangeEventField() { return *GetNativePointerField<FOnAudioFadeChangeSignature*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.OnAudioFadeChangeEvent")); }
	UE::Math::TVector2<double>& FadeAlphaField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.FadeAlpha")); }
	float& FadeTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.FadeTime")); }
	float& FadeTimeRemainingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.FadeTimeRemaining")); }
	TArray<float, TSizedDefaultAllocator<32> >& PostProcessBlendCacheWeightsField() { return *GetNativePointerField<TArray<float, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.PostProcessBlendCacheWeights")); }
	float& AutoPlaneShiftField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.AutoPlaneShift")); }
	float& ViewPitchMinField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.ViewPitchMin")); }
	float& ViewPitchMaxField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.ViewPitchMax")); }
	float& ViewYawMinField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.ViewYawMin")); }
	float& ViewYawMaxField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.ViewYawMax")); }
	float& ViewRollMinField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.ViewRollMin")); }
	float& ViewRollMaxField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.ViewRollMax")); }
	float& TimeSinceLastServerUpdateCameraField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.TimeSinceLastServerUpdateCamera")); }
	float& ServerUpdateCameraTimeoutField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.ServerUpdateCameraTimeout")); }
	FTimerHandle& SwapPendingViewTargetWhenUsingClientSideCameraUpdatesTimerHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.SwapPendingViewTargetWhenUsingClientSideCameraUpdatesTimerHandle")); }
	UE::Math::TVector<double>& TPVCameraOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.TPVCameraOffset")); }
	float& TPVCameraCollisionHeightScalerField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APlayerCameraManager.TPVCameraCollisionHeightScaler")); }
	BitFieldValue<bool, unsigned __int32> bIsOrthographic() { return { this, ASAAPI_CACHED_BITFIELD("APlayerCameraManager.bIsOrthographic")}; }
	BitFieldValue<bool, unsigned __int32> bAutoCalculateOrthoPlanes() { return { this, ASAAPI_CACHED_BITFIELD("APlayerCameraManager.bAutoCalculateOrthoPlanes")}; }
	BitFieldValue<bool, unsigned __int32> bUpdateOrthoPlanes() { return { this, ASAAPI_CACHED_BITFIELD("APlayerCameraManager.bUpdateOrthoPlanes")}; }
	BitFieldValue<bool, unsigned __int32> bUseCameraHeightAsViewTarget() { return { this, ASAAPI_CACHED_BITFIELD("APlayerCameraManager.bUseCameraHeightAsViewTarget")}; }
	BitFieldValue<bool, unsigned __int32> bDefaultConstrainAspectRatio() { return { this, ASAAPI_CACHED_BITFIELD("APlayerCameraManager.bDefaultConstrainAspectRatio")}; }
	BitFieldValue<bool, unsigned __int32> bEnableFading() { return { this, ASAAPI_CACHED_BITFIELD("APlayerCameraManager.bEnableFading")}; }
	BitFieldValue<bool, unsigned __int32> bFadeAudio() { return { this, ASAAPI_CACHED_BITFIELD("APlayerCameraManager.bFadeAudio")}; }
	BitFieldValue<bool, unsigned __int32> bEnableColorScaling() { return { this, ASAAPI_CACHED_BITFIELD("APlayerCameraManager.bEnableColorScaling")}; }
	BitFieldValue<bool, unsigned __int32> bEnableColorScaleInterp() { return { this, ASAAPI_CACHED_BITFIELD("APlayerCameraManager.bEnableColorScaleInterp")}; }
	BitFieldValue<bool, unsigned __int32> bClientSimulatingViewTarget() { return { this, ASAAPI_CACHED_BITFIELD("APlayerCameraManager.bClientSimulatingViewTarget")}; }
	BitFieldValue<bool, unsigned __int32> bUseClientSideCameraUpdates() { return { this, ASAAPI_CACHED_BITFIELD("APlayerCameraManager.bUseClientSideCameraUpdates")}; }
	BitFieldValue<bool, unsigned __int32> bDebugClientSideCamera() { return { this, ASAAPI_CACHED_BITFIELD("APlayerCameraManager.bDebugClientSideCamera")}; }
	BitFieldValue<bool, unsigned __int32> bShouldSendClientSideCameraUpdate() { return { this, ASAAPI_CACHED_BITFIELD("APlayerCameraManager.bShouldSendClientSideCameraUpdate")}; }
	BitFieldValue<bool, unsigned __int32> bGameCameraCutThisFrame() { return { this, ASAAPI_CACHED_BITFIELD("APlayerCameraManager.bGameCameraCutThisFrame")}; }
	BitFieldValue<bool, unsigned __int32> bHoldFadeWhenFinished() { return { this, ASAAPI_CACHED_BITFIELD("APlayerCameraManager.bHoldFadeWhenFinished")}; }
	BitFieldValue<bool, unsigned __int32> bAutoAnimateFade() { return { this, ASAAPI_CACHED_BITFIELD("APlayerCameraManager.bAutoAnimateFade")}; }
	BitFieldValue<bool, unsigned __int32> bAlwaysApplyModifiers() { return { this, ASAAPI_CACHED_BITFIELD("APlayerCameraManager.bAlwaysApplyModifiers")}; }
	void SwapPendingViewTargetWhenUsingClientSideCameraUpdates() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.SwapPendingViewTargetWhenUsingClientSideCameraUpdates()")); }
	void UpdateCamera(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.UpdateCamera(float)"), DeltaTime); }
	bool AllowPhotographyMode() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.AllowPhotographyMode()")); }
	void FillCameraCache(const FMinimalViewInfo& NewInfo) { NativeCall<void, const FMinimalViewInfo&>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.FillCameraCache(FMinimalViewInfo&)"), NewInfo); }
	void OnPhotographySessionEnd_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.OnPhotographySessionEnd_Implementation()")); }
	bool AddCameraModifierToList(UCameraModifier* NewModifier) { return NativeCall<bool, UCameraModifier*>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.AddCameraModifierToList(UCameraModifier*)"), NewModifier); }
	void UpdateViewTarget(FTViewTarget& OutVT, float DeltaTime) { NativeCall<void, FTViewTarget&, float>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.UpdateViewTarget(FTViewTarget&,float)"), OutVT, DeltaTime); }
	void SetGameCameraCutThisFrame() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.SetGameCameraCutThisFrame()")); }
	void ApplyCameraModifiers(float DeltaTime, FMinimalViewInfo& InOutPOV, bool IgnoredBasedOnModifiers) { NativeCall<void, float, FMinimalViewInfo&, bool>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.ApplyCameraModifiers(float,FMinimalViewInfo&,bool)"), DeltaTime, InOutPOV, IgnoredBasedOnModifiers); }
	void SetLastFrameCameraCachePOV(const FMinimalViewInfo& InPOV) { NativeCall<void, const FMinimalViewInfo&>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.SetLastFrameCameraCachePOV(FMinimalViewInfo&)"), InPOV); }
	const FMinimalViewInfo& GetCameraCacheView() { return NativeCall<const FMinimalViewInfo&>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.GetCameraCacheView()")); }
	bool ShouldTickIfViewportsOnly() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.ShouldTickIfViewportsOnly()")); }
	void UnlockOrthoWidth() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.UnlockOrthoWidth()")); }
	bool UpdatePhotographyCamera(FMinimalViewInfo& NewPOV) { return NativeCall<bool, FMinimalViewInfo&>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.UpdatePhotographyCamera(FMinimalViewInfo&)"), NewPOV); }
	void ClearCachedPPBlends() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.ClearCachedPPBlends()")); }
	void UpdateCameraPhotographyOnly() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.UpdateCameraPhotographyOnly()")); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.Destroyed()")); }
	void UpdateCameraLensEffects(const FTViewTarget& OutVT) { NativeCall<void, const FTViewTarget&>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.UpdateCameraLensEffects(FTViewTarget&)"), OutVT); }
	APlayerController* GetOwningPlayerController() { return NativeCall<APlayerController*>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.GetOwningPlayerController()")); }
	void LimitViewPitch(UE::Math::TRotator<double>& ViewRotation, float InViewPitchMin, float InViewPitchMax) { NativeCall<void, UE::Math::TRotator<double>&, float, float>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.LimitViewPitch(UE::Math::TRotator<double>&,float,float)"), ViewRotation, InViewPitchMin, InViewPitchMax); }
	void StopAllInstancesOfCameraAnim(UCameraAnim* Anim, bool bImmediate) { NativeCall<void, UCameraAnim*, bool>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.StopAllInstancesOfCameraAnim(UCameraAnim*,bool)"), Anim, bImmediate); }
	UCameraAnimInst* PlayCameraAnim(UCameraAnim* Anim, float Rate, float Scale, float BlendInTime, float BlendOutTime, bool bLoop, bool bRandomStartTime, float Duration, ECameraShakePlaySpace PlaySpace, UE::Math::TRotator<double>* UserPlaySpaceRot) { if (!UserPlaySpaceRot) throw std::invalid_argument("Null native value parameter"); return NativeCall<UCameraAnimInst *, UCameraAnim *, float, float, float, float, bool, bool, float, ECameraShakePlaySpace, UE :: Math :: TRotator < double >>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.PlayCameraAnim(UCameraAnim*,float,float,float,float,bool,bool,float,ECameraShakePlaySpace,UE::Math::TRotator<double>)"), Anim, Rate, Scale, BlendInTime, BlendOutTime, bLoop, bRandomStartTime, Duration, PlaySpace, *UserPlaySpaceRot); }
	void SetDesiredColorScale(UE::Math::TVector<double>* NewColorScale, float InterpTime) { if (!NewColorScale) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, float>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.SetDesiredColorScale(UE::Math::TVector<double>,float)"), *NewColorScale, InterpTime); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void GetCameraCacheLocationAndRotationForServer(UE::Math::TVector<double>& OutLocation, UE::Math::TRotator<double>& OutRotation) { NativeCall<void, UE::Math::TVector<double>&, UE::Math::TRotator<double>&>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.GetCameraCacheLocationAndRotationForServer(UE::Math::TVector<double>&,UE::Math::TRotator<double>&)"), OutLocation, OutRotation); }
	void GetCameraViewPoint(UE::Math::TVector<double>& OutCamLoc, UE::Math::TRotator<double>& OutCamRot) { NativeCall<void, UE::Math::TVector<double>&, UE::Math::TRotator<double>&>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.GetCameraViewPoint(UE::Math::TVector<double>&,UE::Math::TRotator<double>&)"), OutCamLoc, OutCamRot); }
	void PhotographyCameraModify_Implementation(UE::Math::TVector<double>* NewCameraLocation, UE::Math::TVector<double>* PreviousCameraLocation, UE::Math::TVector<double>* OriginalCameraLocation, UE::Math::TVector<double>& OutCameraLocation) { if (!NewCameraLocation) throw std::invalid_argument("Null native value parameter"); if (!PreviousCameraLocation) throw std::invalid_argument("Null native value parameter"); if (!OriginalCameraLocation) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >, UE :: Math :: TVector < double > &>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.PhotographyCameraModify_Implementation(UE::Math::TVector<double>,UE::Math::TVector<double>,UE::Math::TVector<double>,UE::Math::TVector<double>&)"), *NewCameraLocation, *PreviousCameraLocation, *OriginalCameraLocation, OutCameraLocation); }
	void StopAllCameraShakes(bool bImmediately) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.StopAllCameraShakes(bool)"), bImmediately); }
	void StopCameraAnimInst(UCameraAnimInst* AnimInst, bool bImmediate) { NativeCall<void, UCameraAnimInst*, bool>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.StopCameraAnimInst(UCameraAnimInst*,bool)"), AnimInst, bImmediate); }
	bool RemoveCameraModifier(UCameraModifier* ModifierToRemove) { return NativeCall<bool, UCameraModifier*>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.RemoveCameraModifier(UCameraModifier*)"), ModifierToRemove); }
	float GetFOVAngle() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.GetFOVAngle()")); }
	const FMinimalViewInfo& GetLastFrameCameraCacheView() { return NativeCall<const FMinimalViewInfo&>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.GetLastFrameCameraCacheView()")); }
	void InitializeFor(APlayerController* PC) { NativeCall<void, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.InitializeFor(APlayerController*)"), PC); }
	void ApplyWorldOffset(const UE::Math::TVector<double>& InOffset, bool bWorldShift) { NativeCall<void, const UE::Math::TVector<double>&, bool>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.ApplyWorldOffset(UE::Math::TVector<double>&,bool)"), InOffset, bWorldShift); }
	UE::Math::TVector<double>* GetCameraLocation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.GetCameraLocation()"), result); }
	void GetLastFrameCameraCacheLocationAndRotationForServer(UE::Math::TVector<double>& OutLocation, UE::Math::TRotator<double>& OutRotation) { NativeCall<void, UE::Math::TVector<double>&, UE::Math::TRotator<double>&>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.GetLastFrameCameraCacheLocationAndRotationForServer(UE::Math::TVector<double>&,UE::Math::TRotator<double>&)"), OutLocation, OutRotation); }
	void ApplyAudioFade() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.ApplyAudioFade()")); }
	APawn* GetViewTargetPawn() { return NativeCall<APawn*>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.GetViewTargetPawn()")); }
	bool ShouldLooslyAttachViewToHMDView() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.ShouldLooslyAttachViewToHMDView()")); }
	AActor* GetViewTarget() { return NativeCall<AActor*>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.GetViewTarget()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("APlayerCameraManager"); }
	void DoUpdateCamera(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.DoUpdateCamera(float)"), DeltaTime); }
	void StopCameraShake(UCameraShakeBase* ShakeInst, bool bImmediately) { NativeCall<void, UCameraShakeBase*, bool>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.StopCameraShake(UCameraShakeBase*,bool)"), ShakeInst, bImmediately); }
	void CleanUpAnimCamera(bool bDestroy) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.CleanUpAnimCamera(bool)"), bDestroy); }
	void UpdatePhotographyPostProcessing(FPostProcessSettings& InOutPostProcessingSettings) { NativeCall<void, FPostProcessSettings&>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.UpdatePhotographyPostProcessing(FPostProcessSettings&)"), InOutPostProcessingSettings); }
	void StopAudioFade() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.StopAudioFade()")); }
	void UpdateViewTargetInternal(FTViewTarget& OutVT, float DeltaTime) { NativeCall<void, FTViewTarget&, float>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.UpdateViewTargetInternal(FTViewTarget&,float)"), OutVT, DeltaTime); }
	void DisplayDebug(UCanvas* Canvas, const FDebugDisplayInfo& DebugDisplay, float& YL, float& YPos) { NativeCall<void, UCanvas*, const FDebugDisplayInfo&, float&, float&>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.DisplayDebug(UCanvas*,FDebugDisplayInfo&,float&,float&)"), Canvas, DebugDisplay, YL, YPos); }
	void OnPhotographyMultiPartCaptureEnd_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.OnPhotographyMultiPartCaptureEnd_Implementation()")); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.PostInitializeComponents()")); }
	void ClearCameraLensEffects() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.ClearCameraLensEffects()")); }
	void SetCameraCachePOV(const FMinimalViewInfo& InPOV) { NativeCall<void, const FMinimalViewInfo&>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.SetCameraCachePOV(FMinimalViewInfo&)"), InPOV); }
	void StopAllCameraShakesFromSource(UCameraShakeSourceComponent* SourceComponent, bool bImmediately) { NativeCall<void, UCameraShakeSourceComponent*, bool>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.StopAllCameraShakesFromSource(UCameraShakeSourceComponent*,bool)"), SourceComponent, bImmediately); }
	void StopAllCameraAnims(bool bImmediate) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.StopAllCameraAnims(bool)"), bImmediate); }
	void UnlockFOV() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.UnlockFOV()")); }
	void ProcessViewRotation(float DeltaTime, UE::Math::TRotator<double>& OutViewRotation, UE::Math::TRotator<double>& OutDeltaRot) { NativeCall<void, float, UE::Math::TRotator<double>&, UE::Math::TRotator<double>&>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.ProcessViewRotation(float,UE::Math::TRotator<double>&,UE::Math::TRotator<double>&)"), DeltaTime, OutViewRotation, OutDeltaRot); }
	void OnPhotographyMultiPartCaptureStart_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.OnPhotographyMultiPartCaptureStart_Implementation()")); }
	void SetFOV(float NewFOV) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.SetFOV(float)"), NewFOV); }
	void SetOrthoWidth(float OrthoWidth) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.SetOrthoWidth(float)"), OrthoWidth); }
	float GetWorldCameraShakeScale(bool bForceReturnUserSettingScale) { return NativeCall<float, bool>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.GetWorldCameraShakeScale(bool)"), bForceReturnUserSettingScale); }
	void OnPhotographySessionStart_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.OnPhotographySessionStart_Implementation()")); }
	void StopCameraFade() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.StopCameraFade()")); }
	void LimitViewYaw(UE::Math::TRotator<double>& ViewRotation, float InViewYawMin, float InViewYawMax) { NativeCall<void, UE::Math::TRotator<double>&, float, float>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.LimitViewYaw(UE::Math::TRotator<double>&,float,float)"), ViewRotation, InViewYawMin, InViewYawMax); }
	void LimitViewRoll(UE::Math::TRotator<double>& ViewRotation, float InViewRollMin, float InViewRollMax) { NativeCall<void, UE::Math::TRotator<double>&, float, float>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.LimitViewRoll(UE::Math::TRotator<double>&,float,float)"), ViewRotation, InViewRollMin, InViewRollMax); }
	bool IsOrthographic() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.IsOrthographic()")); }
	UE::Math::TRotator<double>* GetCameraRotation(UE::Math::TRotator<double>* result) { return NativeCall<UE::Math::TRotator<double>*, UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.GetCameraRotation()"), result); }
	bool BlueprintUpdateCamera(AActor* CameraTarget, UE::Math::TVector<double>& NewCameraLocation, UE::Math::TRotator<double>& NewCameraRotation, float& NewCameraFOV) { return NativeCall<bool, AActor*, UE::Math::TVector<double>&, UE::Math::TRotator<double>&, float&>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.BlueprintUpdateCamera(AActor*,UE::Math::TVector<double>&,UE::Math::TRotator<double>&,float&)"), CameraTarget, NewCameraLocation, NewCameraRotation, NewCameraFOV); }
	float GetOrthoWidth() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APlayerCameraManager.GetOrthoWidth()")); }
};
