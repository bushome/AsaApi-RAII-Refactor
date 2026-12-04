#pragma once
#include "BulkForward.h"
#include "USceneComponent.h"

struct ULocalSkyLightOverrideComponent : public USceneComponent
{
public:
	ULocalSkyLightOverrideComponent() = delete;
	~ULocalSkyLightOverrideComponent() = delete;
	ULocalSkyLightOverrideComponent(const ULocalSkyLightOverrideComponent&) = delete;
	ULocalSkyLightOverrideComponent& operator=(const ULocalSkyLightOverrideComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ULocalSkyLightOverrideComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ULocalSkyLightOverrideComponent"); }

	bool& bUseBoxInfluenceShapeField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ULocalSkyLightOverrideComponent.bUseBoxInfluenceShape")); }
	float& BlendDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULocalSkyLightOverrideComponent.BlendDistance")); }
	UE::Math::TVector<double>& CaptureOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("ULocalSkyLightOverrideComponent.CaptureOffset")); }
	int& CubemapResolutionField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULocalSkyLightOverrideComponent.CubemapResolution")); }
	FLinearColor& CaptureColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("ULocalSkyLightOverrideComponent.CaptureColor")); }
	float& CaptureColorIntensityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULocalSkyLightOverrideComponent.CaptureColorIntensity")); }
	float& SkyDistanceThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULocalSkyLightOverrideComponent.SkyDistanceThreshold")); }
	bool& bCaptureEmissiveOnlyField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ULocalSkyLightOverrideComponent.bCaptureEmissiveOnly")); }
	bool& bLowerHemisphereIsBlackField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ULocalSkyLightOverrideComponent.bLowerHemisphereIsBlack")); }
	FLinearColor& LowerHemisphereColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("ULocalSkyLightOverrideComponent.LowerHemisphereColor")); }
	bool& bOverrideLumenSkylightLeakingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ULocalSkyLightOverrideComponent.bOverrideLumenSkylightLeaking")); }
	float& LumenSkylightLeakingOverrideValueField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULocalSkyLightOverrideComponent.LumenSkylightLeakingOverrideValue")); }
	FLocalSkyLightOverrideSceneProxy*& SceneProxyField() { return *GetNativePointerField<FLocalSkyLightOverrideSceneProxy**>(this, ASAAPI_CACHED_FIELD("ULocalSkyLightOverrideComponent.SceneProxy")); }
	float& AverageBrightnessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULocalSkyLightOverrideComponent.AverageBrightness")); }
	FRenderCommandFence& ReleaseResourcesFenceField() { return *GetNativePointerField<FRenderCommandFence*>(this, ASAAPI_CACHED_FIELD("ULocalSkyLightOverrideComponent.ReleaseResourcesFence")); }
	void SendRenderTransform_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULocalSkyLightOverrideComponent.SendRenderTransform_Concurrent()")); }
	void SetUseBoxShape(bool bNewUseBoxShape) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ULocalSkyLightOverrideComponent.SetUseBoxShape(bool)"), bNewUseBoxShape); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULocalSkyLightOverrideComponent.PostLoad()")); }
	float GetInfluenceBoundingRadius() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("ULocalSkyLightOverrideComponent.GetInfluenceBoundingRadius()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULocalSkyLightOverrideComponent.BeginDestroy()")); }
	void DestroyRenderState_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULocalSkyLightOverrideComponent.DestroyRenderState_Concurrent()")); }
	bool IsReadyForFinishDestroy() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULocalSkyLightOverrideComponent.IsReadyForFinishDestroy()")); }
	void SetTexture(UTextureCube* InTexture) { NativeCall<void, UTextureCube*>(this, ASAAPI_CACHED_FUNCTION("ULocalSkyLightOverrideComponent.SetTexture(UTextureCube*)"), InTexture); }
	void SetBlendDistance(float NewBlendDistance) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ULocalSkyLightOverrideComponent.SetBlendDistance(float)"), NewBlendDistance); }
	void CreateRenderState_Concurrent(FRegisterComponentContext* Context) { NativeCall<void, FRegisterComponentContext*>(this, ASAAPI_CACHED_FUNCTION("ULocalSkyLightOverrideComponent.CreateRenderState_Concurrent(FRegisterComponentContext*)"), Context); }
};
