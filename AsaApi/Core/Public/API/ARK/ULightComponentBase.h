#pragma once
#include "BulkForward.h"
#include <API/UE/Math/BoxSphereBounds.h>
#include "USceneComponent.h"

struct ULightComponentBase : public USceneComponent
{
public:
	ULightComponentBase() = delete;
	~ULightComponentBase() = delete;
	ULightComponentBase(const ULightComponentBase&) = delete;
	ULightComponentBase& operator=(const ULightComponentBase&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ULightComponentBase"); }

	FGuid& OriginalLightGuidField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("ULightComponentBase.OriginalLightGuid")); }
	FGuid& LightGuidField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("ULightComponentBase.LightGuid")); }
	float& Brightness_DEPRECATEDField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULightComponentBase.Brightness_DEPRECATED")); }
	float& IntensityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULightComponentBase.Intensity")); }
	float& IntensityScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULightComponentBase.IntensityScale")); }
	float& FinalIntensityScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULightComponentBase.FinalIntensityScale")); }
	FLinearColor& ColorIntensityField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("ULightComponentBase.ColorIntensity")); }
	FColor& LightColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("ULightComponentBase.LightColor")); }
	float& TurnOffShadowsAtDistanceFromViewerField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULightComponentBase.TurnOffShadowsAtDistanceFromViewer")); }
	TEnumAsByte<ECastRayTracedShadow::Type>& CastRaytracedShadowField() { return *GetNativePointerField<TEnumAsByte<ECastRayTracedShadow::Type>*>(this, ASAAPI_CACHED_FIELD("ULightComponentBase.CastRaytracedShadow")); }
	float& DeepShadowLayerDistributionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULightComponentBase.DeepShadowLayerDistribution")); }
	float& IndirectLightingIntensityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULightComponentBase.IndirectLightingIntensity")); }
	float& VolumetricScatteringIntensityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULightComponentBase.VolumetricScatteringIntensity")); }
	int& SamplesPerPixelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULightComponentBase.SamplesPerPixel")); }
	int& ObjectLayerMaskField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULightComponentBase.ObjectLayerMask")); }
	FLightComponentId& LightComponentIdField() { return *GetNativePointerField<FLightComponentId*>(this, ASAAPI_CACHED_FIELD("ULightComponentBase.LightComponentId")); }
	BitFieldValue<bool, unsigned __int32> bAffectsWorld() { return { this, ASAAPI_CACHED_BITFIELD("ULightComponentBase.bAffectsWorld")}; }
	BitFieldValue<bool, unsigned __int32> bAffectedByAtmosphereLights() { return { this, ASAAPI_CACHED_BITFIELD("ULightComponentBase.bAffectedByAtmosphereLights")}; }
	BitFieldValue<bool, unsigned __int32> CastShadows() { return { this, ASAAPI_CACHED_BITFIELD("ULightComponentBase.CastShadows")}; }
	BitFieldValue<bool, unsigned __int32> CastStaticShadows() { return { this, ASAAPI_CACHED_BITFIELD("ULightComponentBase.CastStaticShadows")}; }
	BitFieldValue<bool, unsigned __int32> CastDynamicShadows() { return { this, ASAAPI_CACHED_BITFIELD("ULightComponentBase.CastDynamicShadows")}; }
	BitFieldValue<bool, unsigned __int32> bAffectTranslucentLighting() { return { this, ASAAPI_CACHED_BITFIELD("ULightComponentBase.bAffectTranslucentLighting")}; }
	BitFieldValue<bool, unsigned __int32> bTransmission() { return { this, ASAAPI_CACHED_BITFIELD("ULightComponentBase.bTransmission")}; }
	BitFieldValue<bool, unsigned __int32> bCastVolumetricShadow() { return { this, ASAAPI_CACHED_BITFIELD("ULightComponentBase.bCastVolumetricShadow")}; }
	BitFieldValue<bool, unsigned __int32> bCastDeepShadow() { return { this, ASAAPI_CACHED_BITFIELD("ULightComponentBase.bCastDeepShadow")}; }
	BitFieldValue<bool, unsigned __int32> bCastRaytracedShadow_DEPRECATED() { return { this, ASAAPI_CACHED_BITFIELD("ULightComponentBase.bCastRaytracedShadow_DEPRECATED")}; }
	BitFieldValue<bool, unsigned __int32> bAffectReflection() { return { this, ASAAPI_CACHED_BITFIELD("ULightComponentBase.bAffectReflection")}; }
	BitFieldValue<bool, unsigned __int32> bAffectGlobalIllumination() { return { this, ASAAPI_CACHED_BITFIELD("ULightComponentBase.bAffectGlobalIllumination")}; }
	BitFieldValue<bool, unsigned __int32> bSupportSampledLighting() { return { this, ASAAPI_CACHED_BITFIELD("ULightComponentBase.bSupportSampledLighting")}; }
	BitFieldValue<bool, unsigned __int32> UseBlackLightBuffer() { return { this, ASAAPI_CACHED_BITFIELD("ULightComponentBase.UseBlackLightBuffer")}; }
	BitFieldValue<bool, unsigned __int32> AlwaysProjectShadows() { return { this, ASAAPI_CACHED_BITFIELD("ULightComponentBase.AlwaysProjectShadows")}; }
	BitFieldValue<bool, unsigned __int32> UseAmbientLightInfo() { return { this, ASAAPI_CACHED_BITFIELD("ULightComponentBase.UseAmbientLightInfo")}; }
	BitFieldValue<bool, unsigned __int32> UseSpotLightInfo() { return { this, ASAAPI_CACHED_BITFIELD("ULightComponentBase.UseSpotLightInfo")}; }
	void SetAffectReflection(bool bNewValue) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ULightComponentBase.SetAffectReflection(bool)"), bNewValue); }
	bool ShouldCollideWhenPlacing() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULightComponentBase.ShouldCollideWhenPlacing()")); }
	void PostDuplicate(EDuplicateMode::Type DuplicateMode) { NativeCall<void, EDuplicateMode::Type>(this, ASAAPI_CACHED_FUNCTION("ULightComponentBase.PostDuplicate(EDuplicateMode::Type)"), DuplicateMode); }
	void SetCastVolumetricShadow(bool bNewValue) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ULightComponentBase.SetCastVolumetricShadow(bool)"), bNewValue); }
	bool HasStaticLighting() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULightComponentBase.HasStaticLighting()")); }
	void SetCastRaytracedShadow(bool bNewValue) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ULightComponentBase.SetCastRaytracedShadow(bool)"), bNewValue); }
	void SetCastShadows(bool bNewValue) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ULightComponentBase.SetCastShadows(bool)"), bNewValue); }
	void UpdateLightGUIDs() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULightComponentBase.UpdateLightGUIDs()")); }
	UE::Math::TBoxSphereBounds<double, double>* GetPlacementExtent(UE::Math::TBoxSphereBounds<double, double>* result) { return NativeCall<UE::Math::TBoxSphereBounds<double, double>*, UE::Math::TBoxSphereBounds<double, double>*>(this, ASAAPI_CACHED_FUNCTION("ULightComponentBase.GetPlacementExtent()"), result); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("ULightComponentBase"); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("ULightComponentBase.Serialize(FArchive&)"), Ar); }
	void SetAffectGlobalIllumination(bool bNewValue) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ULightComponentBase.SetAffectGlobalIllumination(bool)"), bNewValue); }
	void SetSamplesPerPixel(int NewValue) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("ULightComponentBase.SetSamplesPerPixel(int)"), NewValue); }
	void SetCastRaytracedShadows(ECastRayTracedShadow::Type bNewValue) { NativeCall<void, ECastRayTracedShadow::Type>(this, ASAAPI_CACHED_FUNCTION("ULightComponentBase.SetCastRaytracedShadows(ECastRayTracedShadow::Type)"), bNewValue); }
	bool HasStaticShadowing() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULightComponentBase.HasStaticShadowing()")); }
	void SetCastDeepShadow(bool bNewValue) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ULightComponentBase.SetCastDeepShadow(bool)"), bNewValue); }
};
