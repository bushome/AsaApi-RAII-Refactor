#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct UVOIPTalker : public UActorComponent
{
public:
	UVOIPTalker() = delete;
	~UVOIPTalker() = delete;
	UVOIPTalker(const UVOIPTalker&) = delete;
	UVOIPTalker& operator=(const UVOIPTalker&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UVOIPTalker"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UVOIPTalker"); }

	FVoiceSettings& SettingsField() { return *GetNativePointerField<FVoiceSettings*>(this, ASAAPI_CACHED_FIELD("UVOIPTalker.Settings")); }
	FUniqueNetIdWrapper& PlayerIdField() { return *GetNativePointerField<FUniqueNetIdWrapper*>(this, ASAAPI_CACHED_FIELD("UVOIPTalker.PlayerId")); }
	float& CachedVolumeLevelField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVOIPTalker.CachedVolumeLevel")); }
	BitFieldValue<bool, unsigned char> bIsRegistered() { return { this, ASAAPI_CACHED_BITFIELD("UVOIPTalker.bIsRegistered")}; }
	void BPOnTalkingEnd_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UVOIPTalker.BPOnTalkingEnd_Implementation()")); }
	void OnAudioComponentEnvelopeValue(const UAudioComponent* InAudioComponent, float EnvelopeValue) { NativeCall<void, const UAudioComponent*, float>(this, ASAAPI_CACHED_FUNCTION("UVOIPTalker.OnAudioComponentEnvelopeValue(UAudioComponent*,float)"), InAudioComponent, EnvelopeValue); }
	void RegisterWithPlayerState(APlayerState* OwningState) { NativeCall<void, APlayerState*>(this, ASAAPI_CACHED_FUNCTION("UVOIPTalker.RegisterWithPlayerState(APlayerState*)"), OwningState); }
	void BPOnTalkingBegin_Implementation(UAudioComponent* AudioComponent) { NativeCall<void, UAudioComponent*>(this, ASAAPI_CACHED_FUNCTION("UVOIPTalker.BPOnTalkingBegin_Implementation(UAudioComponent*)"), AudioComponent); }
	void OnTalkingEnd() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UVOIPTalker.OnTalkingEnd()")); }
	void OnComponentDestroyed(bool bDestroyingHierarchy) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UVOIPTalker.OnComponentDestroyed(bool)"), bDestroyingHierarchy); }
	void OnTalkingBegin(UAudioComponent* AudioComponent) { NativeCall<void, UAudioComponent*>(this, ASAAPI_CACHED_FUNCTION("UVOIPTalker.OnTalkingBegin(UAudioComponent*)"), AudioComponent); }
};
