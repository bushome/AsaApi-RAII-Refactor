#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UTexture.h"

class UTextureRenderTarget : public UTexture
{
public:
	UTextureRenderTarget() = delete;
	~UTextureRenderTarget() = delete;
	UTextureRenderTarget(const UTextureRenderTarget&) = delete;
	UTextureRenderTarget& operator=(const UTextureRenderTarget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UTextureRenderTarget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UTextureRenderTarget"); }
	float& TargetGammaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UTextureRenderTarget.TargetGamma")); }
	BitFieldValue<bool, unsigned __int32> bUsedWithComputeMaterial() { return { this, ASAAPI_CACHED_BITFIELD("UTextureRenderTarget.bUsedWithComputeMaterial")}; }
	BitFieldValue<bool, unsigned __int32> bNeedsTwoCopies() { return { this, ASAAPI_CACHED_BITFIELD("UTextureRenderTarget.bNeedsTwoCopies")}; }
	BitFieldValue<bool, unsigned __int32> bCanCreateUAV() { return { this, ASAAPI_CACHED_BITFIELD("UTextureRenderTarget.bCanCreateUAV")}; }
	BitFieldValue<bool, unsigned __int32> bTargetArraySlicesIndependently() { return { this, ASAAPI_CACHED_BITFIELD("UTextureRenderTarget.bTargetArraySlicesIndependently")}; }
	BitFieldValue<bool, unsigned __int32> bSupportsRenderTargetScalabilityRules() { return { this, ASAAPI_CACHED_BITFIELD("UTextureRenderTarget.bSupportsRenderTargetScalabilityRules")}; }
	float GetDisplayGamma() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UTextureRenderTarget.GetDisplayGamma()")); }
	FTextureResource* CreateResource() { return NativeCall<FTextureResource*>(this, ASAAPI_CACHED_FUNCTION("UTextureRenderTarget.CreateResource()")); }
	FTextureRenderTargetResource* GameThread_GetRenderTargetResource() { return NativeCall<FTextureRenderTargetResource*>(this, ASAAPI_CACHED_FUNCTION("UTextureRenderTarget.GameThread_GetRenderTargetResource()")); }
	int GetNumMips() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UTextureRenderTarget.GetNumMips()")); }
	FTextureRenderTargetResource* GetRenderTargetResource() { return NativeCall<FTextureRenderTargetResource*>(this, ASAAPI_CACHED_FUNCTION("UTextureRenderTarget.GetRenderTargetResource()")); }
	bool IsSRGB() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UTextureRenderTarget.IsSRGB()")); }
	static float GetDefaultDisplayGamma() { return NativeCall<float>(nullptr, ASAAPI_CACHED_FUNCTION("UTextureRenderTarget.GetDefaultDisplayGamma()")); }
};
