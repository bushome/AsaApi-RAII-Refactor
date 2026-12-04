#pragma once
#include "BulkForward.h"
#include "UPrimitiveComponent.h"

struct UDrawFrustumComponent : public UPrimitiveComponent
{
public:
	UDrawFrustumComponent() = delete;
	~UDrawFrustumComponent() = delete;
	UDrawFrustumComponent(const UDrawFrustumComponent&) = delete;
	UDrawFrustumComponent& operator=(const UDrawFrustumComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UDrawFrustumComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UDrawFrustumComponent"); }

	bool& bFrustumEnabledField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDrawFrustumComponent.bFrustumEnabled")); }
	FColor& FrustumColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("UDrawFrustumComponent.FrustumColor")); }
	float& FrustumAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDrawFrustumComponent.FrustumAngle")); }
	float& FrustumAspectRatioField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDrawFrustumComponent.FrustumAspectRatio")); }
	float& FrustumStartDistField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDrawFrustumComponent.FrustumStartDist")); }
	float& FrustumEndDistField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDrawFrustumComponent.FrustumEndDist")); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UDrawFrustumComponent.CreateSceneProxy()")); }
	bool GetIgnoreBoundsForEditorFocus() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDrawFrustumComponent.GetIgnoreBoundsForEditorFocus()")); }
};
