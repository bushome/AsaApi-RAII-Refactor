#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct UAIPerceptionComponent : public UActorComponent
{
public:
	UAIPerceptionComponent() = delete;
	~UAIPerceptionComponent() = delete;
	UAIPerceptionComponent(const UAIPerceptionComponent&) = delete;
	UAIPerceptionComponent& operator=(const UAIPerceptionComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UAIPerceptionComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UAIPerceptionComponent"); }

	FPerceptionChannelAllowList& PerceptionFilterField() { return *GetNativePointerField<FPerceptionChannelAllowList*>(this, ASAAPI_CACHED_FIELD("UAIPerceptionComponent.PerceptionFilter")); }
	TArray<float, TSizedDefaultAllocator<32> >& MaxActiveAgeField() { return *GetNativePointerField<TArray<float, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UAIPerceptionComponent.MaxActiveAge")); }
	FPerceptionUpdatedDelegate& OnPerceptionUpdatedField() { return *GetNativePointerField<FPerceptionUpdatedDelegate*>(this, ASAAPI_CACHED_FIELD("UAIPerceptionComponent.OnPerceptionUpdated")); }
	FActorPerceptionForgetUpdatedDelegate& OnTargetPerceptionForgottenField() { return *GetNativePointerField<FActorPerceptionForgetUpdatedDelegate*>(this, ASAAPI_CACHED_FIELD("UAIPerceptionComponent.OnTargetPerceptionForgotten")); }
	FActorPerceptionUpdatedDelegate& OnTargetPerceptionUpdatedField() { return *GetNativePointerField<FActorPerceptionUpdatedDelegate*>(this, ASAAPI_CACHED_FIELD("UAIPerceptionComponent.OnTargetPerceptionUpdated")); }
	FActorPerceptionInfoUpdatedDelegate& OnTargetPerceptionInfoUpdatedField() { return *GetNativePointerField<FActorPerceptionInfoUpdatedDelegate*>(this, ASAAPI_CACHED_FIELD("UAIPerceptionComponent.OnTargetPerceptionInfoUpdated")); }
	BitFieldValue<bool, unsigned __int32> bForgetStaleActors() { return { this, ASAAPI_CACHED_BITFIELD("UAIPerceptionComponent.bForgetStaleActors")}; }
	BitFieldValue<bool, unsigned __int32> bCleanedUp() { return { this, ASAAPI_CACHED_BITFIELD("UAIPerceptionComponent.bCleanedUp")}; }
	void RegisterSenseConfig(const UAISenseConfig& SenseConfig, UAIPerceptionSystem& AIPerceptionSys) { NativeCall<void, const UAISenseConfig&, UAIPerceptionSystem&>(this, ASAAPI_CACHED_FUNCTION("UAIPerceptionComponent.RegisterSenseConfig(UAISenseConfig&,UAIPerceptionSystem&)"), SenseConfig, AIPerceptionSys); }
	void RequestStimuliListenerUpdate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UAIPerceptionComponent.RequestStimuliListenerUpdate()")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UAIPerceptionComponent.OnRegister()")); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UAIPerceptionComponent.PostInitProperties()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UAIPerceptionComponent.BeginDestroy()")); }
	void RegisterStimulus(AActor* Source, const FAIStimulus& Stimulus) { NativeCall<void, AActor*, const FAIStimulus&>(this, ASAAPI_CACHED_FUNCTION("UAIPerceptionComponent.RegisterStimulus(AActor*,FAIStimulus&)"), Source, Stimulus); }
	const AActor* GetBodyActor() { return NativeCall<const AActor*>(this, ASAAPI_CACHED_FUNCTION("UAIPerceptionComponent.GetBodyActor()")); }
	void ProcessStimuli() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UAIPerceptionComponent.ProcessStimuli()")); }
	void GetHostileActors(TArray<AActor*, TSizedDefaultAllocator<32> >& OutActors) { NativeCall<void, TArray<AActor*, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UAIPerceptionComponent.GetHostileActors(TArray<AActor*,TSizedDefaultAllocator<32>>&)"), OutActors); }
	bool AgeStimuli(float ConstPerceptionAgingRate) { return NativeCall<bool, float>(this, ASAAPI_CACHED_FUNCTION("UAIPerceptionComponent.AgeStimuli(float)"), ConstPerceptionAgingRate); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UAIPerceptionComponent.OnUnregister()")); }
	void CleanUp() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UAIPerceptionComponent.CleanUp()")); }
	void ForgetActor(AActor* ActorToForget) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("UAIPerceptionComponent.ForgetActor(AActor*)"), ActorToForget); }
	void ForgetAll() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UAIPerceptionComponent.ForgetAll()")); }
	void HandleExpiredStimulus(FAIStimulus& StimulusStore) { NativeCall<void, FAIStimulus&>(this, ASAAPI_CACHED_FUNCTION("UAIPerceptionComponent.HandleExpiredStimulus(FAIStimulus&)"), StimulusStore); }
	bool ConditionallyStoreSuccessfulStimulus(FAIStimulus& StimulusStore, const FAIStimulus& NewStimulus) { return NativeCall<bool, FAIStimulus&, const FAIStimulus&>(this, ASAAPI_CACHED_FUNCTION("UAIPerceptionComponent.ConditionallyStoreSuccessfulStimulus(FAIStimulus&,FAIStimulus&)"), StimulusStore, NewStimulus); }
	void RefreshStimulus(FAIStimulus& StimulusStore, const FAIStimulus& NewStimulus) { NativeCall<void, FAIStimulus&, const FAIStimulus&>(this, ASAAPI_CACHED_FUNCTION("UAIPerceptionComponent.RefreshStimulus(FAIStimulus&,FAIStimulus&)"), StimulusStore, NewStimulus); }
	void RemoveDeadData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UAIPerceptionComponent.RemoveDeadData()")); }
};
