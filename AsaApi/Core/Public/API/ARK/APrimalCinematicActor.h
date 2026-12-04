#pragma once
#include "BulkForward.h"
#include "APostProcessVolume.h"

struct APrimalCinematicActor : public APostProcessVolume
{
public:
	APrimalCinematicActor() = delete;
	~APrimalCinematicActor() = delete;
	APrimalCinematicActor(const APrimalCinematicActor&) = delete;
	APrimalCinematicActor& operator=(const APrimalCinematicActor&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalCinematicActor"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalCinematicActor"); }

	UTextureRenderTarget2D*& RenderTargetField() { return *GetNativePointerField<UTextureRenderTarget2D**>(this, ASAAPI_CACHED_FIELD("APrimalCinematicActor.RenderTarget")); }
	float& TimeOffsetSecondsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalCinematicActor.TimeOffsetSeconds")); }
	UBinkMediaPlayer*& MovieRefField() { return *GetNativePointerField<UBinkMediaPlayer**>(this, ASAAPI_CACHED_FIELD("APrimalCinematicActor.MovieRef")); }
	TWeakObjectPtr<ALevelSequenceActor, FWeakObjectPtr>& FetchedLevelSequenceField() { return *GetNativePointerField<TWeakObjectPtr<ALevelSequenceActor, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("APrimalCinematicActor.FetchedLevelSequence")); }
	bool& bFirstTickField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalCinematicActor.bFirstTick")); }
	int& SavedSeparateTranslucencyField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalCinematicActor.SavedSeparateTranslucency")); }
	int& SavedFogShowFlagField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalCinematicActor.SavedFogShowFlag")); }
	int& SavedFogShowFlagViewportClientField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalCinematicActor.SavedFogShowFlagViewportClient")); }
	bool& bSequenceEndedAllPlayField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalCinematicActor.bSequenceEndedAllPlay")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("APrimalCinematicActor.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void Tick(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalCinematicActor.Tick(float)"), DeltaTime); }
	void Play() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalCinematicActor.Play()")); }
	void Draw() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalCinematicActor.Draw()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalCinematicActor.BeginPlay()")); }
	void PlayInternal() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalCinematicActor.PlayInternal()")); }
	void TickInternal() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalCinematicActor.TickInternal()")); }
	void Stop() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalCinematicActor.Stop()")); }
};
