#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct ALevelSequenceActor : public AActor
{
public:
	ALevelSequenceActor() = delete;
	~ALevelSequenceActor() = delete;
	ALevelSequenceActor(const ALevelSequenceActor&) = delete;
	ALevelSequenceActor& operator=(const ALevelSequenceActor&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ALevelSequenceActor"); }

	FMovieSceneSequencePlaybackSettings& PlaybackSettingsField() { return *GetNativePointerField<FMovieSceneSequencePlaybackSettings*>(this, ASAAPI_CACHED_FIELD("ALevelSequenceActor.PlaybackSettings")); }
	FLevelSequenceCameraSettings& CameraSettingsField() { return *GetNativePointerField<FLevelSequenceCameraSettings*>(this, ASAAPI_CACHED_FIELD("ALevelSequenceActor.CameraSettings")); }
	bool& bShowBurninField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ALevelSequenceActor.bShowBurnin")); }
	FWorldPartitionResolveData& WorldPartitionResolveDataField() { return *GetNativePointerField<FWorldPartitionResolveData*>(this, ASAAPI_CACHED_FIELD("ALevelSequenceActor.WorldPartitionResolveData")); }
	BitFieldValue<bool, unsigned char> bAutoPlay_DEPRECATED() { return { this, ASAAPI_CACHED_BITFIELD("ALevelSequenceActor.bAutoPlay_DEPRECATED")}; }
	BitFieldValue<bool, unsigned char> bOverrideInstanceData() { return { this, ASAAPI_CACHED_BITFIELD("ALevelSequenceActor.bOverrideInstanceData")}; }
	BitFieldValue<bool, unsigned char> bReplicatePlayback() { return { this, ASAAPI_CACHED_BITFIELD("ALevelSequenceActor.bReplicatePlayback")}; }
	bool GetIsReplicatedPlayback() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ALevelSequenceActor.GetIsReplicatedPlayback()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALevelSequenceActor.PostLoad()")); }
	void PostNetReceive() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALevelSequenceActor.PostNetReceive()")); }
	void HideBurnin() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALevelSequenceActor.HideBurnin()")); }
	void AddBindingByTag(FName BindingTag, AActor* Actor, bool bAllowBindingsFromAsset) { NativeCall<void, FName, AActor*, bool>(this, ASAAPI_CACHED_FUNCTION("ALevelSequenceActor.AddBindingByTag(FName,AActor*,bool)"), BindingTag, Actor, bAllowBindingsFromAsset); }
	UObject* GetInstanceData() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("ALevelSequenceActor.GetInstanceData()")); }
	void SetSequence(ULevelSequence* InSequence) { NativeCall<void, ULevelSequence*>(this, ASAAPI_CACHED_FUNCTION("ALevelSequenceActor.SetSequence(ULevelSequence*)"), InSequence); }
	void RewindForReplay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALevelSequenceActor.RewindForReplay()")); }
	void RefreshBurnIn() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALevelSequenceActor.RefreshBurnIn()")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("ALevelSequenceActor._getUObject()")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("ALevelSequenceActor.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	ULevelSequence* GetSequence() { return NativeCall<ULevelSequence*>(this, ASAAPI_CACHED_FUNCTION("ALevelSequenceActor.GetSequence()")); }
	void SetBindingByTag(FName BindingTag, const TArray<AActor*, TSizedDefaultAllocator<32> >& Actors, bool bAllowBindingsFromAsset) { NativeCall<void, FName, const TArray<AActor*, TSizedDefaultAllocator<32> >&, bool>(this, ASAAPI_CACHED_FUNCTION("ALevelSequenceActor.SetBindingByTag(FName,TArray<AActor*,TSizedDefaultAllocator<32>>&,bool)"), BindingTag, Actors, bAllowBindingsFromAsset); }
	void RemoveBindingByTag(FName BindingTag, AActor* Actor) { NativeCall<void, FName, AActor*>(this, ASAAPI_CACHED_FUNCTION("ALevelSequenceActor.RemoveBindingByTag(FName,AActor*)"), BindingTag, Actor); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("ALevelSequenceActor"); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALevelSequenceActor.PostInitProperties()")); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALevelSequenceActor.PostInitializeComponents()")); }
	void PreInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALevelSequenceActor.PreInitializeComponents()")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ALevelSequenceActor.Tick(float)"), DeltaSeconds); }
	ULevelSequencePlayer* GetSequencePlayer() { return NativeCall<ULevelSequencePlayer*>(this, ASAAPI_CACHED_FUNCTION("ALevelSequenceActor.GetSequencePlayer()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALevelSequenceActor.BeginPlay()")); }
	const FWorldPartitionResolveData& GetWorldPartitionResolveData() { return NativeCall<const FWorldPartitionResolveData&>(this, ASAAPI_CACHED_FUNCTION("ALevelSequenceActor.GetWorldPartitionResolveData()")); }
	void InitializePlayer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALevelSequenceActor.InitializePlayer()")); }
};
