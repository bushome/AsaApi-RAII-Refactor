#pragma once
#include "BulkForward.h"
#include "USceneComponent.h"

struct UCameraComponent : public USceneComponent
{
public:
	UCameraComponent() = delete;
	~UCameraComponent() = delete;
	UCameraComponent(const UCameraComponent&) = delete;
	UCameraComponent& operator=(const UCameraComponent&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UCameraComponent"); }

	float& FieldOfViewField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCameraComponent.FieldOfView")); }
	float& FirstPersonFieldOfViewField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCameraComponent.FirstPersonFieldOfView")); }
	float& FirstPersonScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCameraComponent.FirstPersonScale")); }
	float& OrthoWidthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCameraComponent.OrthoWidth")); }
	bool& bAutoCalculateOrthoPlanesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UCameraComponent.bAutoCalculateOrthoPlanes")); }
	float& AutoPlaneShiftField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCameraComponent.AutoPlaneShift")); }
	float& OrthoNearClipPlaneField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCameraComponent.OrthoNearClipPlane")); }
	float& OrthoFarClipPlaneField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCameraComponent.OrthoFarClipPlane")); }
	bool& bUpdateOrthoPlanesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UCameraComponent.bUpdateOrthoPlanes")); }
	bool& bUseCameraHeightAsViewTargetField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UCameraComponent.bUseCameraHeightAsViewTarget")); }
	float& AspectRatioField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCameraComponent.AspectRatio")); }
	float& OverscanField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCameraComponent.Overscan")); }
	bool& bScaleResolutionWithOverscanField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UCameraComponent.bScaleResolutionWithOverscan")); }
	bool& bCropOverscanField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UCameraComponent.bCropOverscan")); }
	TEnumAsByte<ECameraProjectionMode::Type>& ProjectionModeField() { return *GetNativePointerField<TEnumAsByte<ECameraProjectionMode::Type>*>(this, ASAAPI_CACHED_FIELD("UCameraComponent.ProjectionMode")); }
	float& PostProcessBlendWeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCameraComponent.PostProcessBlendWeight")); }
	float& AdditiveFOVOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCameraComponent.AdditiveFOVOffset")); }
	TArray<float, TSizedDefaultAllocator<32> >& ExtraPostProcessBlendWeightsField() { return *GetNativePointerField<TArray<float, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UCameraComponent.ExtraPostProcessBlendWeights")); }
	FPostProcessSettings& PostProcessSettingsField() { return *GetNativePointerField<FPostProcessSettings*>(this, ASAAPI_CACHED_FIELD("UCameraComponent.PostProcessSettings")); }
	BitFieldValue<bool, unsigned char> bConstrainAspectRatio() { return { this, ASAAPI_CACHED_BITFIELD("UCameraComponent.bConstrainAspectRatio")}; }
	BitFieldValue<bool, unsigned char> bOverrideAspectRatioAxisConstraint() { return { this, ASAAPI_CACHED_BITFIELD("UCameraComponent.bOverrideAspectRatioAxisConstraint")}; }
	BitFieldValue<bool, unsigned char> bUseFieldOfViewForLOD() { return { this, ASAAPI_CACHED_BITFIELD("UCameraComponent.bUseFieldOfViewForLOD")}; }
	BitFieldValue<bool, unsigned char> bLockToHmd() { return { this, ASAAPI_CACHED_BITFIELD("UCameraComponent.bLockToHmd")}; }
	BitFieldValue<bool, unsigned char> bUsePawnControlRotation() { return { this, ASAAPI_CACHED_BITFIELD("UCameraComponent.bUsePawnControlRotation")}; }
	BitFieldValue<bool, unsigned char> bEnableFirstPersonFieldOfView() { return { this, ASAAPI_CACHED_BITFIELD("UCameraComponent.bEnableFirstPersonFieldOfView")}; }
	BitFieldValue<bool, unsigned char> bEnableFirstPersonScale() { return { this, ASAAPI_CACHED_BITFIELD("UCameraComponent.bEnableFirstPersonScale")}; }
	BitFieldValue<bool, unsigned char> bUseAdditiveOffset() { return { this, ASAAPI_CACHED_BITFIELD("UCameraComponent.bUseAdditiveOffset")}; }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCameraComponent.OnRegister()")); }
	void HandleXRCamera(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UCameraComponent.HandleXRCamera(float)"), DeltaTime); }
	void ClearExtraPostProcessBlends() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCameraComponent.ClearExtraPostProcessBlends()")); }
	void GetCameraView(float DeltaTime, FMinimalViewInfo& DesiredView) { NativeCall<void, float, FMinimalViewInfo&>(this, ASAAPI_CACHED_FUNCTION("UCameraComponent.GetCameraView(float,FMinimalViewInfo&)"), DeltaTime, DesiredView); }
	void SetFirstPersonScale(float InFirstPersonScale) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UCameraComponent.SetFirstPersonScale(float)"), InFirstPersonScale); }
	void SetFirstPersonFieldOfView(float InFirstPersonFieldOfView) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UCameraComponent.SetFirstPersonFieldOfView(float)"), InFirstPersonFieldOfView); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UCameraComponent"); }
	void SetFieldOfView(float InFieldOfView) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UCameraComponent.SetFieldOfView(float)"), InFieldOfView); }
	void AddExtraPostProcessBlend(const FPostProcessSettings& PPSettings, float PPBlendWeight) { NativeCall<void, const FPostProcessSettings&, float>(this, ASAAPI_CACHED_FUNCTION("UCameraComponent.AddExtraPostProcessBlend(FPostProcessSettings&,float)"), PPSettings, PPBlendWeight); }
	void NotifyCameraCut() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCameraComponent.NotifyCameraCut()")); }
	void ClearAdditiveOffset() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCameraComponent.ClearAdditiveOffset()")); }
};
