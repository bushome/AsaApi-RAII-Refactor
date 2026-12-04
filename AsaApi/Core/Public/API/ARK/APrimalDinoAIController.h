#pragma once
#include "BulkForward.h"


struct APrimalDinoAIController : AAIController
{
	// Fields

	FTimerHandle& PlayStartledAnimHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.PlayStartledAnimHandle")); }
	float& DieIfLeftWaterWanderMinimumWaterHeightMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.DieIfLeftWaterWanderMinimumWaterHeightMultiplier")); }
	float& DieIfLeftWaterReachedRadiusDistanceCheckMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.DieIfLeftWaterReachedRadiusDistanceCheckMultiplier")); }
	float& DieIfLeftWaterTargetUnsubmergedTimeoutField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.DieIfLeftWaterTargetUnsubmergedTimeout")); }
	float& LandDinoMaxWaterTargetDepthCapsuleMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.LandDinoMaxWaterTargetDepthCapsuleMultiplier")); }
	float& ExtraCorpseTargetingRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.ExtraCorpseTargetingRange")); }
	float& FleeFromAttackCoolDownTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.FleeFromAttackCoolDownTime")); }
	float& FleeFromAttackTimeLimitField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.FleeFromAttackTimeLimit")); }
	float& ForceFleeUnderHealthPercentageField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.ForceFleeUnderHealthPercentage")); }
	float& DieIfLeftWaterTargetingRequiresFreeDepthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.DieIfLeftWaterTargetingRequiresFreeDepth")); }
	float& DieIfLeftWaterWanderRequiresCapsuleMultiFreeDepthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.DieIfLeftWaterWanderRequiresCapsuleMultiFreeDepth")); }
	long double& LastBlockadeCheckTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.LastBlockadeCheckTime")); }
	long double& LastMovingAroundBlockadeTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.LastMovingAroundBlockadeTime")); }
	float& MovingAroundBlockadeDirectionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.MovingAroundBlockadeDirection")); }
	UE::Math::TVector<double>& MovingAroundBlockadePointField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.MovingAroundBlockadePoint")); }
	float& LastBlockadeWidthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.LastBlockadeWidth")); }
	UE::Math::TVector<double>& LastBlockadeHitNormalField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.LastBlockadeHitNormal")); }
	UE::Math::TVector<double>& LastBlockadeHitLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.LastBlockadeHitLocation")); }
	UE::Math::TVector<double>& StartMovingAroundBlockadeLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.StartMovingAroundBlockadeLocation")); }
	AActor*& LastMovingAroundBlockadeActorField() { return *GetNativePointerField<AActor**>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.LastMovingAroundBlockadeActor")); }
	AActor*& ForceTargetActorField() { return *GetNativePointerField<AActor**>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.ForceTargetActor")); }
	const AActor*& TargetField() { return *GetNativePointerField<const AActor**>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.Target")); }
	float& AttackDestinationOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.AttackDestinationOffset")); }
	bool& bNotifyNeighborsWithoutDamageField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.bNotifyNeighborsWithoutDamage")); }
	bool& bUseBPShouldNotifyAnyNeighborField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.bUseBPShouldNotifyAnyNeighbor")); }
	float& AboveDeltaZAttackRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.AboveDeltaZAttackRange")); }
	float& BelowDeltaZAttackRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.BelowDeltaZAttackRange")); }
	float& WildAboveDeltaZTargetingRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.WildAboveDeltaZTargetingRange")); }
	float& WildBelowDeltaZTargetingRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.WildBelowDeltaZTargetingRange")); }
	TArray<FAggroEntry, TSizedDefaultAllocator<32> >& AggroEntriesField() { return *GetNativePointerField<TArray<FAggroEntry, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.AggroEntries")); }
	bool& bOnlyOverlapTargetCorpsesUnlessHasTargetField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.bOnlyOverlapTargetCorpsesUnlessHasTarget")); }
	float& NaturalTargetingRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.NaturalTargetingRange")); }
	float& TamedTargetingRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.TamedTargetingRange")); }
	float& TamedCorpseFoodTargetingRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.TamedCorpseFoodTargetingRange")); }
	float& WanderRandomDistanceAmountField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.WanderRandomDistanceAmount")); }
	float& FlyingWanderFixedDistanceAmountField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.FlyingWanderFixedDistanceAmount")); }
	float& FlyingWanderRandomDistanceAmountField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.FlyingWanderRandomDistanceAmount")); }
	float& MaxFlyingTargetDeltaZField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.MaxFlyingTargetDeltaZ")); }
	float& WanderFlyingZScalerField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.WanderFlyingZScaler")); }
	float& WanderFlyingClampZHeightAboveGroundField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.WanderFlyingClampZHeightAboveGround")); }
	float& WanderFlyingMinZHeightAboveGroundField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.WanderFlyingMinZHeightAboveGround")); }
	float& WanderFixedDistanceAmountField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.WanderFixedDistanceAmount")); }
	float& MinAggroValueField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.MinAggroValue")); }
	float& AggroToAddUponRemovingTargetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.AggroToAddUponRemovingTarget")); }
	float& AggroToAddUponAcquiringTargetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.AggroToAddUponAcquiringTarget")); }
	float& AggroFactorDecreaseSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.AggroFactorDecreaseSpeed")); }
	float& AggroFactorDecreaseGracePeriodField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.AggroFactorDecreaseGracePeriod")); }
	float& AggroFactorDamagePercentageMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.AggroFactorDamagePercentageMultiplier")); }
	float& AggroNotifyNeighborsMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.AggroNotifyNeighborsMultiplier")); }
	float& AggroNotifyNeighborsRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.AggroNotifyNeighborsRange")); }
	float& AggroNotifyNeighborsRangeFalloffField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.AggroNotifyNeighborsRangeFalloff")); }
	float& TargetingDistanceReductionFactorLinearField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.TargetingDistanceReductionFactorLinear")); }
	float& TargetingDistanceReductionFactorExponentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.TargetingDistanceReductionFactorExponent")); }
	float& BeyondTargetingRangeAggroAdditionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.BeyondTargetingRangeAggroAddition")); }
	float& AggroFactorDesirabilityMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.AggroFactorDesirabilityMultiplier")); }
	float& AttackRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.AttackRange")); }
	float& AttackIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.AttackInterval")); }
	float& AttackRotationRangeDegreesField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.AttackRotationRangeDegrees")); }
	float& AttackRotationGroundSpeedMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.AttackRotationGroundSpeedMultiplier")); }
	float& RangeTargetWildDinosMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.RangeTargetWildDinosMultiplier")); }
	UE::Math::TRotator<double>& AttackRotationRateField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.AttackRotationRate")); }
	UE::Math::TVector<double>& FlyingMoveTowardsTargetOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.FlyingMoveTowardsTargetOffset")); }
	UE::Math::TVector<double>& CombatFlyingMoveTowardsTargetOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.CombatFlyingMoveTowardsTargetOffset")); }
	UE::Math::TVector<double>& FlyingTargetFocalPositionOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.FlyingTargetFocalPositionOffset")); }
	float& FlyingReachedDestinationThresholdOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.FlyingReachedDestinationThresholdOffset")); }
	float& SeekingIntervalCheckToFlyField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.SeekingIntervalCheckToFly")); }
	float& SeekingPercentChanceToFlyField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.SeekingPercentChanceToFly")); }
	float& SeekingIntervalCheckToLandField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.SeekingIntervalCheckToLand")); }
	float& SeekingPercentChanceToLandField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.SeekingPercentChanceToLand")); }
	float& MinimumWanderGroundNormalZField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.MinimumWanderGroundNormalZ")); }
	float& FollowStoppingDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.FollowStoppingDistance")); }
	float& CorpseAttackDestinationMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.CorpseAttackDestinationMultiplier")); }
	bool& bUseAlternateMovePointField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.bUseAlternateMovePoint")); }
	bool& bWaterDinoAllowUnsubmergedTargetsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.bWaterDinoAllowUnsubmergedTargets")); }
	UE::Math::TVector<double>& LastCheckAttackRangePawnLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.LastCheckAttackRangePawnLocation")); }
	UE::Math::TVector<double>& LastCheckAttackRangeClosestPointField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.LastCheckAttackRangeClosestPoint")); }
	UE::Math::TVector<double>& LastCheckAttackRangeTargetLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.LastCheckAttackRangeTargetLocation")); }
	AActor*& LastCheckAttackRangeTargetField() { return *GetNativePointerField<AActor**>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.LastCheckAttackRangeTarget")); }
	TArray<float, TSizedDefaultAllocator<32> >& TamedAITargetingRangeMultipliersField() { return *GetNativePointerField<TArray<float, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.TamedAITargetingRangeMultipliers")); }
	float& MateBoostAggroNotifyNeighborsMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.MateBoostAggroNotifyNeighborsMultiplier")); }
	UBehaviorTree*& BehaviourTreeField() { return *GetNativePointerField<UBehaviorTree**>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.BehaviourTree")); }
	UBehaviorTree*& HasEnemyTreeField() { return *GetNativePointerField<UBehaviorTree**>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.HasEnemyTree")); }
	UBehaviorTree*& BabyHasEnemyTreeField() { return *GetNativePointerField<UBehaviorTree**>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.BabyHasEnemyTree")); }
	UBehaviorTree*& ForcedAggroHasEnemyTreeField() { return *GetNativePointerField<UBehaviorTree**>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.ForcedAggroHasEnemyTree")); }
	UBehaviorTree*& NoEnemyTreeField() { return *GetNativePointerField<UBehaviorTree**>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.NoEnemyTree")); }
	UBehaviorTree*& FleeFromAttackTreeField() { return *GetNativePointerField<UBehaviorTree**>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.FleeFromAttackTree")); }
	UBehaviorTree*& TamedNoEnemyTreeField() { return *GetNativePointerField<UBehaviorTree**>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.TamedNoEnemyTree")); }
	UBehaviorTree*& MissionTreeField() { return *GetNativePointerField<UBehaviorTree**>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.MissionTree")); }
	TArray<TSoftClassPtr<APrimalDinoCharacter>, TSizedDefaultAllocator<32> >& AggroNotifyNeighborsClassesField() { return *GetNativePointerField<TArray<TSoftClassPtr<APrimalDinoCharacter>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.AggroNotifyNeighborsClasses")); }
	float& MoveAroundBlockadeAdditionalWidthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.MoveAroundBlockadeAdditionalWidth")); }
	float& MoveAroundObjectMaxVelocityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.MoveAroundObjectMaxVelocity")); }
	float& ForcedAggroTimeCounterField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.ForcedAggroTimeCounter")); }
	float& TamedMaxFollowDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.TamedMaxFollowDistance")); }
	float& BaseStructureTargetingDesireField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.BaseStructureTargetingDesire")); }
	float& LandDinoMaxFlyerTargetDeltaZField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.LandDinoMaxFlyerTargetDeltaZ")); }
	float& NaturalMaxDepthZField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.NaturalMaxDepthZ")); }
	TWeakObjectPtr<AActor>& ForcedAttackTargetField() { return *GetNativePointerField<TWeakObjectPtr<AActor>*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.ForcedAttackTarget")); }
	int& ForcedAttackEnemyTeamField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.ForcedAttackEnemyTeam")); }
	long double& LastForcedAttackEnemyTeamTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.LastForcedAttackEnemyTeamTime")); }
	TWeakObjectPtr<APawn>& PawnPersistentReferenceField() { return *GetNativePointerField<TWeakObjectPtr<APawn>*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.PawnPersistentReference")); }
	float& AccumulatedBehaviorDeltaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.AccumulatedBehaviorDelta")); }
	int& AccumulatedBehaviorFrameCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.AccumulatedBehaviorFrameCount")); }
	int& LastCharacterTargetTeamField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.LastCharacterTargetTeam")); }
	float& ForcedFleeDurationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.ForcedFleeDuration")); }
	float& MinAttackIntervalForFleeingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.MinAttackIntervalForFleeing")); }
	float& MinAttackIntervalForFleeing_WaterField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.MinAttackIntervalForFleeing_Water")); }
	float& MinLocChangeIntervalForFleeingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.MinLocChangeIntervalForFleeing")); }
	float& PercentageTorporForFleeingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.PercentageTorporForFleeing")); }
	float& DamagedForceAggroIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.DamagedForceAggroInterval")); }
	long double& ForceAggroUntilTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.ForceAggroUntilTime")); }
	long double& LastExecutedAttackTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.LastExecutedAttackTime")); }
	long double& LastForcedFleeTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.LastForcedFleeTime")); }
	long double& LastFleeLocCheckTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.LastFleeLocCheckTime")); }
	UE::Math::TVector<double>& LastFleeLocCheckField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.LastFleeLocCheck")); }
	int& NumAlliesToAttackField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.NumAlliesToAttack")); }
	float& FindLandingPositionZOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.FindLandingPositionZOffset")); }
	float& TamedFollowAcceptanceRadiusOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.TamedFollowAcceptanceRadiusOffset")); }
	float& TamedFollowAcceptanceHeightOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.TamedFollowAcceptanceHeightOffset")); }
	float& AIFlightMaxLandingZDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.AIFlightMaxLandingZDistance")); }
	long double& ForcedMoveToUntilTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.ForcedMoveToUntilTime")); }
	long double& LastHadAggroEntriesTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.LastHadAggroEntriesTime")); }
	TArray<TSoftClassPtr<AActor>, TSizedDefaultAllocator<32> >& WildTargetingDesireMultiplierClassesField() { return *GetNativePointerField<TArray<TSoftClassPtr<AActor>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.WildTargetingDesireMultiplierClasses")); }
	TArray<float, TSizedDefaultAllocator<32> >& WildTargetingDesireMultiplierValuesField() { return *GetNativePointerField<TArray<float, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.WildTargetingDesireMultiplierValues")); }
	TArray<TSoftClassPtr<AActor>, TSizedDefaultAllocator<32> >& TamedTargetingDesireMultiplierClassesField() { return *GetNativePointerField<TArray<TSoftClassPtr<AActor>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.TamedTargetingDesireMultiplierClasses")); }
	TArray<float, TSizedDefaultAllocator<32> >& TamedTargetingDesireMultiplierValuesField() { return *GetNativePointerField<TArray<float, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.TamedTargetingDesireMultiplierValues")); }
	TSet<TWeakObjectPtr<AActor>, DefaultKeyFuncs<TWeakObjectPtr<AActor>, 0>, FDefaultSetAllocator>& IgnoredTargetsField() { return *GetNativePointerField<TSet<TWeakObjectPtr<AActor>, DefaultKeyFuncs<TWeakObjectPtr<AActor>, 0>, FDefaultSetAllocator>*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.IgnoredTargets")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bForcedAggro() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bForcedAggro") }; }
	BitFieldValue<bool, unsigned __int32> bDeferredTickMode() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bDeferredTickMode") }; }
	BitFieldValue<bool, unsigned __int32> bIgnoreMoveAroundBlockade() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bIgnoreMoveAroundBlockade") }; }
	BitFieldValue<bool, unsigned __int32> bFlyingUseMoveAroundBlockade() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bFlyingUseMoveAroundBlockade") }; }
	BitFieldValue<bool, unsigned __int32> bUseGeometryInsteadOfStationObjForFreeDepthTest() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bUseGeometryInsteadOfStationObjForFreeDepthTest") }; }
	BitFieldValue<bool, unsigned __int32> bNotifyBPTargetSet() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bNotifyBPTargetSet") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPSetupFindTarget() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bUseBPSetupFindTarget") }; }
	BitFieldValue<bool, unsigned __int32> bNotAllowedToFindTargets() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bNotAllowedToFindTargets") }; }
	BitFieldValue<bool, unsigned __int32> bAllowForceFleeToSameTargetingTeam() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bAllowForceFleeToSameTargetingTeam") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPUpdateBestTarget() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bUseBPUpdateBestTarget") }; }
	BitFieldValue<bool, unsigned __int32> bTargetChanged() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bTargetChanged") }; }
	BitFieldValue<bool, unsigned __int32> bAttackForcesRunning() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bAttackForcesRunning") }; }
	BitFieldValue<bool, unsigned __int32> bUseFlyingTargetOffsets() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bUseFlyingTargetOffsets") }; }
	BitFieldValue<bool, unsigned __int32> bRidingDinoTargetPlayer() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bRidingDinoTargetPlayer") }; }
	BitFieldValue<bool, unsigned __int32> bRidingPlayerTargetDino() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bRidingPlayerTargetDino") }; }
	BitFieldValue<bool, unsigned __int32> bIgnoreWaterOrAmphibiousTargets() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bIgnoreWaterOrAmphibiousTargets") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPTargetingDesire() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bUseBPTargetingDesire") }; }
	BitFieldValue<bool, unsigned __int32> bDisableForceFlee() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bDisableForceFlee") }; }
	BitFieldValue<bool, unsigned __int32> bUseCombatMoveTowardsTargetOffset() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bUseCombatMoveTowardsTargetOffset") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPOverrideIgnoredByWildDino() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bUseBPOverrideIgnoredByWildDino") }; }
	BitFieldValue<bool, unsigned __int32> bCanUseAttackStateOnTargetChange() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bCanUseAttackStateOnTargetChange") }; }
	BitFieldValue<bool, unsigned __int32> bModifiedWanderRadius() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bModifiedWanderRadius") }; }
	BitFieldValue<bool, unsigned __int32> bForceOnlyTargetingPlayerOrTamed() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bForceOnlyTargetingPlayerOrTamed") }; }
	BitFieldValue<bool, unsigned __int32> bForceTargetingAllStructures() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bForceTargetingAllStructures") }; }
	BitFieldValue<bool, unsigned __int32> bForceTargetDinoRider() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bForceTargetDinoRider") }; }
	BitFieldValue<bool, unsigned __int32> bFlyerAllowWaterTargeting() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bFlyerAllowWaterTargeting") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPForceTargetDinoRider() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bUseBPForceTargetDinoRider") }; }
	BitFieldValue<bool, unsigned __int32> bAlwaysStartledWhenAggroedByNeighbor() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bAlwaysStartledWhenAggroedByNeighbor") }; }
	BitFieldValue<bool, unsigned __int32> bForceOnlyTargetingPlayers() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bForceOnlyTargetingPlayers") }; }
	BitFieldValue<bool, unsigned __int32> bIsMissionDino() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bIsMissionDino") }; }
	BitFieldValue<bool, unsigned __int32> bUseImprovedAggroFalloffBehavior() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bUseImprovedAggroFalloffBehavior") }; }
	BitFieldValue<bool, unsigned __int32> bUseBP_TamedOverrideHorizontalLandingRange() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bUseBP_TamedOverrideHorizontalLandingRange") }; }
	BitFieldValue<bool, unsigned __int32> bFlyerWanderDefaultToOrigin() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bFlyerWanderDefaultToOrigin") }; }
	BitFieldValue<bool, unsigned __int32> bCheckBuffTargetingDesireOverride() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bCheckBuffTargetingDesireOverride") }; }
	BitFieldValue<bool, unsigned __int32> bAllowSwimWanderingForLandDinos() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bAllowSwimWanderingForLandDinos") }; }
	BitFieldValue<bool, unsigned __int32> bUse_BPOverrideLandingLocation() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bUse_BPOverrideLandingLocation") }; }

	// Functions

	//UPrimalPathFollowingComponent* PFC() { return NativeCall<UPrimalPathFollowingComponent*>(this, "APrimalDinoAIController.PFC()"); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalDinoAIController"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalDinoAIController"); }
	void BPOnFleeEvent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.BPOnFleeEvent()")); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAPrimalDinoAIController();
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.BeginPlay()")); }
	bool RunBehaviorTree(UBehaviorTree* BTAsset) { return NativeCall<bool, UBehaviorTree*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.RunBehaviorTree(UBehaviorTree*)"), BTAsset); }
	void ForceLand() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.ForceLand()")); }
	void Unstasis() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.Unstasis()")); }
	AActor* GetCorpseFoodTarget() { return NativeCall<AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.GetCorpseFoodTarget()")); }
	AActor* FindTarget(bool bDontSet) { return NativeCall<AActor*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.FindTarget(bool)"), bDontSet); }
	float GetTargetingDesire(const AActor* InTarget) { return NativeCall<float, const AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.GetTargetingDesire(AActor*)"), InTarget); }
	void SetTarget(const AActor* InTarget, bool bDontAddAggro, bool bOverlapFoundTarget) { NativeCall<void, const AActor*, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.SetTarget(AActor*,bool,bool)"), InTarget, bDontAddAggro, bOverlapFoundTarget); }
	void AddToAggro(const AActor* Attacker, float DamagePercent, bool bNotifyNeighbors, bool SetValue, bool bIsFromDamage, bool skipTeamCheck) { NativeCall<void, const AActor*, float, bool, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.AddToAggro(AActor*,float,bool,bool,bool,bool)"), Attacker, DamagePercent, bNotifyNeighbors, SetValue, bIsFromDamage, skipTeamCheck); }
	void UpdateAggro() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.UpdateAggro()")); }
	bool IsWithinAttackRange(AActor* Other, bool bForceUseLastAttackIndex) { return NativeCall<bool, AActor*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.IsWithinAttackRange(AActor*,bool)"), Other, bForceUseLastAttackIndex); }
	bool IsWithinAttackRangeAndCalculateBestAttack(AActor* Other, bool* bAttackChanged) { return NativeCall<bool, AActor*, bool*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.IsWithinAttackRangeAndCalculateBestAttack(AActor*,bool&)"), Other, bAttackChanged); }
	bool CalculateAndSetWonderingAIState(bool* StateChanged) { return NativeCall<bool, bool*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.CalculateAndSetWonderingAIState(bool&)"), StateChanged); }
	float GetAggroDesirability(const AActor* InTarget) { return NativeCall<float, const AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.GetAggroDesirability(AActor*)"), InTarget); }
	void NotifyTakeDamage(float Damage, const FDamageEvent* DamageEvent, AController* EventInstigator, AActor* DamageCauser) { NativeCall<void, float, const FDamageEvent*, AController*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.NotifyTakeDamage(float,FDamageEvent&,AController*,AActor*)"), Damage, DamageEvent, EventInstigator, DamageCauser); }
	bool CheckMoveAroundBlockadePoint(UE::Math::TVector<double>* moveToPoint) { return NativeCall<bool, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.CheckMoveAroundBlockadePoint(UE::Math::TVector<double>)"), moveToPoint); }
	char MoveAroundBlockade(UE::Math::TVector<double>* PreBumpLocation, AActor* BlockadeActor, UPrimitiveComponent* OtherComp, float BlockadeWidth, UE::Math::TVector<double>* HitNormal, UE::Math::TVector<double>* HitLocation) { return NativeCall<char, UE::Math::TVector<double>*, AActor*, UPrimitiveComponent*, float, UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.MoveAroundBlockade(UE::Math::TVector<double>,AActor*,UPrimitiveComponent*,float,UE::Math::TVector<double>,UE::Math::TVector<double>,bool)"), PreBumpLocation, BlockadeActor, OtherComp, BlockadeWidth, HitNormal, HitLocation); }
	void NotifyBump(UE::Math::TVector<double>* PreBumpLocation, AActor* Other, UPrimitiveComponent* OtherComp, const UE::Math::TVector<double>* HitNormal, const UE::Math::TVector<double>* HitLocation) { NativeCall<void, UE::Math::TVector<double>*, AActor*, UPrimitiveComponent*, const UE::Math::TVector<double>*, const UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.NotifyBump(UE::Math::TVector<double>,AActor*,UPrimitiveComponent*,UE::Math::TVector<double>&,UE::Math::TVector<double>&)"), PreBumpLocation, Other, OtherComp, HitNormal, HitLocation); }
	void PlayStartledAnim() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.PlayStartledAnim()")); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.Destroyed()")); }
	void SetPawn(APawn* InPawn) { NativeCall<void, APawn*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.SetPawn(APawn*)"), InPawn); }
	bool CanLand() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.CanLand()")); }
	void AvoidOutOfWater() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.AvoidOutOfWater()")); }
	void AvoidGenericToPoint(UE::Math::TVector<double>* TargetDestination) { NativeCall<void, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.AvoidGenericToPoint(UE::Math::TVector<double>)"), TargetDestination); }
	bool UseLowQualityBehaviorTreeTick() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.UseLowQualityBehaviorTreeTick()")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.Tick(float)"), DeltaSeconds); }
	void SetDeferredTick(bool bShouldDefer, bool bIsDestroying) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.SetDeferredTick(bool,bool)"), bShouldDefer, bIsDestroying); }
	void OnPossess(APawn* InPawn) { NativeCall<void, APawn*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.OnPossess(APawn*)"), InPawn); }
	bool ShouldForceFlee() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.ShouldForceFlee()")); }
	void SetHasAttackPriority(bool Value) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.SetHasAttackPriority(bool)"), Value); }
	float GetAcceptanceHeightOffset() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.GetAcceptanceHeightOffset()")); }
	float GetAcceptanceRadiusOffset() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.GetAcceptanceRadiusOffset()")); }
	//void OnMoveCompleted(FAIRequestID RequestID, const FPathFollowingResult* Result) { NativeCall<void, FAIRequestID, const FPathFollowingResult*>(this, "APrimalDinoAIController.OnMoveCompleted(FAIRequestID,FPathFollowingResult&)", RequestID, Result); }
	void StopBrainComponent(FString* reason) { NativeCall<void, FString*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.StopBrainComponent(FString)"), reason); }
	void RebootBrainComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.RebootBrainComponent()")); }
	FString* GetDebugInfoString(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.GetDebugInfoString()"), result); }
	UStaticMeshComponent* GetClosestTree(FOverlapResult* OutHit) { return NativeCall<UStaticMeshComponent*, FOverlapResult*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.GetClosestTree(FOverlapResult&)"), OutHit); }
	bool IsForceTargetDinoRider(AShooterCharacter* playerTarget) { return NativeCall<bool, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.IsForceTargetDinoRider(AShooterCharacter*)"), playerTarget); }
	bool OrderedToLand() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.OrderedToLand()")); }
	//FPathFollowingRequestResult* MoveTo(FPathFollowingRequestResult* result, const FAIMoveRequest* MoveRequest, TSharedPtr<FNavigationPath, 1>* OutPath) { return NativeCall<FPathFollowingRequestResult*, FPathFollowingRequestResult*, const FAIMoveRequest*, TSharedPtr<FNavigationPath, 1>*>(this, "APrimalDinoAIController.MoveTo(FAIMoveRequest&,TSharedPtr<FNavigationPath,1>*)", result, MoveRequest, OutPath); }

	bool& bOnlyForceFleeUnderHealthPercentageIfWildField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.bOnlyForceFleeUnderHealthPercentageIfWild")); }
	bool& bFleeOnCriticalHealthField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.bFleeOnCriticalHealth")); }
	bool& bUseOverlapTargetCheckField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.bUseOverlapTargetCheck")); }
	bool& bUseBPShouldNotifyNeighborField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.bUseBPShouldNotifyNeighbor")); }
	bool& bRequireAbsoluteDamageForNeighborNotificationField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.bRequireAbsoluteDamageForNeighborNotification")); }
	bool& bWildUseDeltaZTargetingForFlyerPawnOrBigDinoField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.bWildUseDeltaZTargetingForFlyerPawnOrBigDino")); }
	bool& bDontWanderField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.bDontWander")); }
	bool& bUseAggroField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.bUseAggro")); }
	bool& bFocusOnTargetDuringAttackField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.bFocusOnTargetDuringAttack")); }
	float& CombatFlyingCorpseTargetingZOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.CombatFlyingCorpseTargetingZOffset")); }
	float& CombatFlyingCrouchProneTargetingZOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.CombatFlyingCrouchProneTargetingZOffset")); }
	bool& bUseOverlapTargetCheckTracesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.bUseOverlapTargetCheckTraces")); }
	bool& bTotallyIgnoreWaterTargetsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.bTotallyIgnoreWaterTargets")); }
	bool& bUseBPAdjustTargetingDesireForActorOutOfLimitVolumeField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.bUseBPAdjustTargetingDesireForActorOutOfLimitVolume")); }
	bool& HasAttackPriorityField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.HasAttackPriority")); }
	float& CachedWanderTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.CachedWanderTime")); }
	float& GroundAttackSpeedOverrideField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.GroundAttackSpeedOverride")); }
	double& UseHigherTamedTargetingRangeOverrideUntilTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.UseHigherTamedTargetingRangeOverrideUntilTime")); }
	float& HigherTamedTargetingRangeOverrideField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.HigherTamedTargetingRangeOverride")); }
	float& TimeSinceLostPawnField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.TimeSinceLostPawn")); }

	UE::Math::TVector<double>& CachedWanderDestinationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.CachedWanderDestination")); }
	UE::Math::TVector<double>& CachedWanderFromLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalDinoAIController.CachedWanderFromLocation")); }
	BitFieldValue<bool, unsigned __int32> bUseBPOnSetHasAttackPriority() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bUseBPOnSetHasAttackPriority")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPWantsAttackPriority() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bUseBPWantsAttackPriority")}; }
	BitFieldValue<bool, unsigned __int32> bStopMassMovingWithTarget() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bStopMassMovingWithTarget")}; }
	BitFieldValue<bool, unsigned __int32> bAllowDinoToTargetShips() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bAllowDinoToTargetShips")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPPreventStartle() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bUseBPPreventStartle")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPForceAlternateAttackPoint() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bUseBPForceAlternateAttackPoint")}; }
	BitFieldValue<bool, unsigned char> bOnlyTargetShips() { return { this, ASAAPI_CACHED_BITFIELD("APrimalDinoAIController.bOnlyTargetShips")}; }
	void ResetRotationRate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.ResetRotationRate()")); }
	UE::Math::TVector2<double>* BP_TamedOverrideHorizontalLandingRange(UE::Math::TVector2<double>* result) { return NativeCall<UE::Math::TVector2<double>*, UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.BP_TamedOverrideHorizontalLandingRange()"), result); }
	void ResetAccelerationFollowsRotation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.ResetAccelerationFollowsRotation()")); }
	void BPNotifyTargetSet() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.BPNotifyTargetSet()")); }
	float GetAggroNotifyNeighborsRange_Implementation() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.GetAggroNotifyNeighborsRange_Implementation()")); }
	UE::Math::TVector<double>* GetFocalPointOnActor(UE::Math::TVector<double>* result, const AActor* Actor) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, const AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.GetFocalPointOnActor(AActor*)"), result, Actor); }
	APrimalDinoCharacter* GetControlledDino() { return NativeCall<APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.GetControlledDino()")); }
	void RemoveFromAggro(const AActor* Attacker) { NativeCall<void, const AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.RemoveFromAggro(AActor*)"), Attacker); }
	void BPSetupFindTarget() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.BPSetupFindTarget()")); }
	float BPGetTargetingDesire(AActor* ForTarget, float ForTargetingDesireValue) { return NativeCall<float, AActor*, float>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.BPGetTargetingDesire(AActor*,float)"), ForTarget, ForTargetingDesireValue); }
	bool OverrideHasReachedGoalWithUseHeight(const UE::Math::TVector<double>& GoalLoc, float UseRadius, float UseHeight, float ZDelta) { return NativeCall<bool, const UE::Math::TVector<double>&, float, float, float>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.OverrideHasReachedGoalWithUseHeight(UE::Math::TVector<double>&,float,float,float)"), GoalLoc, UseRadius, UseHeight, ZDelta); }
	bool BPPreventAddAggroOnTakeDamage(AActor* DamageCauser) { return NativeCall<bool, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.BPPreventAddAggroOnTakeDamage(AActor*)"), DamageCauser); }
	void ChangedAITarget(const AActor* OldTarget) { NativeCall<void, const AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.ChangedAITarget(AActor*)"), OldTarget); }
	bool BPWantsAttackPriority() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.BPWantsAttackPriority()")); }
	UE::Math::TVector<double>* BPOverrideLandingLocation(UE::Math::TVector<double>* result, float& outRadius) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, float&>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.BPOverrideLandingLocation(float&)"), result, outRadius); }
	void ClearAggroEntries() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.ClearAggroEntries()")); }
	UE::Math::TRotator<double>* GetAttackRotationRate(UE::Math::TRotator<double>* result) { return NativeCall<UE::Math::TRotator<double>*, UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.GetAttackRotationRate()"), result); }
	AActor* FindNewTarget(bool bDontSet) { return NativeCall<AActor*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.FindNewTarget(bool)"), bDontSet); }
	void ResetGroundSpeed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.ResetGroundSpeed()")); }
	float GetAttackRotationGroundSpeedMultiplier() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.GetAttackRotationGroundSpeedMultiplier()")); }
	bool IsLogicPaused() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.IsLogicPaused()")); }
	float GetAttackRotationRangeDegrees() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.GetAttackRotationRangeDegrees()")); }
	void BPSetLastCharacterTargetTeam(int NewTeam) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.BPSetLastCharacterTargetTeam(int)"), NewTeam); }
	void RecoverMovement() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.RecoverMovement()")); }
	float GetAttackInterval() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.GetAttackInterval()")); }
	UE::Math::TVector<double>* GetNavigationTargetPoint(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.GetNavigationTargetPoint()"), result); }
	UE::Math::TVector<double>* GetLandingLocation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.GetLandingLocation()"), result); }
	AActor* GetAlternativeSourceActorForOverlapTargetCheckTraces() { return NativeCall<AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.GetAlternativeSourceActorForOverlapTargetCheckTraces()")); }
	bool BPPreventStartle(const AActor* Attacker) { return NativeCall<bool, const AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.BPPreventStartle(AActor*)"), Attacker); }
	void SetAttackRotationRate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.SetAttackRotationRate()")); }
	float GetAttackRange() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.GetAttackRange()")); }
	void ResetRotationUseAcceleration() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.ResetRotationUseAcceleration()")); }
	bool IsWildWandering() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.IsWildWandering()")); }
	AActor* GetTarget() { return NativeCall<AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.GetTarget()")); }
	void OnLosingTargetEvent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.OnLosingTargetEvent()")); }
	bool GetHasAttackPriority() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.GetHasAttackPriority()")); }
	bool WantsAttackPriority() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.WantsAttackPriority()")); }
	bool BPForceAlternateAttackPoint(UE::Math::TVector<double>& NewAlternativeAttackPoint) { return NativeCall<bool, UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.BPForceAlternateAttackPoint(UE::Math::TVector<double>&)"), NewAlternativeAttackPoint); }
	float GetAggroLastHitTime(const AActor* InTarget) { return NativeCall<float, const AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.GetAggroLastHitTime(AActor*)"), InTarget); }
	bool BPForceTargetDinoRider(AShooterCharacter* playerTarget) { return NativeCall<bool, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.BPForceTargetDinoRider(AShooterCharacter*)"), playerTarget); }
	void BPOnSetHasAttackPriority(bool Value) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.BPOnSetHasAttackPriority(bool)"), Value); }
	unsigned char GetCurrentAttackIndex() { return NativeCall<unsigned char>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.GetCurrentAttackIndex()")); }
	void DestroyController() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.DestroyController()")); }
	float GetWanderRandomWaitTime(float MinWait, float MaxWait, bool bScaleWithPlayerHeat) { return NativeCall<float, float, float, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.GetWanderRandomWaitTime(float,float,bool)"), MinWait, MaxWait, bScaleWithPlayerHeat); }
	AActor* BPUpdateBestTarget(const AActor* bestTarget, bool dontSetIn, bool& dontSetOut) { return NativeCall<AActor*, const AActor*, bool, bool&>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.BPUpdateBestTarget(AActor*,bool,bool&)"), bestTarget, dontSetIn, dontSetOut); }
	void ChangedAITarget_Implementation(const AActor* OldTarget) { NativeCall<void, const AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.ChangedAITarget_Implementation(AActor*)"), OldTarget); }
	int GetAggroEntriesCount() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.GetAggroEntriesCount()")); }
	bool GetAggroEntry(int Index, AActor*& OutAttacker, float& OutAggroFactor, double& OutLastAggroHitTime) { return NativeCall<bool, int, AActor*&, float&, double&>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.GetAggroEntry(int,AActor*&,float&,double&)"), Index, OutAttacker, OutAggroFactor, OutLastAggroHitTime); }
	bool ShouldForceRunWhenAttacking() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.ShouldForceRunWhenAttacking()")); }
	float GetAggroNotifyNeighborsRange() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.GetAggroNotifyNeighborsRange()")); }
	bool BPShouldNotifyAnyNeighbor(APrimalDinoCharacter* neighbor) { return NativeCall<bool, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.BPShouldNotifyAnyNeighbor(APrimalDinoCharacter*)"), neighbor); }
	float BPAdjustTargetingDesireForActorOutOfLimitVolume(const AActor* ForActor, float InTargetingDesire) { return NativeCall<float, const AActor*, float>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.BPAdjustTargetingDesireForActorOutOfLimitVolume(AActor*,float)"), ForActor, InTargetingDesire); }
	void RestartBrainComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.RestartBrainComponent()")); }
	bool IsDinoController() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.IsDinoController()")); }
	float GetMinAttackRange() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.GetMinAttackRange()")); }
	AActor* GetAggroEntriesAttackerAtIndex(int Index) { return NativeCall<AActor*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.GetAggroEntriesAttackerAtIndex(int)"), Index); }
	bool BPOverrideIgnoredByWildDino(const AActor* wildDinoToIgnore) { return NativeCall<bool, const AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.BPOverrideIgnoredByWildDino(AActor*)"), wildDinoToIgnore); }
	APawn* GetControllerPawn() { return NativeCall<APawn*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.GetControllerPawn()")); }
	bool BPShouldNotifyNeighbor(APrimalDinoCharacter* neighbor) { return NativeCall<bool, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.BPShouldNotifyNeighbor(APrimalDinoCharacter*)"), neighbor); }
	bool CalculateAndSetWonderingAIStateEvent(bool StateChanged) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.CalculateAndSetWonderingAIStateEvent(bool)"), StateChanged); }
	void SetAttackGroundSpeed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.SetAttackGroundSpeed()")); }
	UE::Math::TVector<double>* GetRandomPointInReverseVacuumCompartment(UE::Math::TVector<double>* result, APrimalDinoCharacter* dinoPawn) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalDinoAIController.GetRandomPointInReverseVacuumCompartment(APrimalDinoCharacter*)"), result, dinoPawn); }
};