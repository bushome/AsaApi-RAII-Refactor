#pragma once
#include "BulkForward.h"
#include "AHideActorList.h"

struct ASkyBoxLoader : public AHideActorList
{
public:
	ASkyBoxLoader() = delete;
	~ASkyBoxLoader() = delete;
	ASkyBoxLoader(const ASkyBoxLoader&) = delete;
	ASkyBoxLoader& operator=(const ASkyBoxLoader&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ASkyBoxLoader"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ASkyBoxLoader"); }

	TArray<UTexture2D*, TSizedDefaultAllocator<32> >& LoadedSkyTexturesField() { return *GetNativePointerField<TArray<UTexture2D*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ASkyBoxLoader.LoadedSkyTextures")); }
	TArray<UTexture2D*, TSizedDefaultAllocator<32> >& LoadedFogScatterTexturesField() { return *GetNativePointerField<TArray<UTexture2D*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ASkyBoxLoader.LoadedFogScatterTextures")); }
	TArray<UTexture2D*, TSizedDefaultAllocator<32> >& LoadedFogLossTexturesField() { return *GetNativePointerField<TArray<UTexture2D*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ASkyBoxLoader.LoadedFogLossTextures")); }
	bool& bHasProcessedAnyField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ASkyBoxLoader.bHasProcessedAny")); }
	void FinishTextureLoads() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ASkyBoxLoader.FinishTextureLoads()")); }
	void LoadResource(int TextureIndex, int ResourceIndex) { NativeCall<void, int, int>(this, ASAAPI_CACHED_FUNCTION("ASkyBoxLoader.LoadResource(int,int)"), TextureIndex, ResourceIndex); }
	bool LoadSkyTextureIndexArray(const TArray<int, TSizedDefaultAllocator<32> >& TextureIndices) { return NativeCall<bool, const TArray<int, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("ASkyBoxLoader.LoadSkyTextureIndexArray(TArray<int,TSizedDefaultAllocator<32>>&)"), TextureIndices); }
	void RequestAsyncLoad(const FSoftObjectPath& AssetRef, int TextureIndex, int ResourceIndex) { NativeCall<void, const FSoftObjectPath&, int, int>(this, ASAAPI_CACHED_FUNCTION("ASkyBoxLoader.RequestAsyncLoad(FSoftObjectPath&,int,int)"), AssetRef, TextureIndex, ResourceIndex); }
	void K2_OnTextureIndicesLoaded(const TArray<int, TSizedDefaultAllocator<32> >& TextureIndices) { NativeCall<void, const TArray<int, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("ASkyBoxLoader.K2_OnTextureIndicesLoaded(TArray<int,TSizedDefaultAllocator<32>>&)"), TextureIndices); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ASkyBoxLoader.BeginPlay()")); }
	void AsyncLoadComplete(const FSoftObjectPath& InAssetReference, int TextureIndex, int ResourceIndex) { NativeCall<void, const FSoftObjectPath&, int, int>(this, ASAAPI_CACHED_FUNCTION("ASkyBoxLoader.AsyncLoadComplete(FSoftObjectPath&,int,int)"), InAssetReference, TextureIndex, ResourceIndex); }
	bool SetSkyTextureIndices(int Texture0, int Texture1) { return NativeCall<bool, int, int>(this, ASAAPI_CACHED_FUNCTION("ASkyBoxLoader.SetSkyTextureIndices(int,int)"), Texture0, Texture1); }
	bool LoadSkyTextureIndex(int TextureIdx) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("ASkyBoxLoader.LoadSkyTextureIndex(int)"), TextureIdx); }
};
