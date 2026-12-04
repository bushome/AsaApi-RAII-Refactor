#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct UBrainComponent : public UActorComponent
{
public:
	UBrainComponent() = delete;
	~UBrainComponent() = delete;
	UBrainComponent(const UBrainComponent&) = delete;
	UBrainComponent& operator=(const UBrainComponent&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UBrainComponent"); }

	TArray<FAIMessageObserver*, TSizedDefaultAllocator<32> >& MessageObserversField() { return *GetNativePointerField<TArray<FAIMessageObserver*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UBrainComponent.MessageObservers")); }
	FAIResourceLock& ResourceLockField() { return *GetNativePointerField<FAIResourceLock*>(this, ASAAPI_CACHED_FIELD("UBrainComponent.ResourceLock")); }
	BitFieldValue<bool, unsigned __int32> bDoLogicRestartOnUnlock() { return { this, ASAAPI_CACHED_BITFIELD("UBrainComponent.bDoLogicRestartOnUnlock")}; }
	EAILogicResuming::Type ResumeLogic(const FString& Reason) { return NativeCall<EAILogicResuming::Type, const FString&>(this, ASAAPI_CACHED_FUNCTION("UBrainComponent.ResumeLogic(FString&)"), Reason); }
	bool IsPaused() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBrainComponent.IsPaused()")); }
	void ClearResourceLock(EAIRequestPriority::Type LockSource) { NativeCall<void, EAIRequestPriority::Type>(this, ASAAPI_CACHED_FUNCTION("UBrainComponent.ClearResourceLock(EAIRequestPriority::Type)"), LockSource); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBrainComponent.OnRegister()")); }
	bool IsRunning() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBrainComponent.IsRunning()")); }
	void ForceUnlockResource() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBrainComponent.ForceUnlockResource()")); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UBrainComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	void RestartLogic() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBrainComponent.RestartLogic()")); }
	bool IsResourceLocked() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UBrainComponent.IsResourceLocked()")); }
	void Cleanup() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBrainComponent.Cleanup()")); }
	void HandleMessage(const FAIMessage& Message) { NativeCall<void, const FAIMessage&>(this, ASAAPI_CACHED_FUNCTION("UBrainComponent.HandleMessage(FAIMessage&)"), Message); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UBrainComponent._getUObject()")); }
	void InitializeComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBrainComponent.InitializeComponent()")); }
	void StopLogic(const FString& Reason) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UBrainComponent.StopLogic(FString&)"), Reason); }
	void PauseLogic(const FString& Reason) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UBrainComponent.PauseLogic(FString&)"), Reason); }
	void CacheBlackboardComponent(UBlackboardComponent* BBComp) { NativeCall<void, UBlackboardComponent*>(this, ASAAPI_CACHED_FUNCTION("UBrainComponent.CacheBlackboardComponent(UBlackboardComponent*)"), BBComp); }
	FString* GetDebugInfoString(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UBrainComponent.GetDebugInfoString()"), result); }
	void StartLogic() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBrainComponent.StartLogic()")); }
	void LockResource(EAIRequestPriority::Type LockSource) { NativeCall<void, EAIRequestPriority::Type>(this, ASAAPI_CACHED_FUNCTION("UBrainComponent.LockResource(EAIRequestPriority::Type)"), LockSource); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UBrainComponent"); }
};
