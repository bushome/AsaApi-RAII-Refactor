#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UTextureRenderTarget.h"

class UTextureRenderTarget2DArray : public UTextureRenderTarget
{
public:
	UTextureRenderTarget2DArray() = delete;
	~UTextureRenderTarget2DArray() = delete;
	UTextureRenderTarget2DArray(const UTextureRenderTarget2DArray&) = delete;
	UTextureRenderTarget2DArray& operator=(const UTextureRenderTarget2DArray&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UTextureRenderTarget2DArray"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UTextureRenderTarget2DArray"); }
	int& SizeXField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UTextureRenderTarget2DArray.SizeX")); }
	int& SizeYField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UTextureRenderTarget2DArray.SizeY")); }
	int& SlicesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UTextureRenderTarget2DArray.Slices")); }
	FLinearColor& ClearColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UTextureRenderTarget2DArray.ClearColor")); }
	BitFieldValue<bool, unsigned char> bHDR() { return { this, ASAAPI_CACHED_BITFIELD("UTextureRenderTarget2DArray.bHDR")}; }
	BitFieldValue<bool, unsigned char> bSupportsUAV() { return { this, ASAAPI_CACHED_BITFIELD("UTextureRenderTarget2DArray.bSupportsUAV")}; }
	BitFieldValue<bool, unsigned char> bForceLinearGamma() { return { this, ASAAPI_CACHED_BITFIELD("UTextureRenderTarget2DArray.bForceLinearGamma")}; }
	FTextureResource* CreateResource() { return NativeCall<FTextureResource*>(this, ASAAPI_CACHED_FUNCTION("UTextureRenderTarget2DArray.CreateResource()")); }
	int GetNumMips() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UTextureRenderTarget2DArray.GetNumMips()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTextureRenderTarget2DArray.PostLoad()")); }
	float GetSurfaceDepth() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UTextureRenderTarget2DArray.GetSurfaceDepth()")); }
	unsigned int GetSurfaceArraySize() { return NativeCall<unsigned int>(this, ASAAPI_CACHED_FUNCTION("UTextureRenderTarget2DArray.GetSurfaceArraySize()")); }
	void InitAutoFormat(unsigned int InSizeX, unsigned int InSizeY, unsigned int InSlices) { NativeCall<void, unsigned int, unsigned int, unsigned int>(this, ASAAPI_CACHED_FUNCTION("UTextureRenderTarget2DArray.InitAutoFormat(unsignedint,unsignedint,unsignedint)"), InSizeX, InSizeY, InSlices); }
	void GetResourceSizeEx(FResourceSizeEx& CumulativeResourceSize) { NativeCall<void, FResourceSizeEx&>(this, ASAAPI_CACHED_FUNCTION("UTextureRenderTarget2DArray.GetResourceSizeEx(FResourceSizeEx&)"), CumulativeResourceSize); }
	float GetSurfaceWidth() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UTextureRenderTarget2DArray.GetSurfaceWidth()")); }
	float GetSurfaceHeight() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UTextureRenderTarget2DArray.GetSurfaceHeight()")); }
	bool IsSRGB() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UTextureRenderTarget2DArray.IsSRGB()")); }
	FString* GetDesc(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UTextureRenderTarget2DArray.GetDesc()"), result); }
	void UpdateResourceImmediate(bool bClearRenderTarget) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UTextureRenderTarget2DArray.UpdateResourceImmediate(bool)"), bClearRenderTarget); }
	float GetDisplayGamma() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UTextureRenderTarget2DArray.GetDisplayGamma()")); }
};
