#pragma once
#include "BulkForward.h"
#include "USkinnedMeshComponent.h"

struct USkeletalMeshComponent : public USkinnedMeshComponent
{
public:
	USkeletalMeshComponent() = delete;
	~USkeletalMeshComponent() = delete;
	USkeletalMeshComponent(const USkeletalMeshComponent&) = delete;
	USkeletalMeshComponent& operator=(const USkeletalMeshComponent&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("USkeletalMeshComponent"); }

	FSingleAnimationPlayData& AnimationDataField() { return *GetNativePointerField<FSingleAnimationPlayData*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.AnimationData")); }
	UE::Math::TVector<double>& RootBoneTranslationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.RootBoneTranslation")); }
	UE::Math::TVector<double>& LineCheckBoundsScaleField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.LineCheckBoundsScale")); }
	FBlendedHeapCurve& AnimCurvesField() { return *GetNativePointerField<FBlendedHeapCurve*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.AnimCurves")); }
	FBlendedHeapCurve& CachedCurveField() { return *GetNativePointerField<FBlendedHeapCurve*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.CachedCurve")); }
	float& GlobalAnimRateScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.GlobalAnimRateScale")); }
	int& KinematicUpdateStaggerModulusField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.KinematicUpdateStaggerModulus")); }
	int& LastUpdateKinematicBonesToAnimFrameField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.LastUpdateKinematicBonesToAnimFrame")); }
	TEnumAsByte<EKinematicBonesUpdateToPhysics::Type>& KinematicBonesUpdateTypeField() { return *GetNativePointerField<TEnumAsByte<EKinematicBonesUpdateToPhysics::Type>*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.KinematicBonesUpdateType")); }
	TEnumAsByte<EPhysicsTransformUpdateMode::Type>& PhysicsTransformUpdateModeField() { return *GetNativePointerField<TEnumAsByte<EPhysicsTransformUpdateMode::Type>*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.PhysicsTransformUpdateMode")); }
	EClothingTeleportMode& ClothTeleportModeField() { return *GetNativePointerField<EClothingTeleportMode*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.ClothTeleportMode")); }
	TEnumAsByte<ECollisionEnabled::Type>& PreSleepingKinematicsCollisionTypeField() { return *GetNativePointerField<TEnumAsByte<ECollisionEnabled::Type>*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.PreSleepingKinematicsCollisionType")); }
	TEnumAsByte<EAnimationMode::Type>& AnimationModeField() { return *GetNativePointerField<TEnumAsByte<EAnimationMode::Type>*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.AnimationMode")); }
	int& DeferredKinematicUpdateIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.DeferredKinematicUpdateIndex")); }
	float& ClothVelocityScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.ClothVelocityScale")); }
	FPhysicsAggregateReference_Chaos& AggregateField() { return *GetNativePointerField<FPhysicsAggregateReference_Chaos*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.Aggregate")); }
	unsigned short& CachedAnimCurveUidVersionField() { return *GetNativePointerField<unsigned short*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.CachedAnimCurveUidVersion")); }
	float& ClothBlendWeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.ClothBlendWeight")); }
	bool& bWaitForParallelClothTaskField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.bWaitForParallelClothTask")); }
	bool& bFilteredAnimCurvesIsAllowListField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.bFilteredAnimCurvesIsAllowList")); }
	unsigned short& CachedMeshCurveMetaDataVersionField() { return *GetNativePointerField<unsigned short*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.CachedMeshCurveMetaDataVersion")); }
	TArray<FName, TSizedDefaultAllocator<32> >& FilteredAnimCurvesField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.FilteredAnimCurves")); }
	int& RagdollAggregateThresholdField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.RagdollAggregateThreshold")); }
	float& ClothMaxDistanceScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.ClothMaxDistanceScale")); }
	float& ClothGeometryScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.ClothGeometryScale")); }
	int& PostProcessAnimBPLODThresholdField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.PostProcessAnimBPLODThreshold")); }
	FConstraintBrokenSignature& OnConstraintBrokenField() { return *GetNativePointerField<FConstraintBrokenSignature*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.OnConstraintBroken")); }
	FPlasticDeformationEventSignature& OnPlasticDeformationField() { return *GetNativePointerField<FPlasticDeformationEventSignature*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.OnPlasticDeformation")); }
	TArray<unsigned short, TSizedDefaultAllocator<32> >& RequiredBonesField() { return *GetNativePointerField<TArray<unsigned short, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.RequiredBones")); }
	TArray<unsigned short, TSizedDefaultAllocator<32> >& FillComponentSpaceTransformsRequiredBonesField() { return *GetNativePointerField<TArray<unsigned short, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.FillComponentSpaceTransformsRequiredBones")); }
	TArray<FBodyInstance*, TSizedDefaultAllocator<32> >& BodiesField() { return *GetNativePointerField<TArray<FBodyInstance*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.Bodies")); }
	TArray<FConstraintInstance*, TSizedDefaultAllocator<32> >& ConstraintsField() { return *GetNativePointerField<TArray<FConstraintInstance*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.Constraints")); }
	FSkeletalMeshComponentClothTickFunction& ClothTickFunctionField() { return *GetNativePointerField<FSkeletalMeshComponentClothTickFunction*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.ClothTickFunction")); }
	FSkeletalMeshComponentClothEndTickFunction& ClothEndTickFunctionField() { return *GetNativePointerField<FSkeletalMeshComponentClothEndTickFunction*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.ClothEndTickFunction")); }
	float& TeleportDistanceThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.TeleportDistanceThreshold")); }
	float& TeleportRotationThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.TeleportRotationThreshold")); }
	float& ClothTeleportCosineThresholdInRadField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.ClothTeleportCosineThresholdInRad")); }
	float& ClothTeleportDistThresholdSquaredField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.ClothTeleportDistThresholdSquared")); }
	UE::Math::TVector<float>& PrevRootRigidBodyScaleField() { return *GetNativePointerField<UE::Math::TVector<float>*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.PrevRootRigidBodyScale")); }
	FOnAnimInitialized& OnAnimInitializedField() { return *GetNativePointerField<FOnAnimInitialized*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.OnAnimInitialized")); }
	FSkeletalMeshComponentEndPhysicsTickFunction& EndPhysicsTickFunctionField() { return *GetNativePointerField<FSkeletalMeshComponentEndPhysicsTickFunction*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.EndPhysicsTickFunction")); }
	FAnimationEvaluationContext& AnimEvaluationContextField() { return *GetNativePointerField<FAnimationEvaluationContext*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.AnimEvaluationContext")); }
	double& PreventSoundCuesTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.PreventSoundCuesTime")); }
	unsigned int& LastPoseTickFrameField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.LastPoseTickFrame")); }
	TArray<FBodyInstance*, TSizedDefaultAllocator<32> >& AsyncDestroyPhysicsStatePayloadField() { return *GetNativePointerField<TArray<FBodyInstance*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.AsyncDestroyPhysicsStatePayload")); }
	TArray<FConstraintInstance*, TSizedDefaultAllocator<32> >& AsyncDestroyConstraintsPayloadField() { return *GetNativePointerField<TArray<FConstraintInstance*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.AsyncDestroyConstraintsPayload")); }
	FPhysicsAggregateReference_Chaos& AggregatePayloadField() { return *GetNativePointerField<FPhysicsAggregateReference_Chaos*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.AggregatePayload")); }
	UE::Math::TVector<double>& CachedTwoLegVirtualHitLocationWSField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.CachedTwoLegVirtualHitLocationWS")); }
	UE::Math::TVector<double>& CachedTwoLegVirtualHitLocationCSField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.CachedTwoLegVirtualHitLocationCS")); }
	int& LastIKCalculationFrameField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.LastIKCalculationFrame")); }
	UE::Math::TVector<double>& LastIKPositionField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.LastIKPosition")); }
	float& LastRootZField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.LastRootZ")); }
	float& DinoIKAnimationLegZOffsetingMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.DinoIKAnimationLegZOffsetingMultiplier")); }
	float& DinoIKDelayedTraceFreezeDurationMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.DinoIKDelayedTraceFreezeDurationMultiplier")); }
	float& DinoIKSlopeMatchingRootHeightOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.DinoIKSlopeMatchingRootHeightOffset")); }
	float& DistanceFromGroundToStartIKField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.DistanceFromGroundToStartIK")); }
	float& DistanceFromGroundToStartIKBiasField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.DistanceFromGroundToStartIKBias")); }
	float& FeetAlignmentLimitField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.FeetAlignmentLimit")); }
	float& ForceUpdateValuesTimeLimitField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.ForceUpdateValuesTimeLimit")); }
	float& IkFabrikInterpSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.IkFabrikInterpSpeed")); }
	float& IkFeetAlignmentInterpSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.IkFeetAlignmentInterpSpeed")); }
	float& IkGroundPlaneInterpSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.IkGroundPlaneInterpSpeed")); }
	float& IkInterpSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.IkInterpSpeed")); }
	float& IkInterpSpeedUpField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.IkInterpSpeedUp")); }
	UE::Math::TVector<double>& IkRootLocationOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.IkRootLocationOffset")); }
	UE::Math::TRotator<double>& IkRootRotationOffsetField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.IkRootRotationOffset")); }
	float& IkRootOffsetInterpSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.IkRootOffsetInterpSpeed")); }
	float& IkRootOffsetInterpSpeedUpField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.IkRootOffsetInterpSpeedUp")); }
	float& IkRootWorldOffsetInterpSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.IkRootWorldOffsetInterpSpeed")); }
	float& IkRootWorldOffsetInterpSpeedUpField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.IkRootWorldOffsetInterpSpeedUp")); }
	float& LegLimitRatioFromCylinderHeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.LegLimitRatioFromCylinderHeight")); }
	float& MatchSlopeRotationSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.MatchSlopeRotationSpeed")); }
	float& RootPitchRotationLimitField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.RootPitchRotationLimit")); }
	float& RootRollRotationLimitField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.RootRollRotationLimit")); }
	int& MaxIterationsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.MaxIterations")); }
	UE::Math::TVector<double>& TwoLegVirtualHitLocationWSField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.TwoLegVirtualHitLocationWS")); }
	UE::Math::TVector<double>& TwoLegVirtualHitLocationWSTargetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.TwoLegVirtualHitLocationWSTarget")); }
	UE::Math::TVector<double>& TwoLegVirtualHitLocationCSField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.TwoLegVirtualHitLocationCS")); }
	float& RootOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.RootOffset")); }
	UE::Math::TRotator<double>& RootRotationOffsetField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.RootRotationOffset")); }
	UE::Math::TVector<double>& InterpolatedRootLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.InterpolatedRootLocation")); }
	UE::Math::TRotator<double>& InterpolatedRootRotationField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.InterpolatedRootRotation")); }
	TArray<float, TSizedDefaultAllocator<32> >& OriginalBonesOffsetsField() { return *GetNativePointerField<TArray<float, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.OriginalBonesOffsets")); }
	float& MinHitNormalZForFeetAlignmentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.MinHitNormalZForFeetAlignment")); }
	float& ComponentMassScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.ComponentMassScale")); }
	float& GroundBoneInstantSyncTillTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.GroundBoneInstantSyncTillTime")); }
	float& MinLinearDampingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.MinLinearDamping")); }
	float& MinAngularDampingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.MinAngularDamping")); }
	float& CachedFootZDiffField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.CachedFootZDiff")); }
	UE::Math::TRotator<double>& RotOffsetField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.RotOffset")); }
	double& TimeToStopUpdatingLegCachesField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.TimeToStopUpdatingLegCaches")); }
	float& BoneModifiersLegLengthPercentageField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.BoneModifiersLegLengthPercentage")); }
	double& LastStartedRenderingTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.LastStartedRenderingTime")); }
	double& LastIkUpdateTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.LastIkUpdateTime")); }
	double& ForceIkUpdateTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.ForceIkUpdateTime")); }
	double& IKFirstFrozenUpdatedTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.IKFirstFrozenUpdatedTime")); }
	double& LastIKFrozenStartTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.LastIKFrozenStartTime")); }
	float& ForcedBlueprintBlendCurrentWeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.ForcedBlueprintBlendCurrentWeight")); }
	float& ForcedBlueprintBlendDurationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.ForcedBlueprintBlendDuration")); }
	bool& bBoneTransformsInitializedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponent.bBoneTransformsInitialized")); }
	BitFieldValue<bool, unsigned char> bAllowKinematicUpdateStaggering() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bAllowKinematicUpdateStaggering")}; }
	BitFieldValue<bool, unsigned char> bDoNotStaggerKimematicUpdates() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bDoNotStaggerKimematicUpdates")}; }
	BitFieldValue<bool, unsigned char> bDisablePostProcessBlueprint() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bDisablePostProcessBlueprint")}; }
	BitFieldValue<bool, unsigned char> bSimulationUpdatesChildTransforms() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bSimulationUpdatesChildTransforms")}; }
	BitFieldValue<bool, unsigned char> bUpdateOverlapsOnAnimationFinalize() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bUpdateOverlapsOnAnimationFinalize")}; }
	BitFieldValue<bool, unsigned char> bLocalSpaceKinematics() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bLocalSpaceKinematics")}; }
	BitFieldValue<bool, unsigned char> bHasValidBodies() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bHasValidBodies")}; }
	BitFieldValue<bool, unsigned char> bBlendPhysics() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bBlendPhysics")}; }
	BitFieldValue<bool, unsigned char> bEnablePhysicsOnDedicatedServer() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bEnablePhysicsOnDedicatedServer")}; }
	BitFieldValue<bool, unsigned char> bUpdateMeshWhenKinematic() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bUpdateMeshWhenKinematic")}; }
	BitFieldValue<bool, unsigned char> bUpdateJointsFromAnimation() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bUpdateJointsFromAnimation")}; }
	BitFieldValue<bool, unsigned char> bAllowClothActors() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bAllowClothActors")}; }
	BitFieldValue<bool, unsigned char> bDisableClothSimulation() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bDisableClothSimulation")}; }
	BitFieldValue<bool, unsigned char> bDisableRigidBodyAnimNode() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bDisableRigidBodyAnimNode")}; }
	BitFieldValue<bool, unsigned char> bDisableAnimDynamicsAnimNode() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bDisableAnimDynamicsAnimNode")}; }
	BitFieldValue<bool, unsigned char> bAllowAnimCurveEvaluation() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bAllowAnimCurveEvaluation")}; }
	BitFieldValue<bool, unsigned char> bBindClothToLeaderComponent() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bBindClothToLeaderComponent")}; }
	BitFieldValue<bool, unsigned char> bPendingClothTransformUpdate() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bPendingClothTransformUpdate")}; }
	BitFieldValue<bool, unsigned char> bPendingClothCollisionUpdate() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bPendingClothCollisionUpdate")}; }
	BitFieldValue<bool, unsigned char> bCollideWithEnvironment() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bCollideWithEnvironment")}; }
	BitFieldValue<bool, unsigned char> bCollideWithAttachedChildren() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bCollideWithAttachedChildren")}; }
	BitFieldValue<bool, unsigned char> bForceCollisionUpdate() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bForceCollisionUpdate")}; }
	BitFieldValue<bool, unsigned char> bResetAfterTeleport() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bResetAfterTeleport")}; }
	BitFieldValue<bool, unsigned char> bPrevDisableClothSimulation() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bPrevDisableClothSimulation")}; }
	BitFieldValue<bool, unsigned char> bDeferKinematicBoneUpdate() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bDeferKinematicBoneUpdate")}; }
	BitFieldValue<bool, unsigned char> bNoSkeletonUpdate() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bNoSkeletonUpdate")}; }
	BitFieldValue<bool, unsigned char> bPauseAnims() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bPauseAnims")}; }
	BitFieldValue<bool, unsigned char> bEnableAnimation() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bEnableAnimation")}; }
	BitFieldValue<bool, unsigned char> bUseRefPoseOnInitAnim() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bUseRefPoseOnInitAnim")}; }
	BitFieldValue<bool, unsigned char> bEnablePerPolyCollision() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bEnablePerPolyCollision")}; }
	BitFieldValue<bool, unsigned char> bForceRefpose() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bForceRefpose")}; }
	BitFieldValue<bool, unsigned char> bOnlyAllowAutonomousTickPose() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bOnlyAllowAutonomousTickPose")}; }
	BitFieldValue<bool, unsigned char> bIsAutonomousTickPose() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bIsAutonomousTickPose")}; }
	BitFieldValue<bool, unsigned char> bOldForceRefPose() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bOldForceRefPose")}; }
	BitFieldValue<bool, unsigned char> bShowPrePhysBones() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bShowPrePhysBones")}; }
	BitFieldValue<bool, unsigned char> bRequiredBonesUpToDate() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bRequiredBonesUpToDate")}; }
	BitFieldValue<bool, unsigned char> bAnimTreeInitialised() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bAnimTreeInitialised")}; }
	BitFieldValue<bool, unsigned char> bEnableLineCheckWithBounds() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bEnableLineCheckWithBounds")}; }
	BitFieldValue<bool, unsigned char> bPropagateCurvesToFollowers() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bPropagateCurvesToFollowers")}; }
	BitFieldValue<bool, unsigned char> bSkipKinematicUpdateWhenInterpolating() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bSkipKinematicUpdateWhenInterpolating")}; }
	BitFieldValue<bool, unsigned char> bSkipBoundsUpdateWhenInterpolating() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bSkipBoundsUpdateWhenInterpolating")}; }
	BitFieldValue<bool, unsigned char> bSuppressNotifyEventDispatch() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bSuppressNotifyEventDispatch")}; }
	BitFieldValue<bool, unsigned char> bPreventDediServerAutoUnregistration() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bPreventDediServerAutoUnregistration")}; }
	BitFieldValue<bool, unsigned char> bClothingSimulationSuspended() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bClothingSimulationSuspended")}; }
	BitFieldValue<bool, unsigned char> bNotifySyncComponentToRBPhysics() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bNotifySyncComponentToRBPhysics")}; }
	BitFieldValue<bool, unsigned char> bNeedsQueuedAnimEventsDispatched() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bNeedsQueuedAnimEventsDispatched")}; }
	BitFieldValue<bool, unsigned char> bPostEvaluatingAnimation() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bPostEvaluatingAnimation")}; }
	BitFieldValue<bool, unsigned char> bAllowAlwaysEvaluatePostProcessAnimBP() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bAllowAlwaysEvaluatePostProcessAnimBP")}; }
	BitFieldValue<bool, unsigned char> bLockBodyScaleXY() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bLockBodyScaleXY")}; }
	BitFieldValue<bool, unsigned char> bSwapBodyScaleXZ() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bSwapBodyScaleXZ")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPControlRigNotify() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bUseBPControlRigNotify")}; }
	BitFieldValue<bool, unsigned __int32> bForceTickDisabled() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bForceTickDisabled")}; }
	BitFieldValue<bool, unsigned __int32> bFreezeGroundPlaneIK() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bFreezeGroundPlaneIK")}; }
	BitFieldValue<bool, unsigned __int32> bSuppressAnimNotifies() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bSuppressAnimNotifies")}; }
	BitFieldValue<bool, unsigned __int32> UseWorldSpaceFeetAlignment() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.UseWorldSpaceFeetAlignment")}; }
	BitFieldValue<bool, unsigned __int32> bRotateFeetToAlignWithGround() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bRotateFeetToAlignWithGround")}; }
	BitFieldValue<bool, unsigned __int32> bEnableMultiFabrik() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bEnableMultiFabrik")}; }
	BitFieldValue<bool, unsigned __int32> bDinoIKUseExperimentalInvalidTraceZeroing() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bDinoIKUseExperimentalInvalidTraceZeroing")}; }
	BitFieldValue<bool, unsigned __int32> bAlignRootOnlyToGround() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bAlignRootOnlyToGround")}; }
	BitFieldValue<bool, unsigned __int32> bDinoIKAnimationLegZOffseting() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bDinoIKAnimationLegZOffseting")}; }
	BitFieldValue<bool, unsigned __int32> bIKRotationEnabled() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bIKRotationEnabled")}; }
	BitFieldValue<bool, unsigned __int32> bMovedLastFrame() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bMovedLastFrame")}; }
	BitFieldValue<bool, unsigned __int32> bDinoIKLerpFeet() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bDinoIKLerpFeet")}; }
	BitFieldValue<bool, unsigned __int32> bDinoIKLerpLegs() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bDinoIKLerpLegs")}; }
	BitFieldValue<bool, unsigned __int32> bDinoIKRootWorldSpaceLerpZ() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bDinoIKRootWorldSpaceLerpZ")}; }
	BitFieldValue<bool, unsigned __int32> bDinoIKSmoothGroundPlaneLerping() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bDinoIKSmoothGroundPlaneLerping")}; }
	BitFieldValue<bool, unsigned __int32> bDinoIKSlopeMatchingRootHeightOffsetMultiplier() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bDinoIKSlopeMatchingRootHeightOffsetMultiplier")}; }
	BitFieldValue<bool, unsigned __int32> bDinoIKUseLegLimits() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bDinoIKUseLegLimits")}; }
	BitFieldValue<bool, unsigned __int32> bEnableIkOnlyWhenIdle() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bEnableIkOnlyWhenIdle")}; }
	BitFieldValue<bool, unsigned __int32> bEnableSimpleIK() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bEnableSimpleIK")}; }
	BitFieldValue<bool, unsigned __int32> bForceSimpleIK() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bForceSimpleIK")}; }
	BitFieldValue<bool, unsigned __int32> bSetAttachmentMasterPoseComponent() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bSetAttachmentMasterPoseComponent")}; }
	BitFieldValue<bool, unsigned __int32> bInterpolateRootPhys() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bInterpolateRootPhys")}; }
	BitFieldValue<bool, unsigned __int32> bOnlyTickWhenRenderedDontDisableOnDedicatedServer() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bOnlyTickWhenRenderedDontDisableOnDedicatedServer")}; }
	BitFieldValue<bool, unsigned __int32> bSkipUpdateTransformIfBlendedPhysics() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bSkipUpdateTransformIfBlendedPhysics")}; }
	BitFieldValue<bool, unsigned __int32> AnimationFrozen() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.AnimationFrozen")}; }
	BitFieldValue<bool, unsigned __int32> bInitOffset() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bInitOffset")}; }
	BitFieldValue<bool, unsigned __int32> bUpdatedKinematics() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bUpdatedKinematics")}; }
	BitFieldValue<bool, unsigned __int32> bUpdatedKinematicsOnce() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bUpdatedKinematicsOnce")}; }
	BitFieldValue<bool, unsigned __int32> bSetKinematicsSleeping() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bSetKinematicsSleeping")}; }
	BitFieldValue<bool, unsigned __int32> bNeverTickOnDediServer() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bNeverTickOnDediServer")}; }
	BitFieldValue<bool, unsigned __int32> bAlwaysTeleportKinematic() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bAlwaysTeleportKinematic")}; }
	BitFieldValue<bool, unsigned __int32> bForceDisablePhysicsOnDediServer() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bForceDisablePhysicsOnDediServer")}; }
	BitFieldValue<bool, unsigned __int32> bForceDisablePhysicsOnDediServerAllowRagdoll() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bForceDisablePhysicsOnDediServerAllowRagdoll")}; }
	BitFieldValue<bool, unsigned __int32> bSleepKinematicsWhenNotRefreshingBones() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bSleepKinematicsWhenNotRefreshingBones")}; }
	BitFieldValue<bool, unsigned __int32> bPhysicsRequiredOnDediServer() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bPhysicsRequiredOnDediServer")}; }
	BitFieldValue<bool, unsigned __int32> bAlwaysForceUpdateKinematicsOnDedicatedServer() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bAlwaysForceUpdateKinematicsOnDedicatedServer")}; }
	BitFieldValue<bool, unsigned __int32> bRotateToMatchWalkingSlope() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bRotateToMatchWalkingSlope")}; }
	BitFieldValue<bool, unsigned __int32> bFootZDiffIsCached() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bFootZDiffIsCached")}; }
	BitFieldValue<bool, unsigned __int32> bShouldCacheFootZDiff() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bShouldCacheFootZDiff")}; }
	BitFieldValue<bool, unsigned __int32> bEnableIKTraceFreezing() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bEnableIKTraceFreezing")}; }
	BitFieldValue<bool, unsigned char> bPreventFootOffset() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bPreventFootOffset")}; }
	BitFieldValue<bool, unsigned __int32> bModifyBoneAnimNodeUseCurrentBoneModifiers() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bModifyBoneAnimNodeUseCurrentBoneModifiers")}; }
	BitFieldValue<bool, unsigned __int32> bCurrentBoneModifiers_DontDoLegCheckRootModifier() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bCurrentBoneModifiers_DontDoLegCheckRootModifier")}; }
	BitFieldValue<bool, unsigned __int32> bHumanIKUseBoneModiferLegScalars() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bHumanIKUseBoneModiferLegScalars")}; }
	BitFieldValue<bool, unsigned __int32> bApplyGroundBoneModifiers() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bApplyGroundBoneModifiers")}; }
	BitFieldValue<bool, unsigned __int32> bNeedsUpdateToCachedLegInfos() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bNeedsUpdateToCachedLegInfos")}; }
	BitFieldValue<bool, unsigned __int32> bUsingFrozenIK() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bUsingFrozenIK")}; }
	BitFieldValue<bool, unsigned char> bEnableIKCartGroundConforming() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bEnableIKCartGroundConforming")}; }
	BitFieldValue<bool, unsigned __int32> bUseRotOffset() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bUseRotOffset")}; }
	BitFieldValue<bool, unsigned __int32> bUseItemSlotAttachmentTranformOffsets() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bUseItemSlotAttachmentTranformOffsets")}; }
	BitFieldValue<bool, unsigned __int32> bInitializedArticulated() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bInitializedArticulated")}; }
	BitFieldValue<bool, unsigned __int32> bIsPreviewComponent() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponent.bIsPreviewComponent")}; }
	void SetPhysicsAsset(UPhysicsAsset* InPhysicsAsset, bool bForceReInit) { NativeCall<void, UPhysicsAsset*, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetPhysicsAsset(UPhysicsAsset*,bool)"), InPhysicsAsset, bForceReInit); }
	void InstantiatePhysicsAssetBodiesRefPose(const UPhysicsAsset& PhysAsset, TArray<FBodyInstance*, TSizedDefaultAllocator<32> >& OutBodies, FPhysScene_Chaos* PhysScene, USkeletalMeshComponent* OwningComponent, int UseRootBodyIndex, const FPhysicsAggregateReference_Chaos& UseAggregate) { NativeCall<void, const UPhysicsAsset&, TArray<FBodyInstance*, TSizedDefaultAllocator<32> >&, FPhysScene_Chaos*, USkeletalMeshComponent*, int, const FPhysicsAggregateReference_Chaos&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.InstantiatePhysicsAssetBodiesRefPose(UPhysicsAsset&,TArray<FBodyInstance*,TSizedDefaultAllocator<32>>&,FPhysScene_Chaos*,USkeletalMeshComponent*,int,FPhysicsAggregateReference_Chaos&)"), PhysAsset, OutBodies, PhysScene, OwningComponent, UseRootBodyIndex, UseAggregate); }
	void CreateBodySetup() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.CreateBodySetup()")); }
	void AddRadialForce(UE::Math::TVector<double>* Origin, float Radius, float Strength, ERadialImpulseFalloff Falloff, bool bAccelChange) { if (!Origin) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, float, float, ERadialImpulseFalloff, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.AddRadialForce(UE::Math::TVector<double>,float,float,ERadialImpulseFalloff,bool)"), *Origin, Radius, Strength, Falloff, bAccelChange); }
	static void SetAnimClass_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetAnimClass_WrapperImpl(void*,void*)"), Object, InValue); }
	void InitializeComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.InitializeComponent()")); }
	bool AllowsAsyncPhysicsStateCreation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.AllowsAsyncPhysicsStateCreation()")); }
	void InitCollisionRelationships() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.InitCollisionRelationships()")); }
	void DispatchParallelEvaluationTasks(FActorComponentTickFunction* TickFunction) { NativeCall<void, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.DispatchParallelEvaluationTasks(FActorComponentTickFunction*)"), TickFunction); }
	static void ExcludeHiddenBones(const USkeletalMeshComponent* SkeletalMeshComponent, const USkeletalMesh* SkeletalMesh, TArray<unsigned short, TSizedDefaultAllocator<32> >& OutRequiredBones) { NativeCall<void, const USkeletalMeshComponent*, const USkeletalMesh*, TArray<unsigned short, TSizedDefaultAllocator<32> >&>(nullptr, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ExcludeHiddenBones(USkeletalMeshComponent*,USkeletalMesh*,TArray<unsignedshort,TSizedDefaultAllocator<32>>&)"), SkeletalMeshComponent, SkeletalMesh, OutRequiredBones); }
	bool AreRequiredCurvesUpToDate() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.AreRequiredCurvesUpToDate()")); }
	bool CanEditSimulatePhysics() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.CanEditSimulatePhysics()")); }
	bool ShouldUseClothEndTickWait() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ShouldUseClothEndTickWait()")); }
	void InitArticulated(FPhysScene_Chaos* PhysScene, bool bForceOnDedicatedServer) { NativeCall<void, FPhysScene_Chaos*, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.InitArticulated(FPhysScene_Chaos*,bool)"), PhysScene, bForceOnDedicatedServer); }
	void SetPredictedLODLevel(int InPredictedLODLevel) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetPredictedLODLevel(int)"), InPredictedLODLevel); }
	void SetConstraintProfile(FName JointName, FName ProfileName, bool bDefaultIfNotFound) { NativeCall<void, FName, FName, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetConstraintProfile(FName,FName,bool)"), JointName, ProfileName, bDefaultIfNotFound); }
	void UnregisterOnBoneTransformsFinalizedDelegate(const FDelegateHandle& DelegateHandle) { NativeCall<void, const FDelegateHandle&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.UnregisterOnBoneTransformsFinalizedDelegate(FDelegateHandle&)"), DelegateHandle); }
	void InitializeOnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.InitializeOnRegister()")); }
	void SetCollisionObjectType(ECollisionChannel NewChannel) { NativeCall<void, ECollisionChannel>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetCollisionObjectType(ECollisionChannel)"), NewChannel); }
	bool HasIKFinishedInterpolation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.HasIKFinishedInterpolation()")); }
	void FinalizeBoneTransform() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.FinalizeBoneTransform()")); }
	void TickPose(float DeltaTime, bool bNeedsValidRootMotion) { NativeCall<void, float, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.TickPose(float,bool)"), DeltaTime, bNeedsValidRootMotion); }
	bool ShouldRunClothTick() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ShouldRunClothTick()")); }
	void BlendInPhysicsInternal(FTickFunction& ThisTickFunction) { NativeCall<void, FTickFunction&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.BlendInPhysicsInternal(FTickFunction&)"), ThisTickFunction); }
	bool HandleExistingParallelEvaluationTask(bool bBlockOnTask, bool bPerformPostAnimEvaluation) { return NativeCall<bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.HandleExistingParallelEvaluationTask(bool,bool)"), bBlockOnTask, bPerformPostAnimEvaluation); }
	void SetRootBodyIndex(int InBodyIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetRootBodyIndex(int)"), InBodyIndex); }
	void RecalcRequiredCurves() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.RecalcRequiredCurves()")); }
	bool CanHaveStaticMobility() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.CanHaveStaticMobility()")); }
	void SetPhysMaterialOverride(UPhysicalMaterial* NewPhysMaterial) { NativeCall<void, UPhysicalMaterial*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetPhysMaterialOverride(UPhysicalMaterial*)"), NewPhysMaterial); }
	void SetupBetweenAnimationBlueprintBlending() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetupBetweenAnimationBlueprintBlending()")); }
	void OnPreEndOfFrameSync() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.OnPreEndOfFrameSync()")); }
	UAnimInstance* GetAnimInstance() { return NativeCall<UAnimInstance*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.GetAnimInstance()")); }
	bool GetClothSimulatedPosition_GameThread(const FGuid& AssetGuid, int VertexIndex, UE::Math::TVector<double>& OutSimulPos) { return NativeCall<bool, const FGuid&, int, UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.GetClothSimulatedPosition_GameThread(FGuid&,int,UE::Math::TVector<double>&)"), AssetGuid, VertexIndex, OutSimulPos); }
	void ResumeClothingSimulation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ResumeClothingSimulation()")); }
	void TermArticulated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.TermArticulated()")); }
	void SetComponentTickEnabled(bool bEnabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetComponentTickEnabled(bool)"), bEnabled); }
	void SetPhysicsBlendWeight(float PhysicsBlendWeight) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetPhysicsBlendWeight(float)"), PhysicsBlendWeight); }
	void UpdateClothTickRegisteredState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.UpdateClothTickRegisteredState()")); }
	void SetMorphTarget(FName MorphTargetName, float Value, bool bRemoveZeroWeight) { NativeCall<void, FName, float, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetMorphTarget(FName,float,bool)"), MorphTargetName, Value, bRemoveZeroWeight); }
	bool ShouldWaitForClothInTickFunction() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ShouldWaitForClothInTickFunction()")); }
	void TickMontagesOnly(float DeltaTime, bool bNeedsValidRootMotion) { NativeCall<void, float, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.TickMontagesOnly(float,bool)"), DeltaTime, bNeedsValidRootMotion); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.PostInitProperties()")); }
	bool ShouldOnlyTickMontages(float DeltaTime) { return NativeCall<bool, float>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ShouldOnlyTickMontages(float)"), DeltaTime); }
	void SetAnimationMode(EAnimationMode::Type InAnimationMode, bool bForceInitAnimScriptInstance) { NativeCall<void, EAnimationMode::Type, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetAnimationMode(EAnimationMode::Type,bool)"), InAnimationMode, bForceInitAnimScriptInstance); }
	int FindRootBodyIndex() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.FindRootBodyIndex()")); }
	void SetAllMassScale(float InMassScale) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetAllMassScale(float)"), InMassScale); }
	bool GetSquaredDistanceToCollision(const UE::Math::TVector<double>& Point, float& OutSquaredDistance, UE::Math::TVector<double>& OutClosestPointOnCollision) { return NativeCall<bool, const UE::Math::TVector<double>&, float&, UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.GetSquaredDistanceToCollision(UE::Math::TVector<double>&,float&,UE::Math::TVector<double>&)"), Point, OutSquaredDistance, OutClosestPointOnCollision); }
	void SuspendClothingSimulation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SuspendClothingSimulation()")); }
	void UpdateHasValidBodies() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.UpdateHasValidBodies()")); }
	void ClearMorphTargets() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ClearMorphTargets()")); }
	bool IsSimulatingPhysics(FName BoneName) { return NativeCall<bool, FName>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.IsSimulatingPhysics(FName)"), BoneName); }
	void EnableRagdoll(UE::Math::TVector<double>* WithVelocity) { if (!WithVelocity) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.EnableRagdoll(UE::Math::TVector<double>)"), *WithVelocity); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.Serialize(FArchive&)"), Ar); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent._getUObject()")); }
	void SetNotifyRigidBodyCollisionBelow(bool bNewNotifyRigidBodyCollision, FName BoneName, bool bIncludeSelf) { NativeCall<void, bool, FName, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetNotifyRigidBodyCollisionBelow(bool,FName,bool)"), bNewNotifyRigidBodyCollision, BoneName, bIncludeSelf); }
	void SetAllBodiesPhysicsBlendWeight(float PhysicsBlendWeight, bool bSkipCustomPhysicsType) { NativeCall<void, float, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetAllBodiesPhysicsBlendWeight(float,bool)"), PhysicsBlendWeight, bSkipCustomPhysicsType); }
	void SetConstraintProfileForAll(FName ProfileName, bool bDefaultIfNotFound) { NativeCall<void, FName, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetConstraintProfileForAll(FName,bool)"), ProfileName, bDefaultIfNotFound); }
	bool PoseTickedThisFrame() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.PoseTickedThisFrame()")); }
	bool HasValidPhysicsState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.HasValidPhysicsState()")); }
	void UpdateClothStateAndSimulate(float DeltaTime, FTickFunction& ThisTickFunction) { NativeCall<void, float, FTickFunction&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.UpdateClothStateAndSimulate(float,FTickFunction&)"), DeltaTime, ThisTickFunction); }
	void RecalcRequiredBones(int LODIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.RecalcRequiredBones(int)"), LODIndex); }
	bool GetConstraintProfilePropertiesOrDefault(FConstraintProfileProperties& OutProperties, FName JointName, FName ProfileName) { return NativeCall<bool, FConstraintProfileProperties&, FName, FName>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.GetConstraintProfilePropertiesOrDefault(FConstraintProfileProperties&,FName,FName)"), OutProperties, JointName, ProfileName); }
	bool ShouldTickPose() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ShouldTickPose()")); }
	bool GetClosestPointOnPhysicsAsset(const UE::Math::TVector<double>& WorldPosition, FClosestPointOnPhysicsAsset& ClosestPointOnPhysicsAsset, bool bApproximate) { return NativeCall<bool, const UE::Math::TVector<double>&, FClosestPointOnPhysicsAsset&, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.GetClosestPointOnPhysicsAsset(UE::Math::TVector<double>&,FClosestPointOnPhysicsAsset&,bool)"), WorldPosition, ClosestPointOnPhysicsAsset, bApproximate); }
	bool IsClothingSimulationSuspended() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.IsClothingSimulationSuspended()")); }
	void InstantiatePhysicsAssetRefPose(const UPhysicsAsset& PhysAsset, const UE::Math::TVector<double>& Scale3D, TArray<FBodyInstance*, TSizedDefaultAllocator<32> >& OutBodies, TArray<FConstraintInstance*, TSizedDefaultAllocator<32> >& OutConstraints, FPhysScene_Chaos* PhysScene, USkeletalMeshComponent* OwningComponent, int UseRootBodyIndex, const FPhysicsAggregateReference_Chaos& UseAggregate, bool bCreateBodiesInRefPose) { NativeCall<void, const UPhysicsAsset&, const UE::Math::TVector<double>&, TArray<FBodyInstance*, TSizedDefaultAllocator<32> >&, TArray<FConstraintInstance*, TSizedDefaultAllocator<32> >&, FPhysScene_Chaos*, USkeletalMeshComponent*, int, const FPhysicsAggregateReference_Chaos&, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.InstantiatePhysicsAssetRefPose(UPhysicsAsset&,UE::Math::TVector<double>&,TArray<FBodyInstance*,TSizedDefaultAllocator<32>>&,TArray<FConstraintInstance*,TSizedDefaultAllocator<32>>&,FPhysScene_Chaos*,USkeletalMeshComponent*,int,FPhysicsAggregateReference_Chaos&,bool)"), PhysAsset, Scale3D, OutBodies, OutConstraints, PhysScene, OwningComponent, UseRootBodyIndex, UseAggregate, bCreateBodiesInRefPose); }
	void OnDestroyPhysicsState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.OnDestroyPhysicsState()")); }
	void SetAllBodiesSleepThreshold(float SleepThresh) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetAllBodiesSleepThreshold(float)"), SleepThresh); }
	void OnPlasticDeformationWrapper(int ConstraintIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.OnPlasticDeformationWrapper(int)"), ConstraintIndex); }
	float GetClothMaxDistanceScale() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.GetClothMaxDistanceScale()")); }
	void PutAllRigidBodiesToSleep() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.PutAllRigidBodiesToSleep()")); }
	void SetAllBodiesBelowLinearVelocity(const FName& InBoneName, const UE::Math::TVector<double>& LinearVelocity, bool bIncludeSelf) { NativeCall<void, const FName&, const UE::Math::TVector<double>&, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetAllBodiesBelowLinearVelocity(FName&,UE::Math::TVector<double>&,bool)"), InBoneName, LinearVelocity, bIncludeSelf); }
	void InitAnim(bool bForceReinit) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.InitAnim(bool)"), bForceReinit); }
	float GetBoneMass(FName BoneName, bool bScaleMass) { return NativeCall<float, FName, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.GetBoneMass(FName,bool)"), BoneName, bScaleMass); }
	void DoInstanceFinalizeAnimation(bool bWasEvaluated) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.DoInstanceFinalizeAnimation(bool)"), bWasEvaluated); }
	void UnHideBone(int BoneIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.UnHideBone(int)"), BoneIndex); }
	bool ShouldBlendPhysicsBones() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ShouldBlendPhysicsBones()")); }
	void SetEnableGravity(bool bGravityEnabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetEnableGravity(bool)"), bGravityEnabled); }
	FName FindConstraintBoneName(int ConstraintIndex) { using AsaReturnType = FName; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*, int>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.FindConstraintBoneName(int)"), AsaReturnPointer, ConstraintIndex); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	void PrimalResolveAsset() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.PrimalResolveAsset()")); }
	void ClearCachedAnimProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ClearCachedAnimProperties()")); }
	bool IsPlayingMontage(UAnimMontage* Montage, float TimeFromEndToConsiderFinished) { return NativeCall<bool, UAnimMontage*, float>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.IsPlayingMontage(UAnimMontage*,float)"), Montage, TimeFromEndToConsiderFinished); }
	void UpdatePhysicsToRBChannels() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.UpdatePhysicsToRBChannels()")); }
	void RegisterComponentTickFunctions(bool bRegister, bool bSaveAndRestoreComponentTickState) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.RegisterComponentTickFunctions(bool,bool)"), bRegister, bSaveAndRestoreComponentTickState); }
	const FBlendedHeapCurve& GetAnimCurves() { return NativeCall<const FBlendedHeapCurve&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.GetAnimCurves()")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.OnUnregister()")); }
	void UpdateMorphTargetOverrideCurves() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.UpdateMorphTargetOverrideCurves()")); }
	void AccumulateAllBodiesBelowPhysicsBlendWeight(const FName& InBoneName, float PhysicsBlendWeight, bool bSkipCustomPhysicsType) { NativeCall<void, const FName&, float, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.AccumulateAllBodiesBelowPhysicsBlendWeight(FName&,float,bool)"), InBoneName, PhysicsBlendWeight, bSkipCustomPhysicsType); }
	void OnCreatePhysicsState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.OnCreatePhysicsState()")); }
	void OnComponentCollisionSettingsChanged(bool bUpdateOverlaps) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.OnComponentCollisionSettingsChanged(bool)"), bUpdateOverlaps); }
	void CompleteParallelAnimationEvaluation(bool bDoPostAnimEvaluation) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.CompleteParallelAnimationEvaluation(bool)"), bDoPostAnimEvaluation); }
	bool GetCurveValue(FName CurveName, float DefaultValue, float& Value) { return NativeCall<bool, FName, float, float&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.GetCurveValue(FName,float,float&)"), CurveName, DefaultValue, Value); }
	bool AllowsAsyncPhysicsStateDestruction() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.AllowsAsyncPhysicsStateDestruction()")); }
	TArray<APawn*, TSizedDefaultAllocator<32> >* GetTrueBasedPawns(TArray<APawn*, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<APawn*, TSizedDefaultAllocator<32> >*, TArray<APawn*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.GetTrueBasedPawns()"), result); }
	void UpdateRBJointMotors() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.UpdateRBJointMotors()")); }
	void BreakConstraint(UE::Math::TVector<double>* Impulse, UE::Math::TVector<double>* HitLocation, FName InBoneName) { if (!Impulse) throw std::invalid_argument("Null native value parameter"); if (!HitLocation) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >, FName>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.BreakConstraint(UE::Math::TVector<double>,UE::Math::TVector<double>,FName)"), *Impulse, *HitLocation, InBoneName); }
	void DispatchParallelTickPose(FActorComponentTickFunction* TickFunction) { NativeCall<void, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.DispatchParallelTickPose(FActorComponentTickFunction*)"), TickFunction); }
	void MarkRequiredCurveUpToDate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.MarkRequiredCurveUpToDate()")); }
	void SetAllPhysicsPosition(UE::Math::TVector<double>* NewPos) { if (!NewPos) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetAllPhysicsPosition(UE::Math::TVector<double>)"), *NewPos); }
	void HandleExistingParallelClothSimulation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.HandleExistingParallelClothSimulation()")); }
	void AddForceToAllBodiesBelow(UE::Math::TVector<double>* Force, FName BoneName, bool bAccelChange, bool bIncludeSelf) { if (!Force) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, FName, bool, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.AddForceToAllBodiesBelow(UE::Math::TVector<double>,FName,bool,bool)"), *Force, BoneName, bAccelChange, bIncludeSelf); }
	void SetPosition(float InPos, bool bFireNotifies) { NativeCall<void, float, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetPosition(float,bool)"), InPos, bFireNotifies); }
	void ResetMorphTargetCurves() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ResetMorphTargetCurves()")); }
	bool ShouldEvaluatePostProcessAnimBP() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ShouldEvaluatePostProcessAnimBP()")); }
	bool LineTraceComponent(FHitResult& OutHit, UE::Math::TVector<double>* Start, UE::Math::TVector<double>* End, const FCollisionQueryParams& Params) { if (!Start) throw std::invalid_argument("Null native value parameter"); if (!End) throw std::invalid_argument("Null native value parameter"); return NativeCall<bool, FHitResult &, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >, const FCollisionQueryParams &>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.LineTraceComponent(FHitResult&,UE::Math::TVector<double>,UE::Math::TVector<double>,FCollisionQueryParams&)"), OutHit, *Start, *End, Params); }
	void SetAnimInstanceClass(UClass* NewClass) { NativeCall<void, UClass*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetAnimInstanceClass(UClass*)"), NewClass); }
	USkeletalMesh* GetSkeletalMeshAsset() { return NativeCall<USkeletalMesh*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.GetSkeletalMeshAsset()")); }
	void UnregisterOnPhysicsCreatedDelegate(const FDelegateHandle& DelegateHandle) { NativeCall<void, const FDelegateHandle&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.UnregisterOnPhysicsCreatedDelegate(FDelegateHandle&)"), DelegateHandle); }
	void OnConstraintBrokenWrapper(int ConstraintIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.OnConstraintBrokenWrapper(int)"), ConstraintIndex); }
	void UpdateClothTransformImp() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.UpdateClothTransformImp()")); }
	void SetAllBodiesSimulatePhysics(bool bNewSimulate) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetAllBodiesSimulatePhysics(bool)"), bNewSimulate); }
	void ReleaseAllClothingResources() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ReleaseAllClothingResources()")); }
	void ControlRigNotify(FName NotifyName, FName NotifyCustomTag, const FHitResult& WorldSpaceHitResult, const UE::Math::TVector<double>& Velocity) { NativeCall<void, FName, FName, const FHitResult&, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ControlRigNotify(FName,FName,FHitResult&,UE::Math::TVector<double>&)"), NotifyName, NotifyCustomTag, WorldSpaceHitResult, Velocity); }
	void UpdateBoneBodyMapping() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.UpdateBoneBodyMapping()")); }
	void RemoveFollowerPoseComponent(USkinnedMeshComponent* SkinnedMeshComponent) { NativeCall<void, USkinnedMeshComponent*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.RemoveFollowerPoseComponent(USkinnedMeshComponent*)"), SkinnedMeshComponent); }
	UBodySetup* GetBodySetup() { return NativeCall<UBodySetup*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.GetBodySetup()")); }
	void ResetToRefPose() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ResetToRefPose()")); }
	bool IsPlayingNetworkedRootMotionMontage() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.IsPlayingNetworkedRootMotionMontage()")); }
	void ForceClothNextUpdateTeleport() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ForceClothNextUpdateTeleport()")); }
	void DoInstancePreEvaluation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.DoInstancePreEvaluation()")); }
	bool AreBoneTransformsValid() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.AreBoneTransformsValid()")); }
	void SkelMeshCompOnParticleSystemFinished(UParticleSystemComponent* PSC) { NativeCall<void, UParticleSystemComponent*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SkelMeshCompOnParticleSystemFinished(UParticleSystemComponent*)"), PSC); }
	void SwapEvaluationContextBuffers() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SwapEvaluationContextBuffers()")); }
	void SetCollisionEnabled(ECollisionEnabled::Type NewType) { NativeCall<void, ECollisionEnabled::Type>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetCollisionEnabled(ECollisionEnabled::Type)"), NewType); }
	void GetWindForCloth_GameThread(UE::Math::TVector<double>& WindDirection, float& WindAdaption) { NativeCall<void, UE::Math::TVector<double>&, float&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.GetWindForCloth_GameThread(UE::Math::TVector<double>&,float&)"), WindDirection, WindAdaption); }
	void ResetClothCollisionSources() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ResetClothCollisionSources()")); }
	static UE::Math::TVector<float>* GetSkinnedVertexPosition(UE::Math::TVector<float>* result, USkeletalMeshComponent* Component, int VertexIndex, const FSkeletalMeshLODRenderData& LODData, const FSkinWeightVertexBuffer& SkinWeightBuffer) { return NativeCall<UE::Math::TVector<float>*, UE::Math::TVector<float>*, USkeletalMeshComponent*, int, const FSkeletalMeshLODRenderData&, const FSkinWeightVertexBuffer&>(nullptr, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.GetSkinnedVertexPosition(USkeletalMeshComponent*,int,FSkeletalMeshLODRenderData&,FSkinWeightVertexBuffer&)"), result, Component, VertexIndex, LODData, SkinWeightBuffer); }
	void SetBodyNotifyRigidBodyCollision(bool bNewNotifyRigidBodyCollision, FName BoneName) { NativeCall<void, bool, FName>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetBodyNotifyRigidBodyCollision(bool,FName)"), bNewNotifyRigidBodyCollision, BoneName); }
	void TickAnimation(float DeltaTime, bool bNeedsValidRootMotion) { NativeCall<void, float, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.TickAnimation(float,bool)"), DeltaTime, bNeedsValidRootMotion); }
	bool IsGravityEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.IsGravityEnabled()")); }
	void RemoveClothCollisionSources(USkeletalMeshComponent* InSourceComponent) { NativeCall<void, USkeletalMeshComponent*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.RemoveClothCollisionSources(USkeletalMeshComponent*)"), InSourceComponent); }
	float GetTeleportDistanceThreshold() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.GetTeleportDistanceThreshold()")); }
	bool ShouldTickAnimation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ShouldTickAnimation()")); }
	void UnregisterOnTeleportDelegate(const FDelegateHandle& DelegateHandle) { NativeCall<void, const FDelegateHandle&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.UnregisterOnTeleportDelegate(FDelegateHandle&)"), DelegateHandle); }
	bool GetDisablePostProcessBlueprint() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.GetDisablePostProcessBlueprint()")); }
	void SetBodySimulatePhysics(const FName& InBoneName, bool bSimulate) { NativeCall<void, const FName&, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetBodySimulatePhysics(FName&,bool)"), InBoneName, bSimulate); }
	void ResetClothTeleportMode() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ResetClothTeleportMode()")); }
	bool CanSimulateClothing() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.CanSimulateClothing()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("USkeletalMeshComponent"); }
	void DestroyPhysicsState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.DestroyPhysicsState()")); }
	UE::Math::TVector<double>* GetMeshScaleMultiplier(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.GetMeshScaleMultiplier()"), result); }
	void RemoveClothCollisionSource(USkeletalMeshComponent* InSourceComponent, UPhysicsAsset* InSourcePhysicsAsset) { NativeCall<void, USkeletalMeshComponent*, UPhysicsAsset*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.RemoveClothCollisionSource(USkeletalMeshComponent*,UPhysicsAsset*)"), InSourceComponent, InSourcePhysicsAsset); }
	UE::Math::TVector<double>* GetBoneLinearVelocity(UE::Math::TVector<double>* result, const FName& InBoneName) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, const FName&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.GetBoneLinearVelocity(FName&)"), result, InBoneName); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.BeginPlay()")); }
	static void GetRequiredVirtualBones(const USkeletalMesh* SkeletalMesh, TArray<unsigned short, TSizedDefaultAllocator<32> >& OutRequiredBones) { NativeCall<void, const USkeletalMesh*, TArray<unsigned short, TSizedDefaultAllocator<32> >&>(nullptr, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.GetRequiredVirtualBones(USkeletalMesh*,TArray<unsignedshort,TSizedDefaultAllocator<32>>&)"), SkeletalMesh, OutRequiredBones); }
	bool IsWindEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.IsWindEnabled()")); }
	void SetPlayRate(float Rate) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetPlayRate(float)"), Rate); }
	void UpdateVisualizeLODString(FString& DebugString) { NativeCall<void, FString&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.UpdateVisualizeLODString(FString&)"), DebugString); }
	void RegisterEndPhysicsTick(bool bRegister) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.RegisterEndPhysicsTick(bool)"), bRegister); }
	void WritebackClothingSimulationData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.WritebackClothingSimulationData()")); }
	void DoParallelEvaluationTasks_OnGameThread() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.DoParallelEvaluationTasks_OnGameThread()")); }
	bool ShouldUpdateTransform(bool bLODHasChanged) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ShouldUpdateTransform(bool)"), bLODHasChanged); }
	void OnSyncComponentToRBPhysics() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.OnSyncComponentToRBPhysics()")); }
	void SetAngularLimits(FName InBoneName, float Swing1LimitAngle, float TwistLimitAngle, float Swing2LimitAngle) { NativeCall<void, FName, float, float, float>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetAngularLimits(FName,float,float,float)"), InBoneName, Swing1LimitAngle, TwistLimitAngle, Swing2LimitAngle); }
	void GetResourceSizeEx(FResourceSizeEx& CumulativeResourceSize) { NativeCall<void, FResourceSizeEx&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.GetResourceSizeEx(FResourceSizeEx&)"), CumulativeResourceSize); }
	void Play(bool bLooping) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.Play(bool)"), bLooping); }
	void SetAllPhysicsLinearVelocity(UE::Math::TVector<double>* NewVel, bool bAddToCurrent) { if (!NewVel) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetAllPhysicsLinearVelocity(UE::Math::TVector<double>,bool)"), *NewVel, bAddToCurrent); }
	void WakeAllRigidBodies() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.WakeAllRigidBodies()")); }
	void CompleteParallelClothSimulation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.CompleteParallelClothSimulation()")); }
	void PostDuplicate(bool bDuplicateForPIE) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.PostDuplicate(bool)"), bDuplicateForPIE); }
	void AddImpulseToAllBodiesBelow(UE::Math::TVector<double>* Impulse, FName BoneName, bool bVelChange, bool bIncludeSelf) { if (!Impulse) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, FName, bool, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.AddImpulseToAllBodiesBelow(UE::Math::TVector<double>,FName,bool,bool)"), *Impulse, BoneName, bVelChange, bIncludeSelf); }
	void ResetRootBodyIndex() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ResetRootBodyIndex()")); }
	void SetAnimClass(UClass* NewClass) { NativeCall<void, UClass*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetAnimClass(UClass*)"), NewClass); }
	void Stop() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.Stop()")); }
	bool IsAnySimulatingPhysics() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.IsAnySimulatingPhysics()")); }
	float CalculateMass(FName BoneName) { return NativeCall<float, FName>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.CalculateMass(FName)"), BoneName); }
	bool ShouldEvaluatePostProcessInstance() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ShouldEvaluatePostProcessInstance()")); }
	void ConditionallyDispatchQueuedAnimEvents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ConditionallyDispatchQueuedAnimEvents()")); }
	void GetCurrentJointAngles(FName InBoneName, float& Swing1Angle, float& TwistAngle, float& Swing2Angle) { NativeCall<void, FName, float&, float&, float&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.GetCurrentJointAngles(FName,float&,float&,float&)"), InBoneName, Swing1Angle, TwistAngle, Swing2Angle); }
	void SetAnimation(UAnimationAsset* NewAnimToPlay) { NativeCall<void, UAnimationAsset*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetAnimation(UAnimationAsset*)"), NewAnimToPlay); }
	void SetEnableGravityOnAllBodiesBelow(bool bEnableGravity, FName BoneName, bool bIncludeSelf) { NativeCall<void, bool, FName, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetEnableGravityOnAllBodiesBelow(bool,FName,bool)"), bEnableGravity, BoneName, bIncludeSelf); }
	void AllowQueuedAnimEventsNextDispatch() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.AllowQueuedAnimEventsNextDispatch()")); }
	void TermBodiesBelow(FName ParentBoneName) { NativeCall<void, FName>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.TermBodiesBelow(FName)"), ParentBoneName); }
	void UpdateClothTransform() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.UpdateClothTransform()")); }
	void UpdateMeshForBrokenConstraints() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.UpdateMeshForBrokenConstraints()")); }
	void ParallelDuplicateAndInterpolate(FAnimationEvaluationContext& InAnimEvaluationContext) { NativeCall<void, FAnimationEvaluationContext&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ParallelDuplicateAndInterpolate(FAnimationEvaluationContext&)"), InAnimEvaluationContext); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.PostLoad()")); }
	static const FName& GetAnimationModePropertyNameChecked() { return NativeCall<const FName&>(nullptr, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.GetAnimationModePropertyNameChecked()")); }
	void RecreateClothingActors() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.RecreateClothingActors()")); }
	void ParallelAnimationEvaluation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ParallelAnimationEvaluation()")); }
	void SkippedTickPose() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SkippedTickPose()")); }
	bool K2_GetClosestPointOnPhysicsAsset(const UE::Math::TVector<double>& WorldPosition, UE::Math::TVector<double>& ClosestWorldPosition, UE::Math::TVector<double>& Normal, FName& BoneName, float& Distance) { return NativeCall<bool, const UE::Math::TVector<double>&, UE::Math::TVector<double>&, UE::Math::TVector<double>&, FName&, float&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.K2_GetClosestPointOnPhysicsAsset(UE::Math::TVector<double>&,UE::Math::TVector<double>&,UE::Math::TVector<double>&,FName&,float&)"), WorldPosition, ClosestWorldPosition, Normal, BoneName, Distance); }
	void ForceClothNextUpdateTeleportAndReset() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ForceClothNextUpdateTeleportAndReset()")); }
	UE::Math::TVector<double>* GetSkeletalCenterOfMass(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.GetSkeletalCenterOfMass()"), result); }
	void SetEnableAnimation(bool bNewEnableAnimation) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetEnableAnimation(bool)"), bNewEnableAnimation); }
	void SetSimulatePhysics(bool bSimulate) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetSimulatePhysics(bool)"), bSimulate); }
	void K2_SetAnimInstanceClass(UClass* NewClass) { NativeCall<void, UClass*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.K2_SetAnimInstanceClass(UClass*)"), NewClass); }
	FConstraintInstance* GetConstraintInstanceByIndex(unsigned int Index) { return NativeCall<FConstraintInstance*, unsigned int>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.GetConstraintInstanceByIndex(unsignedint)"), Index); }
	void SetClothMaxDistanceScale(float Scale) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetClothMaxDistanceScale(float)"), Scale); }
	void SetAllBodiesBelowPhysicsBlendWeight(const FName& InBoneName, float PhysicsBlendWeight, bool bSkipCustomPhysicsType, bool bIncludeSelf) { NativeCall<void, const FName&, float, bool, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetAllBodiesBelowPhysicsBlendWeight(FName&,float,bool,bool)"), InBoneName, PhysicsBlendWeight, bSkipCustomPhysicsType, bIncludeSelf); }
	void SetNotifyRigidBodyCollision(bool bNewNotifyRigidBodyCollision) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetNotifyRigidBodyCollision(bool)"), bNewNotifyRigidBodyCollision); }
	void SetEnablePerPolyCollision(bool bInEnablePerPolyCollision) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetEnablePerPolyCollision(bool)"), bInEnablePerPolyCollision); }
	void SetUpdateClothInEditor(bool NewUpdateState) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetUpdateClothInEditor(bool)"), NewUpdateState); }
	void SetAllPhysicsAngularVelocityInRadians(const UE::Math::TVector<double>& NewAngVel, bool bAddToCurrent) { NativeCall<void, const UE::Math::TVector<double>&, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetAllPhysicsAngularVelocityInRadians(UE::Math::TVector<double>&,bool)"), NewAngVel, bAddToCurrent); }
	EAnimationMode::Type GetAnimationMode() { return NativeCall<EAnimationMode::Type>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.GetAnimationMode()")); }
	bool IsPlayingAnimationMontagesOnSlotName(FName SlotName, bool bCheckAllAnimTracks) { return NativeCall<bool, FName, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.IsPlayingAnimationMontagesOnSlotName(FName,bool)"), SlotName, bCheckAllAnimTracks); }
	static void GetShadowShapeRequiredBones(const USkeletalMeshComponent* SkeletalMeshComponent, TArray<unsigned short, TSizedDefaultAllocator<32> >& OutRequiredBones) { NativeCall<void, const USkeletalMeshComponent*, TArray<unsigned short, TSizedDefaultAllocator<32> >&>(nullptr, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.GetShadowShapeRequiredBones(USkeletalMeshComponent*,TArray<unsignedshort,TSizedDefaultAllocator<32>>&)"), SkeletalMeshComponent, OutRequiredBones); }
	void RefreshBonesAndUpdateBounds(FActorComponentTickFunction* TickFunction) { NativeCall<void, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.RefreshBonesAndUpdateBounds(FActorComponentTickFunction*)"), TickFunction); }
	bool IsPlayingRootMotion() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.IsPlayingRootMotion()")); }
	void DeallocateTransformData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.DeallocateTransformData()")); }
	void GetWeldedBodies(TArray<FBodyInstance*, TSizedDefaultAllocator<32> >& OutWeldedBodies, TArray<FName, TSizedDefaultAllocator<32> >& OutLabels, bool bIncludingAutoWeld) { NativeCall<void, TArray<FBodyInstance*, TSizedDefaultAllocator<32> >&, TArray<FName, TSizedDefaultAllocator<32> >&, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.GetWeldedBodies(TArray<FBodyInstance*,TSizedDefaultAllocator<32>>&,TArray<FName,TSizedDefaultAllocator<32>>&,bool)"), OutWeldedBodies, OutLabels, bIncludingAutoWeld); }
	void ResetAllBodiesSimulatePhysics() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ResetAllBodiesSimulatePhysics()")); }
	float GetMass() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.GetMass()")); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	void RefreshBoneTransforms(FActorComponentTickFunction* TickFunction) { NativeCall<void, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.RefreshBoneTransforms(FActorComponentTickFunction*)"), TickFunction); }
	void SetSkinnedAssetAndUpdate(USkinnedAsset* InSkinnedAsset, bool bReinitPose) { NativeCall<void, USkinnedAsset*, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetSkinnedAssetAndUpdate(USkinnedAsset*,bool)"), InSkinnedAsset, bReinitPose); }
	void SetUpdateAnimationInEditor(bool NewUpdateState) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetUpdateAnimationInEditor(bool)"), NewUpdateState); }
	void SnapshotPose(FPoseSnapshot& Snapshot) { NativeCall<void, FPoseSnapshot&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SnapshotPose(FPoseSnapshot&)"), Snapshot); }
	IClothingSimulationContext* GetClothingSimulationContext() { return NativeCall<IClothingSimulationContext*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.GetClothingSimulationContext()")); }
	void SetSkeletalMesh(USkeletalMesh* InSkelMesh, bool bReinitPose) { NativeCall<void, USkeletalMesh*, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetSkeletalMesh(USkeletalMesh*,bool)"), InSkelMesh, bReinitPose); }
	void UpdateEndPhysicsTickRegisteredState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.UpdateEndPhysicsTickRegisteredState()")); }
	void OnComponentDestroyed(bool bDestroyingHierarchy) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.OnComponentDestroyed(bool)"), bDestroyingHierarchy); }
	void SetAllMotorsAngularPositionDrive(bool bEnableSwingDrive, bool bEnableTwistDrive, bool bSkipCustomPhysicsType) { NativeCall<void, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetAllMotorsAngularPositionDrive(bool,bool,bool)"), bEnableSwingDrive, bEnableTwistDrive, bSkipCustomPhysicsType); }
	void OnClearAnimScriptInstance() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.OnClearAnimScriptInstance()")); }
	void SetEnablePhysicsBlending(bool bNewBlendPhysics) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetEnablePhysicsBlending(bool)"), bNewBlendPhysics); }
	bool ShouldCreatePhysicsState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ShouldCreatePhysicsState()")); }
	void RefreshMorphTargets() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.RefreshMorphTargets()")); }
	void ComputeRequiredBones(TArray<unsigned short, TSizedDefaultAllocator<32> >& OutRequiredBones, TArray<unsigned short, TSizedDefaultAllocator<32> >& OutFillComponentSpaceTransformsRequiredBones, int LODIndex, bool bIgnorePhysicsAsset) { NativeCall<void, TArray<unsigned short, TSizedDefaultAllocator<32> >&, TArray<unsigned short, TSizedDefaultAllocator<32> >&, int, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ComputeRequiredBones(TArray<unsignedshort,TSizedDefaultAllocator<32>>&,TArray<unsignedshort,TSizedDefaultAllocator<32>>&,int,bool)"), OutRequiredBones, OutFillComponentSpaceTransformsRequiredBones, LODIndex, bIgnorePhysicsAsset); }
	void AddRadialImpulse(UE::Math::TVector<double>* Origin, float Radius, float Strength, ERadialImpulseFalloff Falloff, bool bVelChange) { if (!Origin) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, float, float, ERadialImpulseFalloff, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.AddRadialImpulse(UE::Math::TVector<double>,float,float,ERadialImpulseFalloff,bool)"), *Origin, Radius, Strength, Falloff, bVelChange); }
	UE::Math::TTransform<double>* GetComponentTransformFromBodyInstance(UE::Math::TTransform<double>* result, FBodyInstance* UseBI) { return NativeCall<UE::Math::TTransform<double>*, UE::Math::TTransform<double>*, FBodyInstance*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.GetComponentTransformFromBodyInstance(FBodyInstance*)"), result, UseBI); }
	void AddClothCollisionSource(USkeletalMeshComponent* InSourceComponent, UPhysicsAsset* InSourcePhysicsAsset) { NativeCall<void, USkeletalMeshComponent*, UPhysicsAsset*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.AddClothCollisionSource(USkeletalMeshComponent*,UPhysicsAsset*)"), InSourceComponent, InSourcePhysicsAsset); }
	void ClearRefPoseOverride() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ClearRefPoseOverride()")); }
	void ResetLinkedAnimInstances() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ResetLinkedAnimInstances()")); }
	void SendRenderDynamicData_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SendRenderDynamicData_Concurrent()")); }
	void SetAllMotorsAngularDriveParams(float InSpring, float InDamping, float InForceLimit, bool bSkipCustomPhysicsType) { NativeCall<void, float, float, float, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetAllMotorsAngularDriveParams(float,float,float,bool)"), InSpring, InDamping, InForceLimit, bSkipCustomPhysicsType); }
	bool InitializeAnimScriptInstance(bool bForceReinit, bool bInDeferRootNodeInitialization) { return NativeCall<bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.InitializeAnimScriptInstance(bool,bool)"), bForceReinit, bInDeferRootNodeInitialization); }
	bool IsBodyGravityEnabled(FName BoneName) { return NativeCall<bool, FName>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.IsBodyGravityEnabled(FName)"), BoneName); }
	void ReinitializeAnimNodes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ReinitializeAnimNodes()")); }
	void FinalizeAnimationUpdate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.FinalizeAnimationUpdate()")); }
	void UpdateClothSimulationContext(float InDeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.UpdateClothSimulationContext(float)"), InDeltaTime); }
	void SetAllBodiesBelowSimulatePhysics(const FName& InBoneName, bool bNewSimulate, bool bIncludeSelf) { NativeCall<void, const FName&, bool, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetAllBodiesBelowSimulatePhysics(FName&,bool,bool)"), InBoneName, bNewSimulate, bIncludeSelf); }
	bool ShouldOnlyTickMontagesAndRefreshBones(float DeltaTime) { return NativeCall<bool, float>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ShouldOnlyTickMontagesAndRefreshBones(float)"), DeltaTime); }
	bool IsShown(const FEngineShowFlags& ShowFlags) { return NativeCall<bool, const FEngineShowFlags&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.IsShown(FEngineShowFlags&)"), ShowFlags); }
	void NotifySkelControlBeyondLimit(USkelControlLookAt* LookAt) { NativeCall<void, USkelControlLookAt*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.NotifySkelControlBeyondLimit(USkelControlLookAt*)"), LookAt); }
	void WaitForExistingParallelClothSimulation_GameThread() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.WaitForExistingParallelClothSimulation_GameThread()")); }
	void SetEnableBodyGravity(bool bEnableGravity, FName BoneName) { NativeCall<void, bool, FName>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetEnableBodyGravity(bool,FName)"), bEnableGravity, BoneName); }
	void InstantiatePhysicsAssetBodies(const UPhysicsAsset& PhysAsset, TArray<FBodyInstance*, TSizedDefaultAllocator<32> >& OutBodies, FPhysScene_Chaos* PhysScene, USkeletalMeshComponent* OwningComponent, int UseRootBodyIndex, const FPhysicsAggregateReference_Chaos& UseAggregate) { NativeCall<void, const UPhysicsAsset&, TArray<FBodyInstance*, TSizedDefaultAllocator<32> >&, FPhysScene_Chaos*, USkeletalMeshComponent*, int, const FPhysicsAggregateReference_Chaos&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.InstantiatePhysicsAssetBodies(UPhysicsAsset&,TArray<FBodyInstance*,TSizedDefaultAllocator<32>>&,FPhysScene_Chaos*,USkeletalMeshComponent*,int,FPhysicsAggregateReference_Chaos&)"), PhysAsset, OutBodies, PhysScene, OwningComponent, UseRootBodyIndex, UseAggregate); }
	bool RequiresPreEndOfFrameSync() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.RequiresPreEndOfFrameSync()")); }
	bool IsAnyRigidBodyAwake() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.IsAnyRigidBodyAwake()")); }
	void OnPreRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.OnPreRegister()")); }
	void HideBone(int BoneIndex, EPhysBodyOp PhysBodyOption) { NativeCall<void, int, EPhysBodyOp>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.HideBone(int,EPhysBodyOp)"), BoneIndex, PhysBodyOption); }
	UAnimInstance* GetPostProcessInstance() { return NativeCall<UAnimInstance*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.GetPostProcessInstance()")); }
	void AddFollowerPoseComponent(USkinnedMeshComponent* SkinnedMeshComponent) { NativeCall<void, USkinnedMeshComponent*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.AddFollowerPoseComponent(USkinnedMeshComponent*)"), SkinnedMeshComponent); }
	void SetAllMotorsAngularVelocityDrive(bool bEnableSwingDrive, bool bEnableTwistDrive, bool bSkipCustomPhysicsType) { NativeCall<void, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetAllMotorsAngularVelocityDrive(bool,bool,bool)"), bEnableSwingDrive, bEnableTwistDrive, bSkipCustomPhysicsType); }
	void OnAsyncCreatePhysicsStateEnd_GameThread() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.OnAsyncCreatePhysicsStateEnd_GameThread()")); }
	void UpdateSlaveComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.UpdateSlaveComponent()")); }
	bool UpdateLODStatus() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.UpdateLODStatus()")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.OnRegister()")); }
	void SetAllUseCCD(bool InUseCCD) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetAllUseCCD(bool)"), InUseCCD); }
	void SetAllBodiesBelowPhysicsDisabled(const FName& InBoneName, bool bDisabled, bool bIncludeSelf) { NativeCall<void, const FName&, bool, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetAllBodiesBelowPhysicsDisabled(FName&,bool,bool)"), InBoneName, bDisabled, bIncludeSelf); }
	bool DoCustomNavigableGeometryExport(FNavigableGeometryExport& GeomExport) { return NativeCall<bool, FNavigableGeometryExport&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.DoCustomNavigableGeometryExport(FNavigableGeometryExport&)"), GeomExport); }
	void SetAllPhysicsRotation(UE::Math::TRotator<double>* NewRot) { if (!NewRot) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TRotator < double >>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.SetAllPhysicsRotation(UE::Math::TRotator<double>)"), *NewRot); }
	bool IsSkeletalMeshComponent() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.IsSkeletalMeshComponent()")); }
	void UnregisterOnLODRequiredBonesUpdate_Member(const FDelegateHandle& DelegateHandle) { NativeCall<void, const FDelegateHandle&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.UnregisterOnLODRequiredBonesUpdate_Member(FDelegateHandle&)"), DelegateHandle); }
	bool IsPlayingRootMotionFromEverything() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.IsPlayingRootMotionFromEverything()")); }
	void PlayAnimation(UAnimationAsset* NewAnimToPlay, bool bLooping) { NativeCall<void, UAnimationAsset*, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.PlayAnimation(UAnimationAsset*,bool)"), NewAnimToPlay, bLooping); }
	UClass* GetAnimClass() { return NativeCall<UClass*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.GetAnimClass()")); }
	void UpdateFollowerComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.UpdateFollowerComponent()")); }
	void ClearAnimScriptInstance() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.ClearAnimScriptInstance()")); }
	void CheckClothTeleport() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.CheckClothTeleport()")); }
	void PostAnimEvaluation(FAnimationEvaluationContext& EvaluationContext) { NativeCall<void, FAnimationEvaluationContext&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.PostAnimEvaluation(FAnimationEvaluationContext&)"), EvaluationContext); }
	bool AllocateTransformData() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponent.AllocateTransformData()")); }
};
