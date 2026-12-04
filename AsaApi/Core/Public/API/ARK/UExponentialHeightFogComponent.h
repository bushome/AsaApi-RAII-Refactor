#pragma once
#include "BulkForward.h"
#include "USceneComponent.h"

struct UExponentialHeightFogComponent : public USceneComponent
{
public:
	UExponentialHeightFogComponent() = delete;
	~UExponentialHeightFogComponent() = delete;
	UExponentialHeightFogComponent(const UExponentialHeightFogComponent&) = delete;
	UExponentialHeightFogComponent& operator=(const UExponentialHeightFogComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UExponentialHeightFogComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UExponentialHeightFogComponent"); }

	float& PriorityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.Priority")); }
	float& FogDensityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.FogDensity")); }
	float& FogHeightFalloffField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.FogHeightFalloff")); }
	FExponentialHeightFogData& SecondFogDataField() { return *GetNativePointerField<FExponentialHeightFogData*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.SecondFogData")); }
	FLinearColor& FogInscatteringColor_DEPRECATEDField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.FogInscatteringColor_DEPRECATED")); }
	FLinearColor& FogInscatteringLuminanceField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.FogInscatteringLuminance")); }
	FLinearColor& SkyAtmosphereAmbientContributionColorScaleField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.SkyAtmosphereAmbientContributionColorScale")); }
	float& SkyLightCaptureAffectsHeightFogStrengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.SkyLightCaptureAffectsHeightFogStrength")); }
	float& SkyLightCaptureAffectsHeightFogRoughnessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.SkyLightCaptureAffectsHeightFogRoughness")); }
	float& InscatteringColorCubemapAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.InscatteringColorCubemapAngle")); }
	FLinearColor& InscatteringTextureTintField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.InscatteringTextureTint")); }
	float& FullyDirectionalInscatteringColorDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.FullyDirectionalInscatteringColorDistance")); }
	float& NonDirectionalInscatteringColorDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.NonDirectionalInscatteringColorDistance")); }
	float& DirectionalInscatteringExponentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.DirectionalInscatteringExponent")); }
	float& DirectionalInscatteringStartDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.DirectionalInscatteringStartDistance")); }
	FLinearColor& DirectionalInscatteringColor_DEPRECATEDField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.DirectionalInscatteringColor_DEPRECATED")); }
	FLinearColor& DirectionalInscatteringLuminanceField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.DirectionalInscatteringLuminance")); }
	float& FogMaxOpacityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.FogMaxOpacity")); }
	float& StartDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.StartDistance")); }
	float& EndDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.EndDistance")); }
	float& FogCutoffDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.FogCutoffDistance")); }
	bool& bEnableVolumetricFogField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.bEnableVolumetricFog")); }
	float& VolumetricFogProjectionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.VolumetricFogProjection")); }
	float& VolumetricFogScatteringDistributionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.VolumetricFogScatteringDistribution")); }
	FColor& VolumetricFogAlbedoField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.VolumetricFogAlbedo")); }
	FLinearColor& VolumetricFogEmissiveField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.VolumetricFogEmissive")); }
	float& VolumetricFogExtinctionScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.VolumetricFogExtinctionScale")); }
	float& VolumetricFogDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.VolumetricFogDistance")); }
	float& VolumetricFogStartDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.VolumetricFogStartDistance")); }
	float& VolumetricFogNearFadeInDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.VolumetricFogNearFadeInDistance")); }
	float& VolumetricFogStaticLightingScatteringIntensityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.VolumetricFogStaticLightingScatteringIntensity")); }
	bool& bAllowScalingLumenInVolumetricFogField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.bAllowScalingLumenInVolumetricFog")); }
	float& ScaleLumenInVolumetricFogField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.ScaleLumenInVolumetricFog")); }
	bool& bOverrideLightColorsWithFogInscatteringColorsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.bOverrideLightColorsWithFogInscatteringColors")); }
	bool& bEnableFSSSField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.bEnableFSSS")); }
	float& FSSSSceneColorScatteringAmountScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.FSSSSceneColorScatteringAmountScale")); }
	float& FSSSSceneColorScatteringAmountPowerField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.FSSSSceneColorScatteringAmountPower")); }
	float& FSSSSpreadScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.FSSSSpreadScale")); }
	float& FSSSBlurControlField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UExponentialHeightFogComponent.FSSSBlurControl")); }
	BitFieldValue<bool, unsigned char> bHoldout() { return { this, ASAAPI_CACHED_BITFIELD("UExponentialHeightFogComponent.bHoldout")}; }
	BitFieldValue<bool, unsigned char> bRenderInMainPass() { return { this, ASAAPI_CACHED_BITFIELD("UExponentialHeightFogComponent.bRenderInMainPass")}; }
	BitFieldValue<bool, unsigned char> bVisibleInReflectionCaptures() { return { this, ASAAPI_CACHED_BITFIELD("UExponentialHeightFogComponent.bVisibleInReflectionCaptures")}; }
	BitFieldValue<bool, unsigned char> bVisibleInRealTimeSkyCaptures() { return { this, ASAAPI_CACHED_BITFIELD("UExponentialHeightFogComponent.bVisibleInRealTimeSkyCaptures")}; }
	void SetDirectionalInscatteringExponent(float NewValue) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UExponentialHeightFogComponent.SetDirectionalInscatteringExponent(float)"), NewValue); }
	void DestroyRenderState_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UExponentialHeightFogComponent.DestroyRenderState_Concurrent()")); }
	void SetVolumetricFogNearFadeInDistance(float NewValue) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UExponentialHeightFogComponent.SetVolumetricFogNearFadeInDistance(float)"), NewValue); }
	void AddFogIfNeeded() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UExponentialHeightFogComponent.AddFogIfNeeded()")); }
	void SetSecondFogHeightOffset(float Value) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UExponentialHeightFogComponent.SetSecondFogHeightOffset(float)"), Value); }
	void SetFogDensity(float NewValue) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UExponentialHeightFogComponent.SetFogDensity(float)"), NewValue); }
	void CreateRenderState_Concurrent(FRegisterComponentContext* Context) { NativeCall<void, FRegisterComponentContext*>(this, ASAAPI_CACHED_FUNCTION("UExponentialHeightFogComponent.CreateRenderState_Concurrent(FRegisterComponentContext*)"), Context); }
	void SetVolumetricFogExtinctionScale(float NewValue) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UExponentialHeightFogComponent.SetVolumetricFogExtinctionScale(float)"), NewValue); }
	void SetScaleLumenInVolumetricFog(float NewValue) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UExponentialHeightFogComponent.SetScaleLumenInVolumetricFog(float)"), NewValue); }
	void SetFogHeightFalloff(float NewValue) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UExponentialHeightFogComponent.SetFogHeightFalloff(float)"), NewValue); }
	void SetSecondFogDensity(float Value) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UExponentialHeightFogComponent.SetSecondFogDensity(float)"), Value); }
	void SetHoldout(bool bNewHoldout) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UExponentialHeightFogComponent.SetHoldout(bool)"), bNewHoldout); }
	void SetFogMaxOpacity(float NewValue) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UExponentialHeightFogComponent.SetFogMaxOpacity(float)"), NewValue); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UExponentialHeightFogComponent.Serialize(FArchive&)"), Ar); }
	void SetVolumetricFogAlbedo(FColor NewValue) { NativeCall<void, FColor>(this, ASAAPI_CACHED_FUNCTION("UExponentialHeightFogComponent.SetVolumetricFogAlbedo(FColor)"), NewValue); }
	void SetVolumetricFogStartDistance(float NewValue) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UExponentialHeightFogComponent.SetVolumetricFogStartDistance(float)"), NewValue); }
	void SetStartDistance(float NewValue) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UExponentialHeightFogComponent.SetStartDistance(float)"), NewValue); }
	void SetSecondFogHeightFalloff(float Value) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UExponentialHeightFogComponent.SetSecondFogHeightFalloff(float)"), Value); }
	void SetRenderInMainPass(bool bValue) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UExponentialHeightFogComponent.SetRenderInMainPass(bool)"), bValue); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UExponentialHeightFogComponent.OnUnregister()")); }
	void SendRenderTransform_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UExponentialHeightFogComponent.SendRenderTransform_Concurrent()")); }
};
