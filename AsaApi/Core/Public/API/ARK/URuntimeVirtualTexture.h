#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class URuntimeVirtualTexture : public UObject
{
public:
	URuntimeVirtualTexture() = delete;
	~URuntimeVirtualTexture() = delete;
	URuntimeVirtualTexture(const URuntimeVirtualTexture&) = delete;
	URuntimeVirtualTexture& operator=(const URuntimeVirtualTexture&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("URuntimeVirtualTexture"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("URuntimeVirtualTexture"); }
	int& TileCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTexture.TileCount")); }
	int& TileSizeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTexture.TileSize")); }
	int& TileBorderSizeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTexture.TileBorderSize")); }
	bool& bCompressTexturesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTexture.bCompressTextures")); }
	bool& bUseLowQualityCompressionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTexture.bUseLowQualityCompression")); }
	bool& bUseCustomPriorityField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTexture.bUseCustomPriority")); }
	bool& bClearTexturesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTexture.bClearTextures")); }
	bool& bSinglePhysicalSpaceField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTexture.bSinglePhysicalSpace")); }
	bool& bPrivateSpaceField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTexture.bPrivateSpace")); }
	bool& bAdaptiveField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTexture.bAdaptive")); }
	bool& bContinuousUpdateField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTexture.bContinuousUpdate")); }
	int& RemoveLowMipsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTexture.RemoveLowMips")); }
	int& TileCount_LowQualityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTexture.TileCount_LowQuality")); }
	int& Size_DEPRECATEDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTexture.Size_DEPRECATED")); }
	FRuntimeVirtualTextureRenderResource*& ResourceField() { return *GetNativePointerField<FRuntimeVirtualTextureRenderResource**>(this, ASAAPI_CACHED_FIELD("URuntimeVirtualTexture.Resource")); }
	static int GetMaxTileCountLog2(bool InAdaptive) { return NativeCall<int, bool>(nullptr, ASAAPI_CACHED_FUNCTION("URuntimeVirtualTexture.GetMaxTileCountLog2(bool)"), InAdaptive); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("URuntimeVirtualTexture.PostLoad()")); }
	IAllocatedVirtualTexture* GetAllocatedVirtualTexture() { return NativeCall<IAllocatedVirtualTexture*>(this, ASAAPI_CACHED_FUNCTION("URuntimeVirtualTexture.GetAllocatedVirtualTexture()")); }
	bool IsLayerSRGB(int LayerIndex) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("URuntimeVirtualTexture.IsLayerSRGB(int)"), LayerIndex); }
	bool IsLayerYCoCg(int LayerIndex) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("URuntimeVirtualTexture.IsLayerYCoCg(int)"), LayerIndex); }
};
