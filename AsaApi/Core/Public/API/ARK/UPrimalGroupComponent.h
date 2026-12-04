#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "UActorComponent.h"

struct UPrimalGroupComponent : UActorComponent
{
public:
	UPrimalGroupComponent() = delete;
	~UPrimalGroupComponent() = delete;
	UPrimalGroupComponent(const UPrimalGroupComponent&) = delete;
	UPrimalGroupComponent& operator=(const UPrimalGroupComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalGroupComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalGroupComponent"); }

	int& MaxGroupSizeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPrimalGroupComponent.MaxGroupSize")); }
	float& GroupSearchRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalGroupComponent.GroupSearchRadius")); }
	float& UpdateGroupIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalGroupComponent.UpdateGroupInterval")); }
	float& MaxWanderDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalGroupComponent.MaxWanderDistance")); }
	float& UpdateHighPriorityActorIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalGroupComponent.UpdateHighPriorityActorInterval")); }
	int& MaxAttackersPerTargetField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPrimalGroupComponent.MaxAttackersPerTarget")); }
	float& UpdateAttackPrioritiesIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalGroupComponent.UpdateAttackPrioritiesInterval")); }
	float& LastUpdatedGroupTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalGroupComponent.LastUpdatedGroupTime")); }
	float& LastUpdatedHighPriorityActorTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalGroupComponent.LastUpdatedHighPriorityActorTime")); }

	void UpdateGroup() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.UpdateGroup()")); }
	void OnHighPriorityActorDestroyed_Implementation(AActor* DestroyedActor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.OnHighPriorityActorDestroyed_Implementation(AActor*)"), DestroyedActor); }
	bool IsGroupFull() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.IsGroupFull()")); }
	void UpdateHighPriorityActor() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.UpdateHighPriorityActor()")); }
	float CalculateAttackerPriorityWeight(APrimalDinoAIController* Attacker) { return NativeCall<float, APrimalDinoAIController*>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.CalculateAttackerPriorityWeight(APrimalDinoAIController*)"), Attacker); }
	void HandleUnstasis() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.HandleUnstasis()")); }
	bool BPIsTeamAllowedToJoinGroup(int TargetingTeam) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.BPIsTeamAllowedToJoinGroup(int)"), TargetingTeam); }
	void OnHighPriorityCharacterDied_Implementation(APrimalCharacter* DiedCharacter) { NativeCall<void, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.OnHighPriorityCharacterDied_Implementation(APrimalCharacter*)"), DiedCharacter); }
	void StartUpdateHighPriorityActorTimer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.StartUpdateHighPriorityActorTimer()")); }
	bool IsBetterLeader(UPrimalGroupComponent* CurrentLeader, UPrimalGroupComponent* CompToTest) { return NativeCall<bool, UPrimalGroupComponent*, UPrimalGroupComponent*>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.IsBetterLeader(UPrimalGroupComponent*,UPrimalGroupComponent*)"), CurrentLeader, CompToTest); }
	void BPOnGrantedLeadership(UPrimalGroupComponent* OldLeader) { NativeCall<void, UPrimalGroupComponent*>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.BPOnGrantedLeadership(UPrimalGroupComponent*)"), OldLeader); }
	APrimalCharacter* GetOwningPrimalCharacter() { return NativeCall<APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.GetOwningPrimalCharacter()")); }
	float CalculateAttackerPriorityWeight_Implementation(APrimalDinoAIController* Attacker) { return NativeCall<float, APrimalDinoAIController*>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.CalculateAttackerPriorityWeight_Implementation(APrimalDinoAIController*)"), Attacker); }
	void StartUpdateGroupTimer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.StartUpdateGroupTimer()")); }
	void AddToGroup(UPrimalGroupComponent* NewGroupLeader) { NativeCall<void, UPrimalGroupComponent*>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.AddToGroup(UPrimalGroupComponent*)"), NewGroupLeader); }
	void StopUpdateHighPriorityActorTimer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.StopUpdateHighPriorityActorTimer()")); }
	bool IsGroupLeader() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.IsGroupLeader()")); }
	void VerifyGroup() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.VerifyGroup()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.BeginPlay()")); }
	bool IsGroupFull_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.IsGroupFull_Implementation()")); }
	void BPSetHighPriorityActor(AActor* OldActor, AActor* NewActor) { NativeCall<void, AActor*, AActor*>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.BPSetHighPriorityActor(AActor*,AActor*)"), OldActor, NewActor); }
	UPrimalGroupComponent* GetBestGroupLeader() { return NativeCall<UPrimalGroupComponent*>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.GetBestGroupLeader()")); }
	void BPUpdateHighPriorityActor() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.BPUpdateHighPriorityActor()")); }
	bool IsAllowedToJoinGroup(UPrimalGroupComponent* OtherGroupComponent) { return NativeCall<bool, UPrimalGroupComponent*>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.IsAllowedToJoinGroup(UPrimalGroupComponent*)"), OtherGroupComponent); }
	void OnHighPriorityActorTakeAnyDamage_Implementation(AActor* DamagedActor, float Damage, const UDamageType* DamageType, AController* InstigatedBy, AActor* DamageCauser) { NativeCall<void, AActor*, float, const UDamageType*, AController*, AActor*>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.OnHighPriorityActorTakeAnyDamage_Implementation(AActor*,float,UDamageType*,AController*,AActor*)"), DamagedActor, Damage, DamageType, InstigatedBy, DamageCauser); }
	void UpdateAttackPriorities() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.UpdateAttackPriorities()")); }
	void StopUpdateGroupTimer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.StopUpdateGroupTimer()")); }
	int GetGroupSize() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.GetGroupSize()")); }
	bool HasGroup_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.HasGroup_Implementation()")); }
	AActor* GetHighPriorityActor() { return NativeCall<AActor*>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.GetHighPriorityActor()")); }
	void SetGroupLeader(UPrimalGroupComponent* NewGroupLeader) { NativeCall<void, UPrimalGroupComponent*>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.SetGroupLeader(UPrimalGroupComponent*)"), NewGroupLeader); }
	bool IsWhitelisted(UPrimalGroupComponent* OtherComponent) { return NativeCall<bool, UPrimalGroupComponent*>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.IsWhitelisted(UPrimalGroupComponent*)"), OtherComponent); }
	int GetNumAttackersForTarget(const AActor* Target) { return NativeCall<int, const AActor*>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.GetNumAttackersForTarget(AActor*)"), Target); }
	void RemoveFromGroup() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.RemoveFromGroup()")); }
	void StopUpdateAttackPrioritiesTimer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.StopUpdateAttackPrioritiesTimer()")); }
	bool IsBetterLeader_Implementation(UPrimalGroupComponent* CurrentLeader, UPrimalGroupComponent* CompToTest) { return NativeCall<bool, UPrimalGroupComponent*, UPrimalGroupComponent*>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.IsBetterLeader_Implementation(UPrimalGroupComponent*,UPrimalGroupComponent*)"), CurrentLeader, CompToTest); }
	void SetHighPriorityActor(AActor* NewActor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.SetHighPriorityActor(AActor*)"), NewActor); }
	int GetNumAttackersWithPriorityForTarget(const AActor* Target) { return NativeCall<int, const AActor*>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.GetNumAttackersWithPriorityForTarget(AActor*)"), Target); }
	void OnOwnerDied_Implementation(APrimalCharacter* DiedCharacter) { NativeCall<void, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.OnOwnerDied_Implementation(APrimalCharacter*)"), DiedCharacter); }
	bool IsGroupLeader_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.IsGroupLeader_Implementation()")); }
	bool IsAllowedToJoinGroup_Implementation(UPrimalGroupComponent* OtherGroupComponent) { return NativeCall<bool, UPrimalGroupComponent*>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.IsAllowedToJoinGroup_Implementation(UPrimalGroupComponent*)"), OtherGroupComponent); }
	int GetGroupSize_Implementation() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.GetGroupSize_Implementation()")); }
	bool HasGroup() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.HasGroup()")); }
	void StartUpdateAttackPrioritiesTimer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.StartUpdateAttackPrioritiesTimer()")); }

	BitFieldValue<bool, unsigned char> bAutoRefillGroup() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalGroupComponent.bAutoRefillGroup")}; }
	BitFieldValue<bool, unsigned char> bUseGroupLeaderPriotizeMemberType() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalGroupComponent.bUseGroupLeaderPriotizeMemberType")}; }
	BitFieldValue<bool, unsigned char> bGroupUsesHighPriorityActor() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalGroupComponent.bGroupUsesHighPriorityActor")}; }
	BitFieldValue<bool, unsigned char> bUseBPIsTeamAllowedToJoinGroup() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalGroupComponent.bUseBPIsTeamAllowedToJoinGroup")}; }

	UPrimalGroupComponent*& GroupLeaderField() { return *GetNativePointerField<UPrimalGroupComponent**>(this, ASAAPI_CACHED_FIELD("UPrimalGroupComponent.GroupLeader")); }
	APrimalCharacter*& OwningPrimalCharacterField() { return *GetNativePointerField<APrimalCharacter**>(this, ASAAPI_CACHED_FIELD("UPrimalGroupComponent.OwningPrimalCharacter")); }

	FName& GroupTypeNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalGroupComponent.GroupTypeName")); }
	TArray<FName, TSizedDefaultAllocator<32> >& ActorTagWhitelistField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalGroupComponent.ActorTagWhitelist")); }
	TWeakObjectPtr<AActor, FWeakObjectPtr>& HighPriorityActorField() { return *GetNativePointerField<TWeakObjectPtr<AActor, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UPrimalGroupComponent.HighPriorityActor")); }
	FTimerHandle& UpdateGroupTimerHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("UPrimalGroupComponent.UpdateGroupTimerHandle")); }
	FTimerHandle& UpdateHighPriorityActorTimerHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("UPrimalGroupComponent.UpdateHighPriorityActorTimerHandle")); }
	FTimerHandle& UpdateAttackPrioritiesTimerHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("UPrimalGroupComponent.UpdateAttackPrioritiesTimerHandle")); }
	void UpdateAttackGroup(TArray<APrimalDinoAIController*, TSizedDefaultAllocator<32> >& AttackGroup) { NativeCall<void, TArray<APrimalDinoAIController*, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.UpdateAttackGroup(TArray<APrimalDinoAIController*,TSizedDefaultAllocator<32>>&)"), AttackGroup); }
	void OverrideGroupMemberRandomWanderLocation_Implementation(const UE::Math::TVector<double>& originalDestination, UE::Math::TVector<double>& inVec) { NativeCall<void, const UE::Math::TVector<double>&, UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.OverrideGroupMemberRandomWanderLocation_Implementation(UE::Math::TVector<double>&,UE::Math::TVector<double>&)"), originalDestination, inVec); }
	void SendGroupEvent_Implementation(const FName& EventName, const FBPNetExecParams& Params) { NativeCall<void, const FName&, const FBPNetExecParams&>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.SendGroupEvent_Implementation(FName&,FBPNetExecParams&)"), EventName, Params); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void OverrideGroupMemberRandomWanderLocation(const UE::Math::TVector<double>& originalDestination, UE::Math::TVector<double>& inVec) { NativeCall<void, const UE::Math::TVector<double>&, UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.OverrideGroupMemberRandomWanderLocation(UE::Math::TVector<double>&,UE::Math::TVector<double>&)"), originalDestination, inVec); }
	void UpdateAttackGroup_Implementation(TArray<APrimalDinoAIController*, TSizedDefaultAllocator<32> >& AttackGroup) { NativeCall<void, TArray<APrimalDinoAIController*, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.UpdateAttackGroup_Implementation(TArray<APrimalDinoAIController*,TSizedDefaultAllocator<32>>&)"), AttackGroup); }
	void ReceiveGroupEvent(const FName& EventName, UPrimalGroupComponent* EventInstigatorComp, const FBPNetExecParams& Params) { NativeCall<void, const FName&, UPrimalGroupComponent*, const FBPNetExecParams&>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.ReceiveGroupEvent(FName&,UPrimalGroupComponent*,FBPNetExecParams&)"), EventName, EventInstigatorComp, Params); }
	void ReceiveGroupEvent_Implementation(const FName& EventName, UPrimalGroupComponent* EventInstigatorComp, const FBPNetExecParams& Params) { NativeCall<void, const FName&, UPrimalGroupComponent*, const FBPNetExecParams&>(this, ASAAPI_CACHED_FUNCTION("UPrimalGroupComponent.ReceiveGroupEvent_Implementation(FName&,UPrimalGroupComponent*,FBPNetExecParams&)"), EventName, EventInstigatorComp, Params); }
};
