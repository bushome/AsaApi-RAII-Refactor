#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct ALevelSequenceMediaController : public AActor
{
public:
	ALevelSequenceMediaController() = delete;
	~ALevelSequenceMediaController() = delete;
	ALevelSequenceMediaController(const ALevelSequenceMediaController&) = delete;
	ALevelSequenceMediaController& operator=(const ALevelSequenceMediaController&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ALevelSequenceMediaController"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ALevelSequenceMediaController"); }

	float& ServerStartTimeSecondsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ALevelSequenceMediaController.ServerStartTimeSeconds")); }
	double& SequencePositionSecondsField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("ALevelSequenceMediaController.SequencePositionSeconds")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("ALevelSequenceMediaController._getUObject()")); }
	void Client_ConditionallyForceTime(float DesyncThresholdSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ALevelSequenceMediaController.Client_ConditionallyForceTime(float)"), DesyncThresholdSeconds); }
	void OnRep_ServerStartTimeSeconds() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALevelSequenceMediaController.OnRep_ServerStartTimeSeconds()")); }
	void OnTick(float DeltaSeconds, float InPlayRate) { NativeCall<void, float, float>(this, ASAAPI_CACHED_FUNCTION("ALevelSequenceMediaController.OnTick(float,float)"), DeltaSeconds, InPlayRate); }
	void OnStartPlaying(const FQualifiedFrameTime& InStartTime) { NativeCall<void, const FQualifiedFrameTime&>(this, ASAAPI_CACHED_FUNCTION("ALevelSequenceMediaController.OnStartPlaying(FQualifiedFrameTime&)"), InStartTime); }
	void OnStopPlaying(const FQualifiedFrameTime& InStopTime) { NativeCall<void, const FQualifiedFrameTime&>(this, ASAAPI_CACHED_FUNCTION("ALevelSequenceMediaController.OnStopPlaying(FQualifiedFrameTime&)"), InStopTime); }
};
