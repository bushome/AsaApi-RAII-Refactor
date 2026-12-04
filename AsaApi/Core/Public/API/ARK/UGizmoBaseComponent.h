#pragma once
#include "BulkForward.h"
#include "UPrimitiveComponent.h"

struct UGizmoBaseComponent : public UPrimitiveComponent
{
public:
	UGizmoBaseComponent() = delete;
	~UGizmoBaseComponent() = delete;
	UGizmoBaseComponent(const UGizmoBaseComponent&) = delete;
	UGizmoBaseComponent& operator=(const UGizmoBaseComponent&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UGizmoBaseComponent"); }

	FLinearColor& ColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UGizmoBaseComponent.Color")); }
	float& HoverSizeMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UGizmoBaseComponent.HoverSizeMultiplier")); }
	float& PixelHitDistanceThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UGizmoBaseComponent.PixelHitDistanceThreshold")); }
	bool& bHoveringField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGizmoBaseComponent.bHovering")); }
	bool& bWorldField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGizmoBaseComponent.bWorld")); }
	bool& bIsViewDependentField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGizmoBaseComponent.bIsViewDependent")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UGizmoBaseComponent._getUObject()")); }
	void UpdateHoverState(bool bHoveringIn) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UGizmoBaseComponent.UpdateHoverState(bool)"), bHoveringIn); }
	void UpdateWorldLocalState(bool bWorldIn) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UGizmoBaseComponent.UpdateWorldLocalState(bool)"), bWorldIn); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UGizmoBaseComponent"); }
};
