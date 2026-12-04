#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct AMatineeActor : public AActor
{
public:
	AMatineeActor() = delete;
	~AMatineeActor() = delete;
	AMatineeActor(const AMatineeActor&) = delete;
	AMatineeActor& operator=(const AMatineeActor&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AMatineeActor"); }

	FName& MatineeControllerNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AMatineeActor.MatineeControllerName")); }
	float& PlayRateField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AMatineeActor.PlayRate")); }
	float& ForceStartPositionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AMatineeActor.ForceStartPosition")); }
	int& PreferredSplitScreenNumField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AMatineeActor.PreferredSplitScreenNum")); }
	float& InterpPositionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AMatineeActor.InterpPosition")); }
	float& ClientSidePositionErrorToleranceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AMatineeActor.ClientSidePositionErrorTolerance")); }
	unsigned char& ReplicationForceIsPlayingField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("AMatineeActor.ReplicationForceIsPlaying")); }
	FOnMatineeEvent& OnPlayField() { return *GetNativePointerField<FOnMatineeEvent*>(this, ASAAPI_CACHED_FIELD("AMatineeActor.OnPlay")); }
	FOnMatineeEvent& OnStopField() { return *GetNativePointerField<FOnMatineeEvent*>(this, ASAAPI_CACHED_FIELD("AMatineeActor.OnStop")); }
	FOnMatineeEvent& OnPauseField() { return *GetNativePointerField<FOnMatineeEvent*>(this, ASAAPI_CACHED_FIELD("AMatineeActor.OnPause")); }
	FTimerHandle& TimerHandle_CheckPriorityRefreshField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AMatineeActor.TimerHandle_CheckPriorityRefresh")); }
	BitFieldValue<bool, unsigned __int32> bPlayOnLevelLoad() { return { this, ASAAPI_CACHED_BITFIELD("AMatineeActor.bPlayOnLevelLoad")}; }
	BitFieldValue<bool, unsigned __int32> bForceStartPos() { return { this, ASAAPI_CACHED_BITFIELD("AMatineeActor.bForceStartPos")}; }
	BitFieldValue<bool, unsigned __int32> bLooping() { return { this, ASAAPI_CACHED_BITFIELD("AMatineeActor.bLooping")}; }
	BitFieldValue<bool, unsigned __int32> bRewindOnPlay() { return { this, ASAAPI_CACHED_BITFIELD("AMatineeActor.bRewindOnPlay")}; }
	BitFieldValue<bool, unsigned __int32> bNoResetOnRewind() { return { this, ASAAPI_CACHED_BITFIELD("AMatineeActor.bNoResetOnRewind")}; }
	BitFieldValue<bool, unsigned __int32> bRewindIfAlreadyPlaying() { return { this, ASAAPI_CACHED_BITFIELD("AMatineeActor.bRewindIfAlreadyPlaying")}; }
	BitFieldValue<bool, unsigned __int32> bDisableRadioFilter() { return { this, ASAAPI_CACHED_BITFIELD("AMatineeActor.bDisableRadioFilter")}; }
	BitFieldValue<bool, unsigned __int32> bClientSideOnly() { return { this, ASAAPI_CACHED_BITFIELD("AMatineeActor.bClientSideOnly")}; }
	BitFieldValue<bool, unsigned __int32> bSkipUpdateIfNotVisible() { return { this, ASAAPI_CACHED_BITFIELD("AMatineeActor.bSkipUpdateIfNotVisible")}; }
	BitFieldValue<bool, unsigned __int32> bIsSkippable() { return { this, ASAAPI_CACHED_BITFIELD("AMatineeActor.bIsSkippable")}; }
	BitFieldValue<bool, unsigned __int32> bDisableMovementInput() { return { this, ASAAPI_CACHED_BITFIELD("AMatineeActor.bDisableMovementInput")}; }
	BitFieldValue<bool, unsigned __int32> bDisableLookAtInput() { return { this, ASAAPI_CACHED_BITFIELD("AMatineeActor.bDisableLookAtInput")}; }
	BitFieldValue<bool, unsigned __int32> bHidePlayer() { return { this, ASAAPI_CACHED_BITFIELD("AMatineeActor.bHidePlayer")}; }
	BitFieldValue<bool, unsigned __int32> bHideHud() { return { this, ASAAPI_CACHED_BITFIELD("AMatineeActor.bHideHud")}; }
	BitFieldValue<bool, unsigned __int32> bShouldShowGore() { return { this, ASAAPI_CACHED_BITFIELD("AMatineeActor.bShouldShowGore")}; }
	BitFieldValue<bool, unsigned __int32> bIsPlaying() { return { this, ASAAPI_CACHED_BITFIELD("AMatineeActor.bIsPlaying")}; }
	BitFieldValue<bool, unsigned __int32> bReversePlayback() { return { this, ASAAPI_CACHED_BITFIELD("AMatineeActor.bReversePlayback")}; }
	BitFieldValue<bool, unsigned __int32> bPaused() { return { this, ASAAPI_CACHED_BITFIELD("AMatineeActor.bPaused")}; }
	BitFieldValue<bool, unsigned __int32> bPendingStop() { return { this, ASAAPI_CACHED_BITFIELD("AMatineeActor.bPendingStop")}; }
	BitFieldValue<bool, unsigned __int32> bIsGameplayRelevant() { return { this, ASAAPI_CACHED_BITFIELD("AMatineeActor.bIsGameplayRelevant")}; }
	BitFieldValue<bool, unsigned __int32> bDedicatedServerUpdateInterpolations() { return { this, ASAAPI_CACHED_BITFIELD("AMatineeActor.bDedicatedServerUpdateInterpolations")}; }
	BitFieldValue<bool, unsigned __int32> bReplicateGroupInfos() { return { this, ASAAPI_CACHED_BITFIELD("AMatineeActor.bReplicateGroupInfos")}; }
	BitFieldValue<bool, unsigned __int32> bUseGameStatePlayRate() { return { this, ASAAPI_CACHED_BITFIELD("AMatineeActor.bUseGameStatePlayRate")}; }
	BitFieldValue<bool, unsigned __int32> bClientDontPlayMatineeIfCompleted() { return { this, ASAAPI_CACHED_BITFIELD("AMatineeActor.bClientDontPlayMatineeIfCompleted")}; }
	BitFieldValue<bool, unsigned __int32> bClientInitializedMatinee() { return { this, ASAAPI_CACHED_BITFIELD("AMatineeActor.bClientInitializedMatinee")}; }
	void UpdateInterpForParentMovementTracks(float Time, UInterpGroupInst* ViewGroupInst) { NativeCall<void, float, UInterpGroupInst*>(this, ASAAPI_CACHED_FUNCTION("AMatineeActor.UpdateInterpForParentMovementTracks(float,UInterpGroupInst*)"), Time, ViewGroupInst); }
	void Play(float OverrideSetPosition, bool bOverridePositionJump) { NativeCall<void, float, bool>(this, ASAAPI_CACHED_FUNCTION("AMatineeActor.Play(float,bool)"), OverrideSetPosition, bOverridePositionJump); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("AMatineeActor"); }
	void TermInterp() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMatineeActor.TermInterp()")); }
	void Pause() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMatineeActor.Pause()")); }
	void Reverse() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMatineeActor.Reverse()")); }
	void Tick(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AMatineeActor.Tick(float)"), DeltaTime); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMatineeActor.PostLoad()")); }
	bool IsMatineeCompatibleWithPlayer(APlayerController* InPC) { return NativeCall<bool, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("AMatineeActor.IsMatineeCompatibleWithPlayer(APlayerController*)"), InPC); }
	void SetLoopingState(bool bNewLooping) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AMatineeActor.SetLoopingState(bool)"), bNewLooping); }
	void StepInterp(float DeltaTime, bool bPreview) { NativeCall<void, float, bool>(this, ASAAPI_CACHED_FUNCTION("AMatineeActor.StepInterp(float,bool)"), DeltaTime, bPreview); }
	void UpdateInterp(float NewPosition, bool bPreview, bool bJump, bool bSkipMatineeUpdate) { NativeCall<void, float, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AMatineeActor.UpdateInterp(float,bool,bool,bool)"), NewPosition, bPreview, bJump, bSkipMatineeUpdate); }
	void UpdateReplicatedData(bool bIsBeginningPlay) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AMatineeActor.UpdateReplicatedData(bool)"), bIsBeginningPlay); }
	void AddActorToGroup(FName GroupName, AActor* TheGroupActor) { NativeCall<void, FName, AActor*>(this, ASAAPI_CACHED_FUNCTION("AMatineeActor.AddActorToGroup(FName,AActor*)"), GroupName, TheGroupActor); }
	void InitInterp() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMatineeActor.InitInterp()")); }
	UInterpGroupInst* FindFirstGroupInstByName(const FString& InGroupName) { return NativeCall<UInterpGroupInst*, const FString&>(this, ASAAPI_CACHED_FUNCTION("AMatineeActor.FindFirstGroupInstByName(FString&)"), InGroupName); }
	void ApplyWorldOffset(const UE::Math::TVector<double>& InOffset, bool bWorldShift) { NativeCall<void, const UE::Math::TVector<double>&, bool>(this, ASAAPI_CACHED_FUNCTION("AMatineeActor.ApplyWorldOffset(UE::Math::TVector<double>&,bool)"), InOffset, bWorldShift); }
	void Stop() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMatineeActor.Stop()")); }
	void NotifyEventTriggered(FName EventName, float EventTime, bool bUseCustomEventName) { NativeCall<void, FName, float, bool>(this, ASAAPI_CACHED_FUNCTION("AMatineeActor.NotifyEventTriggered(FName,float,bool)"), EventName, EventTime, bUseCustomEventName); }
	void ChangePlaybackDirection() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMatineeActor.ChangePlaybackDirection()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMatineeActor.BeginPlay()")); }
	void SetupCameraCuts() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMatineeActor.SetupCameraCuts()")); }
	void OnRep_IsPlayingMatinee() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMatineeActor.OnRep_IsPlayingMatinee()")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("AMatineeActor.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	float GetNetPriority(const UE::Math::TVector<double>& ViewPos, const UE::Math::TVector<double>& ViewDir, AActor* Viewer, AActor* ViewTarget, UActorChannel* InChannel, float Time, bool bLowBandwidth) { return NativeCall<float, const UE::Math::TVector<double>&, const UE::Math::TVector<double>&, AActor*, AActor*, UActorChannel*, float, bool>(this, ASAAPI_CACHED_FUNCTION("AMatineeActor.GetNetPriority(UE::Math::TVector<double>&,UE::Math::TVector<double>&,AActor*,AActor*,UActorChannel*,float,bool)"), ViewPos, ViewDir, Viewer, ViewTarget, InChannel, Time, bLowBandwidth); }
	UInterpGroupInst* FindGroupInst(const AActor* Actor) { return NativeCall<UInterpGroupInst*, const AActor*>(this, ASAAPI_CACHED_FUNCTION("AMatineeActor.FindGroupInst(AActor*)"), Actor); }
	void EnableCinematicMode(bool bEnable) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AMatineeActor.EnableCinematicMode(bool)"), bEnable); }
	void InitClientMatinee() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMatineeActor.InitClientMatinee()")); }
	void CheckPriorityRefresh() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMatineeActor.CheckPriorityRefresh()")); }
	void PreNetReceive() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMatineeActor.PreNetReceive()")); }
	void PostNetReceive() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMatineeActor.PostNetReceive()")); }
	void SetPosition(float NewPosition, bool bJump, bool bForceJumpFromBeginningForEvents, bool bSkipMatineeUpdate) { NativeCall<void, float, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AMatineeActor.SetPosition(float,bool,bool,bool)"), NewPosition, bJump, bForceJumpFromBeginningForEvents, bSkipMatineeUpdate); }
};
