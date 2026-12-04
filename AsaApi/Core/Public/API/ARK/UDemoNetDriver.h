#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UNetDriver.h"

class UDemoNetDriver : public UNetDriver
{
public:
	UDemoNetDriver() = delete;
	~UDemoNetDriver() = delete;
	UDemoNetDriver(const UDemoNetDriver&) = delete;
	UDemoNetDriver& operator=(const UDemoNetDriver&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UDemoNetDriver"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UDemoNetDriver"); }
	APlayerController*& SpectatorControllerField() { return *GetNativePointerField<APlayerController**>(this, ASAAPI_CACHED_FIELD("UDemoNetDriver.SpectatorController")); }
	double& AccumulatedRecordTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UDemoNetDriver.AccumulatedRecordTime")); }
	double& LastRecordAvgFlushField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UDemoNetDriver.LastRecordAvgFlush")); }
	double& MaxRecordTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UDemoNetDriver.MaxRecordTime")); }
	int& RecordCountSinceFlushField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UDemoNetDriver.RecordCountSinceFlush")); }
	bool& bIsFastForwardingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDemoNetDriver.bIsFastForwarding")); }
	bool& bIsFinalizingFastForwardField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDemoNetDriver.bIsFinalizingFastForward")); }
	bool& bIsRestoringStartupActorsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDemoNetDriver.bIsRestoringStartupActors")); }
	double& SavedReplicatedWorldTimeSecondsField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UDemoNetDriver.SavedReplicatedWorldTimeSeconds")); }
	float& SavedSecondsToSkipField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDemoNetDriver.SavedSecondsToSkip")); }
	FString& DemoSessionIDField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UDemoNetDriver.DemoSessionID")); }
	float& MaxDesiredRecordTimeMSField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDemoNetDriver.MaxDesiredRecordTimeMS")); }
	float& CheckpointSaveMaxMSPerFrameField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDemoNetDriver.CheckpointSaveMaxMSPerFrame")); }
	TWeakObjectPtr<APlayerController, FWeakObjectPtr>& ViewerOverrideField() { return *GetNativePointerField<TWeakObjectPtr<APlayerController, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UDemoNetDriver.ViewerOverride")); }
	float& LastProcessedPacketTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDemoNetDriver.LastProcessedPacketTime")); }
	int& PlaybackPacketIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UDemoNetDriver.PlaybackPacketIndex")); }
	FDelegateHandle& DelegateHandleActorPreDestroyField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("UDemoNetDriver.DelegateHandleActorPreDestroy")); }
	__int64& MaxArchiveReadPosField() { return *GetNativePointerField<__int64*>(this, ASAAPI_CACHED_FIELD("UDemoNetDriver.MaxArchiveReadPos")); }
	float& RecordBuildConsiderAndPrioritizeTimeSliceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDemoNetDriver.RecordBuildConsiderAndPrioritizeTimeSlice")); }
	float& RecordDestructionInfoReplicationTimeSliceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDemoNetDriver.RecordDestructionInfoReplicationTimeSlice")); }
	FReplayHelper& ReplayHelperField() { return *GetNativePointerField<FReplayHelper*>(this, ASAAPI_CACHED_FIELD("UDemoNetDriver.ReplayHelper")); }
	bool& bSkipStartupActorRollbackField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDemoNetDriver.bSkipStartupActorRollback")); }
	BitFieldValue<bool, unsigned char> bChannelsArePaused() { return { this, ASAAPI_CACHED_BITFIELD("UDemoNetDriver.bChannelsArePaused")}; }
	BitFieldValue<bool, unsigned char> bIsFastForwardingForCheckpoint() { return { this, ASAAPI_CACHED_BITFIELD("UDemoNetDriver.bIsFastForwardingForCheckpoint")}; }
	BitFieldValue<bool, unsigned char> bWasStartStreamingSuccessful() { return { this, ASAAPI_CACHED_BITFIELD("UDemoNetDriver.bWasStartStreamingSuccessful")}; }
	BitFieldValue<bool, unsigned char> bPrioritizeActors() { return { this, ASAAPI_CACHED_BITFIELD("UDemoNetDriver.bPrioritizeActors")}; }
	BitFieldValue<bool, unsigned char> bIsWaitingForHeaderDownload() { return { this, ASAAPI_CACHED_BITFIELD("UDemoNetDriver.bIsWaitingForHeaderDownload")}; }
	BitFieldValue<bool, unsigned char> bIsWaitingForStream() { return { this, ASAAPI_CACHED_BITFIELD("UDemoNetDriver.bIsWaitingForStream")}; }
	void NotifyActorClientDormancyChanged(AActor* Actor, ENetDormancy OldDormancyState) { NativeCall<void, AActor*, ENetDormancy>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.NotifyActorClientDormancyChanged(AActor*,ENetDormancy)"), Actor, OldDormancyState); }
	void RequestCheckpoint() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.RequestCheckpoint()")); }
	void AdjustConsiderTime(float ReplicatedPercent) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.AdjustConsiderTime(float)"), ReplicatedPercent); }
	void TickFlushInternal(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.TickFlushInternal(float)"), DeltaSeconds); }
	bool ShouldClientDestroyTearOffActors() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.ShouldClientDestroyTearOffActors()")); }
	void RestoreComponentState(UActorComponent* ActorComp, FRollbackNetStartupActorInfo& RollbackActor) { NativeCall<void, UActorComponent*, FRollbackNetStartupActorInfo&>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.RestoreComponentState(UActorComponent*,FRollbackNetStartupActorInfo&)"), ActorComp, RollbackActor); }
	bool SetExternalDataForObject(UObject* OwningObject, const unsigned char* Src, int NumBits) { return NativeCall<bool, UObject*, const unsigned char*, int>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.SetExternalDataForObject(UObject*,unsignedchar*,int)"), OwningObject, Src, NumBits); }
	bool ReplicatePrioritizedActor(const FActorPriority& ActorPriority, FRepActorsParams& Params) { return NativeCall<bool, const FActorPriority&, FRepActorsParams&>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.ReplicatePrioritizedActor(FActorPriority&,FRepActorsParams&)"), ActorPriority, Params); }
	bool ContinueListen(FURL& ListenURL) { return NativeCall<bool, FURL&>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.ContinueListen(FURL&)"), ListenURL); }
	bool IsRecordingPaused() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.IsRecordingPaused()")); }
	void ReplayStreamingReady(const FStartStreamingResult& Result) { NativeCall<void, const FStartStreamingResult&>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.ReplayStreamingReady(FStartStreamingResult&)"), Result); }
	void AddUserToReplay(const FString& UserString) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.AddUserToReplay(FString&)"), UserString); }
	void SetSpectatorController(APlayerController* PC) { NativeCall<void, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.SetSpectatorController(APlayerController*)"), PC); }
	void ResetDemoState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.ResetDemoState()")); }
	bool IsAvailable() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.IsAvailable()")); }
	bool InitConnect(FNetworkNotify* InNotify, const FURL& ConnectURL, FString& Error) { return NativeCall<bool, FNetworkNotify*, const FURL&, FString&>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.InitConnect(FNetworkNotify*,FURL&,FString&)"), InNotify, ConnectURL, Error); }
	void OnSeamlessTravelStartDuringRecording(const FString& LevelName) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.OnSeamlessTravelStartDuringRecording(FString&)"), LevelName); }
	bool IsServer() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.IsServer()")); }
	void AddReplayTask(FQueuedReplayTask* NewTask) { NativeCall<void, FQueuedReplayTask*>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.AddReplayTask(FQueuedReplayTask*)"), NewTask); }
	bool ShouldIgnoreRPCs() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.ShouldIgnoreRPCs()")); }
	void CleanupOutstandingRewindActors() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.CleanupOutstandingRewindActors()")); }
	bool IsRecording() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.IsRecording()")); }
	void OnActorPreDestroy(AActor* DestroyedActor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.OnActorPreDestroy(AActor*)"), DestroyedActor); }
	bool IsLevelInitializedForActor(const AActor* InActor, const UNetConnection* InConnection) { return NativeCall<bool, const AActor*, const UNetConnection*>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.IsLevelInitializedForActor(AActor*,UNetConnection*)"), InActor, InConnection); }
	int CleanUpSplitscreenConnections(bool bDeleteOwner) { return NativeCall<int, bool>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.CleanUpSplitscreenConnections(bool)"), bDeleteOwner); }
	void ProcessLocalServerPackets() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.ProcessLocalServerPackets()")); }
	void ProcessRemoteFunction(AActor* Actor, UFunction* Function, void* Parameters, FOutParmRec* OutParms, FFrame* Stack, UObject* SubObject) { NativeCall<void, AActor*, UFunction*, void*, FOutParmRec*, FFrame*, UObject*>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.ProcessRemoteFunction(AActor*,UFunction*,void*,FOutParmRec*,FFrame*,UObject*)"), Actor, Function, Parameters, OutParms, Stack, SubObject); }
	void PrepFastForwardLevels() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.PrepFastForwardLevels()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.Serialize(FArchive&)"), Ar); }
	void RestoreConnectionPostScrub(APlayerController* PC, UNetConnection* NetConnection) { NativeCall<void, APlayerController*, UNetConnection*>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.RestoreConnectionPostScrub(APlayerController*,UNetConnection*)"), PC, NetConnection); }
	void ProcessLocalClientPackets() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.ProcessLocalClientPackets()")); }
	void InitDefaults() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.InitDefaults()")); }
	ISocketSubsystem* GetSocketSubsystem() { return NativeCall<ISocketSubsystem*>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.GetSocketSubsystem()")); }
	bool ShouldSkipRepNotifies() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.ShouldSkipRepNotifies()")); }
	void OnRefreshHeaderCompletePrivate(const FDownloadHeaderResult& Result, int LevelIndex) { NativeCall<void, const FDownloadHeaderResult&, int>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.OnRefreshHeaderCompletePrivate(FDownloadHeaderResult&,int)"), Result, LevelIndex); }
	void NotifyActorLevelUnloaded(AActor* Actor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.NotifyActorLevelUnloaded(AActor*)"), Actor); }
	bool ProcessReplayTasks() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.ProcessReplayTasks()")); }
	void NotifyActorChannelOpen(UActorChannel* Channel, AActor* Actor) { NativeCall<void, UActorChannel*, AActor*>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.NotifyActorChannelOpen(UActorChannel*,AActor*)"), Channel, Actor); }
	void TickDemoRecordFrame(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.TickDemoRecordFrame(float)"), DeltaSeconds); }
	bool ShouldTickFlushAsyncEndOfFrame() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.ShouldTickFlushAsyncEndOfFrame()")); }
	void ProcessSeamlessTravel(int LevelIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.ProcessSeamlessTravel(int)"), LevelIndex); }
	bool DoesSupportEncryption() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.DoesSupportEncryption()")); }
	bool LoadCheckpoint(const FGotoResult& GotoResult) { return NativeCall<bool, const FGotoResult&>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.LoadCheckpoint(FGotoResult&)"), GotoResult); }
	bool FastForwardLevels(const FGotoResult& GotoResult) { return NativeCall<bool, const FGotoResult&>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.FastForwardLevels(FGotoResult&)"), GotoResult); }
	void TickFlushAsyncEndOfFrame(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.TickFlushAsyncEndOfFrame(float)"), DeltaSeconds); }
	FString* LowLevelGetNetworkNumber(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.LowLevelGetNetworkNumber()"), result); }
	bool InitConnectInternal(FString& Error) { return NativeCall<bool, FString&>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.InitConnectInternal(FString&)"), Error); }
	void SetWorld(UWorld* InWorld) { NativeCall<void, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.SetWorld(UWorld*)"), InWorld); }
	void OnPostLoadMapWithWorld(UWorld* InWorld) { NativeCall<void, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.OnPostLoadMapWithWorld(UWorld*)"), InWorld); }
	void TickDemoPlayback(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.TickDemoPlayback(float)"), DeltaSeconds); }
	void PauseChannels(bool bPause) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.PauseChannels(bool)"), bPause); }
	void FinalizeFastForward(double StartTime) { NativeCall<void, double>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.FinalizeFastForward(double)"), StartTime); }
	void ForceNetUpdate(AActor* Actor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.ForceNetUpdate(AActor*)"), Actor); }
	void ClearReplayTasks() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.ClearReplayTasks()")); }
	void SpawnDemoRecSpectator(UNetConnection* Connection, const FURL& ListenURL) { NativeCall<void, UNetConnection*, const FURL&>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.SpawnDemoRecSpectator(UNetConnection*,FURL&)"), Connection, ListenURL); }
	void AddNonQueuedActorForScrubbing(const AActor* Actor) { NativeCall<void, const AActor*>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.AddNonQueuedActorForScrubbing(AActor*)"), Actor); }
	bool IsPlaying() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.IsPlaying()")); }
	void RespawnNecessaryNetStartupActors(TArray<AActor*, TSizedDefaultAllocator<32> >& SpawnedActors, ULevel* Level) { NativeCall<void, TArray<AActor*, TSizedDefaultAllocator<32> >&, ULevel*>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.RespawnNecessaryNetStartupActors(TArray<AActor*,TSizedDefaultAllocator<32>>&,ULevel*)"), SpawnedActors, Level); }
	bool InitListen(FNetworkNotify* InNotify, FURL& ListenURL, bool bReuseAddressAndPort, FString& Error) { return NativeCall<bool, FNetworkNotify*, FURL&, bool, FString&>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.InitListen(FNetworkNotify*,FURL&,bool,FString&)"), InNotify, ListenURL, bReuseAddressAndPort, Error); }
	bool ShouldReplicateActor(AActor* Actor) { return NativeCall<bool, AActor*>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.ShouldReplicateActor(AActor*)"), Actor); }
	void DiffActorProperties(UActorChannel* ActorChannel) { NativeCall<void, UActorChannel*>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.DiffActorProperties(UActorChannel*const)"), ActorChannel); }
	void JumpToEndOfLiveReplay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.JumpToEndOfLiveReplay()")); }
	bool IsNamedTaskInQueue(const FName& Name) { return NativeCall<bool, const FName&>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.IsNamedTaskInQueue(FName&)"), Name); }
	bool ShouldReceiveRepNotifiesForObject(UObject* Object) { return NativeCall<bool, UObject*>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.ShouldReceiveRepNotifiesForObject(UObject*)"), Object); }
	bool ShouldReplicateFunction(AActor* Actor, UFunction* Function) { return NativeCall<bool, AActor*, UFunction*>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.ShouldReplicateFunction(AActor*,UFunction*)"), Actor, Function); }
	void InitDestroyedStartupActors() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.InitDestroyedStartupActors()")); }
	bool ShouldForwardFunction(AActor* Actor, UFunction* Function, void* Parms) { return NativeCall<bool, AActor*, UFunction*, void*>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.ShouldForwardFunction(AActor*,UFunction*,void*)"), Actor, Function, Parms); }
	void QueueNetStartupActorForRollbackViaDeletion(AActor* Actor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.QueueNetStartupActorForRollbackViaDeletion(AActor*)"), Actor); }
	void TickDispatch(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.TickDispatch(float)"), DeltaSeconds); }
	void NotifyActorTornOff(AActor* Actor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.NotifyActorTornOff(AActor*)"), Actor); }
	void FinishDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.FinishDestroy()")); }
	bool InitBase(bool bInitAsClient, FNetworkNotify* InNotify, const FURL& URL, bool bReuseAddressAndPort, FString& Error) { return NativeCall<bool, bool, FNetworkNotify*, const FURL&, bool, FString&>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.InitBase(bool,FNetworkNotify*,FURL&,bool,FString&)"), bInitAsClient, InNotify, URL, bReuseAddressAndPort, Error); }
	UChannel* InternalCreateChannelByName(const FName& ChName) { return NativeCall<UChannel*, const FName&>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.InternalCreateChannelByName(FName&)"), ChName); }
	bool IsNetResourceValid() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.IsNetResourceValid()")); }
	bool RemoveSplitscreenViewer(APlayerController* RemovePlayer, bool bMarkOwnerForDeletion) { return NativeCall<bool, APlayerController*, bool>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.RemoveSplitscreenViewer(APlayerController*,bool)"), RemovePlayer, bMarkOwnerForDeletion); }
	void NotifyStreamingLevelUnload(ULevel* InLevel) { NativeCall<void, ULevel*>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.NotifyStreamingLevelUnload(ULevel*)"), InLevel); }
	void TickFlush(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.TickFlush(float)"), DeltaSeconds); }
	void StopDemo() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.StopDemo()")); }
	bool ProcessPacket(const FPlaybackPacket& PlaybackPacket) { return NativeCall<bool, const FPlaybackPacket&>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.ProcessPacket(FPlaybackPacket&)"), PlaybackPacket); }
	bool ProcessPacket(const unsigned char* Data, int Count) { return NativeCall<bool, const unsigned char*, int>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.ProcessPacket(unsignedchar*,int)"), Data, Count); }
	void PostTickFlush() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDemoNetDriver.PostTickFlush()")); }
};
