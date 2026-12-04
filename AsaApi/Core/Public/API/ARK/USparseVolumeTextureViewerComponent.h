#pragma once
#include "BulkForward.h"
#include "UPrimitiveComponent.h"

struct USparseVolumeTextureViewerComponent : public UPrimitiveComponent
{
public:
	USparseVolumeTextureViewerComponent() = delete;
	~USparseVolumeTextureViewerComponent() = delete;
	USparseVolumeTextureViewerComponent(const USparseVolumeTextureViewerComponent&) = delete;
	USparseVolumeTextureViewerComponent& operator=(const USparseVolumeTextureViewerComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("USparseVolumeTextureViewerComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("USparseVolumeTextureViewerComponent"); }

	float& FrameField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USparseVolumeTextureViewerComponent.Frame")); }
	float& FrameRateField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USparseVolumeTextureViewerComponent.FrameRate")); }
	float& VoxelSizeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USparseVolumeTextureViewerComponent.VoxelSize")); }
	int& MipLevelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USparseVolumeTextureViewerComponent.MipLevel")); }
	float& ExtinctionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USparseVolumeTextureViewerComponent.Extinction")); }
	FSparseVolumeTextureViewerSceneProxy*& SparseVolumeTextureViewerSceneProxyField() { return *GetNativePointerField<FSparseVolumeTextureViewerSceneProxy**>(this, ASAAPI_CACHED_FIELD("USparseVolumeTextureViewerComponent.SparseVolumeTextureViewerSceneProxy")); }
	BitFieldValue<bool, unsigned __int32> bPlaying() { return { this, ASAAPI_CACHED_BITFIELD("USparseVolumeTextureViewerComponent.bPlaying")}; }
	BitFieldValue<bool, unsigned __int32> bLooping() { return { this, ASAAPI_CACHED_BITFIELD("USparseVolumeTextureViewerComponent.bLooping")}; }
	BitFieldValue<bool, unsigned __int32> bReversePlayback() { return { this, ASAAPI_CACHED_BITFIELD("USparseVolumeTextureViewerComponent.bReversePlayback")}; }
	BitFieldValue<bool, unsigned __int32> bBlockingStreamingRequests() { return { this, ASAAPI_CACHED_BITFIELD("USparseVolumeTextureViewerComponent.bBlockingStreamingRequests")}; }
	BitFieldValue<bool, unsigned __int32> bApplyPerFrameTransforms() { return { this, ASAAPI_CACHED_BITFIELD("USparseVolumeTextureViewerComponent.bApplyPerFrameTransforms")}; }
	BitFieldValue<bool, unsigned __int32> bPivotAtCentroid() { return { this, ASAAPI_CACHED_BITFIELD("USparseVolumeTextureViewerComponent.bPivotAtCentroid")}; }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("USparseVolumeTextureViewerComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	void SendRenderTransform_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USparseVolumeTextureViewerComponent.SendRenderTransform_Concurrent()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("USparseVolumeTextureViewerComponent.Serialize(FArchive&)"), Ar); }
	void SendRenderTransformCommand() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USparseVolumeTextureViewerComponent.SendRenderTransformCommand()")); }
	bool SupportsStaticLighting() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USparseVolumeTextureViewerComponent.SupportsStaticLighting()")); }
	void DestroyRenderState_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USparseVolumeTextureViewerComponent.DestroyRenderState_Concurrent()")); }
	void CreateRenderState_Concurrent(FRegisterComponentContext* Context) { NativeCall<void, FRegisterComponentContext*>(this, ASAAPI_CACHED_FUNCTION("USparseVolumeTextureViewerComponent.CreateRenderState_Concurrent(FRegisterComponentContext*)"), Context); }
};
