#pragma once
#include "BulkForward.h"
#include "AInfo.h"

struct ADaySequenceActor : public AInfo
{
public:
	ADaySequenceActor() = delete;
	~ADaySequenceActor() = delete;
	ADaySequenceActor(const ADaySequenceActor&) = delete;
	ADaySequenceActor& operator=(const ADaySequenceActor&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ADaySequenceActor"); }

	int& BiasField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ADaySequenceActor.Bias")); }
	bool& bForceDisableDayInterpCurveField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ADaySequenceActor.bForceDisableDayInterpCurve")); }
	float& SequenceUpdateIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADaySequenceActor.SequenceUpdateInterval")); }
	bool& bRunDayCycleField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ADaySequenceActor.bRunDayCycle")); }
	bool& bUseInterpCurveField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ADaySequenceActor.bUseInterpCurve")); }
	FDaySequenceTime& DayLengthField() { return *GetNativePointerField<FDaySequenceTime*>(this, ASAAPI_CACHED_FIELD("ADaySequenceActor.DayLength")); }
	FDaySequenceTime& TimePerCycleField() { return *GetNativePointerField<FDaySequenceTime*>(this, ASAAPI_CACHED_FIELD("ADaySequenceActor.TimePerCycle")); }
	FDaySequenceTime& InitialTimeOfDayField() { return *GetNativePointerField<FDaySequenceTime*>(this, ASAAPI_CACHED_FIELD("ADaySequenceActor.InitialTimeOfDay")); }
	FTimerHandle& DaySequenceUpdateTimerHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("ADaySequenceActor.DaySequenceUpdateTimerHandle")); }
	TArray<UMovieSceneSubSection*, TSizedDefaultAllocator<32> >& SubSectionsField() { return *GetNativePointerField<TArray<UMovieSceneSubSection*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ADaySequenceActor.SubSections")); }
	BitFieldValue<bool, unsigned char> bReplicatePlayback() { return { this, ASAAPI_CACHED_BITFIELD("ADaySequenceActor.bReplicatePlayback")}; }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.PostInitializeComponents()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.PostLoad()")); }
	void Tick(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.Tick(float)"), DeltaTime); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.BeginDestroy()")); }
	float GetStaticTimeOfDay() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.GetStaticTimeOfDay()")); }
	void WarpEvaluationRange(FMovieSceneEvaluationRange& InOutRange) { NativeCall<void, FMovieSceneEvaluationRange&>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.WarpEvaluationRange(FMovieSceneEvaluationRange&)"), InOutRange); }
	bool IsPlaying() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.IsPlaying()")); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.Destroyed()")); }
	void SetPlayRate_Implementation(float NewRate) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.SetPlayRate_Implementation(float)"), NewRate); }
	void UpdateSubSectionTimeScale(UMovieSceneSubSection* InSubSection) { NativeCall<void, UMovieSceneSubSection*>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.UpdateSubSectionTimeScale(UMovieSceneSubSection*)"), InSubSection); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.Serialize(FArchive&)"), Ar); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor._getUObject()")); }
	void RewindForReplay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.RewindForReplay()")); }
	void StopDaySequenceUpdateTimer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.StopDaySequenceUpdateTimer()")); }
	void InitializePlayer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.InitializePlayer()")); }
	void Play() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.Play()")); }
	UMovieSceneSubSection* InitializeDaySequence(const FDaySequenceCollectionEntry& SequenceAsset) { return NativeCall<UMovieSceneSubSection*, const FDaySequenceCollectionEntry&>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.InitializeDaySequence(FDaySequenceCollectionEntry&)"), SequenceAsset); }
	void InitializeDaySequences() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.InitializeDaySequences()")); }
	IDaySequencePlayer* GetSequencePlayer() { return NativeCall<IDaySequencePlayer*>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.GetSequencePlayer()")); }
	bool SetTimeOfDay(float InHours) { return NativeCall<bool, float>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.SetTimeOfDay(float)"), InHours); }
	void StartDaySequenceUpdateTimer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.StartDaySequenceUpdateTimer()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.BeginPlay()")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	float GetBasePlayRate() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.GetBasePlayRate()")); }
	float GetBaseDuration() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.GetBaseDuration()")); }
	static void GetbRunDayCycle_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.GetbRunDayCycle_WrapperImpl(void*,void*)"), Object, OutValue); }
	void InitializeRootSequence() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.InitializeRootSequence()")); }
	bool GetIsReplicatedPlayback() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.GetIsReplicatedPlayback()")); }
	UObject* GetInstanceData() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.GetInstanceData()")); }
	float GetTimeOfDay() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.GetTimeOfDay()")); }
	void SequencePlayerUpdated(float CurrentTime, float PreviousTime) { NativeCall<void, float, float>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.SequencePlayerUpdated(float,float)"), CurrentTime, PreviousTime); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("ADaySequenceActor"); }
	void Pause() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.Pause()")); }
	void Multicast_SetTimePerCycle_Implementation(float InHours) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.Multicast_SetTimePerCycle_Implementation(float)"), InHours); }
	bool ShouldTickIfViewportsOnly() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.ShouldTickIfViewportsOnly()")); }
	static void SetbRunDayCycle_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADaySequenceActor.SetbRunDayCycle_WrapperImpl(void*,void*)"), Object, InValue); }
};
