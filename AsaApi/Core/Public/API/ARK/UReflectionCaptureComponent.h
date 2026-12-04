#pragma once
#include "BulkForward.h"
#include "USceneComponent.h"

struct UReflectionCaptureComponent : public USceneComponent
{
public:
	UReflectionCaptureComponent() = delete;
	~UReflectionCaptureComponent() = delete;
	UReflectionCaptureComponent(const UReflectionCaptureComponent&) = delete;
	UReflectionCaptureComponent& operator=(const UReflectionCaptureComponent&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UReflectionCaptureComponent"); }

	EReflectionSourceType& ReflectionSourceTypeField() { return *GetNativePointerField<EReflectionSourceType*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.ReflectionSourceType")); }
	float& SourceCubemapAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.SourceCubemapAngle")); }
	float& BrightnessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.Brightness")); }
	UE::Math::TVector<double>& CaptureOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.CaptureOffset")); }
	FLinearColor& RuntimeSkylightScaleField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.RuntimeSkylightScale")); }
	FGuid& MapBuildDataIdField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.MapBuildDataId")); }
	FReflectionTextureCubeResource*& EncodedHDRCubemapTextureField() { return *GetNativePointerField<FReflectionTextureCubeResource**>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.EncodedHDRCubemapTexture")); }
	bool& bRuntimeCaptureField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.bRuntimeCapture")); }
	float& MaxViewDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.MaxViewDistance")); }
	bool& bFiniteFarPlaneField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.bFiniteFarPlane")); }
	FReflectionCaptureProxy*& SceneProxyField() { return *GetNativePointerField<FReflectionCaptureProxy**>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.SceneProxy")); }
	unsigned int& RuntimeLastRenderedFrameField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.RuntimeLastRenderedFrame")); }
	bool& bRefreshRequestedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.bRefreshRequested")); }
	bool& bFastRenderRequestedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.bFastRenderRequested")); }
	bool& bSmoothBlendRequestedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.bSmoothBlendRequested")); }
	bool& bRefreshInFlightField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.bRefreshInFlight")); }
	bool& bNeedsRecaptureOrUploadField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.bNeedsRecaptureOrUpload")); }
	float& CachedAverageBrightnessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.CachedAverageBrightness")); }
	FRenderCommandFence& ReleaseResourcesFenceField() { return *GetNativePointerField<FRenderCommandFence*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.ReleaseResourcesFence")); }
	float& CaptureBrightnessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.CaptureBrightness")); }
	FName& PresistentCaptureParentField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.PresistentCaptureParent")); }
	FLinearColor& SkyColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.SkyColor")); }
	FLinearColor& GroundColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.GroundColor")); }
	float& SkyIBLIntensityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.SkyIBLIntensity")); }
	float& FadeOutDistanceStartField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.FadeOutDistanceStart")); }
	float& FadeOutDistanceEndField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.FadeOutDistanceEnd")); }
	bool& bUseSeperateShadowFadeOutField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.bUseSeperateShadowFadeOut")); }
	float& ShadowFadeOutDistanceStartField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.ShadowFadeOutDistanceStart")); }
	float& ShadowFadeOutDistanceEndField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.ShadowFadeOutDistanceEnd")); }
	int& BouncesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.Bounces")); }
	TArray<float, TSizedDefaultAllocator<32> >& BouncesIntensityField() { return *GetNativePointerField<TArray<float, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.BouncesIntensity")); }
	float& AtmosphericFogIntensityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.AtmosphericFogIntensity")); }
	float& TheTrueSkyBrightnessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.TheTrueSkyBrightness")); }
	UE::Math::TVector<double>& TrueSkyColorMultiplierField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.TrueSkyColorMultiplier")); }
	float& ParentBrightnessMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.ParentBrightnessMultiplier")); }
	float& SelfAndChildBrightnessMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.SelfAndChildBrightnessMultiplier")); }
	float& AmbientShadowIntensityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.AmbientShadowIntensity")); }
	float& AmbientLightInfluenceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.AmbientLightInfluence")); }
	float& AmbientShadowNearField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.AmbientShadowNear")); }
	float& AmbientShadowFarField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.AmbientShadowFar")); }
	float& AmbientShadowFadeDistanceFractionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.AmbientShadowFadeDistanceFraction")); }
	FLinearColor& AmbientTranslucencyColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.AmbientTranslucencyColor")); }
	int& AmbientShadowCaptureObjectLayerMaskField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.AmbientShadowCaptureObjectLayerMask")); }
	float& AmbientShadowCaptureScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.AmbientShadowCaptureScale")); }
	int& MaxAmbientShadowCaptureSizeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.MaxAmbientShadowCaptureSize")); }
	TEnumAsByte<EReflectionDFAOOption::Type>& DFAOOptionField() { return *GetNativePointerField<TEnumAsByte<EReflectionDFAOOption::Type>*>(this, ASAAPI_CACHED_FIELD("UReflectionCaptureComponent.DFAOOption")); }
	BitFieldValue<bool, unsigned __int32> bBakeAndStream() { return { this, ASAAPI_CACHED_BITFIELD("UReflectionCaptureComponent.bBakeAndStream")}; }
	BitFieldValue<bool, unsigned __int32> bUseGlobalBrightness() { return { this, ASAAPI_CACHED_BITFIELD("UReflectionCaptureComponent.bUseGlobalBrightness")}; }
	BitFieldValue<bool, unsigned __int32> bLockCaptureData() { return { this, ASAAPI_CACHED_BITFIELD("UReflectionCaptureComponent.bLockCaptureData")}; }
	BitFieldValue<bool, unsigned __int32> bUseGlobalGroundColorMultiplier() { return { this, ASAAPI_CACHED_BITFIELD("UReflectionCaptureComponent.bUseGlobalGroundColorMultiplier")}; }
	BitFieldValue<bool, unsigned __int32> bUseGlobalSkyColorMultiplier() { return { this, ASAAPI_CACHED_BITFIELD("UReflectionCaptureComponent.bUseGlobalSkyColorMultiplier")}; }
	BitFieldValue<bool, unsigned __int32> bUseGlobalSkyIntensityMultiplier() { return { this, ASAAPI_CACHED_BITFIELD("UReflectionCaptureComponent.bUseGlobalSkyIntensityMultiplier")}; }
	BitFieldValue<bool, unsigned __int32> bUseParentBrightness() { return { this, ASAAPI_CACHED_BITFIELD("UReflectionCaptureComponent.bUseParentBrightness")}; }
	BitFieldValue<bool, unsigned __int32> bUseParentAmbientLightInfo() { return { this, ASAAPI_CACHED_BITFIELD("UReflectionCaptureComponent.bUseParentAmbientLightInfo")}; }
	BitFieldValue<bool, unsigned __int32> bCaptureAmbientShadow() { return { this, ASAAPI_CACHED_BITFIELD("UReflectionCaptureComponent.bCaptureAmbientShadow")}; }
	static int GetReflectionCaptureSize() { return NativeCall<int>(nullptr, ASAAPI_CACHED_FUNCTION("UReflectionCaptureComponent.GetReflectionCaptureSize()")); }
	void UpdatePreviewShape() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UReflectionCaptureComponent.UpdatePreviewShape()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UReflectionCaptureComponent"); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UReflectionCaptureComponent.PostInitProperties()")); }
	void MarkDirtyForRecaptureOrUpload() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UReflectionCaptureComponent.MarkDirtyForRecaptureOrUpload()")); }
	float GetInfluenceBoundingRadius() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UReflectionCaptureComponent.GetInfluenceBoundingRadius()")); }
	void CreateRenderState_Concurrent(FRegisterComponentContext* Context) { NativeCall<void, FRegisterComponentContext*>(this, ASAAPI_CACHED_FUNCTION("UReflectionCaptureComponent.CreateRenderState_Concurrent(FRegisterComponentContext*)"), Context); }
	void DestroyRenderState_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UReflectionCaptureComponent.DestroyRenderState_Concurrent()")); }
	void PropagateLightingScenarioChange() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UReflectionCaptureComponent.PropagateLightingScenarioChange()")); }
	void InvalidateLightingCacheDetailed(bool bInvalidateBuildEnqueuedLighting, bool bTranslationOnly) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UReflectionCaptureComponent.InvalidateLightingCacheDetailed(bool,bool)"), bInvalidateBuildEnqueuedLighting, bTranslationOnly); }
	bool IsReadyForFinishDestroy() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UReflectionCaptureComponent.IsReadyForFinishDestroy()")); }
	void SerializeLegacyData(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UReflectionCaptureComponent.SerializeLegacyData(FArchive&)"), Ar); }
	void FinishDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UReflectionCaptureComponent.FinishDestroy()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UReflectionCaptureComponent.Serialize(FArchive&)"), Ar); }
	void SendRenderTransform_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UReflectionCaptureComponent.SendRenderTransform_Concurrent()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UReflectionCaptureComponent.BeginDestroy()")); }
};
