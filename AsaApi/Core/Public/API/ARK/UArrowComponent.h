#pragma once
#include "BulkForward.h"
#include "UPrimitiveComponent.h"

struct UArrowComponent : public UPrimitiveComponent
{
public:
	UArrowComponent() = delete;
	~UArrowComponent() = delete;
	UArrowComponent(const UArrowComponent&) = delete;
	UArrowComponent& operator=(const UArrowComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UArrowComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UArrowComponent"); }

	FColor& ArrowColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("UArrowComponent.ArrowColor")); }
	float& ArrowSizeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UArrowComponent.ArrowSize")); }
	float& ArrowLengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UArrowComponent.ArrowLength")); }
	float& ScreenSizeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UArrowComponent.ScreenSize")); }
	BitFieldValue<bool, unsigned char> bIsScreenSizeScaled() { return { this, ASAAPI_CACHED_BITFIELD("UArrowComponent.bIsScreenSizeScaled")}; }
	BitFieldValue<bool, unsigned char> bTreatAsASprite() { return { this, ASAAPI_CACHED_BITFIELD("UArrowComponent.bTreatAsASprite")}; }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UArrowComponent.CreateSceneProxy()")); }
};
