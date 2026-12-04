#pragma once
#include "BulkForward.h"
#include "USceneComponent.h"

struct ULocalFogVolumeComponent : public USceneComponent
{
public:
	ULocalFogVolumeComponent() = delete;
	~ULocalFogVolumeComponent() = delete;
	ULocalFogVolumeComponent(const ULocalFogVolumeComponent&) = delete;
	ULocalFogVolumeComponent& operator=(const ULocalFogVolumeComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ULocalFogVolumeComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ULocalFogVolumeComponent"); }

	float& RadialFogExtinctionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULocalFogVolumeComponent.RadialFogExtinction")); }
	float& HeightFogExtinctionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULocalFogVolumeComponent.HeightFogExtinction")); }
	float& HeightFogFalloffField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULocalFogVolumeComponent.HeightFogFalloff")); }
	float& HeightFogOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULocalFogVolumeComponent.HeightFogOffset")); }
	float& FogPhaseGField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULocalFogVolumeComponent.FogPhaseG")); }
	FLinearColor& FogAlbedoField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("ULocalFogVolumeComponent.FogAlbedo")); }
	FLinearColor& FogEmissiveField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("ULocalFogVolumeComponent.FogEmissive")); }
	float& FogStartDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULocalFogVolumeComponent.FogStartDistance")); }
	int& FogSortPriorityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULocalFogVolumeComponent.FogSortPriority")); }
	FLocalFogVolumeSceneProxy*& LocalFogVolumeSceneProxyField() { return *GetNativePointerField<FLocalFogVolumeSceneProxy**>(this, ASAAPI_CACHED_FIELD("ULocalFogVolumeComponent.LocalFogVolumeSceneProxy")); }
	void CreateRenderState_Concurrent(FRegisterComponentContext* Context) { NativeCall<void, FRegisterComponentContext*>(this, ASAAPI_CACHED_FUNCTION("ULocalFogVolumeComponent.CreateRenderState_Concurrent(FRegisterComponentContext*)"), Context); }
	void SetRadialFogExtinction(float NewValue) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ULocalFogVolumeComponent.SetRadialFogExtinction(float)"), NewValue); }
	void DestroyRenderState_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULocalFogVolumeComponent.DestroyRenderState_Concurrent()")); }
	void SendRenderTransform_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULocalFogVolumeComponent.SendRenderTransform_Concurrent()")); }
};
