#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct UMediaPlateComponent : public UActorComponent
{
public:
	UMediaPlateComponent() = delete;
	~UMediaPlateComponent() = delete;
	UMediaPlateComponent(const UMediaPlateComponent&) = delete;
	UMediaPlateComponent& operator=(const UMediaPlateComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UMediaPlateComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UMediaPlateComponent"); }

	bool& bPlayOnOpenField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMediaPlateComponent.bPlayOnOpen")); }
	bool& bAutoPlayField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMediaPlateComponent.bAutoPlay")); }
	bool& bEnableAudioField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMediaPlateComponent.bEnableAudio")); }
	float& StartTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMediaPlateComponent.StartTime")); }
	FMediaPlateResource& MediaPlateResourceField() { return *GetNativePointerField<FMediaPlateResource*>(this, ASAAPI_CACHED_FIELD("UMediaPlateComponent.MediaPlateResource")); }
	int& PlaylistIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UMediaPlateComponent.PlaylistIndex")); }
	FMediaSourceCacheSettings& CacheSettingsField() { return *GetNativePointerField<FMediaSourceCacheSettings*>(this, ASAAPI_CACHED_FIELD("UMediaPlateComponent.CacheSettings")); }
	bool& bIsMediaPlatePlayingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMediaPlateComponent.bIsMediaPlatePlaying")); }
	float& CurrentRateField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMediaPlateComponent.CurrentRate")); }
	bool& bPlayOnlyWhenVisibleField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMediaPlateComponent.bPlayOnlyWhenVisible")); }
	bool& bLoopField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMediaPlateComponent.bLoop")); }
	EMediaTextureVisibleMipsTiles& VisibleMipsTilesCalculationsField() { return *GetNativePointerField<EMediaTextureVisibleMipsTiles*>(this, ASAAPI_CACHED_FIELD("UMediaPlateComponent.VisibleMipsTilesCalculations")); }
	float& MipMapBiasField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMediaPlateComponent.MipMapBias")); }
	bool& bIsAspectRatioAutoField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMediaPlateComponent.bIsAspectRatioAuto")); }
	bool& bEnableMipMapUpscalingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMediaPlateComponent.bEnableMipMapUpscaling")); }
	int& MipLevelToUpscaleField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UMediaPlateComponent.MipLevelToUpscale")); }
	bool& bAdaptivePoleMipUpscalingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMediaPlateComponent.bAdaptivePoleMipUpscaling")); }
	float& LetterboxAspectRatioField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMediaPlateComponent.LetterboxAspectRatio")); }
	int& MatNumTexPerLayerField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UMediaPlateComponent.MatNumTexPerLayer")); }
	UE::Math::TVector2<double>& MeshRangeField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("UMediaPlateComponent.MeshRange")); }
	FMediaTextureResourceSettings& MediaTextureSettingsField() { return *GetNativePointerField<FMediaTextureResourceSettings*>(this, ASAAPI_CACHED_FIELD("UMediaPlateComponent.MediaTextureSettings")); }
	double& TimeWhenPlaybackPausedField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UMediaPlateComponent.TimeWhenPlaybackPaused")); }
	bool& bWantsToPlayWhenVisibleField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMediaPlateComponent.bWantsToPlayWhenVisible")); }
	bool& bResumeWhenOpenedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMediaPlateComponent.bResumeWhenOpened")); }
	void UpdateTextureLayers() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.UpdateTextureLayers()")); }
	void Open() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.Open()")); }
	bool IsAnyMediaTextureProxied() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.IsAnyMediaTextureProxied()")); }
	void Close() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.Close()")); }
	UMediaSource* ProxyGetMediaSourceFromIndex(int Index) { return NativeCall<UMediaSource*, int>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.ProxyGetMediaSourceFromIndex(int)"), Index); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	void RefreshMediaSoundComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.RefreshMediaSoundComponent()")); }
	bool PlayMediaSource(UMediaSource* InMediaSource, bool bInPlayOnOpen) { return NativeCall<bool, UMediaSource*, bool>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.PlayMediaSource(UMediaSource*,bool)"), InMediaSource, bInPlayOnOpen); }
	void ResumeWhenVisible() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.ResumeWhenVisible()")); }
	void ProxySetTextureBlend(int LayerIndex, int TextureIndex, float Blend) { NativeCall<void, int, int, float>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.ProxySetTextureBlend(int,int,float)"), LayerIndex, TextureIndex, Blend); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.OnRegister()")); }
	bool IsExternalControlAllowed() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.IsExternalControlAllowed()")); }
	const FMediaSourceCacheSettings& GetCacheSettings() { return NativeCall<const FMediaSourceCacheSettings&>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.GetCacheSettings()")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.OnUnregister()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.BeginPlay()")); }
	UMediaTexture* ProxyGetMediaTexture(int LayerIndex, int TextureIndex) { return NativeCall<UMediaTexture*, int, int>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.ProxyGetMediaTexture(int,int)"), LayerIndex, TextureIndex); }
	void UnregisterWithMediaTextureTracker() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.UnregisterWithMediaTextureTracker()")); }
	void ProxyReleaseMediaTexture(int LayerIndex, int TextureIndex) { NativeCall<void, int, int>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.ProxyReleaseMediaTexture(int,int)"), LayerIndex, TextureIndex); }
	void RefreshExternalMediaSource() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.RefreshExternalMediaSource()")); }
	void RefreshMediaPlateResource() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.RefreshMediaPlateResource()")); }
	void SwitchStates(EMediaPlateEventState State) { NativeCall<void, EMediaPlateEventState>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.SwitchStates(EMediaPlateEventState)"), State); }
	void UpdateLetterboxes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.UpdateLetterboxes()")); }
	void AddLetterboxes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.AddLetterboxes()")); }
	float GetProxyRate() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.GetProxyRate()")); }
	void OnComponentDestroyed(bool bDestroyingHierarchy) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.OnComponentDestroyed(bool)"), bDestroyingHierarchy); }
	static void SetMediaPlateResource_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.SetMediaPlateResource_WrapperImpl(void*,void*)"), Object, InValue); }
	void EndPlay(EEndPlayReason::Type InEndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.EndPlay(EEndPlayReason::Type)"), InEndPlayReason); }
	void RegisterWithMediaTextureTracker() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.RegisterWithMediaTextureTracker()")); }
	void TryActivateAspectRatioAuto() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.TryActivateAspectRatioAuto()")); }
	void SetAspectRatio(float AspectRatio) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.SetAspectRatio(float)"), AspectRatio); }
	bool SetProxyRate(float Rate) { return NativeCall<bool, float>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.SetProxyRate(float)"), Rate); }
	void StopClockSink() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.StopClockSink()")); }
	bool ProxySetAspectRatio(UMediaPlayer* InMediaPlayer) { return NativeCall<bool, UMediaPlayer*>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.ProxySetAspectRatio(UMediaPlayer*)"), InMediaPlayer); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent._getUObject()")); }
	bool IsVisible() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.IsVisible()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.BeginDestroy()")); }
	bool Previous() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.Previous()")); }
	bool Next() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.Next()")); }
	void SetNumberOfTextures(int NumTextures) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UMediaPlateComponent.SetNumberOfTextures(int)"), NumTextures); }
};
