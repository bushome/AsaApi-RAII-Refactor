#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct UMusicPlayerComponent : public UActorComponent
{
public:
	UMusicPlayerComponent() = delete;
	~UMusicPlayerComponent() = delete;
	UMusicPlayerComponent(const UMusicPlayerComponent&) = delete;
	UMusicPlayerComponent& operator=(const UMusicPlayerComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UMusicPlayerComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UMusicPlayerComponent"); }

	bool& bAutoPlayOnInitField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.bAutoPlayOnInit")); }
	FString& OptionsGroupLabelField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.OptionsGroupLabel")); }
	float& AttenuationDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.AttenuationDistance")); }
	int& CurrentEntryIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.CurrentEntryIndex")); }
	bool& bStoppedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.bStopped")); }
	float& PlaybackPercentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.PlaybackPercent")); }
	double& VolumePercentField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.VolumePercent")); }
	double& AttenuationPercentField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.AttenuationPercent")); }
	bool& bNoAttenuationField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.bNoAttenuation")); }
	bool& bLocallyMutedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.bLocallyMuted")); }
	float& ShuffleDelayMinField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.ShuffleDelayMin")); }
	float& ShuffleDelayMaxField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.ShuffleDelayMax")); }
	float& MinDelayBetweenTracksField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.MinDelayBetweenTracks")); }
	float& MaxDelayBetweenTracksField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.MaxDelayBetweenTracks")); }
	FOnMusicTrackChanged& OnTrackChangedField() { return *GetNativePointerField<FOnMusicTrackChanged*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.OnTrackChanged")); }
	FOnMusicPlaybackStoppedChanged& OnPlaybackStoppedChangedField() { return *GetNativePointerField<FOnMusicPlaybackStoppedChanged*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.OnPlaybackStoppedChanged")); }
	FOnMusicVolumeChanged& OnVolumeChangedField() { return *GetNativePointerField<FOnMusicVolumeChanged*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.OnVolumeChanged")); }
	FOnMusicAttenuationChanged& OnAttenuationChangedField() { return *GetNativePointerField<FOnMusicAttenuationChanged*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.OnAttenuationChanged")); }
	FOnOneOffTrackFinished& OnOneOffTrackFinishedField() { return *GetNativePointerField<FOnOneOffTrackFinished*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.OnOneOffTrackFinished")); }
	FTimerHandle& MusicEndTimerHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.MusicEndTimerHandle")); }
	bool& bSuppressNextAudioFinishedAdvanceField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.bSuppressNextAudioFinishedAdvance")); }
	double& LastFadeInTimeSecondsField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.LastFadeInTimeSeconds")); }
	int& ApplyCurrentTrackCallCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.ApplyCurrentTrackCallCount")); }
	double& LastApplyCurrentTrackTimeSecondsField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.LastApplyCurrentTrackTimeSeconds")); }
	float& LastFadeMusicTargetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.LastFadeMusicTarget")); }
	FMusicTrackEntry& PendingOneOffTrackField() { return *GetNativePointerField<FMusicTrackEntry*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.PendingOneOffTrack")); }
	bool& bHasPendingOneOffField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.bHasPendingOneOff")); }
	bool& bLoopOneOffField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.bLoopOneOff")); }
	int& EntryIndexBeforeOneOffField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.EntryIndexBeforeOneOff")); }
	bool& bWasStoppedBeforeOneOffField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.bWasStoppedBeforeOneOff")); }
	TArray<FName, TSizedDefaultAllocator<32> >& MultiUseSelectTrackNamesField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.MultiUseSelectTrackNames")); }
	float& ShuffleDelayOverrideMinField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.ShuffleDelayOverrideMin")); }
	float& ShuffleDelayOverrideMaxField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.ShuffleDelayOverrideMax")); }
	int& LastShuffleTrackIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.LastShuffleTrackIndex")); }
	FTimerHandle& ShuffleDelayTimerHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.ShuffleDelayTimerHandle")); }
	FTimerHandle& TrackDelayTimerHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.TrackDelayTimerHandle")); }
	float& LocalMuteVolumeScalarField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.LocalMuteVolumeScalar")); }
	float& LocalMuteFadeRatePerSecondField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.LocalMuteFadeRatePerSecond")); }
	FTimerHandle& LocalMuteFadeTimerHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("UMusicPlayerComponent.LocalMuteFadeTimerHandle")); }
	void MulticastSetVolume_Implementation(double NewVolumePercent) { NativeCall<void, double>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.MulticastSetVolume_Implementation(double)"), NewVolumePercent); }
	void MulticastSuspendMusic() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.MulticastSuspendMusic()")); }
	void ResumeShuffleAfterDelay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.ResumeShuffleAfterDelay()")); }
	void ServerSetAttenuation(double NewAttenuationPercent) { NativeCall<void, double>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.ServerSetAttenuation(double)"), NewAttenuationPercent); }
	bool IsPlaying() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.IsPlaying()")); }
	void MulticastFadeMusic(bool bFadeIn, float Duration) { NativeCall<void, bool, float>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.MulticastFadeMusic(bool,float)"), bFadeIn, Duration); }
	void OnRep_AttenuationPercent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.OnRep_AttenuationPercent()")); }
	void ServerMusicEnd(bool bIsForSwitchButton, bool bNext) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.ServerMusicEnd(bool,bool)"), bIsForSwitchButton, bNext); }
	void TickLocalMuteFade() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.TickLocalMuteFade()")); }
	void MulticastFadeMusic_Implementation(bool bFadeIn, float Duration) { NativeCall<void, bool, float>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.MulticastFadeMusic_Implementation(bool,float)"), bFadeIn, Duration); }
	void StopOneOffTrack(float FadeSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.StopOneOffTrack(float)"), FadeSeconds); }
	void ServerSetVolume(double NewVolumePercent) { NativeCall<void, double>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.ServerSetVolume(double)"), NewVolumePercent); }
	void ResumeAfterTrackDelay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.ResumeAfterTrackDelay()")); }
	int ResolveNextEntryIndex(bool bForceNext) { return NativeCall<int, bool>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.ResolveNextEntryIndex(bool)"), bForceNext); }
	void SetLocallyMuted(bool bMuted, float FadeSeconds) { NativeCall<void, bool, float>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.SetLocallyMuted(bool,float)"), bMuted, FadeSeconds); }
	void ApplyCurrentTrack(bool bRestartFromStart, float FadeInSeconds) { NativeCall<void, bool, float>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.ApplyCurrentTrack(bool,float)"), bRestartFromStart, FadeInSeconds); }
	void SetupStopped() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.SetupStopped()")); }
	void MulticastSetVolume(double NewVolumePercent) { NativeCall<void, double>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.MulticastSetVolume(double)"), NewVolumePercent); }
	void FadeOutAndSuspend(float FadeSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.FadeOutAndSuspend(float)"), FadeSeconds); }
	void OnRep_VolumePercent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.OnRep_VolumePercent()")); }
	void InitializeComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.InitializeComponent()")); }
	void HandleAudioPlayStateChanged(EAudioComponentPlayState NewState) { NativeCall<void, EAudioComponentPlayState>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.HandleAudioPlayStateChanged(EAudioComponentPlayState)"), NewState); }
	void HandleAudioFinished() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.HandleAudioFinished()")); }
	void MulticastStopMusic(bool bSetStopped) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.MulticastStopMusic(bool)"), bSetStopped); }
	float GetEffectiveVolumeMultiplier() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.GetEffectiveVolumeMultiplier()")); }
	void OnRep_bStopped() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.OnRep_bStopped()")); }
	void MulticastSuspendMusic_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.MulticastSuspendMusic_Implementation()")); }
	void ClientMultiUseWithName(APlayerController* ForPC, FName UseName, int hitBodyInstance, int UseIndex) { NativeCall<void, APlayerController*, FName, int, int>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.ClientMultiUseWithName(APlayerController*,FName,int,int)"), ForPC, UseName, hitBodyInstance, UseIndex); }
	void MulticastStopMusic_Implementation(bool bSetStopped) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.MulticastStopMusic_Implementation(bool)"), bSetStopped); }
	void MulticastSetAttenuation_Implementation(double NewAttenuationPercent) { NativeCall<void, double>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.MulticastSetAttenuation_Implementation(double)"), NewAttenuationPercent); }
	void PlayOneOffTrack(const FMusicTrackEntry& Track, bool bLoop, float CrossfadeSeconds) { NativeCall<void, const FMusicTrackEntry&, bool, float>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.PlayOneOffTrack(FMusicTrackEntry&,bool,float)"), Track, bLoop, CrossfadeSeconds); }
	void EnsureOwnedSubobjects() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.EnsureOwnedSubobjects()")); }
	void UpdateAttenuation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.UpdateAttenuation()")); }
	float GetCurrentTrackTimeRemaining() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.GetCurrentTrackTimeRemaining()")); }
	void SetupMusic(int NewEntryIndex, float FadeInSeconds) { NativeCall<void, int, float>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.SetupMusic(int,float)"), NewEntryIndex, FadeInSeconds); }
	bool TryMultiUseWithName(APlayerController* ForPC, FName UseName, int hitBodyInstance, int UseIndex) { return NativeCall<bool, APlayerController*, FName, int, int>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.TryMultiUseWithName(APlayerController*,FName,int,int)"), ForPC, UseName, hitBodyInstance, UseIndex); }
	void TimerMusicEnd() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.TimerMusicEnd()")); }
	void MulticastSetAttenuation(double NewAttenuationPercent) { NativeCall<void, double>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.MulticastSetAttenuation(double)"), NewAttenuationPercent); }
	bool GetMultiUseCenterTextWithName(APlayerController* ForPC, FName UseName, FString& OutCenterText, FLinearColor& OutCenterTextColor) { return NativeCall<bool, APlayerController*, FName, FString&, FLinearColor&>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.GetMultiUseCenterTextWithName(APlayerController*,FName,FString&,FLinearColor&)"), ForPC, UseName, OutCenterText, OutCenterTextColor); }
	void OnRep_CurrentEntryIndex() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.OnRep_CurrentEntryIndex()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.BeginPlay()")); }
	void ServerStopMusic(bool bSetStopped) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.ServerStopMusic(bool)"), bSetStopped); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void FadeMusic(bool bFadeIn, float Duration) { NativeCall<void, bool, float>(this, ASAAPI_CACHED_FUNCTION("UMusicPlayerComponent.FadeMusic(bool,float)"), bFadeIn, Duration); }
};
