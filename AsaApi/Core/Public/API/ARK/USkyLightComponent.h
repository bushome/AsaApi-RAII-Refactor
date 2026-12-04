#pragma once
#include "BulkForward.h"
#include "ULightComponentBase.h"

struct USkyLightComponent : public ULightComponentBase
{
public:
	USkyLightComponent() = delete;
	~USkyLightComponent() = delete;
	USkyLightComponent(const USkyLightComponent&) = delete;
	USkyLightComponent& operator=(const USkyLightComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("USkyLightComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("USkyLightComponent"); }

	bool& bRealTimeCaptureField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("USkyLightComponent.bRealTimeCapture")); }
	float& SourceCubemapAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkyLightComponent.SourceCubemapAngle")); }
	int& CubemapResolutionField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USkyLightComponent.CubemapResolution")); }
	float& SkyDistanceThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkyLightComponent.SkyDistanceThreshold")); }
	bool& bCaptureEmissiveOnlyField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("USkyLightComponent.bCaptureEmissiveOnly")); }
	bool& bLowerHemisphereIsBlackField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("USkyLightComponent.bLowerHemisphereIsBlack")); }
	FLinearColor& LowerHemisphereColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("USkyLightComponent.LowerHemisphereColor")); }
	float& OcclusionMaxDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkyLightComponent.OcclusionMaxDistance")); }
	float& ContrastField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkyLightComponent.Contrast")); }
	float& OcclusionExponentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkyLightComponent.OcclusionExponent")); }
	float& MinOcclusionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkyLightComponent.MinOcclusion")); }
	FColor& OcclusionTintField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("USkyLightComponent.OcclusionTint")); }
	float& CloudAmbientOcclusionStrengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkyLightComponent.CloudAmbientOcclusionStrength")); }
	float& CloudAmbientOcclusionExtentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkyLightComponent.CloudAmbientOcclusionExtent")); }
	float& CloudAmbientOcclusionMapResolutionScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkyLightComponent.CloudAmbientOcclusionMapResolutionScale")); }
	float& CloudAmbientOcclusionApertureScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkyLightComponent.CloudAmbientOcclusionApertureScale")); }
	bool& bSavedConstructionScriptValuesValidField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("USkyLightComponent.bSavedConstructionScriptValuesValid")); }
	bool& bHasEverCapturedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("USkyLightComponent.bHasEverCaptured")); }
	float& AverageBrightnessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkyLightComponent.AverageBrightness")); }
	float& BlendFractionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkyLightComponent.BlendFraction")); }
	float& BlendDestinationAverageBrightnessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkyLightComponent.BlendDestinationAverageBrightness")); }
	FLinearColor& SpecifiedCubemapColorScaleField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("USkyLightComponent.SpecifiedCubemapColorScale")); }
	FRenderCommandFence& IrradianceMapFenceField() { return *GetNativePointerField<FRenderCommandFence*>(this, ASAAPI_CACHED_FIELD("USkyLightComponent.IrradianceMapFence")); }
	FRenderCommandFence& ReleaseResourcesFenceField() { return *GetNativePointerField<FRenderCommandFence*>(this, ASAAPI_CACHED_FIELD("USkyLightComponent.ReleaseResourcesFence")); }
	FSkyLightSceneProxy*& SceneProxyField() { return *GetNativePointerField<FSkyLightSceneProxy**>(this, ASAAPI_CACHED_FIELD("USkyLightComponent.SceneProxy")); }
	BitFieldValue<bool, unsigned __int32> bCloudAmbientOcclusion() { return { this, ASAAPI_CACHED_BITFIELD("USkyLightComponent.bCloudAmbientOcclusion")}; }
	void UpdateOcclusionRenderingStateFast() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkyLightComponent.UpdateOcclusionRenderingStateFast()")); }
	static void UpdateSkyCaptureContentsArray(UWorld* WorldToUpdate, TArray<USkyLightComponent*, TSizedDefaultAllocator<32> >& ComponentArray, bool bOperateOnBlendSource) { NativeCall<void, UWorld*, TArray<USkyLightComponent*, TSizedDefaultAllocator<32> >&, bool>(nullptr, ASAAPI_CACHED_FUNCTION("USkyLightComponent.UpdateSkyCaptureContentsArray(UWorld*,TArray<USkyLightComponent*,TSizedDefaultAllocator<32>>&,bool)"), WorldToUpdate, ComponentArray, bOperateOnBlendSource); }
	void SetCubemapBlend(UTextureCube* SourceCubemap, UTextureCube* DestinationCubemap, float InBlendFraction) { NativeCall<void, UTextureCube*, UTextureCube*, float>(this, ASAAPI_CACHED_FUNCTION("USkyLightComponent.SetCubemapBlend(UTextureCube*,UTextureCube*,float)"), SourceCubemap, DestinationCubemap, InBlendFraction); }
	void OnVisibilityChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkyLightComponent.OnVisibilityChanged()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkyLightComponent.PostLoad()")); }
	void SetIntensity(float NewIntensity) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("USkyLightComponent.SetIntensity(float)"), NewIntensity); }
	void SendRenderTransform_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkyLightComponent.SendRenderTransform_Concurrent()")); }
	void SetBlendDestinationCaptureIsDirty() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkyLightComponent.SetBlendDestinationCaptureIsDirty()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("USkyLightComponent.Serialize(FArchive&)"), Ar); }
	void SetCubemap(UTextureCube* NewCubemap) { NativeCall<void, UTextureCube*>(this, ASAAPI_CACHED_FUNCTION("USkyLightComponent.SetCubemap(UTextureCube*)"), NewCubemap); }
	void SetRealTimeCapture(bool bInRealTimeCapture) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USkyLightComponent.SetRealTimeCapture(bool)"), bInRealTimeCapture); }
	void DestroyRenderState_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkyLightComponent.DestroyRenderState_Concurrent()")); }
	void CreateRenderState_Concurrent(FRegisterComponentContext* Context) { NativeCall<void, FRegisterComponentContext*>(this, ASAAPI_CACHED_FUNCTION("USkyLightComponent.CreateRenderState_Concurrent(FRegisterComponentContext*)"), Context); }
	void SetCaptureIsDirty() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkyLightComponent.SetCaptureIsDirty()")); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkyLightComponent.PostInitProperties()")); }
	bool IsReadyForFinishDestroy() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkyLightComponent.IsReadyForFinishDestroy()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkyLightComponent.BeginDestroy()")); }
	static void UpdateSkyCaptureContents(UWorld* WorldToUpdate) { NativeCall<void, UWorld*>(nullptr, ASAAPI_CACHED_FUNCTION("USkyLightComponent.UpdateSkyCaptureContents(UWorld*)"), WorldToUpdate); }
	void UpdateLimitedRenderingStateFast() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkyLightComponent.UpdateLimitedRenderingStateFast()")); }
};
