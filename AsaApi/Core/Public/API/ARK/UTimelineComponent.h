#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct UTimelineComponent : public UActorComponent
{
public:
	UTimelineComponent() = delete;
	~UTimelineComponent() = delete;
	UTimelineComponent(const UTimelineComponent&) = delete;
	UTimelineComponent& operator=(const UTimelineComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UTimelineComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UTimelineComponent"); }

	FTimeline& TheTimelineField() { return *GetNativePointerField<FTimeline*>(this, ASAAPI_CACHED_FIELD("UTimelineComponent.TheTimeline")); }
	BitFieldValue<bool, unsigned __int32> bIgnoreTimeDilation() { return { this, ASAAPI_CACHED_BITFIELD("UTimelineComponent.bIgnoreTimeDilation")}; }
	bool IsPostLoadThreadSafe() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UTimelineComponent.IsPostLoadThreadSafe()")); }
	void SetIgnoreTimeDilation(bool bNewIgnoreTimeDilation) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UTimelineComponent.SetIgnoreTimeDilation(bool)"), bNewIgnoreTimeDilation); }
	bool IsLooping() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UTimelineComponent.IsLooping()")); }
	void PlayFromStart() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTimelineComponent.PlayFromStart()")); }
	void Reverse() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTimelineComponent.Reverse()")); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UTimelineComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	float GetScaledTimelineLength() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UTimelineComponent.GetScaledTimelineLength()")); }
	void Deactivate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTimelineComponent.Deactivate()")); }
	void SetPropertySetObject(UObject* NewPropertySetObject) { NativeCall<void, UObject*>(this, ASAAPI_CACHED_FUNCTION("UTimelineComponent.SetPropertySetObject(UObject*)"), NewPropertySetObject); }
	void SetPlayRate(float NewRate) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UTimelineComponent.SetPlayRate(float)"), NewRate); }
	void OnRep_Timeline(FTimeline& OldTimeline) { NativeCall<void, FTimeline&>(this, ASAAPI_CACHED_FUNCTION("UTimelineComponent.OnRep_Timeline(FTimeline&)"), OldTimeline); }
	bool IsReversing() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UTimelineComponent.IsReversing()")); }
	void SetFloatCurve(UCurveFloat* NewFloatCurve, FName FloatTrackName) { NativeCall<void, UCurveFloat*, FName>(this, ASAAPI_CACHED_FUNCTION("UTimelineComponent.SetFloatCurve(UCurveFloat*,FName)"), NewFloatCurve, FloatTrackName); }
	float GetPlayRate() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UTimelineComponent.GetPlayRate()")); }
	bool IsReadyForOwnerToAutoDestroy() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UTimelineComponent.IsReadyForOwnerToAutoDestroy()")); }
	void SetLinearColorCurve(UCurveLinearColor* NewLinearColorCurve, FName LinearColorTrackName) { NativeCall<void, UCurveLinearColor*, FName>(this, ASAAPI_CACHED_FUNCTION("UTimelineComponent.SetLinearColorCurve(UCurveLinearColor*,FName)"), NewLinearColorCurve, LinearColorTrackName); }
	bool GetIgnoreTimeDilation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UTimelineComponent.GetIgnoreTimeDilation()")); }
	void SetNewTime(float NewTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UTimelineComponent.SetNewTime(float)"), NewTime); }
	void ReverseFromEnd() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTimelineComponent.ReverseFromEnd()")); }
	float GetPlaybackPosition() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UTimelineComponent.GetPlaybackPosition()")); }
	void SetVectorCurve(UCurveVector* NewVectorCurve, FName VectorTrackName) { NativeCall<void, UCurveVector*, FName>(this, ASAAPI_CACHED_FUNCTION("UTimelineComponent.SetVectorCurve(UCurveVector*,FName)"), NewVectorCurve, VectorTrackName); }
	void Play() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTimelineComponent.Play()")); }
	void Activate(bool bReset) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UTimelineComponent.Activate(bool)"), bReset); }
	void SetPlaybackPosition(float NewPosition, bool bFireEvents, bool bFireUpdate) { NativeCall<void, float, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UTimelineComponent.SetPlaybackPosition(float,bool,bool)"), NewPosition, bFireEvents, bFireUpdate); }
	bool IsPlaying() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UTimelineComponent.IsPlaying()")); }
	void Stop() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTimelineComponent.Stop()")); }
	float GetTimelineLength() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UTimelineComponent.GetTimelineLength()")); }
	void SetTimelineLength(float NewLength) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UTimelineComponent.SetTimelineLength(float)"), NewLength); }
	void SetTimelineLengthMode(ETimelineLengthMode NewLengthMode) { NativeCall<void, ETimelineLengthMode>(this, ASAAPI_CACHED_FUNCTION("UTimelineComponent.SetTimelineLengthMode(ETimelineLengthMode)"), NewLengthMode); }
	void SetDirectionPropertyName(FName DirectionPropertyName) { NativeCall<void, FName>(this, ASAAPI_CACHED_FUNCTION("UTimelineComponent.SetDirectionPropertyName(FName)"), DirectionPropertyName); }
	void SetLooping(bool bNewLooping) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UTimelineComponent.SetLooping(bool)"), bNewLooping); }
};
