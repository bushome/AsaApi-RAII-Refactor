#pragma once


struct UTexture : UStreamableRenderAsset
{
	// Fields

	FGuid& LightingGuidField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("UTexture.LightingGuid")); }
	int& LevelIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UTexture.LevelIndex")); }
	//FPerPlatformInt& LODBiasField() { return *GetNativePointerField<FPerPlatformInt*>(this, "UTexture.LODBias"); }
	TEnumAsByte<enum TextureFilter>& FilterField() { return *GetNativePointerField<TEnumAsByte<enum TextureFilter>*>(this, ASAAPI_CACHED_FIELD("UTexture.Filter")); }
	TEnumAsByte<enum TextureCookPlatformTilingSettings>& CookPlatformTilingSettingsField() { return *GetNativePointerField<TEnumAsByte<enum TextureCookPlatformTilingSettings>*>(this, ASAAPI_CACHED_FIELD("UTexture.CookPlatformTilingSettings")); }
	//FPerPlatformFloat& DownscaleField() { return *GetNativePointerField<FPerPlatformFloat*>(this, "UTexture.Downscale"); }
	//TArray<TObjectPtr<UAssetUserData>, TSizedDefaultAllocator<32> >& AssetUserDataField() { return *GetNativePointerField<TArray<TObjectPtr<UAssetUserData>, TSizedDefaultAllocator<32> >*>(this, "UTexture.AssetUserData"); }
	//FTextureResource*& PrivateResourceField() { return *GetNativePointerField<FTextureResource**>(this, "UTexture.PrivateResource"); }
	//FTextureResource*& PrivateResourceRenderThreadField() { return *GetNativePointerField<FTextureResource**>(this, "UTexture.PrivateResourceRenderThread"); }
	//FTextureResource*& PrivateResourceToDeleteField() { return *GetNativePointerField<FTextureResource**>(this, "UTexture.PrivateResourceToDelete"); }
	//TFieldPtrAccessor<FTextureResource>& ResourceField() { return *GetNativePointerField<TFieldPtrAccessor<FTextureResource>*>(this, "UTexture.Resource"); }
	//FTextureReference*& TextureReferenceField() { return *GetNativePointerField<FTextureReference**>(this, "UTexture.TextureReference"); }
	FRenderCommandFence& ReleaseFenceField() { return *GetNativePointerField<FRenderCommandFence*>(this, ASAAPI_CACHED_FIELD("UTexture.ReleaseFence")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> SRGB() { return { this, ASAAPI_CACHED_BITFIELD("UTexture.SRGB") }; }
	BitFieldValue<bool, unsigned __int32> bNoTiling() { return { this, ASAAPI_CACHED_BITFIELD("UTexture.bNoTiling") }; }
	BitFieldValue<bool, unsigned __int32> VirtualTextureStreaming() { return { this, ASAAPI_CACHED_BITFIELD("UTexture.VirtualTextureStreaming") }; }
	BitFieldValue<bool, unsigned __int32> CompressionYCoCg() { return { this, ASAAPI_CACHED_BITFIELD("UTexture.CompressionYCoCg") }; }
	BitFieldValue<bool, unsigned __int32> bNotOfflineProcessed() { return { this, ASAAPI_CACHED_BITFIELD("UTexture.bNotOfflineProcessed") }; }
	BitFieldValue<bool, unsigned __int32> bAsyncResourceReleaseHasBeenStarted() { return { this, ASAAPI_CACHED_BITFIELD("UTexture.bAsyncResourceReleaseHasBeenStarted") }; }

	// Functions

	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UTexture"); }
	const FString* GetAssetUserDataArray() { return NativeCall<const FString*>(this, ASAAPI_CACHED_FUNCTION("UTexture.GetAssetUserDataArray()")); }
	EMaterialValueType GetMaterialType() { return NativeCall<EMaterialValueType>(this, ASAAPI_CACHED_FUNCTION("UTexture.GetMaterialType()")); }
	FTextureResource* CreateResource() { return NativeCall<FTextureResource*>(this, ASAAPI_CACHED_FUNCTION("UTexture.CreateResource()")); }
	int GetCachedLODBias() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UTexture.GetCachedLODBias()")); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesUTexture();
	void Serialize(FStructuredArchiveRecord Record) { NativeCall<void, FStructuredArchiveRecord>(this, ASAAPI_CACHED_FUNCTION("UTexture.Serialize(FStructuredArchiveRecord)"), Record); }
	//void UTexture(const FObjectInitializer* ObjectInitializer) { NativeCall<void, const FObjectInitializer*>(this, "UTexture.UTexture(FObjectInitializer*)", ObjectInitializer); }
	const FTextureResource* GetResource() { return NativeCall<const FTextureResource*>(this, ASAAPI_CACHED_FUNCTION("UTexture.GetResource()")); }
	//void ~UTexture() { NativeCall<void>(this, "UTexture.~UTexture()"); }
	void ReleaseResource() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTexture.ReleaseResource()")); }
	void Serialize(FArchive* Ar) { NativeCall<void, FArchive*>(this, ASAAPI_CACHED_FUNCTION("UTexture.Serialize(FStructuredArchiveRecord)"), Ar); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTexture.PostLoad()")); }
	void BeginFinalReleaseResource() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTexture.BeginFinalReleaseResource()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTexture.BeginDestroy()")); }
	bool IsReadyForFinishDestroy() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UTexture.IsReadyForFinishDestroy()")); }
	void FinishDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTexture.FinishDestroy()")); }
	//void PreSave(FObjectPreSaveContext ObjectSaveContext) { NativeCall<void, FObjectPreSaveContext>(this, "UTexture.PreSave(FObjectPreSaveContext)", ObjectSaveContext); }
	unsigned int GetMipIoFilenameHash(const int MipIndex) { return NativeCall<unsigned int, const int>(this, ASAAPI_CACHED_FUNCTION("UTexture.GetMipIoFilenameHash(int)"), MipIndex); }
	bool DoesMipDataExist(const int MipIndex) { return NativeCall<bool, const int>(this, ASAAPI_CACHED_FUNCTION("UTexture.DoesMipDataExist(int)"), MipIndex); }
	bool HasPendingRenderResourceInitialization() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UTexture.HasPendingRenderResourceInitialization()")); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// bool HasPendingLODTransition();
	float GetLastRenderTimeForStreaming() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UTexture.GetLastRenderTimeForStreaming()")); }
	void InvalidateLastRenderTimeForStreaming() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTexture.InvalidateLastRenderTimeForStreaming()")); }
	bool ShouldMipLevelsBeForcedResident() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UTexture.ShouldMipLevelsBeForcedResident()")); }
	static void CancelPendingTextureStreaming() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("UTexture.CancelPendingTextureStreaming()")); }
	static const wchar_t* GetTextureGroupString(TextureGroup InGroup) { return NativeCall<const wchar_t*, TextureGroup>(nullptr, ASAAPI_CACHED_FUNCTION("UTexture.GetTextureGroupString(TextureGroup)"), InGroup); }
	static UEnum* GetPixelFormatEnum() { return NativeCall<UEnum*>(nullptr, ASAAPI_CACHED_FUNCTION("UTexture.GetPixelFormatEnum()")); }
	void PostCDOContruct() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTexture.PostCDOContruct()")); }
	void AddAssetUserData(UAssetUserData* InUserData) { NativeCall<void, UAssetUserData*>(this, ASAAPI_CACHED_FUNCTION("UTexture.AddAssetUserData(UAssetUserData*)"), InUserData); }
	UAssetUserData* GetAssetUserDataOfClass(TSubclassOf<UAssetUserData> InUserDataClass) { return NativeCall<UAssetUserData*, TSubclassOf<UAssetUserData>>(this, ASAAPI_CACHED_FUNCTION("UTexture.GetAssetUserDataOfClass(TSubclassOf<UAssetUserData>)"), InUserDataClass); }
	void RemoveUserDataOfClass(TSubclassOf<UAssetUserData> InUserDataClass) { NativeCall<void, TSubclassOf<UAssetUserData>>(this, ASAAPI_CACHED_FUNCTION("UTexture.RemoveUserDataOfClass(TSubclassOf<UAssetUserData>)"), InUserDataClass); }
	FStreamableRenderResourceState* GetResourcePostInitState(FStreamableRenderResourceState* result, const FTexturePlatformData* PlatformData, bool bAllowStreaming, int MinRequestMipCount, int MaxMipCount, bool bSkipCanBeLoaded) { return NativeCall<FStreamableRenderResourceState*, FStreamableRenderResourceState*, const FTexturePlatformData*, bool, int, int, bool>(this, ASAAPI_CACHED_FUNCTION("UTexture.GetResourcePostInitState(FTexturePlatformData*,bool,int,int,bool)"), result, PlatformData, bAllowStreaming, MinRequestMipCount, MaxMipCount, bSkipCanBeLoaded); }
	void GetVirtualTextureBuildSettings(FVirtualTextureBuildSettings* OutSettings) { NativeCall<void, FVirtualTextureBuildSettings*>(this, ASAAPI_CACHED_FUNCTION("UTexture.GetVirtualTextureBuildSettings(FVirtualTextureBuildSettings&)"), OutSettings); }
	void SerializeCookedPlatformData(FArchive* Ar) { NativeCall<void, FArchive*>(this, ASAAPI_CACHED_FUNCTION("UTexture.SerializeCookedPlatformData(FArchive&,bool)"), Ar); }
	unsigned int GetSurfaceArraySize() { return NativeCall<unsigned int>(this, ASAAPI_CACHED_FUNCTION("UTexture.GetSurfaceArraySize()")); }
	float GetSurfaceDepth() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UTexture.GetSurfaceDepth()")); }
	float GetSurfaceHeight() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UTexture.GetSurfaceHeight()")); }
	float GetSurfaceWidth() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UTexture.GetSurfaceWidth()")); }
	ETextureClass GetTextureClass() { return NativeCall<ETextureClass>(this, ASAAPI_CACHED_FUNCTION("UTexture.GetTextureClass()")); }

	static UClass* StaticClass() { return AsaApi::ResolveClass("UTexture"); }
};