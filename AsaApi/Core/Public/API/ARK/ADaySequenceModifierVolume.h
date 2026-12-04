#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct ADaySequenceModifierVolume : public AActor
{
public:
	ADaySequenceModifierVolume() = delete;
	~ADaySequenceModifierVolume() = delete;
	ADaySequenceModifierVolume(const ADaySequenceModifierVolume&) = delete;
	ADaySequenceModifierVolume& operator=(const ADaySequenceModifierVolume&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ADaySequenceModifierVolume"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ADaySequenceModifierVolume"); }

	FDelegateHandle& ReplayScrubbedHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("ADaySequenceModifierVolume.ReplayScrubbedHandle")); }
	bool& bEnableSplitscreenSupportField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ADaySequenceModifierVolume.bEnableSplitscreenSupport")); }
	FDelegateHandle& ActorSpawnedHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("ADaySequenceModifierVolume.ActorSpawnedHandle")); }
	void Initialize() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceModifierVolume.Initialize()")); }
	bool IsSplitscreenSupported() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceModifierVolume.IsSplitscreenSupported()")); }
	void CreatePlayer(APlayerController* InPC) { NativeCall<void, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceModifierVolume.CreatePlayer(APlayerController*)"), InPC); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceModifierVolume.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void BindToDaySequenceActor() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceModifierVolume.BindToDaySequenceActor()")); }
	void DaySequenceActorSetup() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceModifierVolume.DaySequenceActorSetup()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceModifierVolume.BeginPlay()")); }
};
