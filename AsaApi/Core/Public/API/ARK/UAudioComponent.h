#pragma once
#include "BulkForward.h"
#include "USceneComponent.h"

struct UAudioComponent : public USceneComponent
{
public:
	UAudioComponent() = delete;
	~UAudioComponent() = delete;
	UAudioComponent(const UAudioComponent&) = delete;
	UAudioComponent& operator=(const UAudioComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UAudioComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UAudioComponent"); }

	unsigned int& AudioDeviceIDField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.AudioDeviceID")); }
	FName& AudioComponentUserIDField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.AudioComponentUserID")); }
	float& PitchModulationMinField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.PitchModulationMin")); }
	float& PitchModulationMaxField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.PitchModulationMax")); }
	float& VolumeModulationMinField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.VolumeModulationMin")); }
	float& VolumeModulationMaxField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.VolumeModulationMax")); }
	float& VolumeMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.VolumeMultiplier")); }
	int& EnvelopeFollowerAttackTimeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.EnvelopeFollowerAttackTime")); }
	int& EnvelopeFollowerReleaseTimeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.EnvelopeFollowerReleaseTime")); }
	float& PriorityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.Priority")); }
	float& SubtitlePriorityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.SubtitlePriority")); }
	float& PitchMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.PitchMultiplier")); }
	float& LowPassFilterFrequencyField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.LowPassFilterFrequency")); }
	float& HighPassFilterFrequencyField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.HighPassFilterFrequency")); }
	int& ActiveCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.ActiveCount")); }
	FSoundAttenuationSettings& AttenuationOverridesField() { return *GetNativePointerField<FSoundAttenuationSettings*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.AttenuationOverrides")); }
	float& OcclusionCheckIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.OcclusionCheckInterval")); }
	float& TimeAudioComponentPlayedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.TimeAudioComponentPlayed")); }
	float& FadeInTimeDurationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.FadeInTimeDuration")); }
	EAttachmentRule& AutoAttachLocationRuleField() { return *GetNativePointerField<EAttachmentRule*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.AutoAttachLocationRule")); }
	EAttachmentRule& AutoAttachRotationRuleField() { return *GetNativePointerField<EAttachmentRule*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.AutoAttachRotationRule")); }
	EAttachmentRule& AutoAttachScaleRuleField() { return *GetNativePointerField<EAttachmentRule*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.AutoAttachScaleRule")); }
	FSoundModulationDefaultRoutingSettings& ModulationRoutingField() { return *GetNativePointerField<FSoundModulationDefaultRoutingSettings*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.ModulationRouting")); }
	FOnAudioPlayStateChanged& OnAudioPlayStateChangedField() { return *GetNativePointerField<FOnAudioPlayStateChanged*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.OnAudioPlayStateChanged")); }
	FOnAudioVirtualizationChanged& OnAudioVirtualizationChangedField() { return *GetNativePointerField<FOnAudioVirtualizationChanged*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.OnAudioVirtualizationChanged")); }
	FOnAudioFinished& OnAudioFinishedField() { return *GetNativePointerField<FOnAudioFinished*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.OnAudioFinished")); }
	FOnAudioPlaybackPercent& OnAudioPlaybackPercentField() { return *GetNativePointerField<FOnAudioPlaybackPercent*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.OnAudioPlaybackPercent")); }
	FOnAudioSingleEnvelopeValue& OnAudioSingleEnvelopeValueField() { return *GetNativePointerField<FOnAudioSingleEnvelopeValue*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.OnAudioSingleEnvelopeValue")); }
	FOnAudioMultiEnvelopeValue& OnAudioMultiEnvelopeValueField() { return *GetNativePointerField<FOnAudioMultiEnvelopeValue*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.OnAudioMultiEnvelopeValue")); }
	FOnQueueSubtitles& OnQueueSubtitlesField() { return *GetNativePointerField<FOnQueueSubtitles*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.OnQueueSubtitles")); }
	TWeakObjectPtr<USceneComponent, FWeakObjectPtr>& AutoAttachParentField() { return *GetNativePointerField<TWeakObjectPtr<USceneComponent, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.AutoAttachParent")); }
	FName& AutoAttachSocketNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.AutoAttachSocketName")); }
	unsigned __int64& AudioComponentIDField() { return *GetNativePointerField<unsigned __int64*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.AudioComponentID")); }
	unsigned int& LastSoundPlayOrderField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.LastSoundPlayOrder")); }
	float& RetriggerTimeSinceLastUpdateField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.RetriggerTimeSinceLastUpdate")); }
	float& RetriggerUpdateIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.RetriggerUpdateInterval")); }
	UE::Math::TVector<double>& SavedAutoAttachRelativeLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.SavedAutoAttachRelativeLocation")); }
	UE::Math::TRotator<double>& SavedAutoAttachRelativeRotationField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.SavedAutoAttachRelativeRotation")); }
	UE::Math::TVector<double>& SavedAutoAttachRelativeScale3DField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.SavedAutoAttachRelativeScale3D")); }
	bool& bShouldSourceBufferListenerZeroBufferField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.bShouldSourceBufferListenerZeroBuffer")); }
	FRandomStream& RandomStreamField() { return *GetNativePointerField<FRandomStream*>(this, ASAAPI_CACHED_FIELD("UAudioComponent.RandomStream")); }
	BitFieldValue<bool, unsigned char> bAutoDestroy() { return { this, ASAAPI_CACHED_BITFIELD("UAudioComponent.bAutoDestroy")}; }
	BitFieldValue<bool, unsigned char> bStopWhenOwnerDestroyed() { return { this, ASAAPI_CACHED_BITFIELD("UAudioComponent.bStopWhenOwnerDestroyed")}; }
	BitFieldValue<bool, unsigned char> bShouldRemainActiveIfDropped() { return { this, ASAAPI_CACHED_BITFIELD("UAudioComponent.bShouldRemainActiveIfDropped")}; }
	BitFieldValue<bool, unsigned char> bAllowSpatialization() { return { this, ASAAPI_CACHED_BITFIELD("UAudioComponent.bAllowSpatialization")}; }
	BitFieldValue<bool, unsigned char> bOverrideAttenuation() { return { this, ASAAPI_CACHED_BITFIELD("UAudioComponent.bOverrideAttenuation")}; }
	BitFieldValue<bool, unsigned char> bOverrideSubtitlePriority() { return { this, ASAAPI_CACHED_BITFIELD("UAudioComponent.bOverrideSubtitlePriority")}; }
	BitFieldValue<bool, unsigned char> bIsUISound() { return { this, ASAAPI_CACHED_BITFIELD("UAudioComponent.bIsUISound")}; }
	BitFieldValue<bool, unsigned char> bEnableLowPassFilter() { return { this, ASAAPI_CACHED_BITFIELD("UAudioComponent.bEnableLowPassFilter")}; }
	BitFieldValue<bool, unsigned char> bEnableHighPassFilter() { return { this, ASAAPI_CACHED_BITFIELD("UAudioComponent.bEnableHighPassFilter")}; }
	BitFieldValue<bool, unsigned char> bOverridePriority() { return { this, ASAAPI_CACHED_BITFIELD("UAudioComponent.bOverridePriority")}; }
	BitFieldValue<bool, unsigned char> bSuppressSubtitles() { return { this, ASAAPI_CACHED_BITFIELD("UAudioComponent.bSuppressSubtitles")}; }
	BitFieldValue<bool, unsigned char> bCanPlayMultipleInstances() { return { this, ASAAPI_CACHED_BITFIELD("UAudioComponent.bCanPlayMultipleInstances")}; }
	BitFieldValue<bool, unsigned char> bDisableParameterUpdatesWhilePlaying() { return { this, ASAAPI_CACHED_BITFIELD("UAudioComponent.bDisableParameterUpdatesWhilePlaying")}; }
	BitFieldValue<bool, unsigned char> bPreviewComponent() { return { this, ASAAPI_CACHED_BITFIELD("UAudioComponent.bPreviewComponent")}; }
	BitFieldValue<bool, unsigned char> bIgnoreForFlushing() { return { this, ASAAPI_CACHED_BITFIELD("UAudioComponent.bIgnoreForFlushing")}; }
	BitFieldValue<bool, unsigned char> bAlwaysPlay() { return { this, ASAAPI_CACHED_BITFIELD("UAudioComponent.bAlwaysPlay")}; }
	BitFieldValue<bool, unsigned char> bIsMusic() { return { this, ASAAPI_CACHED_BITFIELD("UAudioComponent.bIsMusic")}; }
	BitFieldValue<bool, unsigned char> bReverb() { return { this, ASAAPI_CACHED_BITFIELD("UAudioComponent.bReverb")}; }
	BitFieldValue<bool, unsigned char> bCenterChannelOnly() { return { this, ASAAPI_CACHED_BITFIELD("UAudioComponent.bCenterChannelOnly")}; }
	BitFieldValue<bool, unsigned char> bIsPreviewSound() { return { this, ASAAPI_CACHED_BITFIELD("UAudioComponent.bIsPreviewSound")}; }
	BitFieldValue<bool, unsigned char> bIsPaused() { return { this, ASAAPI_CACHED_BITFIELD("UAudioComponent.bIsPaused")}; }
	BitFieldValue<bool, unsigned char> bIsVirtualized() { return { this, ASAAPI_CACHED_BITFIELD("UAudioComponent.bIsVirtualized")}; }
	BitFieldValue<bool, unsigned char> bIsFadingOut() { return { this, ASAAPI_CACHED_BITFIELD("UAudioComponent.bIsFadingOut")}; }
	BitFieldValue<bool, unsigned char> bSuppressSubmix() { return { this, ASAAPI_CACHED_BITFIELD("UAudioComponent.bSuppressSubmix")}; }
	BitFieldValue<bool, unsigned char> bAutoManageAttachment() { return { this, ASAAPI_CACHED_BITFIELD("UAudioComponent.bAutoManageAttachment")}; }
	BitFieldValue<bool, unsigned char> bDidAutoAttach() { return { this, ASAAPI_CACHED_BITFIELD("UAudioComponent.bDidAutoAttach")}; }
	BitFieldValue<bool, unsigned char> bCreatedForALocalController() { return { this, ASAAPI_CACHED_BITFIELD("UAudioComponent.bCreatedForALocalController")}; }
	bool GetCookedEnvelopeData(float& OutEnvelopeData) { return NativeCall<bool, float&>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.GetCookedEnvelopeData(float&)"), OutEnvelopeData); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.OnUnregister()")); }
	void SetLowPassFilterFrequency(float InLowPassFilterFrequency) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.SetLowPassFilterFrequency(float)"), InLowPassFilterFrequency); }
	void FadeOut(float FadeOutDuration, float FadeVolumeLevel, EAudioFaderCurve FadeCurve) { NativeCall<void, float, float, EAudioFaderCurve>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.FadeOut(float,float,EAudioFaderCurve)"), FadeOutDuration, FadeVolumeLevel, FadeCurve); }
	USoundBase* GetSound() { return NativeCall<USoundBase*>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.GetSound()")); }
	unsigned __int64 GetInstanceOwnerID() { return NativeCall<unsigned __int64>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.GetInstanceOwnerID()")); }
	void SetAudioBusSendPreEffect(UAudioBus* AudioBus, float AudioBusSendLevel) { NativeCall<void, UAudioBus*, float>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.SetAudioBusSendPreEffect(UAudioBus*,float)"), AudioBus, AudioBusSendLevel); }
	void SetSubmixSend(USoundSubmixBase* Submix, float SendLevel) { NativeCall<void, USoundSubmixBase*, float>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.SetSubmixSend(USoundSubmixBase*,float)"), Submix, SendLevel); }
	void SetLowPassFilterEnabled(bool InLowPassFilterEnabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.SetLowPassFilterEnabled(bool)"), InLowPassFilterEnabled); }
	void PlayQuantized(const UObject* WorldContextObject, UQuartzClockHandle*& InClockHandle, FQuartzQuantizationBoundary& InQuantizationBoundary, const FOnQuartzCommandEventBP& InDelegate, float InStartTime, float InFadeInDuration, float InFadeVolumeLevel, EAudioFaderCurve InFadeCurve) { NativeCall<void, const UObject*, UQuartzClockHandle*&, FQuartzQuantizationBoundary&, const FOnQuartzCommandEventBP&, float, float, float, EAudioFaderCurve>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.PlayQuantized(UObject*,UQuartzClockHandle*&,FQuartzQuantizationBoundary&,FOnQuartzCommandEventBP&,float,float,float,EAudioFaderCurve)"), WorldContextObject, InClockHandle, InQuantizationBoundary, InDelegate, InStartTime, InFadeInDuration, InFadeVolumeLevel, InFadeCurve); }
	void SetIntParameter(FName InName, int InInt) { NativeCall<void, FName, int>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.SetIntParameter(FName,int)"), InName, InInt); }
	void BroadcastPlayState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.BroadcastPlayState()")); }
	void SetVolumeMultiplier(float NewVolumeMultiplier) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.SetVolumeMultiplier(float)"), NewVolumeMultiplier); }
	void Play(float StartTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.Play(float)"), StartTime); }
	float GetAudioTimeSeconds() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.GetAudioTimeSeconds()")); }
	void AdjustVolumeInternal(float AdjustVolumeDuration, float AdjustVolumeLevel, bool bInIsFadeOut, EAudioFaderCurve FadeCurve) { NativeCall<void, float, float, bool, EAudioFaderCurve>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.AdjustVolumeInternal(float,float,bool,EAudioFaderCurve)"), AdjustVolumeDuration, AdjustVolumeLevel, bInIsFadeOut, FadeCurve); }
	void FadeIn(float FadeInDuration, float FadeVolumeLevel, float StartTime, EAudioFaderCurve FadeCurve) { NativeCall<void, float, float, float, EAudioFaderCurve>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.FadeIn(float,float,float,EAudioFaderCurve)"), FadeInDuration, FadeVolumeLevel, StartTime, FadeCurve); }
	FString* GetDetailedInfoInternal(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.GetDetailedInfoInternal()"), result); }
	EAudioComponentPlayState GetPlayState() { return NativeCall<EAudioComponentPlayState>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.GetPlayState()")); }
	void CancelAutoAttachment(bool bDetachFromParent, const UWorld* MyWorld) { NativeCall<void, bool, const UWorld*>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.CancelAutoAttachment(bool,UWorld*)"), bDetachFromParent, MyWorld); }
	bool IsReadyForOwnerToAutoDestroy() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.IsReadyForOwnerToAutoDestroy()")); }
	static UAudioComponent* GetAudioComponentFromID(unsigned __int64 AudioComponentID) { return NativeCall<UAudioComponent*, unsigned __int64>(nullptr, ASAAPI_CACHED_FUNCTION("UAudioComponent.GetAudioComponentFromID(unsigned__int64)"), AudioComponentID); }
	void SetSourceBusSendPostEffect(USoundSourceBus* SoundSourceBus, float SourceBusSendLevel) { NativeCall<void, USoundSourceBus*, float>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.SetSourceBusSendPostEffect(USoundSourceBus*,float)"), SoundSourceBus, SourceBusSendLevel); }
	void SetPitchMultiplier(float NewPitchMultiplier) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.SetPitchMultiplier(float)"), NewPitchMultiplier); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.PostLoad()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.BeginDestroy()")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.OnRegister()")); }
	bool IsVirtualized() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.IsVirtualized()")); }
	bool IsPlaying() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.IsPlaying()")); }
	void Stop() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.Stop()")); }
	void SetIsVirtualized(bool bInIsVirtualized) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.SetIsVirtualized(bool)"), bInIsVirtualized); }
	void SetOutputToBusOnly(bool bInOutputToBusOnly) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.SetOutputToBusOnly(bool)"), bInOutputToBusOnly); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.Serialize(FArchive&)"), Ar); }
	void AdjustVolume(float AdjustVolumeDuration, float AdjustVolumeLevel, EAudioFaderCurve FadeCurve) { NativeCall<void, float, float, EAudioFaderCurve>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.AdjustVolume(float,float,EAudioFaderCurve)"), AdjustVolumeDuration, AdjustVolumeLevel, FadeCurve); }
	void PlaybackCompleted(bool bFailedToStart) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.PlaybackCompleted(bool)"), bFailedToStart); }
	static void PlaybackCompleted(unsigned __int64 AudioComponentID, bool bFailedToStart) { NativeCall<void, unsigned __int64, bool>(nullptr, ASAAPI_CACHED_FUNCTION("UAudioComponent.PlaybackCompleted(unsigned__int64,bool)"), AudioComponentID, bFailedToStart); }
	void Deactivate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.Deactivate()")); }
	void SetFloatParameter(FName InName, float InFloat) { NativeCall<void, FName, float>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.SetFloatParameter(FName,float)"), InName, InFloat); }
	void ResetParameters() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.ResetParameters()")); }
	void SetBusSendEffectInternal(USoundSourceBus* InSourceBus, UAudioBus* InAudioBus, float SendLevel, EBusSendType InBusSendType) { NativeCall<void, USoundSourceBus*, UAudioBus*, float, EBusSendType>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.SetBusSendEffectInternal(USoundSourceBus*,UAudioBus*,float,EBusSendType)"), InSourceBus, InAudioBus, SendLevel, InBusSendType); }
	void Activate(bool bReset) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.Activate(bool)"), bReset); }
	void StopDelayed(float DelayTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.StopDelayed(float)"), DelayTime); }
	bool GetDisableParameterUpdatesWhilePlaying() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.GetDisableParameterUpdatesWhilePlaying()")); }
	const UObject* AdditionalStatObject() { return NativeCall<const UObject*>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.AdditionalStatObject()")); }
	void SetFadeInComplete() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.SetFadeInComplete()")); }
	void SetPaused(bool bPause) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.SetPaused(bool)"), bPause); }
	const FSoundAttenuationSettings* GetAttenuationSettingsToApply() { return NativeCall<const FSoundAttenuationSettings*>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.GetAttenuationSettingsToApply()")); }
	FName GetFNameForStatID() { using AsaReturnType = FName; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.GetFNameForStatID()"), AsaReturnPointer); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	void SetAudioBusSendPostEffect(UAudioBus* AudioBus, float AudioBusSendLevel) { NativeCall<void, UAudioBus*, float>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.SetAudioBusSendPostEffect(UAudioBus*,float)"), AudioBus, AudioBusSendLevel); }
	FAudioDevice* GetAudioDevice() { return NativeCall<FAudioDevice*>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.GetAudioDevice()")); }
	void SetSound(USoundBase* NewSound) { NativeCall<void, USoundBase*>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.SetSound(USoundBase*)"), NewSound); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void SetBoolParameter(FName InName, bool InBool) { NativeCall<void, FName, bool>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.SetBoolParameter(FName,bool)"), InName, InBool); }
	void AdjustAttenuation(const FSoundAttenuationSettings& InAttenuationSettings) { NativeCall<void, const FSoundAttenuationSettings&>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.AdjustAttenuation(FSoundAttenuationSettings&)"), InAttenuationSettings); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent._getUObject()")); }
	void SetSourceBusSendPreEffect(USoundSourceBus* SoundSourceBus, float SourceBusSendLevel) { NativeCall<void, USoundSourceBus*, float>(this, ASAAPI_CACHED_FUNCTION("UAudioComponent.SetSourceBusSendPreEffect(USoundSourceBus*,float)"), SoundSourceBus, SourceBusSendLevel); }
};
