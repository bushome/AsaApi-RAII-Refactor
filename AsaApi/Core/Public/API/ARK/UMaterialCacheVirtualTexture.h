#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include <API/UE/Math/Box2D.h>
#include "UTexture.h"

class UMaterialCacheVirtualTexture : public UTexture
{
public:
	UMaterialCacheVirtualTexture() = delete;
	~UMaterialCacheVirtualTexture() = delete;
	UMaterialCacheVirtualTexture(const UMaterialCacheVirtualTexture&) = delete;
	UMaterialCacheVirtualTexture& operator=(const UMaterialCacheVirtualTexture&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UMaterialCacheVirtualTexture"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UMaterialCacheVirtualTexture"); }
	TWeakObjectPtr<USceneComponent, FWeakObjectPtr>& OwningComponentField() { return *GetNativePointerField<TWeakObjectPtr<USceneComponent, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UMaterialCacheVirtualTexture.OwningComponent")); }
	bool& bSharedShadingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMaterialCacheVirtualTexture.bSharedShading")); }
	FTextureResource* CreateResource() { return NativeCall<FTextureResource*>(this, ASAAPI_CACHED_FUNCTION("UMaterialCacheVirtualTexture.CreateResource()")); }
	float GetSurfaceWidth() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UMaterialCacheVirtualTexture.GetSurfaceWidth()")); }
	void GetVirtualTextureBuildSettings(FVirtualTextureBuildSettings& OutSettings) { NativeCall<void, FVirtualTextureBuildSettings&>(this, ASAAPI_CACHED_FUNCTION("UMaterialCacheVirtualTexture.GetVirtualTextureBuildSettings(FVirtualTextureBuildSettings&)"), OutSettings); }
	void Unregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMaterialCacheVirtualTexture.Unregister()")); }
	FMaterialCacheVirtualTextureRenderProxy* CreateRenderProxy(const UE::Math::TBox2<float>& UVRegion, unsigned int UVCoordinateIndex) { return NativeCall<FMaterialCacheVirtualTextureRenderProxy*, const UE::Math::TBox2<float>&, unsigned int>(this, ASAAPI_CACHED_FUNCTION("UMaterialCacheVirtualTexture.CreateRenderProxy(UE::Math::TBox2<float>&,unsignedint)"), UVRegion, UVCoordinateIndex); }
	void RecreateAllocation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMaterialCacheVirtualTexture.RecreateAllocation()")); }
	unsigned int GetSurfaceArraySize() { return NativeCall<unsigned int>(this, ASAAPI_CACHED_FUNCTION("UMaterialCacheVirtualTexture.GetSurfaceArraySize()")); }
	float GetSurfaceDepth() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UMaterialCacheVirtualTexture.GetSurfaceDepth()")); }
	float GetSurfaceHeight() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UMaterialCacheVirtualTexture.GetSurfaceHeight()")); }
};
