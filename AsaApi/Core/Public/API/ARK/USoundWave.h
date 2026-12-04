#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "USoundBase.h"

struct USoundWave : public USoundBase
{
public:
	USoundWave() = delete;
	~USoundWave() = delete;
	USoundWave(const USoundWave&) = delete;
	USoundWave& operator=(const USoundWave&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("USoundWave"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("USoundWave"); }
	int& CompressionQualityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USoundWave.CompressionQuality")); }
	int& StreamingPriorityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USoundWave.StreamingPriority")); }
	FSoundModulationDefaultRoutingSettings& ModulationSettingsField() { return *GetNativePointerField<FSoundModulationDefaultRoutingSettings*>(this, ASAAPI_CACHED_FIELD("USoundWave.ModulationSettings")); }
	TArray<float, TSizedDefaultAllocator<32> >& FrequenciesToAnalyzeField() { return *GetNativePointerField<TArray<float, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("USoundWave.FrequenciesToAnalyze")); }
	FThreadSafeCounter& PrecacheStateField() { return *GetNativePointerField<FThreadSafeCounter*>(this, ASAAPI_CACHED_FIELD("USoundWave.PrecacheState")); }
	FThreadSafeCounter& NumSourcesPlayingField() { return *GetNativePointerField<FThreadSafeCounter*>(this, ASAAPI_CACHED_FIELD("USoundWave.NumSourcesPlaying")); }
	float& CachedSampleRateOverrideField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USoundWave.CachedSampleRateOverride")); }
	FString& SpokenTextField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("USoundWave.SpokenText")); }
	unsigned char& SubtitleColorIndexField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("USoundWave.SubtitleColorIndex")); }
	float& SubtitlePriorityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USoundWave.SubtitlePriority")); }
	float& VolumeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USoundWave.Volume")); }
	float& PitchField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USoundWave.Pitch")); }
	int& NumChannelsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USoundWave.NumChannels")); }
	int& SampleRateField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USoundWave.SampleRate")); }
	int& ResourceIDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USoundWave.ResourceID")); }
	int& TrackedMemoryUsageField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USoundWave.TrackedMemoryUsage")); }
	unsigned char*& CachedRealtimeFirstBufferField() { return *GetNativePointerField<unsigned char**>(this, ASAAPI_CACHED_FIELD("USoundWave.CachedRealtimeFirstBuffer")); }
	int& NumPrecacheFramesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USoundWave.NumPrecacheFrames")); }
	int& RawPCMDataSizeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USoundWave.RawPCMDataSize")); }
	unsigned char*& RawPCMDataField() { return *GetNativePointerField<unsigned char**>(this, ASAAPI_CACHED_FIELD("USoundWave.RawPCMData")); }
	FGuid& CompressedDataGuidField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("USoundWave.CompressedDataGuid")); }
	BitFieldValue<bool, unsigned char> bLooping() { return { this, ASAAPI_CACHED_BITFIELD("USoundWave.bLooping")}; }
	BitFieldValue<bool, unsigned char> bStreaming() { return { this, ASAAPI_CACHED_BITFIELD("USoundWave.bStreaming")}; }
	BitFieldValue<bool, unsigned char> bSeekableStreaming() { return { this, ASAAPI_CACHED_BITFIELD("USoundWave.bSeekableStreaming")}; }
	BitFieldValue<bool, unsigned char> bUseBinkAudio() { return { this, ASAAPI_CACHED_BITFIELD("USoundWave.bUseBinkAudio")}; }
	BitFieldValue<bool, unsigned char> bProcedural() { return { this, ASAAPI_CACHED_BITFIELD("USoundWave.bProcedural")}; }
	BitFieldValue<bool, unsigned char> bRequiresStopFade() { return { this, ASAAPI_CACHED_BITFIELD("USoundWave.bRequiresStopFade")}; }
	BitFieldValue<bool, unsigned char> bIsSourceBus() { return { this, ASAAPI_CACHED_BITFIELD("USoundWave.bIsSourceBus")}; }
	BitFieldValue<bool, unsigned char> bCanProcessAsync() { return { this, ASAAPI_CACHED_BITFIELD("USoundWave.bCanProcessAsync")}; }
	BitFieldValue<bool, unsigned char> bDynamicResource() { return { this, ASAAPI_CACHED_BITFIELD("USoundWave.bDynamicResource")}; }
	BitFieldValue<bool, unsigned char> bMature() { return { this, ASAAPI_CACHED_BITFIELD("USoundWave.bMature")}; }
	BitFieldValue<bool, unsigned char> bManualWordWrap() { return { this, ASAAPI_CACHED_BITFIELD("USoundWave.bManualWordWrap")}; }
	BitFieldValue<bool, unsigned char> bSingleLine() { return { this, ASAAPI_CACHED_BITFIELD("USoundWave.bSingleLine")}; }
	BitFieldValue<bool, unsigned char> bIsAmbisonics() { return { this, ASAAPI_CACHED_BITFIELD("USoundWave.bIsAmbisonics")}; }
	BitFieldValue<bool, unsigned char> bDecompressedFromOgg() { return { this, ASAAPI_CACHED_BITFIELD("USoundWave.bDecompressedFromOgg")}; }
	BitFieldValue<bool, unsigned char> bCachedSampleRateFromPlatformSettings() { return { this, ASAAPI_CACHED_BITFIELD("USoundWave.bCachedSampleRateFromPlatformSettings")}; }
	BitFieldValue<bool, unsigned char> bSampleRateManuallyReset() { return { this, ASAAPI_CACHED_BITFIELD("USoundWave.bSampleRateManuallyReset")}; }
	void SetNumFrames(unsigned int InNumFrames) { NativeCall<void, unsigned int>(this, ASAAPI_CACHED_FUNCTION("USoundWave.SetNumFrames(unsignedint)"), InNumFrames); }
	float GetSampleRateForCurrentPlatform() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("USoundWave.GetSampleRateForCurrentPlatform()")); }
	bool IsSeekable() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USoundWave.IsSeekable()")); }
	void RemoveAudioResource() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USoundWave.RemoveAudioResource()")); }
	bool HasCookedAmplitudeEnvelopeData() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USoundWave.HasCookedAmplitudeEnvelopeData()")); }
	void ReleaseCompressedAudio() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USoundWave.ReleaseCompressedAudio()")); }
	float GetSubtitlePriority() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("USoundWave.GetSubtitlePriority()")); }
	unsigned int GetNumChunks() { return NativeCall<unsigned int>(this, ASAAPI_CACHED_FUNCTION("USoundWave.GetNumChunks()")); }
	UCurveTable* GetCurveData() { return NativeCall<UCurveTable*>(this, ASAAPI_CACHED_FUNCTION("USoundWave.GetCurveData()")); }
	bool IsReadyForFinishDestroy() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USoundWave.IsReadyForFinishDestroy()")); }
	FString* GetDesc(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("USoundWave.GetDesc()"), result); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("USoundWave.Serialize(FArchive&)"), Ar); }
	void BeginGetCompressedData(FName Format, const FPlatformAudioCookOverrides* CompressionOverrides, const ITargetPlatform* InTargetPlatform) { NativeCall<void, FName, const FPlatformAudioCookOverrides*, const ITargetPlatform*>(this, ASAAPI_CACHED_FUNCTION("USoundWave.BeginGetCompressedData(FName,FPlatformAudioCookOverrides*,ITargetPlatform*)"), Format, CompressionOverrides, InTargetPlatform); }
	bool HasCompressedData(FName Format, ITargetPlatform* TargetPlatform) { return NativeCall<bool, FName, ITargetPlatform*>(this, ASAAPI_CACHED_FUNCTION("USoundWave.HasCompressedData(FName,ITargetPlatform*)"), Format, TargetPlatform); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USoundWave.BeginDestroy()")); }
	const unsigned char* GetResourceData() { return NativeCall<const unsigned char*>(this, ASAAPI_CACHED_FUNCTION("USoundWave.GetResourceData()")); }
	void InvalidateCompressedData(bool bFreeResources, bool bRebuildStreamingChunks) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("USoundWave.InvalidateCompressedData(bool,bool)"), bFreeResources, bRebuildStreamingChunks); }
	bool HasStreamingChunks() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USoundWave.HasStreamingChunks()")); }
	void SetSampleRate(unsigned int InSampleRate, bool bFromDecoders) { NativeCall<void, unsigned int, bool>(this, ASAAPI_CACHED_FUNCTION("USoundWave.SetSampleRate(unsignedint,bool)"), InSampleRate, bFromDecoders); }
	void FreeResources(bool bStopSoundsUsingThisResource) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USoundWave.FreeResources(bool)"), bStopSoundsUsingThisResource); }
	int GetResourceSizeForFormat(FName Format) { return NativeCall<int, FName>(this, ASAAPI_CACHED_FUNCTION("USoundWave.GetResourceSizeForFormat(FName)"), Format); }
	float GetDuration() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("USoundWave.GetDuration()")); }
	void OnBeginGenerate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USoundWave.OnBeginGenerate()")); }
	void OnEndGenerate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USoundWave.OnEndGenerate()")); }
	int GetResourceSize() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("USoundWave.GetResourceSize()")); }
	bool HasCookedFFTData() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USoundWave.HasCookedFFTData()")); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USoundWave.PostInitProperties()")); }
	void CacheInheritedLoadingBehavior() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USoundWave.CacheInheritedLoadingBehavior()")); }
	bool GetInterpolatedCookedEnvelopeDataForTime(float InTime, unsigned int& InOutLastIndex, float& OutAmplitude, bool bLoop) { return NativeCall<bool, float, unsigned int&, float&, bool>(this, ASAAPI_CACHED_FUNCTION("USoundWave.GetInterpolatedCookedEnvelopeDataForTime(float,unsignedint&,float&,bool)"), InTime, InOutLastIndex, OutAmplitude, bLoop); }
	FName GetExporterName() { using AsaReturnType = FName; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*>(this, ASAAPI_CACHED_FUNCTION("USoundWave.GetExporterName()"), AsaReturnPointer); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	bool IsProcedurallyGenerated() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USoundWave.IsProcedurallyGenerated()")); }
	void GetResourceSizeEx(FResourceSizeEx& CumulativeResourceSize) { NativeCall<void, FResourceSizeEx&>(this, ASAAPI_CACHED_FUNCTION("USoundWave.GetResourceSizeEx(FResourceSizeEx&)"), CumulativeResourceSize); }
	void FinishDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USoundWave.FinishDestroy()")); }
	int GeneratePCMData(unsigned char* PCMData, int SamplesNeeded) { return NativeCall<int, unsigned char*, int>(this, ASAAPI_CACHED_FUNCTION("USoundWave.GeneratePCMData(unsignedchar*,int)"), PCMData, SamplesNeeded); }
	bool InitAudioResource(FName Format) { return NativeCall<bool, FName>(this, ASAAPI_CACHED_FUNCTION("USoundWave.InitAudioResource(FName)"), Format); }
	void SerializeCuePoints(FArchive& Ar, bool bIsLoadingFromCookedArchive) { NativeCall<void, FArchive&, bool>(this, ASAAPI_CACHED_FUNCTION("USoundWave.SerializeCuePoints(FArchive&,bool)"), Ar, bIsLoadingFromCookedArchive); }
	bool CleanupDecompressor(bool bForceWait) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("USoundWave.CleanupDecompressor(bool)"), bForceWait); }
	bool IsPlayable() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USoundWave.IsPlayable()")); }
	unsigned int GetNumFrames() { return NativeCall<unsigned int>(this, ASAAPI_CACHED_FUNCTION("USoundWave.GetNumFrames()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USoundWave.PostLoad()")); }
	void RemovePlayingSource(const ISoundWaveClient*& Source) { NativeCall<void, const ISoundWaveClient*&>(this, ASAAPI_CACHED_FUNCTION("USoundWave.RemovePlayingSource(ISoundWaveClient*&)"), Source); }
	void AddPlayingSource(const ISoundWaveClient*& Source) { NativeCall<void, const ISoundWaveClient*&>(this, ASAAPI_CACHED_FUNCTION("USoundWave.AddPlayingSource(ISoundWaveClient*&)"), Source); }
	void SetError(const wchar_t* InErrorMsg) { NativeCall<void, const wchar_t*>(this, ASAAPI_CACHED_FUNCTION("USoundWave.SetError(wchar_t*)"), InErrorMsg); }
	bool IsStreaming(const wchar_t* PlatformName) { return NativeCall<bool, const wchar_t*>(this, ASAAPI_CACHED_FUNCTION("USoundWave.IsStreaming(wchar_t*)"), PlatformName); }
	FName GetRuntimeFormat() { using AsaReturnType = FName; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*>(this, ASAAPI_CACHED_FUNCTION("USoundWave.GetRuntimeFormat()"), AsaReturnPointer); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	bool LoadZerothChunk() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USoundWave.LoadZerothChunk()")); }
	bool SupportsSubtitles() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USoundWave.SupportsSubtitles()")); }
	unsigned int GetInterpolatedCookedEnvelopeDataForTimeInternal(float InTime, unsigned int StartingIndex, float& OutAmplitude, bool bLoop) { return NativeCall<unsigned int, float, unsigned int, float&, bool>(this, ASAAPI_CACHED_FUNCTION("USoundWave.GetInterpolatedCookedEnvelopeDataForTimeInternal(float,unsignedint,float&,bool)"), InTime, StartingIndex, OutAmplitude, bLoop); }
	void SerializeCookedPlatformData(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("USoundWave.SerializeCookedPlatformData(FArchive&)"), Ar); }
	bool HasError() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USoundWave.HasError()")); }
};
