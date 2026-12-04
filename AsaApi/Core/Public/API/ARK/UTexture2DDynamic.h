#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UTexture.h"

class UTexture2DDynamic : public UTexture
{
public:
	UTexture2DDynamic() = delete;
	~UTexture2DDynamic() = delete;
	UTexture2DDynamic(const UTexture2DDynamic&) = delete;
	UTexture2DDynamic& operator=(const UTexture2DDynamic&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UTexture2DDynamic"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UTexture2DDynamic"); }
	int& SizeXField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UTexture2DDynamic.SizeX")); }
	int& SizeYField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UTexture2DDynamic.SizeY")); }
	int& NumMipsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UTexture2DDynamic.NumMips")); }
	BitFieldValue<bool, unsigned char> bIsResolveTarget() { return { this, ASAAPI_CACHED_BITFIELD("UTexture2DDynamic.bIsResolveTarget")}; }
	unsigned int GetSurfaceArraySize() { return NativeCall<unsigned int>(this, ASAAPI_CACHED_FUNCTION("UTexture2DDynamic.GetSurfaceArraySize()")); }
	float GetSurfaceWidth() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UTexture2DDynamic.GetSurfaceWidth()")); }
	float GetSurfaceDepth() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UTexture2DDynamic.GetSurfaceDepth()")); }
	float GetSurfaceHeight() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UTexture2DDynamic.GetSurfaceHeight()")); }
	FTextureResource* CreateResource() { return NativeCall<FTextureResource*>(this, ASAAPI_CACHED_FUNCTION("UTexture2DDynamic.CreateResource()")); }
};
