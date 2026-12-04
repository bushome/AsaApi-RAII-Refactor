#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class UTransformProviderData : public UObject
{
public:
	UTransformProviderData() = delete;
	~UTransformProviderData() = delete;
	UTransformProviderData(const UTransformProviderData&) = delete;
	UTransformProviderData& operator=(const UTransformProviderData&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UTransformProviderData"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UTransformProviderData"); }
	bool IsGpuOnly() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UTransformProviderData.IsGpuOnly()")); }
	void SubmitChanges() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTransformProviderData.SubmitChanges()")); }
	bool UsesSkeletonBatching() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UTransformProviderData.UsesSkeletonBatching()")); }
	bool IsEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UTransformProviderData.IsEnabled()")); }
	unsigned int GetUniqueAnimationCount() { return NativeCall<unsigned int>(this, ASAAPI_CACHED_FUNCTION("UTransformProviderData.GetUniqueAnimationCount()")); }
	bool GetAnimationBounds(unsigned int AnimationIndex, FRenderBounds& OutBounds) { return NativeCall<bool, unsigned int, FRenderBounds&>(this, ASAAPI_CACHED_FUNCTION("UTransformProviderData.GetAnimationBounds(unsignedint,FRenderBounds&)"), AnimationIndex, OutBounds); }
	const FGuid& GetTransformProviderID() { return NativeCall<const FGuid&>(this, ASAAPI_CACHED_FUNCTION("UTransformProviderData.GetTransformProviderID()")); }
	bool IsCompiling() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UTransformProviderData.IsCompiling()")); }
	FTransformProviderRenderProxy* CreateRenderProxy(FInstancedSkinningSceneExtensionProxy* ExtensionSceneProxy) { return NativeCall<FTransformProviderRenderProxy*, FInstancedSkinningSceneExtensionProxy*>(this, ASAAPI_CACHED_FUNCTION("UTransformProviderData.CreateRenderProxy(FInstancedSkinningSceneExtensionProxy*)"), ExtensionSceneProxy); }
	UTransformProviderData* GetRootTransformProvider() { return NativeCall<UTransformProviderData*>(this, ASAAPI_CACHED_FUNCTION("UTransformProviderData.GetRootTransformProvider()")); }
	bool HasAnimationBounds() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UTransformProviderData.HasAnimationBounds()")); }
};
