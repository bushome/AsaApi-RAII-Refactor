#pragma once
#include "BulkForward.h"
#include "USceneComponent.h"

struct USkyAtmosphereComponent : public USceneComponent
{
public:
	USkyAtmosphereComponent() = delete;
	~USkyAtmosphereComponent() = delete;
	USkyAtmosphereComponent(const USkyAtmosphereComponent&) = delete;
	USkyAtmosphereComponent& operator=(const USkyAtmosphereComponent&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("USkyAtmosphereComponent"); }

	ESkyAtmosphereTransformMode& TransformModeField() { return *GetNativePointerField<ESkyAtmosphereTransformMode*>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.TransformMode")); }
	float& BottomRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.BottomRadius")); }
	FColor& GroundAlbedoField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.GroundAlbedo")); }
	float& AtmosphereHeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.AtmosphereHeight")); }
	float& MultiScatteringFactorField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.MultiScatteringFactor")); }
	float& TraceSampleCountScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.TraceSampleCountScale")); }
	float& RayleighScatteringScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.RayleighScatteringScale")); }
	bool& bSeparateRayleighScatteringScaleForGroundField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.bSeparateRayleighScatteringScaleForGround")); }
	float& RayleighScatteringScaleForGroundField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.RayleighScatteringScaleForGround")); }
	FLinearColor& RayleighScatteringField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.RayleighScattering")); }
	float& RayleighExponentialDistributionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.RayleighExponentialDistribution")); }
	float& MieScatteringScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.MieScatteringScale")); }
	bool& bSeparateMieScatteringScaleForGroundField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.bSeparateMieScatteringScaleForGround")); }
	float& MieScatteringScaleForGroundField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.MieScatteringScaleForGround")); }
	FLinearColor& MieScatteringField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.MieScattering")); }
	float& MieAbsorptionScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.MieAbsorptionScale")); }
	bool& bSeparateMieAbsorptionScaleForGroundField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.bSeparateMieAbsorptionScaleForGround")); }
	float& MieAbsorptionScaleForGroundField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.MieAbsorptionScaleForGround")); }
	FLinearColor& MieAbsorptionField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.MieAbsorption")); }
	float& MieAnisotropyField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.MieAnisotropy")); }
	float& MieExponentialDistributionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.MieExponentialDistribution")); }
	float& OtherAbsorptionScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.OtherAbsorptionScale")); }
	FLinearColor& OtherAbsorptionField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.OtherAbsorption")); }
	FTentDistribution& OtherTentDistributionField() { return *GetNativePointerField<FTentDistribution*>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.OtherTentDistribution")); }
	FLinearColor& SkyLuminanceFactorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.SkyLuminanceFactor")); }
	FLinearColor& SkyAndAerialPerspectiveLuminanceFactorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.SkyAndAerialPerspectiveLuminanceFactor")); }
	float& AerialPespectiveViewDistanceScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.AerialPespectiveViewDistanceScale")); }
	float& HeightFogContributionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.HeightFogContribution")); }
	float& TransmittanceMinLightElevationAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.TransmittanceMinLightElevationAngle")); }
	float& AerialPerspectiveStartDepthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.AerialPerspectiveStartDepth")); }
	FSkyAtmosphereSceneProxy*& SkyAtmosphereSceneProxyField() { return *GetNativePointerField<FSkyAtmosphereSceneProxy**>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.SkyAtmosphereSceneProxy")); }
	FGuid& bStaticLightingBuiltGUIDField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.bStaticLightingBuiltGUID")); }
	bool& bIsAtmosphericFogField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("USkyAtmosphereComponent.bIsAtmosphericFog")); }
	BitFieldValue<bool, unsigned char> bHoldout() { return { this, ASAAPI_CACHED_BITFIELD("USkyAtmosphereComponent.bHoldout")}; }
	BitFieldValue<bool, unsigned char> bRenderInMainPass() { return { this, ASAAPI_CACHED_BITFIELD("USkyAtmosphereComponent.bRenderInMainPass")}; }
	static UClass* StaticClass() { return AsaApi::ResolveClass("USkyAtmosphereComponent"); }
	void SetDummyStaticLightingGUIDs() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkyAtmosphereComponent.SetDummyStaticLightingGUIDs()")); }
	void SetAerialPespectiveViewDistanceScale(float NewValue) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("USkyAtmosphereComponent.SetAerialPespectiveViewDistanceScale(float)"), NewValue); }
	void SetRayleighExponentialDistribution(float NewValue) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("USkyAtmosphereComponent.SetRayleighExponentialDistribution(float)"), NewValue); }
	void CreateRenderState_Concurrent(FRegisterComponentContext* Context) { NativeCall<void, FRegisterComponentContext*>(this, ASAAPI_CACHED_FUNCTION("USkyAtmosphereComponent.CreateRenderState_Concurrent(FRegisterComponentContext*)"), Context); }
	void DestroyRenderState_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkyAtmosphereComponent.DestroyRenderState_Concurrent()")); }
	void SetMieExponentialDistribution(float NewValue) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("USkyAtmosphereComponent.SetMieExponentialDistribution(float)"), NewValue); }
	void SetPositionToMatchDeprecatedAtmosphericFog() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkyAtmosphereComponent.SetPositionToMatchDeprecatedAtmosphericFog()")); }
	void SetRayleighScatteringScale(float NewValue) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("USkyAtmosphereComponent.SetRayleighScatteringScale(float)"), NewValue); }
	void SetMieScatteringScale(float NewValue) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("USkyAtmosphereComponent.SetMieScatteringScale(float)"), NewValue); }
	void SetHoldout(bool bNewHoldout) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USkyAtmosphereComponent.SetHoldout(bool)"), bNewHoldout); }
	void SetOtherAbsorptionScale(float NewValue) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("USkyAtmosphereComponent.SetOtherAbsorptionScale(float)"), NewValue); }
	void SendRenderTransform_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkyAtmosphereComponent.SendRenderTransform_Concurrent()")); }
	void SetRenderInMainPass(bool bValue) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USkyAtmosphereComponent.SetRenderInMainPass(bool)"), bValue); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("USkyAtmosphereComponent.Serialize(FArchive&)"), Ar); }
};
