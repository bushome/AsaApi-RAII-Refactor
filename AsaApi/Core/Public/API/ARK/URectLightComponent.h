#pragma once
#include "BulkForward.h"
#include "ULocalLightComponent.h"

struct URectLightComponent : public ULocalLightComponent
{
public:
	URectLightComponent() = delete;
	~URectLightComponent() = delete;
	URectLightComponent(const URectLightComponent&) = delete;
	URectLightComponent& operator=(const URectLightComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("URectLightComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("URectLightComponent"); }

	float& SourceWidthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("URectLightComponent.SourceWidth")); }
	float& SourceHeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("URectLightComponent.SourceHeight")); }
	float& BarnDoorAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("URectLightComponent.BarnDoorAngle")); }
	float& BarnDoorLengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("URectLightComponent.BarnDoorLength")); }
	float& LightFunctionConeAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("URectLightComponent.LightFunctionConeAngle")); }
	UE::Math::TVector2<float>& SourceTextureScaleField() { return *GetNativePointerField<UE::Math::TVector2<float>*>(this, ASAAPI_CACHED_FIELD("URectLightComponent.SourceTextureScale")); }
	UE::Math::TVector2<float>& SourceTextureOffsetField() { return *GetNativePointerField<UE::Math::TVector2<float>*>(this, ASAAPI_CACHED_FIELD("URectLightComponent.SourceTextureOffset")); }
	bool& bLightRequiresBrokenEVMathField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("URectLightComponent.bLightRequiresBrokenEVMath")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("URectLightComponent.Serialize(FArchive&)"), Ar); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("URectLightComponent.BeginDestroy()")); }
	static void BuildSceneProxyDesc(const URectLightComponent& InLightComponent, FRectLightSceneProxyDesc& OutProxyDesc) { NativeCall<void, const URectLightComponent&, FRectLightSceneProxyDesc&>(nullptr, ASAAPI_CACHED_FUNCTION("URectLightComponent.BuildSceneProxyDesc(URectLightComponent&,FRectLightSceneProxyDesc&)"), InLightComponent, OutProxyDesc); }
	ELightComponentType GetLightType() { return NativeCall<ELightComponentType>(this, ASAAPI_CACHED_FUNCTION("URectLightComponent.GetLightType()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("URectLightComponent.PostLoad()")); }
	FLightSceneProxy* CreateSceneProxy() { return NativeCall<FLightSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("URectLightComponent.CreateSceneProxy()")); }
	float GetUniformPenumbraSize() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("URectLightComponent.GetUniformPenumbraSize()")); }
	float ComputeLightBrightness() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("URectLightComponent.ComputeLightBrightness()")); }
};
