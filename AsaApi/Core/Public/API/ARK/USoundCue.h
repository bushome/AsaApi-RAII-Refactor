#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "USoundBase.h"

struct USoundCue : public USoundBase
{
public:
	USoundCue() = delete;
	~USoundCue() = delete;
	USoundCue(const USoundCue&) = delete;
	USoundCue& operator=(const USoundCue&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("USoundCue"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("USoundCue"); }
	float& VolumeMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USoundCue.VolumeMultiplier")); }
	float& PitchMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USoundCue.PitchMultiplier")); }
	FSoundAttenuationSettings& AttenuationOverridesField() { return *GetNativePointerField<FSoundAttenuationSettings*>(this, ASAAPI_CACHED_FIELD("USoundCue.AttenuationOverrides")); }
	unsigned char& SubtitleColorIndexField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("USoundCue.SubtitleColorIndex")); }
	FSoftObjectPath& AnimTextureField() { return *GetNativePointerField<FSoftObjectPath*>(this, ASAAPI_CACHED_FIELD("USoundCue.AnimTexture")); }
	float& SubtitlePriorityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USoundCue.SubtitlePriority")); }
	float& MaxAudibleDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USoundCue.MaxAudibleDistance")); }
	int& CookedQualityIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USoundCue.CookedQualityIndex")); }
	FDelegateHandle& OnPostEngineInitHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("USoundCue.OnPostEngineInitHandle")); }
	BitFieldValue<bool, unsigned char> bPrimeOnLoad() { return { this, ASAAPI_CACHED_BITFIELD("USoundCue.bPrimeOnLoad")}; }
	BitFieldValue<bool, unsigned char> bOverrideAttenuation() { return { this, ASAAPI_CACHED_BITFIELD("USoundCue.bOverrideAttenuation")}; }
	BitFieldValue<bool, unsigned char> bExcludeFromRandomNodeBranchCulling() { return { this, ASAAPI_CACHED_BITFIELD("USoundCue.bExcludeFromRandomNodeBranchCulling")}; }
	BitFieldValue<bool, unsigned char> bHasPlayWhenSilent() { return { this, ASAAPI_CACHED_BITFIELD("USoundCue.bHasPlayWhenSilent")}; }
	BitFieldValue<bool, unsigned char> bHasAttenuationNode() { return { this, ASAAPI_CACHED_BITFIELD("USoundCue.bHasAttenuationNode")}; }
	BitFieldValue<bool, unsigned char> bHasAttenuationNodeInitialized() { return { this, ASAAPI_CACHED_BITFIELD("USoundCue.bHasAttenuationNodeInitialized")}; }
	BitFieldValue<bool, unsigned char> bShouldApplyInteriorVolumes() { return { this, ASAAPI_CACHED_BITFIELD("USoundCue.bShouldApplyInteriorVolumes")}; }
	BitFieldValue<bool, unsigned char> bShouldApplyInteriorVolumesCached() { return { this, ASAAPI_CACHED_BITFIELD("USoundCue.bShouldApplyInteriorVolumesCached")}; }
	BitFieldValue<bool, unsigned char> bIsRetainingAudio() { return { this, ASAAPI_CACHED_BITFIELD("USoundCue.bIsRetainingAudio")}; }
	float GetVolumeMultiplier() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("USoundCue.GetVolumeMultiplier()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("USoundCue.Serialize(FArchive&)"), Ar); }
	void PrimeSoundCue() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USoundCue.PrimeSoundCue()")); }
	static void StaticAudioQualityChanged(int NewQualityLevel) { NativeCall<void, int>(nullptr, ASAAPI_CACHED_FUNCTION("USoundCue.StaticAudioQualityChanged(int)"), NewQualityLevel); }
	void OnPostEngineInit() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USoundCue.OnPostEngineInit()")); }
	bool IsAttenuationSettingsEditable() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USoundCue.IsAttenuationSettingsEditable()")); }
	float ComputeMaxDistance() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("USoundCue.ComputeMaxDistance()")); }
	float GetMaxDistance() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("USoundCue.GetMaxDistance()")); }
	float GetPitchMultiplier() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("USoundCue.GetPitchMultiplier()")); }
	bool IsPlayWhenSilent() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USoundCue.IsPlayWhenSilent()")); }
	FString* GetDesc(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("USoundCue.GetDesc()"), result); }
	void CacheAggregateValues() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USoundCue.CacheAggregateValues()")); }
	bool HasCookedAmplitudeEnvelopeData() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USoundCue.HasCookedAmplitudeEnvelopeData()")); }
	float GetSubtitlePriority() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("USoundCue.GetSubtitlePriority()")); }
	int GetResourceSizeForFormat(FName Format) { return NativeCall<int, FName>(this, ASAAPI_CACHED_FUNCTION("USoundCue.GetResourceSizeForFormat(FName)"), Format); }
	float GetDuration() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("USoundCue.GetDuration()")); }
	const FSoundAttenuationSettings* GetAttenuationSettingsToApply() { return NativeCall<const FSoundAttenuationSettings*>(this, ASAAPI_CACHED_FUNCTION("USoundCue.GetAttenuationSettingsToApply()")); }
	bool CanBeClusterRoot() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USoundCue.CanBeClusterRoot()")); }
	bool ShouldApplyInteriorVolumes() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USoundCue.ShouldApplyInteriorVolumes()")); }
	bool HasCookedFFTData() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USoundCue.HasCookedFFTData()")); }
	bool IsPlayable() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USoundCue.IsPlayable()")); }
	bool CanBeInCluster() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USoundCue.CanBeInCluster()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USoundCue.BeginDestroy()")); }
	void EvaluateNodes(bool bAddToRoot) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USoundCue.EvaluateNodes(bool)"), bAddToRoot); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USoundCue.PostLoad()")); }
};
