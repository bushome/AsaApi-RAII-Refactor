#pragma once
#include "BulkForward.h"


struct ATogglePainVolume : AVolume
{
	// Fields

	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// TSet<AActor*, DefaultKeyFuncs<AActor*, 0>, FDefaultSetAllocator>& OverlappedActorsField();
	TArray<TSoftClassPtr<UObject>, TSizedDefaultAllocator<32> >& ActorClassesToExcludeField() { return *GetNativePointerField<TArray<TSoftClassPtr<UObject>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ATogglePainVolume.ActorClassesToExclude")); }
	TArray<TSoftClassPtr<UObject>, TSizedDefaultAllocator<32> >& ActorClassesToIncludeField() { return *GetNativePointerField<TArray<TSoftClassPtr<UObject>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ATogglePainVolume.ActorClassesToInclude")); }
	//TArray<AEmitter*, TSizedDefaultAllocator<32> >& ToggleEmittersField() { return *GetNativePointerField<TArray<AEmitter*, TSizedDefaultAllocator<32> >*>(this, "ATogglePainVolume.ToggleEmitters"); }
	TArray<AActor*, TSizedDefaultAllocator<32> >& StructureDamageOverlapPointsField() { return *GetNativePointerField<TArray<AActor*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ATogglePainVolume.StructureDamageOverlapPoints")); }
	TArray<UE::Math::TVector<double>, TSizedDefaultAllocator<32> >& SavedStructureDamageOverlapPointsField() { return *GetNativePointerField<TArray<UE::Math::TVector<double>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ATogglePainVolume.SavedStructureDamageOverlapPoints")); }
	float& StructureDamageOverlapRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ATogglePainVolume.StructureDamageOverlapRadius")); }
	FTimerHandle& PainTimerHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("ATogglePainVolume.PainTimerHandle")); }
	float& DamagePerSecField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ATogglePainVolume.DamagePerSec")); }
	float& StructureDamagePerSecField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ATogglePainVolume.StructureDamagePerSec")); }
	TSubclassOf<UDamageType>& DamageTypeField() { return *GetNativePointerField<TSubclassOf<UDamageType>*>(this, ASAAPI_CACHED_FIELD("ATogglePainVolume.DamageType")); }
	TSubclassOf<UDamageType>& StructureDamageTypeField() { return *GetNativePointerField<TSubclassOf<UDamageType>*>(this, ASAAPI_CACHED_FIELD("ATogglePainVolume.StructureDamageType")); }
	float& PainIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ATogglePainVolume.PainInterval")); }
	AController*& DamageInstigatorField() { return *GetNativePointerField<AController**>(this, ASAAPI_CACHED_FIELD("ATogglePainVolume.DamageInstigator")); }
	//FTogglePainVolumeEvent& BeginOverlapEventField() { return *GetNativePointerField<FTogglePainVolumeEvent*>(this, "ATogglePainVolume.BeginOverlapEvent"); }
	//FTogglePainVolumeEvent& EndOverlapEventField() { return *GetNativePointerField<FTogglePainVolumeEvent*>(this, "ATogglePainVolume.EndOverlapEvent"); }
	//FTogglePainVolumeEvent& CausedPainEventField() { return *GetNativePointerField<FTogglePainVolumeEvent*>(this, "ATogglePainVolume.CausedPainEvent"); }
	float& DelayTogglePainActiveField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ATogglePainVolume.DelayTogglePainActive")); }
	FTimerHandle& DelayedActiveHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("ATogglePainVolume.DelayedActiveHandle")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bPainCausing() { return { this, ASAAPI_CACHED_BITFIELD("ATogglePainVolume.bPainCausing") }; }
	BitFieldValue<bool, unsigned __int32> bEntryPain() { return { this, ASAAPI_CACHED_BITFIELD("ATogglePainVolume.bEntryPain") }; }
	BitFieldValue<bool, unsigned __int32> bPainWalkingOnly() { return { this, ASAAPI_CACHED_BITFIELD("ATogglePainVolume.bPainWalkingOnly") }; }
	BitFieldValue<bool, unsigned __int32> bUseBeginOverlapEvent() { return { this, ASAAPI_CACHED_BITFIELD("ATogglePainVolume.bUseBeginOverlapEvent") }; }
	BitFieldValue<bool, unsigned __int32> bUseEndOverlapEvent() { return { this, ASAAPI_CACHED_BITFIELD("ATogglePainVolume.bUseEndOverlapEvent") }; }
	BitFieldValue<bool, unsigned __int32> bUseCausedPainEvent() { return { this, ASAAPI_CACHED_BITFIELD("ATogglePainVolume.bUseCausedPainEvent") }; }
	BitFieldValue<bool, unsigned __int32> bIgnoreWildDinos() { return { this, ASAAPI_CACHED_BITFIELD("ATogglePainVolume.bIgnoreWildDinos") }; }
	BitFieldValue<bool, unsigned __int32> bTriggerUndermeshDetection() { return { this, ASAAPI_CACHED_BITFIELD("ATogglePainVolume.bTriggerUndermeshDetection") }; }
	BitFieldValue<bool, unsigned __int32> bIsTimerActive() { return { this, ASAAPI_CACHED_BITFIELD("ATogglePainVolume.bIsTimerActive") }; }

	// Functions

	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static UClass* GetPrivateStaticClass();
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ATogglePainVolume"); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesATogglePainVolume();
	void OnBeginOverlap(AActor* OverlappedActor, AActor* Actor) { NativeCall<void, AActor*, AActor*>(this, ASAAPI_CACHED_FUNCTION("ATogglePainVolume.OnBeginOverlap(AActor*,AActor*)"), OverlappedActor, Actor); }
	void SetPainVolumeEnabled(bool bEnable) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ATogglePainVolume.SetPainVolumeEnabled(bool)"), bEnable); }
	void DelayedActive() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ATogglePainVolume.DelayedActive()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ATogglePainVolume.BeginPlay()")); }
	void PreLoadSaveGame() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ATogglePainVolume.PreLoadSaveGame()")); }
	void EndPlay(const EEndPlayReason::Type EndPlayReason) { NativeCall<void, const EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("ATogglePainVolume.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void GetOverlappedActors(TArray<AActor*, TSizedDefaultAllocator<32> >* OutActors) { NativeCall<void, TArray<AActor*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("ATogglePainVolume.GetOverlappedActors(TArray<AActor*,TSizedDefaultAllocator<32>>&)"), OutActors); }
	void PainTimer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ATogglePainVolume.PainTimer()")); }
	void CausePainTo(AActor* Other) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("ATogglePainVolume.CausePainTo(AActor*)"), Other); }
	void PreSave(FObjectPreSaveContext* ObjectSaveContext) { NativeCall<void, FObjectPreSaveContext*>(this, ASAAPI_CACHED_FUNCTION("ATogglePainVolume.PreSave(FObjectPreSaveContext)"), ObjectSaveContext); }
	bool CheckForStructures(bool bStartPainTimer, TSet<APrimalStructure*, DefaultKeyFuncs<APrimalStructure*, 0>, FDefaultSetAllocator>* OutStructures) { return NativeCall<bool, bool, TSet<APrimalStructure*, DefaultKeyFuncs<APrimalStructure*, 0>, FDefaultSetAllocator>*>(this, ASAAPI_CACHED_FUNCTION("ATogglePainVolume.CheckForStructures(bool,TSet<APrimalStructure*,DefaultKeyFuncs<APrimalStructure*,0>,FDefaultSetAllocator>*)"), bStartPainTimer, OutStructures); }

	static UClass* StaticClass() { return AsaApi::ResolveClass("ATogglePainVolume"); }

	bool& bEnabledField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ATogglePainVolume.bEnabled")); }
	TArray<AEmitter*, TSizedDefaultAllocator<32> >& ToggleEmittersField() { return *GetNativePointerField<TArray<AEmitter*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ATogglePainVolume.ToggleEmitters")); }
	FName& IgnoreActorsWithTagField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("ATogglePainVolume.IgnoreActorsWithTag")); }
	FTogglePainVolumeEvent& BeginOverlapEventField() { return *GetNativePointerField<FTogglePainVolumeEvent*>(this, ASAAPI_CACHED_FIELD("ATogglePainVolume.BeginOverlapEvent")); }
	FTogglePainVolumeEvent& EndOverlapEventField() { return *GetNativePointerField<FTogglePainVolumeEvent*>(this, ASAAPI_CACHED_FIELD("ATogglePainVolume.EndOverlapEvent")); }
	FTogglePainVolumeEvent& CausedPainEventField() { return *GetNativePointerField<FTogglePainVolumeEvent*>(this, ASAAPI_CACHED_FIELD("ATogglePainVolume.CausedPainEvent")); }
	void OnEndOverlap(AActor* OverlappedActor, AActor* Actor) { NativeCall<void, AActor*, AActor*>(this, ASAAPI_CACHED_FUNCTION("ATogglePainVolume.OnEndOverlap(AActor*,AActor*)"), OverlappedActor, Actor); }
	int GetOverlappedActorNum() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("ATogglePainVolume.GetOverlappedActorNum()")); }
	bool ShouldSendEndOverlapNotifiesAlways() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ATogglePainVolume.ShouldSendEndOverlapNotifiesAlways()")); }
	void OnInterpToggle(bool bEnable) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ATogglePainVolume.OnInterpToggle(bool)"), bEnable); }
};