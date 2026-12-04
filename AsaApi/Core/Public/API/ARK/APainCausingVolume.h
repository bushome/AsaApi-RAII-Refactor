#pragma once
#include "BulkForward.h"
#include "APhysicsVolume.h"

struct APainCausingVolume : public APhysicsVolume
{
public:
	APainCausingVolume() = delete;
	~APainCausingVolume() = delete;
	APainCausingVolume(const APainCausingVolume&) = delete;
	APainCausingVolume& operator=(const APainCausingVolume&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("APainCausingVolume"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APainCausingVolume"); }

	float& DamagePerSecField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APainCausingVolume.DamagePerSec")); }
	float& PainIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APainCausingVolume.PainInterval")); }
	FName& IgnoreActorsWithTagField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("APainCausingVolume.IgnoreActorsWithTag")); }
	FTimerHandle& TimerHandle_PainTimerField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("APainCausingVolume.TimerHandle_PainTimer")); }
	BitFieldValue<bool, unsigned __int32> bPainCausing() { return { this, ASAAPI_CACHED_BITFIELD("APainCausingVolume.bPainCausing")}; }
	BitFieldValue<bool, unsigned __int32> bEntryPain() { return { this, ASAAPI_CACHED_BITFIELD("APainCausingVolume.bEntryPain")}; }
	BitFieldValue<bool, unsigned __int32> bPainWalkingOnly() { return { this, ASAAPI_CACHED_BITFIELD("APainCausingVolume.bPainWalkingOnly")}; }
	BitFieldValue<bool, unsigned __int32> bTriggerUndermeshDetection() { return { this, ASAAPI_CACHED_BITFIELD("APainCausingVolume.bTriggerUndermeshDetection")}; }
	BitFieldValue<bool, unsigned __int32> bContainsMultipleOverlapComponents() { return { this, ASAAPI_CACHED_BITFIELD("APainCausingVolume.bContainsMultipleOverlapComponents")}; }
	BitFieldValue<bool, unsigned __int32> bIgnoreWildDinos() { return { this, ASAAPI_CACHED_BITFIELD("APainCausingVolume.bIgnoreWildDinos")}; }
	BitFieldValue<bool, unsigned __int32> BACKUP_bPainCausing() { return { this, ASAAPI_CACHED_BITFIELD("APainCausingVolume.BACKUP_bPainCausing")}; }
	void PainTimer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APainCausingVolume.PainTimer()")); }
	void PreLoadSaveGame() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APainCausingVolume.PreLoadSaveGame()")); }
	void ActorEnteredVolume(AActor* Other) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("APainCausingVolume.ActorEnteredVolume(AActor*)"), Other); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APainCausingVolume.PostInitializeComponents()")); }
	bool CausePainTo(AActor* Other) { return NativeCall<bool, AActor*>(this, ASAAPI_CACHED_FUNCTION("APainCausingVolume.CausePainTo(AActor*)"), Other); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("APainCausingVolume.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void Reset() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APainCausingVolume.Reset()")); }
};
