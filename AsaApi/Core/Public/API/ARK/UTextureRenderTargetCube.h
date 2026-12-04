#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UTextureRenderTarget.h"

class UTextureRenderTargetCube : public UTextureRenderTarget
{
public:
	UTextureRenderTargetCube() = delete;
	~UTextureRenderTargetCube() = delete;
	UTextureRenderTargetCube(const UTextureRenderTargetCube&) = delete;
	UTextureRenderTargetCube& operator=(const UTextureRenderTargetCube&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UTextureRenderTargetCube"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UTextureRenderTargetCube"); }
	int& SizeXField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UTextureRenderTargetCube.SizeX")); }
	FLinearColor& ClearColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UTextureRenderTargetCube.ClearColor")); }
	int& NumMipsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UTextureRenderTargetCube.NumMips")); }
	BitFieldValue<bool, unsigned char> bHDR() { return { this, ASAAPI_CACHED_BITFIELD("UTextureRenderTargetCube.bHDR")}; }
	BitFieldValue<bool, unsigned char> bSupportsUAV() { return { this, ASAAPI_CACHED_BITFIELD("UTextureRenderTargetCube.bSupportsUAV")}; }
	BitFieldValue<bool, unsigned char> bForceLinearGamma() { return { this, ASAAPI_CACHED_BITFIELD("UTextureRenderTargetCube.bForceLinearGamma")}; }
	BitFieldValue<bool, unsigned char> bAutoGenerateMips() { return { this, ASAAPI_CACHED_BITFIELD("UTextureRenderTargetCube.bAutoGenerateMips")}; }
	int GetNumMips() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UTextureRenderTargetCube.GetNumMips()")); }
	FString* GetDesc(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UTextureRenderTargetCube.GetDesc()"), result); }
	bool IsSRGB() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UTextureRenderTargetCube.IsSRGB()")); }
	unsigned int GetSurfaceArraySize() { return NativeCall<unsigned int>(this, ASAAPI_CACHED_FUNCTION("UTextureRenderTargetCube.GetSurfaceArraySize()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTextureRenderTargetCube.PostLoad()")); }
	float GetSurfaceDepth() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UTextureRenderTargetCube.GetSurfaceDepth()")); }
	float GetSurfaceHeight() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UTextureRenderTargetCube.GetSurfaceHeight()")); }
	float GetDisplayGamma() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UTextureRenderTargetCube.GetDisplayGamma()")); }
	FTextureResource* CreateResource() { return NativeCall<FTextureResource*>(this, ASAAPI_CACHED_FUNCTION("UTextureRenderTargetCube.CreateResource()")); }
	float GetSurfaceWidth() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UTextureRenderTargetCube.GetSurfaceWidth()")); }
	void UpdateResourceImmediate(bool bClearRenderTarget) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UTextureRenderTargetCube.UpdateResourceImmediate(bool)"), bClearRenderTarget); }
	void GetResourceSizeEx(FResourceSizeEx& CumulativeResourceSize) { NativeCall<void, FResourceSizeEx&>(this, ASAAPI_CACHED_FUNCTION("UTextureRenderTargetCube.GetResourceSizeEx(FResourceSizeEx&)"), CumulativeResourceSize); }
};
