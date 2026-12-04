#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UTexture.h"

class UVolumeTexture : public UTexture
{
public:
	UVolumeTexture() = delete;
	~UVolumeTexture() = delete;
	UVolumeTexture(const UVolumeTexture&) = delete;
	UVolumeTexture& operator=(const UVolumeTexture&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UVolumeTexture"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UVolumeTexture"); }
	FTexturePlatformData*& PrivatePlatformDataField() { return *GetNativePointerField<FTexturePlatformData**>(this, ASAAPI_CACHED_FIELD("UVolumeTexture.PrivatePlatformData")); }
	void GetResourceSizeEx(FResourceSizeEx& CumulativeResourceSize) { NativeCall<void, FResourceSizeEx&>(this, ASAAPI_CACHED_FUNCTION("UVolumeTexture.GetResourceSizeEx(FResourceSizeEx&)"), CumulativeResourceSize); }
	FString* GetDesc(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UVolumeTexture.GetDesc()"), result); }
	FTexturePlatformData* GetPlatformData() { return NativeCall<FTexturePlatformData*>(this, ASAAPI_CACHED_FUNCTION("UVolumeTexture.GetPlatformData()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UVolumeTexture.Serialize(FArchive&)"), Ar); }
	float GetSurfaceDepth() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UVolumeTexture.GetSurfaceDepth()")); }
	int GetSizeX() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UVolumeTexture.GetSizeX()")); }
	unsigned int GetSurfaceArraySize() { return NativeCall<unsigned int>(this, ASAAPI_CACHED_FUNCTION("UVolumeTexture.GetSurfaceArraySize()")); }
	bool StreamOut(int NewMipCount) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("UVolumeTexture.StreamOut(int)"), NewMipCount); }
	float GetSurfaceWidth() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UVolumeTexture.GetSurfaceWidth()")); }
	FTexturePlatformData** GetRunningPlatformData() { return NativeCall<FTexturePlatformData**>(this, ASAAPI_CACHED_FUNCTION("UVolumeTexture.GetRunningPlatformData()")); }
	float GetSurfaceHeight() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UVolumeTexture.GetSurfaceHeight()")); }
	int GetSizeZ() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UVolumeTexture.GetSizeZ()")); }
	int GetSizeY() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UVolumeTexture.GetSizeY()")); }
	bool StreamIn(int NewMipCount, bool bHighPrio) { return NativeCall<bool, int, bool>(this, ASAAPI_CACHED_FUNCTION("UVolumeTexture.StreamIn(int,bool)"), NewMipCount, bHighPrio); }
	unsigned int CalcTextureMemorySize(int MipCount) { return NativeCall<unsigned int, int>(this, ASAAPI_CACHED_FUNCTION("UVolumeTexture.CalcTextureMemorySize(int)"), MipCount); }
	int CalcCumulativeLODSize(int NumLODs) { return NativeCall<int, int>(this, ASAAPI_CACHED_FUNCTION("UVolumeTexture.CalcCumulativeLODSize(int)"), NumLODs); }
	FTextureResource* CreateResource() { return NativeCall<FTextureResource*>(this, ASAAPI_CACHED_FUNCTION("UVolumeTexture.CreateResource()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UVolumeTexture.PostLoad()")); }
};
