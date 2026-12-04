#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct AGameplayCueNotify_Actor : public AActor
{
public:
	AGameplayCueNotify_Actor() = delete;
	~AGameplayCueNotify_Actor() = delete;
	AGameplayCueNotify_Actor(const AGameplayCueNotify_Actor&) = delete;
	AGameplayCueNotify_Actor& operator=(const AGameplayCueNotify_Actor&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AGameplayCueNotify_Actor"); }

	bool& bAutoDestroyOnRemoveField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGameplayCueNotify_Actor.bAutoDestroyOnRemove")); }
	float& AutoDestroyDelayField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGameplayCueNotify_Actor.AutoDestroyDelay")); }
	bool& WarnIfTimelineIsStillRunningField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGameplayCueNotify_Actor.WarnIfTimelineIsStillRunning")); }
	bool& WarnIfLatentActionIsStillRunningField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGameplayCueNotify_Actor.WarnIfLatentActionIsStillRunning")); }
	FGameplayTag& GameplayCueTagField() { return *GetNativePointerField<FGameplayTag*>(this, ASAAPI_CACHED_FIELD("AGameplayCueNotify_Actor.GameplayCueTag")); }
	FName& GameplayCueNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AGameplayCueNotify_Actor.GameplayCueName")); }
	bool& bAutoAttachToOwnerField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGameplayCueNotify_Actor.bAutoAttachToOwner")); }
	bool& IsOverrideField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGameplayCueNotify_Actor.IsOverride")); }
	bool& bUniqueInstancePerInstigatorField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGameplayCueNotify_Actor.bUniqueInstancePerInstigator")); }
	bool& bUniqueInstancePerSourceObjectField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGameplayCueNotify_Actor.bUniqueInstancePerSourceObject")); }
	bool& bAllowMultipleOnActiveEventsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGameplayCueNotify_Actor.bAllowMultipleOnActiveEvents")); }
	bool& bAllowMultipleWhileActiveEventsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGameplayCueNotify_Actor.bAllowMultipleWhileActiveEvents")); }
	int& NumPreallocatedInstancesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AGameplayCueNotify_Actor.NumPreallocatedInstances")); }
	bool& bInRecycleQueueField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGameplayCueNotify_Actor.bInRecycleQueue")); }
	TWeakObjectPtr<AActor, FWeakObjectPtr>& CueInstigatorField() { return *GetNativePointerField<TWeakObjectPtr<AActor, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("AGameplayCueNotify_Actor.CueInstigator")); }
	TWeakObjectPtr<UObject const , FWeakObjectPtr>& CueSourceObjectField() { return *GetNativePointerField<TWeakObjectPtr<UObject const , FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("AGameplayCueNotify_Actor.CueSourceObject")); }
	FTimerHandle& FinishTimerHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AGameplayCueNotify_Actor.FinishTimerHandle")); }
	bool& bHasHandledOnActiveEventField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGameplayCueNotify_Actor.bHasHandledOnActiveEvent")); }
	bool& bHasHandledWhileActiveEventField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGameplayCueNotify_Actor.bHasHandledWhileActiveEvent")); }
	bool& bHasHandledOnRemoveEventField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGameplayCueNotify_Actor.bHasHandledOnRemoveEvent")); }
	bool WhileActive_Implementation(AActor* MyTarget, const FGameplayCueParameters& Parameters) { return NativeCall<bool, AActor*, const FGameplayCueParameters&>(this, ASAAPI_CACHED_FUNCTION("AGameplayCueNotify_Actor.WhileActive_Implementation(AActor*,FGameplayCueParameters&)"), MyTarget, Parameters); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("AGameplayCueNotify_Actor.Serialize(FArchive&)"), Ar); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameplayCueNotify_Actor.BeginPlay()")); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameplayCueNotify_Actor.Destroyed()")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("AGameplayCueNotify_Actor.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	bool OnExecute_Implementation(AActor* MyTarget, const FGameplayCueParameters& Parameters) { return NativeCall<bool, AActor*, const FGameplayCueParameters&>(this, ASAAPI_CACHED_FUNCTION("AGameplayCueNotify_Actor.OnExecute_Implementation(AActor*,FGameplayCueParameters&)"), MyTarget, Parameters); }
	bool GameplayCuePendingRemove() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AGameplayCueNotify_Actor.GameplayCuePendingRemove()")); }
	void GameplayCueFinishedCallback() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameplayCueNotify_Actor.GameplayCueFinishedCallback()")); }
	void K2_DestroyActor() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameplayCueNotify_Actor.K2_DestroyActor()")); }
	bool OnRemove(AActor* MyTarget, const FGameplayCueParameters& Parameters) { return NativeCall<bool, AActor*, const FGameplayCueParameters&>(this, ASAAPI_CACHED_FUNCTION("AGameplayCueNotify_Actor.OnRemove(AActor*,FGameplayCueParameters&)"), MyTarget, Parameters); }
	void DeriveGameplayCueTagFromAssetName() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameplayCueNotify_Actor.DeriveGameplayCueTagFromAssetName()")); }
	bool Recycle() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AGameplayCueNotify_Actor.Recycle()")); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameplayCueNotify_Actor.PostInitProperties()")); }
	void ReuseAfterRecycle() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameplayCueNotify_Actor.ReuseAfterRecycle()")); }
	bool OnRemove_Implementation(AActor* MyTarget, const FGameplayCueParameters& Parameters) { return NativeCall<bool, AActor*, const FGameplayCueParameters&>(this, ASAAPI_CACHED_FUNCTION("AGameplayCueNotify_Actor.OnRemove_Implementation(AActor*,FGameplayCueParameters&)"), MyTarget, Parameters); }
	void OnOwnerDestroyed(AActor* DestroyedActor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("AGameplayCueNotify_Actor.OnOwnerDestroyed(AActor*)"), DestroyedActor); }
	void SetOwner(AActor* InNewOwner) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("AGameplayCueNotify_Actor.SetOwner(AActor*)"), InNewOwner); }
	bool OnActive_Implementation(AActor* MyTarget, const FGameplayCueParameters& Parameters) { return NativeCall<bool, AActor*, const FGameplayCueParameters&>(this, ASAAPI_CACHED_FUNCTION("AGameplayCueNotify_Actor.OnActive_Implementation(AActor*,FGameplayCueParameters&)"), MyTarget, Parameters); }
	void K2_EndGameplayCue() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameplayCueNotify_Actor.K2_EndGameplayCue()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("AGameplayCueNotify_Actor"); }
};
