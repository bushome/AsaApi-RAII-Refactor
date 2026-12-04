#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct ATemplateSequenceActor : public AActor
{
public:
	ATemplateSequenceActor() = delete;
	~ATemplateSequenceActor() = delete;
	ATemplateSequenceActor(const ATemplateSequenceActor&) = delete;
	ATemplateSequenceActor& operator=(const ATemplateSequenceActor&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ATemplateSequenceActor"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ATemplateSequenceActor"); }

	FMovieSceneSequencePlaybackSettings& PlaybackSettingsField() { return *GetNativePointerField<FMovieSceneSequencePlaybackSettings*>(this, ASAAPI_CACHED_FIELD("ATemplateSequenceActor.PlaybackSettings")); }
	FSoftObjectPath& TemplateSequenceField() { return *GetNativePointerField<FSoftObjectPath*>(this, ASAAPI_CACHED_FIELD("ATemplateSequenceActor.TemplateSequence")); }
	FTemplateSequenceBindingOverrideData& BindingOverrideField() { return *GetNativePointerField<FTemplateSequenceBindingOverrideData*>(this, ASAAPI_CACHED_FIELD("ATemplateSequenceActor.BindingOverride")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ATemplateSequenceActor.PostLoad()")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("ATemplateSequenceActor.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	UObject* GetInstanceData() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("ATemplateSequenceActor.GetInstanceData()")); }
	void InitializePlayer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ATemplateSequenceActor.InitializePlayer()")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("ATemplateSequenceActor._getUObject()")); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ATemplateSequenceActor.PostInitializeComponents()")); }
	UTemplateSequence* GetSequence() { return NativeCall<UTemplateSequence*>(this, ASAAPI_CACHED_FUNCTION("ATemplateSequenceActor.GetSequence()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ATemplateSequenceActor.BeginPlay()")); }
	UTemplateSequence* LoadSequence() { return NativeCall<UTemplateSequence*>(this, ASAAPI_CACHED_FUNCTION("ATemplateSequenceActor.LoadSequence()")); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ATemplateSequenceActor.PostInitProperties()")); }
};
