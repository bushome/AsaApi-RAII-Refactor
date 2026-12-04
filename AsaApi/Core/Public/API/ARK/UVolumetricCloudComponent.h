#pragma once
#include "BulkForward.h"
#include "USceneComponent.h"

struct UVolumetricCloudComponent : public USceneComponent
{
public:
	UVolumetricCloudComponent() = delete;
	~UVolumetricCloudComponent() = delete;
	UVolumetricCloudComponent(const UVolumetricCloudComponent&) = delete;
	UVolumetricCloudComponent& operator=(const UVolumetricCloudComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UVolumetricCloudComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UVolumetricCloudComponent"); }

	float& LayerBottomAltitudeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVolumetricCloudComponent.LayerBottomAltitude")); }
	float& LayerHeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVolumetricCloudComponent.LayerHeight")); }
	float& TracingStartMaxDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVolumetricCloudComponent.TracingStartMaxDistance")); }
	float& TracingStartDistanceFromCameraField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVolumetricCloudComponent.TracingStartDistanceFromCamera")); }
	EVolumetricCloudTracingMaxDistanceMode& TracingMaxDistanceModeField() { return *GetNativePointerField<EVolumetricCloudTracingMaxDistanceMode*>(this, ASAAPI_CACHED_FIELD("UVolumetricCloudComponent.TracingMaxDistanceMode")); }
	float& TracingMaxDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVolumetricCloudComponent.TracingMaxDistance")); }
	float& PlanetRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVolumetricCloudComponent.PlanetRadius")); }
	FColor& GroundAlbedoField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("UVolumetricCloudComponent.GroundAlbedo")); }
	float& SkyLightCloudBottomOcclusionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVolumetricCloudComponent.SkyLightCloudBottomOcclusion")); }
	float& ViewSampleCountScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVolumetricCloudComponent.ViewSampleCountScale")); }
	float& ReflectionViewSampleCountScaleValueField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVolumetricCloudComponent.ReflectionViewSampleCountScaleValue")); }
	float& ReflectionViewSampleCountScale_DEPRECATEDField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVolumetricCloudComponent.ReflectionViewSampleCountScale_DEPRECATED")); }
	float& ReflectionSampleCountScale_DEPRECATEDField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVolumetricCloudComponent.ReflectionSampleCountScale_DEPRECATED")); }
	float& ShadowViewSampleCountScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVolumetricCloudComponent.ShadowViewSampleCountScale")); }
	float& ShadowReflectionViewSampleCountScaleValueField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVolumetricCloudComponent.ShadowReflectionViewSampleCountScaleValue")); }
	float& ShadowReflectionViewSampleCountScale_DEPRECATEDField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVolumetricCloudComponent.ShadowReflectionViewSampleCountScale_DEPRECATED")); }
	float& ShadowReflectionSampleCountScale_DEPRECATEDField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVolumetricCloudComponent.ShadowReflectionSampleCountScale_DEPRECATED")); }
	float& ShadowTracingDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVolumetricCloudComponent.ShadowTracingDistance")); }
	float& StopTracingTransmittanceThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVolumetricCloudComponent.StopTracingTransmittanceThreshold")); }
	float& AerialPespectiveRayleighScatteringStartDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVolumetricCloudComponent.AerialPespectiveRayleighScatteringStartDistance")); }
	float& AerialPespectiveRayleighScatteringFadeDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVolumetricCloudComponent.AerialPespectiveRayleighScatteringFadeDistance")); }
	float& AerialPespectiveMieScatteringStartDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVolumetricCloudComponent.AerialPespectiveMieScatteringStartDistance")); }
	float& AerialPespectiveMieScatteringFadeDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVolumetricCloudComponent.AerialPespectiveMieScatteringFadeDistance")); }
	FVolumetricCloudSceneProxy*& VolumetricCloudSceneProxyField() { return *GetNativePointerField<FVolumetricCloudSceneProxy**>(this, ASAAPI_CACHED_FIELD("UVolumetricCloudComponent.VolumetricCloudSceneProxy")); }
	BitFieldValue<bool, unsigned __int32> bUsePerSampleAtmosphericLightTransmittance() { return { this, ASAAPI_CACHED_BITFIELD("UVolumetricCloudComponent.bUsePerSampleAtmosphericLightTransmittance")}; }
	BitFieldValue<bool, unsigned char> bHoldout() { return { this, ASAAPI_CACHED_BITFIELD("UVolumetricCloudComponent.bHoldout")}; }
	BitFieldValue<bool, unsigned char> bRenderInMainPass() { return { this, ASAAPI_CACHED_BITFIELD("UVolumetricCloudComponent.bRenderInMainPass")}; }
	BitFieldValue<bool, unsigned char> bVisibleInRealTimeSkyCaptures() { return { this, ASAAPI_CACHED_BITFIELD("UVolumetricCloudComponent.bVisibleInRealTimeSkyCaptures")}; }
	void PrecachePSOs() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UVolumetricCloudComponent.PrecachePSOs()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UVolumetricCloudComponent.PostLoad()")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UVolumetricCloudComponent.OnRegister()")); }
	void SetRenderInMainPass(bool bValue) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UVolumetricCloudComponent.SetRenderInMainPass(bool)"), bValue); }
	void DestroyRenderState_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UVolumetricCloudComponent.DestroyRenderState_Concurrent()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UVolumetricCloudComponent.Serialize(FArchive&)"), Ar); }
	void SetMaterial(UMaterialInterface* NewValue) { NativeCall<void, UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("UVolumetricCloudComponent.SetMaterial(UMaterialInterface*)"), NewValue); }
	void CreateRenderState_Concurrent(FRegisterComponentContext* Context) { NativeCall<void, FRegisterComponentContext*>(this, ASAAPI_CACHED_FUNCTION("UVolumetricCloudComponent.CreateRenderState_Concurrent(FRegisterComponentContext*)"), Context); }
	void SetHoldout(bool bNewHoldout) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UVolumetricCloudComponent.SetHoldout(bool)"), bNewHoldout); }
};
