#pragma once
#include "BulkForward.h"
#include "USceneCaptureComponent.h"

struct UPlanarReflectionComponent : public USceneCaptureComponent
{
public:
	UPlanarReflectionComponent() = delete;
	~UPlanarReflectionComponent() = delete;
	UPlanarReflectionComponent(const UPlanarReflectionComponent&) = delete;
	UPlanarReflectionComponent& operator=(const UPlanarReflectionComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPlanarReflectionComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPlanarReflectionComponent"); }

	float& NormalDistortionStrengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPlanarReflectionComponent.NormalDistortionStrength")); }
	float& PrefilterRoughnessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPlanarReflectionComponent.PrefilterRoughness")); }
	float& PrefilterRoughnessDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPlanarReflectionComponent.PrefilterRoughnessDistance")); }
	int& ScreenPercentageField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPlanarReflectionComponent.ScreenPercentage")); }
	float& ExtraFOVField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPlanarReflectionComponent.ExtraFOV")); }
	float& DistanceFromPlaneFadeStart_DEPRECATEDField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPlanarReflectionComponent.DistanceFromPlaneFadeStart_DEPRECATED")); }
	float& DistanceFromPlaneFadeEnd_DEPRECATEDField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPlanarReflectionComponent.DistanceFromPlaneFadeEnd_DEPRECATED")); }
	float& DistanceFromPlaneFadeoutStartField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPlanarReflectionComponent.DistanceFromPlaneFadeoutStart")); }
	float& DistanceFromPlaneFadeoutEndField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPlanarReflectionComponent.DistanceFromPlaneFadeoutEnd")); }
	float& AngleFromPlaneFadeStartField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPlanarReflectionComponent.AngleFromPlaneFadeStart")); }
	float& AngleFromPlaneFadeEndField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPlanarReflectionComponent.AngleFromPlaneFadeEnd")); }
	bool& bShowPreviewPlaneField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPlanarReflectionComponent.bShowPreviewPlane")); }
	bool& bRenderSceneTwoSidedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPlanarReflectionComponent.bRenderSceneTwoSided")); }
	FRenderCommandFence& ReleaseResourcesFenceField() { return *GetNativePointerField<FRenderCommandFence*>(this, ASAAPI_CACHED_FIELD("UPlanarReflectionComponent.ReleaseResourcesFence")); }
	FPlanarReflectionSceneProxy*& SceneProxyField() { return *GetNativePointerField<FPlanarReflectionSceneProxy**>(this, ASAAPI_CACHED_FIELD("UPlanarReflectionComponent.SceneProxy")); }
	FPlanarReflectionRenderTarget*& RenderTargetField() { return *GetNativePointerField<FPlanarReflectionRenderTarget**>(this, ASAAPI_CACHED_FIELD("UPlanarReflectionComponent.RenderTarget")); }
	int& PlanarReflectionIdField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPlanarReflectionComponent.PlanarReflectionId")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPlanarReflectionComponent.OnRegister()")); }
	void SendRenderTransform_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPlanarReflectionComponent.SendRenderTransform_Concurrent()")); }
	void CreateRenderState_Concurrent(FRegisterComponentContext* Context) { NativeCall<void, FRegisterComponentContext*>(this, ASAAPI_CACHED_FUNCTION("UPlanarReflectionComponent.CreateRenderState_Concurrent(FRegisterComponentContext*)"), Context); }
	bool IsReadyForFinishDestroy() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPlanarReflectionComponent.IsReadyForFinishDestroy()")); }
	void DestroyRenderState_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPlanarReflectionComponent.DestroyRenderState_Concurrent()")); }
	void FinishDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPlanarReflectionComponent.FinishDestroy()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UPlanarReflectionComponent.Serialize(FArchive&)"), Ar); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPlanarReflectionComponent.BeginDestroy()")); }
};
