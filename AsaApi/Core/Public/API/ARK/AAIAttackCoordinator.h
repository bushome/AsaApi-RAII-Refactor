#pragma once
#include "BulkForward.h"


struct AAIAttackCoordinator : AActor
{
	// Fields

	int& MaxAttackersPerTargetField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AAIAttackCoordinator.MaxAttackersPerTarget")); }
	float& UpdateIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AAIAttackCoordinator.UpdateInterval")); }
	TArray<TWeakObjectPtr<APrimalDinoAIController>, TSizedDefaultAllocator<32> >& AttackersField() { return *GetNativePointerField<TArray<TWeakObjectPtr<APrimalDinoAIController>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AAIAttackCoordinator.Attackers")); }
	long double& LastUpdateTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AAIAttackCoordinator.LastUpdateTime")); }

	// Bitfields

	// Functions

	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AAIAttackCoordinator"); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAAIAttackCoordinator();
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AAIAttackCoordinator.Tick(float)"), DeltaSeconds); }
	int GetNumAttackersForTarget(const AActor* Target) { return NativeCall<int, const AActor*>(this, ASAAPI_CACHED_FUNCTION("AAIAttackCoordinator.GetNumAttackersForTarget(AActor*)"), Target); }
	int GetNumAttackersWithPriorityForTarget(const AActor* Target) { return NativeCall<int, const AActor*>(this, ASAAPI_CACHED_FUNCTION("AAIAttackCoordinator.GetNumAttackersWithPriorityForTarget(AActor*)"), Target); }
	void UpdateAttackPriorities() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AAIAttackCoordinator.UpdateAttackPriorities()")); }
	void UpdateAttackGroup_Implementation(TArray<APrimalDinoAIController*, TSizedDefaultAllocator<32> >* AttackGroup) { NativeCall<void, TArray<APrimalDinoAIController*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("AAIAttackCoordinator.UpdateAttackGroup_Implementation(TArray<APrimalDinoAIController*,TSizedDefaultAllocator<32>>&)"), AttackGroup); }
	float CalculateAttackerPriorityWeight_Implementation(APrimalDinoAIController* Attacker) { return NativeCall<float, APrimalDinoAIController*>(this, ASAAPI_CACHED_FUNCTION("AAIAttackCoordinator.CalculateAttackerPriorityWeight_Implementation(APrimalDinoAIController*)"), Attacker); }

	static UClass* StaticClass() { return AsaApi::ResolveClass("AAIAttackCoordinator"); }

	void RemoveAttacker(APrimalDinoAIController* Controller) { NativeCall<void, APrimalDinoAIController*>(this, ASAAPI_CACHED_FUNCTION("AAIAttackCoordinator.RemoveAttacker(APrimalDinoAIController*)"), Controller); }
	float CalculateAttackerPriorityWeight(APrimalDinoAIController* Attacker) { return NativeCall<float, APrimalDinoAIController*>(this, ASAAPI_CACHED_FUNCTION("AAIAttackCoordinator.CalculateAttackerPriorityWeight(APrimalDinoAIController*)"), Attacker); }
	void AddAttackerCharacter(APrimalDinoCharacter* Character) { NativeCall<void, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("AAIAttackCoordinator.AddAttackerCharacter(APrimalDinoCharacter*)"), Character); }
	void AddAttacker(APrimalDinoAIController* Controller) { NativeCall<void, APrimalDinoAIController*>(this, ASAAPI_CACHED_FUNCTION("AAIAttackCoordinator.AddAttacker(APrimalDinoAIController*)"), Controller); }
	void UpdateAttackGroup(TArray<APrimalDinoAIController*, TSizedDefaultAllocator<32> >& AttackGroup) { NativeCall<void, TArray<APrimalDinoAIController*, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("AAIAttackCoordinator.UpdateAttackGroup(TArray<APrimalDinoAIController*,TSizedDefaultAllocator<32>>&)"), AttackGroup); }
	void ClearAllAttackers() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AAIAttackCoordinator.ClearAllAttackers()")); }
};