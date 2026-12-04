#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "UPrimalAIState.h"

struct UPrimalAIStateDinoSpiderMinions : UPrimalAIState
{
public:
	UPrimalAIStateDinoSpiderMinions() = delete;
	~UPrimalAIStateDinoSpiderMinions() = delete;
	UPrimalAIStateDinoSpiderMinions(const UPrimalAIStateDinoSpiderMinions&) = delete;
	UPrimalAIStateDinoSpiderMinions& operator=(const UPrimalAIStateDinoSpiderMinions&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalAIStateDinoSpiderMinions"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalAIStateDinoSpiderMinions"); }

	unsigned char& MinionMaxCountField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoSpiderMinions.MinionMaxCount")); }
	bool& bFirstBatchField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoSpiderMinions.bFirstBatch")); }
	bool& bPreventMinionTamingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoSpiderMinions.bPreventMinionTaming")); }
	bool& bPreventMinionSavingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoSpiderMinions.bPreventMinionSaving")); }
	float& BatchMinionCoolDownField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoSpiderMinions.BatchMinionCoolDown")); }
	double& LastBatchTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoSpiderMinions.LastBatchTime")); }
	unsigned char& BatchCountField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoSpiderMinions.BatchCount")); }
	unsigned char& AbsoluteMaxMinionsField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoSpiderMinions.AbsoluteMaxMinions")); }
	unsigned char& RemainingMinionBatchCountField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoSpiderMinions.RemainingMinionBatchCount")); }
	int& OverrideMinionBaseLevelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoSpiderMinions.OverrideMinionBaseLevel")); }
	int& NumMinionsToSpawnField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoSpiderMinions.NumMinionsToSpawn")); }

	bool IsInAnimationStateActive() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoSpiderMinions.IsInAnimationStateActive()")); }
	bool IsAttacking() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoSpiderMinions.IsAttacking()")); }
	void OnEnd() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoSpiderMinions.OnEnd()")); }
	void OnBegin(UPrimalAIState* InParentState) { NativeCall<void, UPrimalAIState*>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoSpiderMinions.OnBegin(UPrimalAIState*)"), InParentState); }
	bool CanUseState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoSpiderMinions.CanUseState()")); }
	void OnTick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoSpiderMinions.OnTick(float)"), DeltaSeconds); }

	TArray<float, TSizedDefaultAllocator<32> >& MinionCharacterTypeClassesWeightsField() { return *GetNativePointerField<TArray<float, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoSpiderMinions.MinionCharacterTypeClassesWeights")); }
	TArray<TWeakObjectPtr<APrimalDinoCharacter, FWeakObjectPtr>, TSizedDefaultAllocator<32> >& SpawnedMinionsField() { return *GetNativePointerField<TArray<TWeakObjectPtr<APrimalDinoCharacter, FWeakObjectPtr>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoSpiderMinions.SpawnedMinions")); }
	UE::Math::TVector<double>& SpawnRandomOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoSpiderMinions.SpawnRandomOffset")); }
	UE::Math::TVector<double>& SpawnFixedOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoSpiderMinions.SpawnFixedOffset")); }
	FName& EggSocketField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalAIStateDinoSpiderMinions.EggSocket")); }
	void TickAnimationState(float DeltaTime, FName CustomEventName, ENetRole Role) { NativeCall<void, float, FName, ENetRole>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoSpiderMinions.TickAnimationState(float,FName,ENetRole)"), DeltaTime, CustomEventName, Role); }
	void EndAnimationState(FName CustomEventName, ENetRole Role) { NativeCall<void, FName, ENetRole>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoSpiderMinions.EndAnimationState(FName,ENetRole)"), CustomEventName, Role); }
	void StartAnimationState(FName CustomEventName, ENetRole Role) { NativeCall<void, FName, ENetRole>(this, ASAAPI_CACHED_FUNCTION("UPrimalAIStateDinoSpiderMinions.StartAnimationState(FName,ENetRole)"), CustomEventName, Role); }
};
