#pragma once
#include "BulkForward.h"
#include <API/UE/Math/BoxSphereBounds.h>
#include "UPrimitiveComponent.h"

struct USSAMTestComponent : public UPrimitiveComponent
{
public:
	USSAMTestComponent() = delete;
	~USSAMTestComponent() = delete;
	USSAMTestComponent(const USSAMTestComponent&) = delete;
	USSAMTestComponent& operator=(const USSAMTestComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("USSAMTestComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("USSAMTestComponent"); }

	UE::Math::TBoxSphereBounds<double, double>& TestBoundsField() { return *GetNativePointerField<UE::Math::TBoxSphereBounds<double, double>*>(this, ASAAPI_CACHED_FIELD("USSAMTestComponent.TestBounds")); }
	bool& bUseFallbackProxyField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("USSAMTestComponent.bUseFallbackProxy")); }
	bool& bSupportScaleFactorField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("USSAMTestComponent.bSupportScaleFactor")); }
	float GetStreamingScale() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("USSAMTestComponent.GetStreamingScale()")); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("USSAMTestComponent.CreateSceneProxy()")); }
};
