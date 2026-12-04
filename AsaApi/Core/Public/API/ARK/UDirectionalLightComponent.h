#pragma once
#include "BulkForward.h"
#include "ULightComponent.h"

struct UDirectionalLightComponent : public ULightComponent
{
public:
	UDirectionalLightComponent() = delete;
	~UDirectionalLightComponent() = delete;
	UDirectionalLightComponent(const UDirectionalLightComponent&) = delete;
	UDirectionalLightComponent& operator=(const UDirectionalLightComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UDirectionalLightComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UDirectionalLightComponent"); }

	float& ShadowCascadeBiasDistributionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.ShadowCascadeBiasDistribution")); }
	float& OcclusionMaskDarknessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.OcclusionMaskDarkness")); }
	float& OcclusionDepthRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.OcclusionDepthRange")); }
	UE::Math::TVector<double>& LightShaftOverrideDirectionField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.LightShaftOverrideDirection")); }
	float& WholeSceneDynamicShadowRadius_DEPRECATEDField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.WholeSceneDynamicShadowRadius_DEPRECATED")); }
	float& DynamicShadowDistanceMovableLightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.DynamicShadowDistanceMovableLight")); }
	float& DynamicShadowDistanceStationaryLightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.DynamicShadowDistanceStationaryLight")); }
	int& DynamicShadowCascadesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.DynamicShadowCascades")); }
	float& CascadeDistributionExponentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.CascadeDistributionExponent")); }
	float& CascadeTransitionFractionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.CascadeTransitionFraction")); }
	float& ShadowDistanceFadeoutFractionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.ShadowDistanceFadeoutFraction")); }
	int& FarShadowCascadeCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.FarShadowCascadeCount")); }
	float& FarShadowDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.FarShadowDistance")); }
	float& DistanceFieldShadowDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.DistanceFieldShadowDistance")); }
	int& ForwardShadingPriorityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.ForwardShadingPriority")); }
	float& LightSourceAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.LightSourceAngle")); }
	float& LightSourceSoftAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.LightSourceSoftAngle")); }
	float& ShadowSourceAngleFactorField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.ShadowSourceAngleFactor")); }
	float& TraceDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.TraceDistance")); }
	int& AtmosphereSunLightIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.AtmosphereSunLightIndex")); }
	FLinearColor& AtmosphereSunDiskColorScaleField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.AtmosphereSunDiskColorScale")); }
	float& CloudShadowStrengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.CloudShadowStrength")); }
	float& CloudShadowOnAtmosphereStrengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.CloudShadowOnAtmosphereStrength")); }
	float& CloudShadowOnSurfaceStrengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.CloudShadowOnSurfaceStrength")); }
	float& CloudShadowDepthBiasField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.CloudShadowDepthBias")); }
	float& CloudShadowExtentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.CloudShadowExtent")); }
	float& CloudShadowMinDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.CloudShadowMinDistance")); }
	float& CloudShadowFadeRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.CloudShadowFadeRadius")); }
	float& MinimumLightSourceAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.MinimumLightSourceAngle")); }
	float& CloudShadowMapResolutionScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.CloudShadowMapResolutionScale")); }
	float& CloudShadowRaySampleCountScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.CloudShadowRaySampleCountScale")); }
	FLinearColor& CloudScatteredLuminanceScaleField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.CloudScatteredLuminanceScale")); }
	FLightmassDirectionalLightSettings& LightmassSettingsField() { return *GetNativePointerField<FLightmassDirectionalLightSettings*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.LightmassSettings")); }
	FColor& ModulatedShadowColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.ModulatedShadowColor")); }
	float& ShadowAmountField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDirectionalLightComponent.ShadowAmount")); }
	BitFieldValue<bool, unsigned __int32> bEnableLightShaftOcclusion() { return { this, ASAAPI_CACHED_BITFIELD("UDirectionalLightComponent.bEnableLightShaftOcclusion")}; }
	BitFieldValue<bool, unsigned __int32> bUseInsetShadowsForMovableObjects() { return { this, ASAAPI_CACHED_BITFIELD("UDirectionalLightComponent.bUseInsetShadowsForMovableObjects")}; }
	BitFieldValue<bool, unsigned __int32> bUsedAsAtmosphereSunLight_DEPRECATED() { return { this, ASAAPI_CACHED_BITFIELD("UDirectionalLightComponent.bUsedAsAtmosphereSunLight_DEPRECATED")}; }
	BitFieldValue<bool, unsigned __int32> bAtmosphereSunLight() { return { this, ASAAPI_CACHED_BITFIELD("UDirectionalLightComponent.bAtmosphereSunLight")}; }
	BitFieldValue<bool, unsigned __int32> bPerPixelAtmosphereTransmittance() { return { this, ASAAPI_CACHED_BITFIELD("UDirectionalLightComponent.bPerPixelAtmosphereTransmittance")}; }
	BitFieldValue<bool, unsigned __int32> bCastShadowsOnClouds() { return { this, ASAAPI_CACHED_BITFIELD("UDirectionalLightComponent.bCastShadowsOnClouds")}; }
	BitFieldValue<bool, unsigned __int32> bCastShadowsOnAtmosphere() { return { this, ASAAPI_CACHED_BITFIELD("UDirectionalLightComponent.bCastShadowsOnAtmosphere")}; }
	BitFieldValue<bool, unsigned __int32> bCastCloudShadows() { return { this, ASAAPI_CACHED_BITFIELD("UDirectionalLightComponent.bCastCloudShadows")}; }
	BitFieldValue<bool, unsigned __int32> bCastModulatedShadows() { return { this, ASAAPI_CACHED_BITFIELD("UDirectionalLightComponent.bCastModulatedShadows")}; }
	void SetLightSourceAngle(float NewValue) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UDirectionalLightComponent.SetLightSourceAngle(float)"), NewValue); }
	float GetUniformPenumbraSize() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UDirectionalLightComponent.GetUniformPenumbraSize()")); }
	void InvalidateLightingCacheDetailed(bool bInvalidateBuildEnqueuedLighting, bool bTranslationOnly) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UDirectionalLightComponent.InvalidateLightingCacheDetailed(bool,bool)"), bInvalidateBuildEnqueuedLighting, bTranslationOnly); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UDirectionalLightComponent.Serialize(FArchive&)"), Ar); }
	bool IsUsedAsAtmosphereSunLight() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDirectionalLightComponent.IsUsedAsAtmosphereSunLight()")); }
	unsigned char GetAtmosphereSunLightIndex() { return NativeCall<unsigned char>(this, ASAAPI_CACHED_FUNCTION("UDirectionalLightComponent.GetAtmosphereSunLightIndex()")); }
	void SetForwardShadingPriority(int NewValue) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UDirectionalLightComponent.SetForwardShadingPriority(int)"), NewValue); }
	void SetAtmosphereSunLightIndex(int NewValue) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UDirectionalLightComponent.SetAtmosphereSunLightIndex(int)"), NewValue); }
	ELightUnits GetLightUnits() { return NativeCall<ELightUnits>(this, ASAAPI_CACHED_FUNCTION("UDirectionalLightComponent.GetLightUnits()")); }
	FLightSceneProxy* CreateSceneProxy() { return NativeCall<FLightSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UDirectionalLightComponent.CreateSceneProxy()")); }
	ELightComponentType GetLightType() { return NativeCall<ELightComponentType>(this, ASAAPI_CACHED_FUNCTION("UDirectionalLightComponent.GetLightType()")); }
};
