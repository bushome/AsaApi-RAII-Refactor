#pragma once
#include "BulkForward.h"
#include <API/UE/Math/BoxSphereBounds.h>
#include <API/UE/Math/Sphere.h>
#include "ULightComponentBase.h"

struct ULightComponent : public ULightComponentBase
{
public:
	ULightComponent() = delete;
	~ULightComponent() = delete;
	ULightComponent(const ULightComponent&) = delete;
	ULightComponent& operator=(const ULightComponent&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ULightComponent"); }

	float& TemperatureField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULightComponent.Temperature")); }
	float& MaxDrawDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULightComponent.MaxDrawDistance")); }
	float& MaxDistanceFadeRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULightComponent.MaxDistanceFadeRange")); }
	int& ShadowMapChannel_DEPRECATEDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULightComponent.ShadowMapChannel_DEPRECATED")); }
	int& PreviewShadowMapChannelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULightComponent.PreviewShadowMapChannel")); }
	float& MinRoughness_DEPRECATEDField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULightComponent.MinRoughness_DEPRECATED")); }
	float& SpecularScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULightComponent.SpecularScale")); }
	float& DiffuseScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULightComponent.DiffuseScale")); }
	float& ShadowResolutionScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULightComponent.ShadowResolutionScale")); }
	float& ShadowBiasField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULightComponent.ShadowBias")); }
	float& ShadowSlopeBiasField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULightComponent.ShadowSlopeBias")); }
	float& ShadowSharpenField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULightComponent.ShadowSharpen")); }
	float& ContactShadowLengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULightComponent.ContactShadowLength")); }
	float& ContactShadowCastingIntensityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULightComponent.ContactShadowCastingIntensity")); }
	float& ContactShadowNonCastingIntensityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULightComponent.ContactShadowNonCastingIntensity")); }
	float& RayEndBiasField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULightComponent.RayEndBias")); }
	FLightingChannels& LightingChannelsField() { return *GetNativePointerField<FLightingChannels*>(this, ASAAPI_CACHED_FIELD("ULightComponent.LightingChannels")); }
	FViewLightingChannels& ViewLightingChannelsField() { return *GetNativePointerField<FViewLightingChannels*>(this, ASAAPI_CACHED_FIELD("ULightComponent.ViewLightingChannels")); }
	UE::Math::TVector<double>& LightFunctionScaleField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("ULightComponent.LightFunctionScale")); }
	float& IESBrightnessScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULightComponent.IESBrightnessScale")); }
	float& LightFunctionFadeDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULightComponent.LightFunctionFadeDistance")); }
	float& DisabledBrightnessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULightComponent.DisabledBrightness")); }
	float& BloomScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULightComponent.BloomScale")); }
	float& BloomThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULightComponent.BloomThreshold")); }
	float& BloomMaxBrightnessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULightComponent.BloomMaxBrightness")); }
	FColor& BloomTintField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("ULightComponent.BloomTint")); }
	bool& bUseRayTracedDistanceFieldShadowsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ULightComponent.bUseRayTracedDistanceFieldShadows")); }
	float& RayStartOffsetDepthScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULightComponent.RayStartOffsetDepthScale")); }
	FLightSceneProxy*& SceneProxyField() { return *GetNativePointerField<FLightSceneProxy**>(this, ASAAPI_CACHED_FIELD("ULightComponent.SceneProxy")); }
	FStaticShadowDepthMap& StaticShadowDepthMapField() { return *GetNativePointerField<FStaticShadowDepthMap*>(this, ASAAPI_CACHED_FIELD("ULightComponent.StaticShadowDepthMap")); }
	FRenderCommandFence& DestroyFenceField() { return *GetNativePointerField<FRenderCommandFence*>(this, ASAAPI_CACHED_FIELD("ULightComponent.DestroyFence")); }
	FPSOPrecacheComponentData& PSOPrecacheComponentDataField() { return *GetNativePointerField<FPSOPrecacheComponentData*>(this, ASAAPI_CACHED_FIELD("ULightComponent.PSOPrecacheComponentData")); }
	BitFieldValue<bool, unsigned __int32> bUseTemperature() { return { this, ASAAPI_CACHED_BITFIELD("ULightComponent.bUseTemperature")}; }
	BitFieldValue<bool, unsigned __int32> ContactShadowLengthInWS() { return { this, ASAAPI_CACHED_BITFIELD("ULightComponent.ContactShadowLengthInWS")}; }
	BitFieldValue<bool, unsigned __int32> InverseSquaredFalloff_DEPRECATED() { return { this, ASAAPI_CACHED_BITFIELD("ULightComponent.InverseSquaredFalloff_DEPRECATED")}; }
	BitFieldValue<bool, unsigned __int32> CastTranslucentShadows() { return { this, ASAAPI_CACHED_BITFIELD("ULightComponent.CastTranslucentShadows")}; }
	BitFieldValue<bool, unsigned __int32> bCastShadowsFromCinematicObjectsOnly() { return { this, ASAAPI_CACHED_BITFIELD("ULightComponent.bCastShadowsFromCinematicObjectsOnly")}; }
	BitFieldValue<bool, unsigned __int32> bForceCachedShadowsForMovablePrimitives() { return { this, ASAAPI_CACHED_BITFIELD("ULightComponent.bForceCachedShadowsForMovablePrimitives")}; }
	BitFieldValue<bool, unsigned __int32> bAllowMegaLights() { return { this, ASAAPI_CACHED_BITFIELD("ULightComponent.bAllowMegaLights")}; }
	BitFieldValue<bool, unsigned __int32> bOverrideRayEndBias() { return { this, ASAAPI_CACHED_BITFIELD("ULightComponent.bOverrideRayEndBias")}; }
	BitFieldValue<bool, unsigned __int32> bPrimaryShadow() { return { this, ASAAPI_CACHED_BITFIELD("ULightComponent.bPrimaryShadow")}; }
	BitFieldValue<bool, unsigned __int32> bInheritedShadow() { return { this, ASAAPI_CACHED_BITFIELD("ULightComponent.bInheritedShadow")}; }
	BitFieldValue<bool, unsigned __int32> bDummyPrimaryShadowLight() { return { this, ASAAPI_CACHED_BITFIELD("ULightComponent.bDummyPrimaryShadowLight")}; }
	BitFieldValue<bool, unsigned __int32> bPrimaryCloudShadowEnable() { return { this, ASAAPI_CACHED_BITFIELD("ULightComponent.bPrimaryCloudShadowEnable")}; }
	BitFieldValue<bool, unsigned __int32> bUseIESBrightness() { return { this, ASAAPI_CACHED_BITFIELD("ULightComponent.bUseIESBrightness")}; }
	BitFieldValue<bool, unsigned __int32> bEnableLightShaftBloom() { return { this, ASAAPI_CACHED_BITFIELD("ULightComponent.bEnableLightShaftBloom")}; }
	BitFieldValue<bool, unsigned __int32> bAddedToSceneVisible() { return { this, ASAAPI_CACHED_BITFIELD("ULightComponent.bAddedToSceneVisible")}; }
	float GetUniformPenumbraSize() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.GetUniformPenumbraSize()")); }
	void InvalidateLightingCacheDetailed(bool bInvalidateBuildEnqueuedLighting, bool bTranslationOnly) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.InvalidateLightingCacheDetailed(bool,bool)"), bInvalidateBuildEnqueuedLighting, bTranslationOnly); }
	bool IsUsedAsAtmosphereSunLight() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.IsUsedAsAtmosphereSunLight()")); }
	bool AffectsBounds(const UE::Math::TBoxSphereBounds<double, double>& InBounds) { return NativeCall<bool, const UE::Math::TBoxSphereBounds<double, double>&>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.AffectsBounds(UE::Math::TBoxSphereBounds<double,double>&)"), InBounds); }
	void SetIESBrightnessScale(float NewValue) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.SetIESBrightnessScale(float)"), NewValue); }
	void ApplyComponentInstanceData(FPrecomputedLightInstanceData* LightMapData) { NativeCall<void, FPrecomputedLightInstanceData*>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.ApplyComponentInstanceData(FPrecomputedLightInstanceData*)"), LightMapData); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.Serialize(FArchive&)"), Ar); }
	void SetLightFColor(FColor NewLightColor) { NativeCall<void, FColor>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.SetLightFColor(FColor)"), NewLightColor); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.BeginDestroy()")); }
	void SetMaterial(int ElementIndex, UMaterialInterface* InMaterial) { NativeCall<void, int, UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.SetMaterial(int,UMaterialInterface*)"), ElementIndex, InMaterial); }
	void SetUseIESBrightness(bool bNewValue) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.SetUseIESBrightness(bool)"), bNewValue); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.OnRegister()")); }
	ELightComponentType GetLightType() { return NativeCall<ELightComponentType>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.GetLightType()")); }
	void SetLightFunctionMaterial(UMaterialInterface* NewLightFunctionMaterial) { NativeCall<void, UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.SetLightFunctionMaterial(UMaterialInterface*)"), NewLightFunctionMaterial); }
	void SetIntensity(float NewIntensity) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.SetIntensity(float)"), NewIntensity); }
	void UpdateColorAndBrightness() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.UpdateColorAndBrightness()")); }
	void SendRenderTransform_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.SendRenderTransform_Concurrent()")); }
	void PrecachePSOs() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.PrecachePSOs()")); }
	void ClearLightFunctionMaterial() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.ClearLightFunctionMaterial()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.PostLoad()")); }
	void SetNewTurnOffShadowsAtDistanceFromViewer(float newTurnOffShadowsAtDistanceFromViewer) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.SetNewTurnOffShadowsAtDistanceFromViewer(float)"), newTurnOffShadowsAtDistanceFromViewer); }
	void InitializeStaticShadowDepthMap() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.InitializeStaticShadowDepthMap()")); }
	UE::Math::TSphere<double>* GetBoundingSphere(UE::Math::TSphere<double>* result) { return NativeCall<UE::Math::TSphere<double>*, UE::Math::TSphere<double>*>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.GetBoundingSphere()"), result); }
	void SetVolumetricScatteringIntensity(float NewIntensity) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.SetVolumetricScatteringIntensity(float)"), NewIntensity); }
	int GetNumMaterials() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.GetNumMaterials()")); }
	void SetTemperature(float NewTemperature) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.SetTemperature(float)"), NewTemperature); }
	UE::Math::TVector<double>* GetDirection(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.GetDirection()"), result); }
	UMaterialInterface* GetMaterial(int ElementIndex) { return NativeCall<UMaterialInterface*, int>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.GetMaterial(int)"), ElementIndex); }
	void SetIndirectLightingIntensity(float NewIntensity) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.SetIndirectLightingIntensity(float)"), NewIntensity); }
	void SetLightFunctionFadeDistance(float NewLightFunctionFadeDistance) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.SetLightFunctionFadeDistance(float)"), NewLightFunctionFadeDistance); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("ULightComponent"); }
	void SetLightFunctionScale(UE::Math::TVector<double>* NewLightFunctionScale) { if (!NewLightFunctionScale) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.SetLightFunctionScale(UE::Math::TVector<double>)"), *NewLightFunctionScale); }
	unsigned char GetAtmosphereSunLightIndex() { return NativeCall<unsigned char>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.GetAtmosphereSunLightIndex()")); }
	void SetUseTemperature(bool bNewValue) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.SetUseTemperature(bool)"), bNewValue); }
	FLightSceneProxy* CreateSceneProxy() { return NativeCall<FLightSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.CreateSceneProxy()")); }
	float ComputeLightBrightness() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.ComputeLightBrightness()")); }
	static void BuildSceneProxyDesc(const ULightComponent& InLightComponent, FLightSceneProxyDesc& OutProxyDesc) { NativeCall<void, const ULightComponent&, FLightSceneProxyDesc&>(nullptr, ASAAPI_CACHED_FUNCTION("ULightComponent.BuildSceneProxyDesc(ULightComponent&,FLightSceneProxyDesc&)"), InLightComponent, OutProxyDesc); }
	bool IsReadyForFinishDestroy() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.IsReadyForFinishDestroy()")); }
	void SetAffectTranslucentLighting(bool bNewValue) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.SetAffectTranslucentLighting(bool)"), bNewValue); }
	ELightUnits GetLightUnits() { return NativeCall<ELightUnits>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.GetLightUnits()")); }
	void PropagateLightingScenarioChange() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.PropagateLightingScenarioChange()")); }
	bool IsPrecomputedLightingValid() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.IsPrecomputedLightingValid()")); }
	void SendRenderDynamicData_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.SendRenderDynamicData_Concurrent()")); }
	const FStaticShadowDepthMap* GetStaticShadowDepthMap() { return NativeCall<const FStaticShadowDepthMap*>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.GetStaticShadowDepthMap()")); }
	void SetIESTexture(UTextureLightProfile* NewValue) { NativeCall<void, UTextureLightProfile*>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.SetIESTexture(UTextureLightProfile*)"), NewValue); }
	void PushSelectionToProxy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.PushSelectionToProxy()")); }
	void DestroyRenderState_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.DestroyRenderState_Concurrent()")); }
	const FLightComponentMapBuildData* GetLightComponentMapBuildData() { return NativeCall<const FLightComponentMapBuildData*>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.GetLightComponentMapBuildData()")); }
	void SetLightingChannels(bool bChannel0, bool bChannel1, bool bChannel2) { NativeCall<void, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.SetLightingChannels(bool,bool,bool)"), bChannel0, bChannel1, bChannel2); }
	void CreateRenderState_Concurrent(FRegisterComponentContext* Context) { NativeCall<void, FRegisterComponentContext*>(this, ASAAPI_CACHED_FUNCTION("ULightComponent.CreateRenderState_Concurrent(FRegisterComponentContext*)"), Context); }
};
