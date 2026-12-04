#pragma once
#include "BulkForward.h"
#include "USceneComponent.h"

struct UDaySequenceModifierComponent : public USceneComponent
{
public:
	UDaySequenceModifierComponent() = delete;
	~UDaySequenceModifierComponent() = delete;
	UDaySequenceModifierComponent(const UDaySequenceModifierComponent&) = delete;
	UDaySequenceModifierComponent& operator=(const UDaySequenceModifierComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UDaySequenceModifierComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UDaySequenceModifierComponent"); }

	TWeakObjectPtr<APlayerController, FWeakObjectPtr>& WeakBlendTargetField() { return *GetNativePointerField<TWeakObjectPtr<APlayerController, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UDaySequenceModifierComponent.WeakBlendTarget")); }
	int& BiasField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UDaySequenceModifierComponent.Bias")); }
	float& DayNightCycleTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDaySequenceModifierComponent.DayNightCycleTime")); }
	float& BlendAmountField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDaySequenceModifierComponent.BlendAmount")); }
	float& BlendTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDaySequenceModifierComponent.BlendTime")); }
	float& UserBlendWeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDaySequenceModifierComponent.UserBlendWeight")); }
	FOnPostReinitializeSubSequences& OnPostReinitializeSubSequencesField() { return *GetNativePointerField<FOnPostReinitializeSubSequences*>(this, ASAAPI_CACHED_FIELD("UDaySequenceModifierComponent.OnPostReinitializeSubSequences")); }
	FOnPostEnableModifier& OnPostEnableModifierField() { return *GetNativePointerField<FOnPostEnableModifier*>(this, ASAAPI_CACHED_FIELD("UDaySequenceModifierComponent.OnPostEnableModifier")); }
	float& InternalBlendWeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDaySequenceModifierComponent.InternalBlendWeight")); }
	float& TimedBlendingLastUpdatedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDaySequenceModifierComponent.TimedBlendingLastUpdated")); }
	float& TimedBlendingStartWeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDaySequenceModifierComponent.TimedBlendingStartWeight")); }
	float& TimedBlendingTargetWeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDaySequenceModifierComponent.TimedBlendingTargetWeight")); }
	float& TimedBlendingTargetWeightLastUpdatedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UDaySequenceModifierComponent.TimedBlendingTargetWeightLastUpdated")); }
	bool& bCachedExternalShapesInvalidField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDaySequenceModifierComponent.bCachedExternalShapesInvalid")); }
	BitFieldValue<bool, unsigned char> bIgnoreBias() { return { this, ASAAPI_CACHED_BITFIELD("UDaySequenceModifierComponent.bIgnoreBias")}; }
	BitFieldValue<bool, unsigned char> bIsComponentEnabled() { return { this, ASAAPI_CACHED_BITFIELD("UDaySequenceModifierComponent.bIsComponentEnabled")}; }
	BitFieldValue<bool, unsigned char> bIsEnabled() { return { this, ASAAPI_CACHED_BITFIELD("UDaySequenceModifierComponent.bIsEnabled")}; }
	BitFieldValue<bool, unsigned char> bPreview() { return { this, ASAAPI_CACHED_BITFIELD("UDaySequenceModifierComponent.bPreview")}; }
	BitFieldValue<bool, unsigned char> bUseCollection() { return { this, ASAAPI_CACHED_BITFIELD("UDaySequenceModifierComponent.bUseCollection")}; }
	BitFieldValue<bool, unsigned char> bSmoothBlending() { return { this, ASAAPI_CACHED_BITFIELD("UDaySequenceModifierComponent.bSmoothBlending")}; }
	BitFieldValue<bool, unsigned char> bForceSmoothBlending() { return { this, ASAAPI_CACHED_BITFIELD("UDaySequenceModifierComponent.bForceSmoothBlending")}; }
	void DisableModifier() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDaySequenceModifierComponent.DisableModifier()")); }
	static void SetTransientSequence_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("UDaySequenceModifierComponent.SetTransientSequence_WrapperImpl(void*,void*)"), Object, InValue); }
	static void GetDayNightCycle_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("UDaySequenceModifierComponent.GetDayNightCycle_WrapperImpl(void*,void*)"), Object, OutValue); }
	UMovieSceneSubSection* InitializeDaySequence(const FDaySequenceCollectionEntry& Entry) { return NativeCall<UMovieSceneSubSection*, const FDaySequenceCollectionEntry&>(this, ASAAPI_CACHED_FUNCTION("UDaySequenceModifierComponent.InitializeDaySequence(FDaySequenceCollectionEntry&)"), Entry); }
	void DaySequenceUpdate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDaySequenceModifierComponent.DaySequenceUpdate()")); }
	void SetInitialTimeOfDay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDaySequenceModifierComponent.SetInitialTimeOfDay()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDaySequenceModifierComponent.PostLoad()")); }
	void UpdateCachedExternalShapes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDaySequenceModifierComponent.UpdateCachedExternalShapes()")); }
	static void GetTransientSequence_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("UDaySequenceModifierComponent.GetTransientSequence_WrapperImpl(void*,void*)"), Object, OutValue); }
	void BindToDaySequenceActor(ADaySequenceActor* DaySequenceActor) { NativeCall<void, ADaySequenceActor*>(this, ASAAPI_CACHED_FUNCTION("UDaySequenceModifierComponent.BindToDaySequenceActor(ADaySequenceActor*)"), DaySequenceActor); }
	void EnableModifier() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDaySequenceModifierComponent.EnableModifier()")); }
	void RemoveSubSequenceTrack() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDaySequenceModifierComponent.RemoveSubSequenceTrack()")); }
	static void SetBlendPolicy_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("UDaySequenceModifierComponent.SetBlendPolicy_WrapperImpl(void*,void*)"), Object, InValue); }
	static void SetUserDaySequence_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("UDaySequenceModifierComponent.SetUserDaySequence_WrapperImpl(void*,void*)"), Object, InValue); }
	void EndPlay(EEndPlayReason::Type Reason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("UDaySequenceModifierComponent.EndPlay(EEndPlayReason::Type)"), Reason); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDaySequenceModifierComponent.OnUnregister()")); }
	static void SetBias_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("UDaySequenceModifierComponent.SetBias_WrapperImpl(void*,void*)"), Object, InValue); }
	void UnbindFromDaySequenceActor() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDaySequenceModifierComponent.UnbindFromDaySequenceActor()")); }
	static void SetUserBlendWeight_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("UDaySequenceModifierComponent.SetUserBlendWeight_WrapperImpl(void*,void*)"), Object, InValue); }
	static void SetMode_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("UDaySequenceModifierComponent.SetMode_WrapperImpl(void*,void*)"), Object, InValue); }
	static void SetDayNightCycle_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("UDaySequenceModifierComponent.SetDayNightCycle_WrapperImpl(void*,void*)"), Object, InValue); }
	static void GetDayNightCycleTime_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("UDaySequenceModifierComponent.GetDayNightCycleTime_WrapperImpl(void*,void*)"), Object, OutValue); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDaySequenceModifierComponent.OnRegister()")); }
	float GetBlendWeight() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UDaySequenceModifierComponent.GetBlendWeight()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDaySequenceModifierComponent.BeginPlay()")); }
	static void GetBlendPolicy_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("UDaySequenceModifierComponent.GetBlendPolicy_WrapperImpl(void*,void*)"), Object, OutValue); }
	float UpdateInternalBlendWeight() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UDaySequenceModifierComponent.UpdateInternalBlendWeight()")); }
	static void GetUserDaySequence_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("UDaySequenceModifierComponent.GetUserDaySequence_WrapperImpl(void*,void*)"), Object, OutValue); }
	static void GetBias_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("UDaySequenceModifierComponent.GetBias_WrapperImpl(void*,void*)"), Object, OutValue); }
	static void GetUserBlendWeight_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("UDaySequenceModifierComponent.GetUserBlendWeight_WrapperImpl(void*,void*)"), Object, OutValue); }
	static void GetMode_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("UDaySequenceModifierComponent.GetMode_WrapperImpl(void*,void*)"), Object, OutValue); }
	static void SetDayNightCycleTime_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("UDaySequenceModifierComponent.SetDayNightCycleTime_WrapperImpl(void*,void*)"), Object, InValue); }
};
