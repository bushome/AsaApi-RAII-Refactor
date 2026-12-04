#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UTexture.h"

class UTexture2DArray : public UTexture
{
public:
	UTexture2DArray() = delete;
	~UTexture2DArray() = delete;
	UTexture2DArray(const UTexture2DArray&) = delete;
	UTexture2DArray& operator=(const UTexture2DArray&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UTexture2DArray"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UTexture2DArray"); }
	FTexturePlatformData*& PrivatePlatformDataField() { return *GetNativePointerField<FTexturePlatformData**>(this, ASAAPI_CACHED_FIELD("UTexture2DArray.PrivatePlatformData")); }
	unsigned int CalcTextureMemorySize(int MipCount) { return NativeCall<unsigned int, int>(this, ASAAPI_CACHED_FUNCTION("UTexture2DArray.CalcTextureMemorySize(int)"), MipCount); }
	int GetArraySize() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UTexture2DArray.GetArraySize()")); }
	FTextureResource* CreateResource() { return NativeCall<FTextureResource*>(this, ASAAPI_CACHED_FUNCTION("UTexture2DArray.CreateResource()")); }
	FString* GetDesc(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UTexture2DArray.GetDesc()"), result); }
	int CalcCumulativeLODSize(int NumLODs) { return NativeCall<int, int>(this, ASAAPI_CACHED_FUNCTION("UTexture2DArray.CalcCumulativeLODSize(int)"), NumLODs); }
	int GetSizeY() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UTexture2DArray.GetSizeY()")); }
	unsigned int GetSurfaceArraySize() { return NativeCall<unsigned int>(this, ASAAPI_CACHED_FUNCTION("UTexture2DArray.GetSurfaceArraySize()")); }
	int GetSizeX() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UTexture2DArray.GetSizeX()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UTexture2DArray.Serialize(FArchive&)"), Ar); }
	void SetPlatformData(FTexturePlatformData* InPlatformData) { NativeCall<void, FTexturePlatformData*>(this, ASAAPI_CACHED_FUNCTION("UTexture2DArray.SetPlatformData(FTexturePlatformData*)"), InPlatformData); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTexture2DArray.PostLoad()")); }
	float GetSurfaceDepth() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UTexture2DArray.GetSurfaceDepth()")); }
	float GetSurfaceHeight() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UTexture2DArray.GetSurfaceHeight()")); }
	float GetSurfaceWidth() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UTexture2DArray.GetSurfaceWidth()")); }
	bool StreamOut(int NewMipCount) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("UTexture2DArray.StreamOut(int)"), NewMipCount); }
	FTexturePlatformData** GetRunningPlatformData() { return NativeCall<FTexturePlatformData**>(this, ASAAPI_CACHED_FUNCTION("UTexture2DArray.GetRunningPlatformData()")); }
	FTexturePlatformData* GetPlatformData() { return NativeCall<FTexturePlatformData*>(this, ASAAPI_CACHED_FUNCTION("UTexture2DArray.GetPlatformData()")); }
	bool StreamIn(int NewMipCount, bool bHighPrio) { return NativeCall<bool, int, bool>(this, ASAAPI_CACHED_FUNCTION("UTexture2DArray.StreamIn(int,bool)"), NewMipCount, bHighPrio); }
	void GetResourceSizeEx(FResourceSizeEx& CumulativeResourceSize) { NativeCall<void, FResourceSizeEx&>(this, ASAAPI_CACHED_FUNCTION("UTexture2DArray.GetResourceSizeEx(FResourceSizeEx&)"), CumulativeResourceSize); }
};
