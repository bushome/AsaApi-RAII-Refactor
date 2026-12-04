#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct APirateFleetCoordinator : public AActor
{
public:
	APirateFleetCoordinator() = delete;
	~APirateFleetCoordinator() = delete;
	APirateFleetCoordinator(const APirateFleetCoordinator&) = delete;
	APirateFleetCoordinator& operator=(const APirateFleetCoordinator&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("APirateFleetCoordinator"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APirateFleetCoordinator"); }

	float& FormationSpawnJitterField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APirateFleetCoordinator.FormationSpawnJitter")); }
	int& BossRewardCratesToDropField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APirateFleetCoordinator.BossRewardCratesToDrop")); }
	FName& FollowTargetKeyNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("APirateFleetCoordinator.FollowTargetKeyName")); }
	FName& FollowOffsetKeyNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("APirateFleetCoordinator.FollowOffsetKeyName")); }
	float& LeashRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APirateFleetCoordinator.LeashRadius")); }
	float& LeashGraceSecondsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APirateFleetCoordinator.LeashGraceSeconds")); }
	float& AggroDropRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APirateFleetCoordinator.AggroDropRadius")); }
	float& MaxLifetimeSecondsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APirateFleetCoordinator.MaxLifetimeSeconds")); }
	float& AbandonRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APirateFleetCoordinator.AbandonRadius")); }
	float& AbandonTimeoutSecondsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APirateFleetCoordinator.AbandonTimeoutSeconds")); }
	float& CoordinatorIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APirateFleetCoordinator.CoordinatorInterval")); }
	float& GovernorIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APirateFleetCoordinator.GovernorInterval")); }
	float& GovernorNearLagField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APirateFleetCoordinator.GovernorNearLag")); }
	float& GovernorFarLagField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APirateFleetCoordinator.GovernorFarLag")); }
	float& GovernorFloorField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APirateFleetCoordinator.GovernorFloor")); }
	float& GovernorMaxHoldSecondsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APirateFleetCoordinator.GovernorMaxHoldSeconds")); }
	float& CaptainWanderConeHalfAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APirateFleetCoordinator.CaptainWanderConeHalfAngle")); }
	TWeakObjectPtr<APrimalPlayerFollowingShip, FWeakObjectPtr>& CaptainField() { return *GetNativePointerField<TWeakObjectPtr<APrimalPlayerFollowingShip, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("APirateFleetCoordinator.Captain")); }
	TWeakObjectPtr<APrimalPlayerFollowingShip, FWeakObjectPtr>& HostField() { return *GetNativePointerField<TWeakObjectPtr<APrimalPlayerFollowingShip, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("APirateFleetCoordinator.Host")); }
	TWeakObjectPtr<APrimalShip, FWeakObjectPtr>& SharedTargetField() { return *GetNativePointerField<TWeakObjectPtr<APrimalShip, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("APirateFleetCoordinator.SharedTarget")); }
	double& SpawnTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APirateFleetCoordinator.SpawnTime")); }
	double& LastPlayerNearTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APirateFleetCoordinator.LastPlayerNearTime")); }
	bool& bRewardUpgradedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APirateFleetCoordinator.bRewardUpgraded")); }
	bool& bAnyMemberDiedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APirateFleetCoordinator.bAnyMemberDied")); }
	bool& bGovernorHoldingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APirateFleetCoordinator.bGovernorHolding")); }
	bool& bGovernorStalledField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APirateFleetCoordinator.bGovernorStalled")); }
	double& GovernorHoldStartedAtField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APirateFleetCoordinator.GovernorHoldStartedAt")); }
	float& LagAtHoldStartField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APirateFleetCoordinator.LagAtHoldStart")); }
	bool& bFleetAwakeField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APirateFleetCoordinator.bFleetAwake")); }
	FTimerHandle& CoordinatorTimerField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("APirateFleetCoordinator.CoordinatorTimer")); }
	FTimerHandle& GovernorTimerField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("APirateFleetCoordinator.GovernorTimer")); }
	BitFieldValue<bool, unsigned char> bMatchCaptainColorization() { return { this, ASAAPI_CACHED_BITFIELD("APirateFleetCoordinator.bMatchCaptainColorization")}; }
	bool AnyPlayerWithin(float Radius, const UE::Math::TVector<double>& Loc) { return NativeCall<bool, float, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("APirateFleetCoordinator.AnyPlayerWithin(float,UE::Math::TVector<double>&)"), Radius, Loc); }
	void RegisterMember(APrimalPlayerFollowingShip* Ship, const UE::Math::TVector2<double>& Offset, bool bIsCaptain) { NativeCall<void, APrimalPlayerFollowingShip*, const UE::Math::TVector2<double>&, bool>(this, ASAAPI_CACHED_FUNCTION("APirateFleetCoordinator.RegisterMember(APrimalPlayerFollowingShip*,UE::Math::TVector2<double>&,bool)"), Ship, Offset, bIsCaptain); }
	void TickCoordinator() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APirateFleetCoordinator.TickCoordinator()")); }
	void OnMemberDied(APrimalCharacter* DiedCharacter) { NativeCall<void, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("APirateFleetCoordinator.OnMemberDied(APrimalCharacter*)"), DiedCharacter); }
	void GovernCaptainSpeed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APirateFleetCoordinator.GovernCaptainSpeed()")); }
	void SpawnEscorts() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APirateFleetCoordinator.SpawnEscorts()")); }
	void UpdateSharedAggro(const TArray<int, TSizedDefaultAllocator<32> >& LivingIndices, const UE::Math::TVector<double>& FleetLoc) { NativeCall<void, const TArray<int, TSizedDefaultAllocator<32> >&, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("APirateFleetCoordinator.UpdateSharedAggro(TArray<int,TSizedDefaultAllocator<32>>&,UE::Math::TVector<double>&)"), LivingIndices, FleetLoc); }
	UE::Math::TVector<double>* FormationPoint(UE::Math::TVector<double>* result, const UE::Math::TVector2<double>& Offset) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, const UE::Math::TVector2<double>&>(this, ASAAPI_CACHED_FUNCTION("APirateFleetCoordinator.FormationPoint(UE::Math::TVector2<double>&)"), result, Offset); }
	APrimalPlayerFollowingShip* ResolveHost() { return NativeCall<APrimalPlayerFollowingShip*>(this, ASAAPI_CACHED_FUNCTION("APirateFleetCoordinator.ResolveHost()")); }
	void DespawnFleet() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APirateFleetCoordinator.DespawnFleet()")); }
	void UpdateLeash(const TArray<int, TSizedDefaultAllocator<32> >& LivingIndices) { NativeCall<void, const TArray<int, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("APirateFleetCoordinator.UpdateLeash(TArray<int,TSizedDefaultAllocator<32>>&)"), LivingIndices); }
	void InitializeFleet(APrimalPlayerFollowingShip* InCaptain) { NativeCall<void, APrimalPlayerFollowingShip*>(this, ASAAPI_CACHED_FUNCTION("APirateFleetCoordinator.InitializeFleet(APrimalPlayerFollowingShip*)"), InCaptain); }
};
