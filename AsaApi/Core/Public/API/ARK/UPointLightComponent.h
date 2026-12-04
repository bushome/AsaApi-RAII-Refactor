#pragma once
#include "BulkForward.h"
#include "ULocalLightComponent.h"

struct UPointLightComponent : public ULocalLightComponent
{
public:
	UPointLightComponent() = delete;
	~UPointLightComponent() = delete;
	UPointLightComponent(const UPointLightComponent&) = delete;
	UPointLightComponent& operator=(const UPointLightComponent&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPointLightComponent"); }

	float& LightFalloffExponentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPointLightComponent.LightFalloffExponent")); }
	float& SourceRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPointLightComponent.SourceRadius")); }
	float& SoftSourceRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPointLightComponent.SoftSourceRadius")); }
	float& SourceLengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPointLightComponent.SourceLength")); }
	BitFieldValue<bool, unsigned __int32> bUseInverseSquaredFalloff() { return { this, ASAAPI_CACHED_BITFIELD("UPointLightComponent.bUseInverseSquaredFalloff")}; }
	void SetSourceLength(float NewValue) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPointLightComponent.SetSourceLength(float)"), NewValue); }
	ELightComponentType GetLightType() { return NativeCall<ELightComponentType>(this, ASAAPI_CACHED_FUNCTION("UPointLightComponent.GetLightType()")); }
	void SetInverseExposureBlend(float NewInverseExposureBlend) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPointLightComponent.SetInverseExposureBlend(float)"), NewInverseExposureBlend); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UPointLightComponent.Serialize(FArchive&)"), Ar); }
	static void BuildSceneProxyDesc(const UPointLightComponent& InLightComponent, FPointLightSceneProxyDesc& OutProxyDesc) { NativeCall<void, const UPointLightComponent&, FPointLightSceneProxyDesc&>(nullptr, ASAAPI_CACHED_FUNCTION("UPointLightComponent.BuildSceneProxyDesc(UPointLightComponent&,FPointLightSceneProxyDesc&)"), InLightComponent, OutProxyDesc); }
	void SetSourceRadius(float NewValue) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPointLightComponent.SetSourceRadius(float)"), NewValue); }
	void PrecachePSOs() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPointLightComponent.PrecachePSOs()")); }
	FLightSceneProxy* CreateSceneProxy() { return NativeCall<FLightSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UPointLightComponent.CreateSceneProxy()")); }
	void SetSoftSourceRadius(float NewValue) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPointLightComponent.SetSoftSourceRadius(float)"), NewValue); }
	float ComputeLightBrightness() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UPointLightComponent.ComputeLightBrightness()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPointLightComponent"); }
	float GetUniformPenumbraSize() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UPointLightComponent.GetUniformPenumbraSize()")); }
	void SetLightFalloffExponent(float NewLightFalloffExponent) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPointLightComponent.SetLightFalloffExponent(float)"), NewLightFalloffExponent); }
};
