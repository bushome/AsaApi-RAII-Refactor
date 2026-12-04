#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UTexture.h"

class UTextureCube : public UTexture
{
public:
	UTextureCube() = delete;
	~UTextureCube() = delete;
	UTextureCube(const UTextureCube&) = delete;
	UTextureCube& operator=(const UTextureCube&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UTextureCube"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UTextureCube"); }
	FTexturePlatformData*& PrivatePlatformDataField() { return *GetNativePointerField<FTexturePlatformData**>(this, ASAAPI_CACHED_FIELD("UTextureCube.PrivatePlatformData")); }
	float GetSurfaceDepth() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UTextureCube.GetSurfaceDepth()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UTextureCube.Serialize(FArchive&)"), Ar); }
	int GetNumMips() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UTextureCube.GetNumMips()")); }
	FTextureResource* CreateResource() { return NativeCall<FTextureResource*>(this, ASAAPI_CACHED_FUNCTION("UTextureCube.CreateResource()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTextureCube.PostLoad()")); }
	bool NeedsLoadForTargetPlatform(const ITargetPlatform* TargetPlatform) { return NativeCall<bool, const ITargetPlatform*>(this, ASAAPI_CACHED_FUNCTION("UTextureCube.NeedsLoadForTargetPlatform(ITargetPlatform*)"), TargetPlatform); }
	void GetResourceSizeEx(FResourceSizeEx& CumulativeResourceSize) { NativeCall<void, FResourceSizeEx&>(this, ASAAPI_CACHED_FUNCTION("UTextureCube.GetResourceSizeEx(FResourceSizeEx&)"), CumulativeResourceSize); }
	FTexturePlatformData** GetRunningPlatformData() { return NativeCall<FTexturePlatformData**>(this, ASAAPI_CACHED_FUNCTION("UTextureCube.GetRunningPlatformData()")); }
	float GetSurfaceWidth() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UTextureCube.GetSurfaceWidth()")); }
	unsigned int CalcTextureMemorySize(int MipCount) { return NativeCall<unsigned int, int>(this, ASAAPI_CACHED_FUNCTION("UTextureCube.CalcTextureMemorySize(int)"), MipCount); }
	FString* GetDesc(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UTextureCube.GetDesc()"), result); }
	int GetSizeX() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UTextureCube.GetSizeX()")); }
	unsigned int GetSurfaceArraySize() { return NativeCall<unsigned int>(this, ASAAPI_CACHED_FUNCTION("UTextureCube.GetSurfaceArraySize()")); }
	int GetSizeY() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UTextureCube.GetSizeY()")); }
	float GetSurfaceHeight() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UTextureCube.GetSurfaceHeight()")); }
};
