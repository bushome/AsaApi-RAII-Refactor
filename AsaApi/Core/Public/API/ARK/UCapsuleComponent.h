#pragma once
#include "BulkForward.h"
#include "UShapeComponent.h"

struct UCapsuleComponent : public UShapeComponent
{
public:
	UCapsuleComponent() = delete;
	~UCapsuleComponent() = delete;
	UCapsuleComponent(const UCapsuleComponent&) = delete;
	UCapsuleComponent& operator=(const UCapsuleComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UCapsuleComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UCapsuleComponent"); }

	float& CapsuleHalfHeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCapsuleComponent.CapsuleHalfHeight")); }
	float& CapsuleRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCapsuleComponent.CapsuleRadius")); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UCapsuleComponent.CreateSceneProxy()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCapsuleComponent.PostLoad()")); }
	void SetCapsuleSize(float NewRadius, float NewHalfHeight, bool bUpdateOverlaps) { NativeCall<void, float, float, bool>(this, ASAAPI_CACHED_FUNCTION("UCapsuleComponent.SetCapsuleSize(float,float,bool)"), NewRadius, NewHalfHeight, bUpdateOverlaps); }
	void CalcBoundingCylinder(float& CylinderRadius, float& CylinderHalfHeight) { NativeCall<void, float&, float&>(this, ASAAPI_CACHED_FUNCTION("UCapsuleComponent.CalcBoundingCylinder(float&,float&)"), CylinderRadius, CylinderHalfHeight); }
	bool IsZeroExtent() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UCapsuleComponent.IsZeroExtent()")); }
	void UpdateBodySetup() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCapsuleComponent.UpdateBodySetup()")); }
	bool IsSymmetricCollision() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UCapsuleComponent.IsSymmetricCollision()")); }
};
