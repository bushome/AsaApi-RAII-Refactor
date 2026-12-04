#pragma once
#include "BulkForward.h"
#include "UPrimitiveComponent.h"

struct UVesselDynamicsComponent : public UPrimitiveComponent
{
public:
	UVesselDynamicsComponent() = delete;
	~UVesselDynamicsComponent() = delete;
	UVesselDynamicsComponent(const UVesselDynamicsComponent&) = delete;
	UVesselDynamicsComponent& operator=(const UVesselDynamicsComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UVesselDynamicsComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UVesselDynamicsComponent"); }

	float& PointStepField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.PointStep")); }
	bool& bEnableBuoyancyField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.bEnableBuoyancy")); }
	bool& bRealUseBuoyancyField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.bRealUseBuoyancy")); }
	bool& bFrozenPhysicsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.bFrozenPhysics")); }
	int& UseLODLevelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.UseLODLevel")); }
	float& PointsOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.PointsOffset")); }
	UStaticMesh*& HullMeshField() { return *GetNativePointerField<UStaticMesh**>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.HullMesh")); }
	UStaticMesh*& DeckMeshField() { return *GetNativePointerField<UStaticMesh**>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.DeckMesh")); }
	FVesselErrorCorrection& ShipErrorCorrectionField() { return *GetNativePointerField<FVesselErrorCorrection*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.ShipErrorCorrection")); }
	FRepSailingShipMovement& ReplicatedSailingShipMovementField() { return *GetNativePointerField<FRepSailingShipMovement*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.ReplicatedSailingShipMovement")); }
	float& ReplicatedSimulationTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.ReplicatedSimulationTime")); }
	bool& bDisableBuoyancySimulationOnClientField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.bDisableBuoyancySimulationOnClient")); }
	bool& bDisableServerUpdatesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.bDisableServerUpdates")); }
	bool& bDisableVelocityUpdatesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.bDisableVelocityUpdates")); }
	float& SimpleBuoyancyRotationInterpSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.SimpleBuoyancyRotationInterpSpeed")); }
	bool& bSimpleBuoyancyUseSpringField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.bSimpleBuoyancyUseSpring")); }
	float& SimpleBuoyancySpringDampingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.SimpleBuoyancySpringDamping")); }
	float& SimpleBuoyancySpringStiffnessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.SimpleBuoyancySpringStiffness")); }
	float& MaxSpringZSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.MaxSpringZSpeed")); }
	float& MeanMaxZWaveBiasField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.MeanMaxZWaveBias")); }
	float& SimpleBuoyancyAngularSpringDampingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.SimpleBuoyancyAngularSpringDamping")); }
	float& SimpleBuoyancyAngularSpringStiffnessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.SimpleBuoyancyAngularSpringStiffness")); }
	float& SimpleBuoyancyShipMassField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.SimpleBuoyancyShipMass")); }
	float& TranslationSpringShipMassMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.TranslationSpringShipMassMultiplier")); }
	float& AngularSpringShipMassMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.AngularSpringShipMassMultiplier")); }
	float& SimpleBuoyancyLocationInterpSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.SimpleBuoyancyLocationInterpSpeed")); }
	float& SimpleBuoyancyZOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.SimpleBuoyancyZOffset")); }
	bool& bEnableAirFloatField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.bEnableAirFloat")); }
	float& AirFloatFrequencyField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.AirFloatFrequency")); }
	float& AirFloatHeightAmplitudeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.AirFloatHeightAmplitude")); }
	float& AirFloatPitchAmplitudeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.AirFloatPitchAmplitude")); }
	float& AirFloatRollAmplitudeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.AirFloatRollAmplitude")); }
	float& AirFloatScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.AirFloatScale")); }
	bool& bIsSinkingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.bIsSinking")); }
	float& SinkZVelocityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.SinkZVelocity")); }
	float& SinkingRotationSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.SinkingRotationSpeed")); }
	float& SinkingBouyancyFactorModifierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.SinkingBouyancyFactorModifier")); }
	float& MaxApplySinkVelOnOceanFloorTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.MaxApplySinkVelOnOceanFloorTime")); }
	float& BoundingBoxOriginForwardOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.BoundingBoxOriginForwardOffset")); }
	bool& bHadWaterVolumeField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.bHadWaterVolume")); }
	bool& bSankToOceanFloorField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.bSankToOceanFloor")); }
	bool& bSinkingEndedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.bSinkingEnded")); }
	float& SankToOceanFloorTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.SankToOceanFloorTime")); }
	double& LastTimeFinishedSeamlesslyTravellingField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.LastTimeFinishedSeamlesslyTravelling")); }
	bool& bPreviousHasJustSeamlesslyTravelledToServerField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.bPreviousHasJustSeamlesslyTravelledToServer")); }
	UE::Math::TRotator<double>& SinkingStartRotField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.SinkingStartRot")); }
	float& SinkingTargetPitchField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.SinkingTargetPitch")); }
	float& PrevLocalLocSinkZDiffField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.PrevLocalLocSinkZDiff")); }
	float& CurrLocalLocSinkZDiffField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.CurrLocalLocSinkZDiff")); }
	UE::Math::TVector<double>& VelocityFromPrevServerField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.VelocityFromPrevServer")); }
	float& CreationTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.CreationTime")); }
	APhysicsVolume*& MyVolumeOverrideField() { return *GetNativePointerField<APhysicsVolume**>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.MyVolumeOverride")); }
	APhysicsVolume*& LastValidVolumeOverrideField() { return *GetNativePointerField<APhysicsVolume**>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.LastValidVolumeOverride")); }
	double& LastStartedFallingTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.LastStartedFallingTime")); }
	double& LastBasedPhysComponentOnTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.LastBasedPhysComponentOnTime")); }
	bool& bClientShouldUpdateThisGameTickField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.bClientShouldUpdateThisGameTick")); }
	bool& bClientSnapToFinalTransformField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.bClientSnapToFinalTransform")); }
	bool& bClientWasOnScreenField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.bClientWasOnScreen")); }
	unsigned int& ClientStaggerPhaseField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.ClientStaggerPhase")); }
	bool& bClientStaggerSleepThisTickField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.bClientStaggerSleepThisTick")); }
	bool& bClientBodySleptByStaggerField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.bClientBodySleptByStagger")); }
	double& LastClientStaggerUpdateTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.LastClientStaggerUpdateTime")); }
	float& ClientStaggerInterpDeltaTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.ClientStaggerInterpDeltaTime")); }
	FDelegateHandle& OnWorldPostActorTickHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.OnWorldPostActorTickHandle")); }
	bool& bHasPreviousShipTransformField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.bHasPreviousShipTransform")); }
	UE::Math::TVector<double>& SpringVelocityField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.SpringVelocity")); }
	UE::Math::TRotator<double>& SpringAngularVelocityField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.SpringAngularVelocity")); }
	UE::Math::TRotator<double>& SpringAngularPrevErrorField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.SpringAngularPrevError")); }
	float& AirFloatPhaseField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.AirFloatPhase")); }
	float& CurrentAirFloatPitchField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.CurrentAirFloatPitch")); }
	float& CurrentAirFloatRollField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.CurrentAirFloatRoll")); }
	float& LastAppliedAirFloatHeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.LastAppliedAirFloatHeight")); }
	float& LastAppliedAirFloatPitchField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.LastAppliedAirFloatPitch")); }
	float& LastAppliedAirFloatRollField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.LastAppliedAirFloatRoll")); }
	double& LastRecievedTargetServerStateTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.LastRecievedTargetServerStateTime")); }
	FRigidBodyState& TargetServerStateField() { return *GetNativePointerField<FRigidBodyState*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.TargetServerState")); }
	bool& bDebugVesselDynamicsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.bDebugVesselDynamics")); }
	float& InvMassToCollideWithStaticMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.InvMassToCollideWithStaticMultiplier")); }
	float& MaxImpulseToCollideWithStaticField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.MaxImpulseToCollideWithStatic")); }
	bool& bAllowVesselToFallField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.bAllowVesselToFall")); }
	double& LastCheckForShouldFallTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.LastCheckForShouldFallTime")); }
	float& FallingCheck_Interval_MINField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.FallingCheck_Interval_MIN")); }
	float& FallingCheck_Interval_MAXField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.FallingCheck_Interval_MAX")); }
	float& FallingCheck_Interval_CurrentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.FallingCheck_Interval_Current")); }
	float& FallingCheck_DistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.FallingCheck_Distance")); }
	float& FallingCheck_SnapToOceanDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.FallingCheck_SnapToOceanDistance")); }
	UE::Math::TVector<double>& PrevLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.PrevLocation")); }
	bool& bHasValidWaveDataField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.bHasValidWaveData")); }
	float& CollisionImpulseMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.CollisionImpulseMultiplier")); }
	UE::Math::TVector<double>& KinematicCapsuleScaleField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.KinematicCapsuleScale")); }
	UE::Math::TVector<double>& KinematicCapsuleOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.KinematicCapsuleOffset")); }
	float& KinematicCollisionSkinField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.KinematicCollisionSkin")); }
	float& KinematicMaxDepenetrationPerTickField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.KinematicMaxDepenetrationPerTick")); }
	bool& bConstrainCollisionResponseToHorizontalField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.bConstrainCollisionResponseToHorizontal")); }
	bool& bUseBoxKinematicSweepField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.bUseBoxKinematicSweep")); }
	bool& bTreatWaterAsBlockingCollisionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.bTreatWaterAsBlockingCollision")); }
	bool& bSlideOnKinematicBlockingHitsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.bSlideOnKinematicBlockingHits")); }
	bool& bLimitKinematicPitchField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.bLimitKinematicPitch")); }
	float& MaxKinematicPitchAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.MaxKinematicPitchAngle")); }
	FVesselKinematicPhysicsState& KinematicStateField() { return *GetNativePointerField<FVesselKinematicPhysicsState*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.KinematicState")); }
	bool& bDebugShowKinematicCollisionCapsuleField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.bDebugShowKinematicCollisionCapsule")); }
	float& MinXYVelocityForSweepTestField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.MinXYVelocityForSweepTest")); }
	FVesselKinematicAsyncSweepQuery& PendingKinematicAsyncSweepQueryField() { return *GetNativePointerField<FVesselKinematicAsyncSweepQuery*>(this, ASAAPI_CACHED_FIELD("UVesselDynamicsComponent.PendingKinematicAsyncSweepQuery")); }
	BitFieldValue<bool, unsigned __int32> bUseDeltaTime() { return { this, ASAAPI_CACHED_BITFIELD("UVesselDynamicsComponent.bUseDeltaTime")}; }
	BitFieldValue<bool, unsigned __int32> bEnableClientSimulationForCorrections() { return { this, ASAAPI_CACHED_BITFIELD("UVesselDynamicsComponent.bEnableClientSimulationForCorrections")}; }
	BitFieldValue<bool, unsigned __int32> bDisablePhysicsRelevancyUpdate() { return { this, ASAAPI_CACHED_BITFIELD("UVesselDynamicsComponent.bDisablePhysicsRelevancyUpdate")}; }
	BitFieldValue<bool, unsigned __int32> bDisableBuoyancyPointCreationLog() { return { this, ASAAPI_CACHED_BITFIELD("UVesselDynamicsComponent.bDisableBuoyancyPointCreationLog")}; }
	BitFieldValue<bool, unsigned __int32> bForceFloat() { return { this, ASAAPI_CACHED_BITFIELD("UVesselDynamicsComponent.bForceFloat")}; }
	BitFieldValue<bool, unsigned __int32> bUsePhysicsSubstepSimulationStartedEvent() { return { this, ASAAPI_CACHED_BITFIELD("UVesselDynamicsComponent.bUsePhysicsSubstepSimulationStartedEvent")}; }
	BitFieldValue<bool, unsigned char> bEnableATLASPhysicsReplication() { return { this, ASAAPI_CACHED_BITFIELD("UVesselDynamicsComponent.bEnableATLASPhysicsReplication")}; }
	void AddTorqueInRadians(UE::Math::TVector<double>* Torque, FName BoneName, bool bAccelChange) { if (!Torque) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, FName, bool>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.AddTorqueInRadians(UE::Math::TVector<double>,FName,bool)"), *Torque, BoneName, bAccelChange); }
	bool ApplyKinematicStaticHit(const FHitResult& Hit, bool& bHasBlockingHits, float& ClosestHitTime) { return NativeCall<bool, const FHitResult&, bool&, float&>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.ApplyKinematicStaticHit(FHitResult&,bool&,float&)"), Hit, bHasBlockingHits, ClosestHitTime); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	bool ShouldApplyOwnerReplicatedVesselState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.ShouldApplyOwnerReplicatedVesselState()")); }
	void RefreshOwnerVesselDynamicsState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.RefreshOwnerVesselDynamicsState()")); }
	void PostNetReceivePhysicState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.PostNetReceivePhysicState()")); }
	void ToggleBuoyancy(bool bEnabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.ToggleBuoyancy(bool)"), bEnabled); }
	void OnRep_MyVolumeOverride() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.OnRep_MyVolumeOverride()")); }
	void SetIsFalling(bool NewIsFalling) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.SetIsFalling(bool)"), NewIsFalling); }
	void ApplyKinematicAngularImpulseWorld(const UE::Math::TVector<double>& AngularImpulseWorld) { NativeCall<void, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.ApplyKinematicAngularImpulseWorld(UE::Math::TVector<double>&)"), AngularImpulseWorld); }
	bool IsUsingOverridenPhysicsVolume() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.IsUsingOverridenPhysicsVolume()")); }
	void SetSimulatePhysics(bool bSimulate) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.SetSimulatePhysics(bool)"), bSimulate); }
	UE::Math::TVector<double>* GetVesselLinearVelocity(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.GetVesselLinearVelocity()"), result); }
	void SetLinearDamping(float InDamping) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.SetLinearDamping(float)"), InDamping); }
	float ComputeKinematicAngularImpulseDenominator(const UE::Math::TVector<double>& Radius, const UE::Math::TVector<double>& Normal) { return NativeCall<float, const UE::Math::TVector<double>&, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.ComputeKinematicAngularImpulseDenominator(UE::Math::TVector<double>&,UE::Math::TVector<double>&)"), Radius, Normal); }
	float GetMass() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.GetMass()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.BeginDestroy()")); }
	void OnCreatePhysicsState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.OnCreatePhysicsState()")); }
	bool IsVesselFalling() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.IsVesselFalling()")); }
	UE::Math::TVector<double>* GetKinematicHullLowestPoint(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.GetKinematicHullLowestPoint()"), result); }
	void OnHitCallback(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, UE::Math::TVector<double>* NormalImpulse, const FHitResult& Hit) { if (!NormalImpulse) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UPrimitiveComponent *, AActor *, UPrimitiveComponent *, UE :: Math :: TVector < double >, const FHitResult &>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.OnHitCallback(UPrimitiveComponent*,AActor*,UPrimitiveComponent*,UE::Math::TVector<double>,FHitResult&)"), HitComponent, OtherActor, OtherComp, *NormalImpulse, Hit); }
	void ResolveCharacterPenetrations() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.ResolveCharacterPenetrations()")); }
	bool IsAtOceanFloor() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.IsAtOceanFloor()")); }
	bool GetRigidBodyState(FRigidBodyState& OutState, FName BoneName) { return NativeCall<bool, FRigidBodyState&, FName>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.GetRigidBodyState(FRigidBodyState&,FName)"), OutState, BoneName); }
	void InitKinematicVesselStateFromCurrentBody() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.InitKinematicVesselStateFromCurrentBody()")); }
	void ApplySinkingEndedCleanup() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.ApplySinkingEndedCleanup()")); }
	float GetVesselInvMass() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.GetVesselInvMass()")); }
	bool VesselApplyRigidBodyState(const FRigidBodyState& NewState, const FVesselErrorCorrection& ErrorCorrection) { return NativeCall<bool, const FRigidBodyState&, const FVesselErrorCorrection&>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.VesselApplyRigidBodyState(FRigidBodyState&,FVesselErrorCorrection&)"), NewState, ErrorCorrection); }
	void OnVolumeOverrideChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.OnVolumeOverrideChanged()")); }
	bool FindWaterSurfaceBelow(const UE::Math::TVector<double>& Point, float MaxDepth, float& OutSurfaceZ, APhysicsVolume** OutVolume) { return NativeCall<bool, const UE::Math::TVector<double>&, float, float&, APhysicsVolume**>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.FindWaterSurfaceBelow(UE::Math::TVector<double>&,float,float&,APhysicsVolume**)"), Point, MaxDepth, OutSurfaceZ, OutVolume); }
	void ProcessAsyncSweepsResults(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.ProcessAsyncSweepsResults(float)"), DeltaTime); }
	void UpdateBuoyancy(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.UpdateBuoyancy(float)"), DeltaTime); }
	bool IsDistanceAboveOcean(float CheckDistance) { return NativeCall<bool, float>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.IsDistanceAboveOcean(float)"), CheckDistance); }
	bool IsPhysicsAwake() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.IsPhysicsAwake()")); }
	void Net_SetVolumeOverride(APhysicsVolume* NewVolume) { NativeCall<void, APhysicsVolume*>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.Net_SetVolumeOverride(APhysicsVolume*)"), NewVolume); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.BeginPlay()")); }
	float GetLinearDamping() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.GetLinearDamping()")); }
	void PreReplication(IRepChangedPropertyTracker& ChangedPropertyTracker) { NativeCall<void, IRepChangedPropertyTracker&>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.PreReplication(IRepChangedPropertyTracker&)"), ChangedPropertyTracker); }
	APhysicsVolume* GetVolumeOverride() { return NativeCall<APhysicsVolume*>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.GetVolumeOverride()")); }
	UE::Math::TVector<double>* GetVesselAngularVelocityRad(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.GetVesselAngularVelocityRad()"), result); }
	UBodySetup* GetBodySetup() { return NativeCall<UBodySetup*>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.GetBodySetup()")); }
	APhysicsVolume* TraceForWaterVolumes(float TraceDistance) { return NativeCall<APhysicsVolume*, float>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.TraceForWaterVolumes(float)"), TraceDistance); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.CreateSceneProxy()")); }
	float GetAngularDamping() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.GetAngularDamping()")); }
	void AddImpulseAtLocation(UE::Math::TVector<double>* Impulse, UE::Math::TVector<double>* Location, FName BoneName) { if (!Impulse) throw std::invalid_argument("Null native value parameter"); if (!Location) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >, FName>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.AddImpulseAtLocation(UE::Math::TVector<double>,UE::Math::TVector<double>,FName)"), *Impulse, *Location, BoneName); }
	void GatherCurrentMovement() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.GatherCurrentMovement()")); }
	void UpdatePhysicsRelevancy(bool bSimulateImmediately) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.UpdatePhysicsRelevancy(bool)"), bSimulateImmediately); }
	bool IsSymmetricCollision() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.IsSymmetricCollision()")); }
	void CheckForShouldBeFalling(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.CheckForShouldBeFalling(float)"), DeltaTime); }
	void SimulateBuoyancy(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.SimulateBuoyancy(float)"), DeltaTime); }
	UE::Math::TVector<double>* GetPhysicsLinearVelocity(UE::Math::TVector<double>* result, FName BoneName) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, FName>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.GetPhysicsLinearVelocity(FName)"), result, BoneName); }
	void AddForceAtLocation(UE::Math::TVector<double>* Force, UE::Math::TVector<double>* Location, FName BoneName) { if (!Force) throw std::invalid_argument("Null native value parameter"); if (!Location) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >, FName>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.AddForceAtLocation(UE::Math::TVector<double>,UE::Math::TVector<double>,FName)"), *Force, *Location, BoneName); }
	void SleepPhysics() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.SleepPhysics()")); }
	void OnRep_SailingShipReplicatedMovement() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.OnRep_SailingShipReplicatedMovement()")); }
	void SetAngularDamping(float InDamping) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.SetAngularDamping(float)"), InDamping); }
	void ApplyKinematicVesselHit(const FHitResult& Hit) { NativeCall<void, const FHitResult&>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.ApplyKinematicVesselHit(FHitResult&)"), Hit); }
	bool IsSimulatingPhysics(FName BoneName) { return NativeCall<bool, FName>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.IsSimulatingPhysics(FName)"), BoneName); }
	UE::Math::TVector<double>* GetVesselVelocityAtPoint(UE::Math::TVector<double>* result, const UE::Math::TVector<double>& WorldPoint) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.GetVesselVelocityAtPoint(UE::Math::TVector<double>&)"), result, WorldPoint); }
	void SetPhysicsAngularVelocityInRadians(UE::Math::TVector<double>* NewAngVel, bool bAddToCurrent, FName BoneName) { if (!NewAngVel) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, bool, FName>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.SetPhysicsAngularVelocityInRadians(UE::Math::TVector<double>,bool,FName)"), *NewAngVel, bAddToCurrent, BoneName); }
	UE::Math::TTransform<double>* GetPhysicsTransform(UE::Math::TTransform<double>* result) { return NativeCall<UE::Math::TTransform<double>*, UE::Math::TTransform<double>*>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.GetPhysicsTransform()"), result); }
	UE::Math::TVector<double>* GetVesselCenterOfMass(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.GetVesselCenterOfMass()"), result); }
	void OnRep_SinkingState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.OnRep_SinkingState()")); }
	bool IsPawnOverlappingVessel(APrimalCharacter* OverlappedCharacter) { return NativeCall<bool, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.IsPawnOverlappingVessel(APrimalCharacter*)"), OverlappedCharacter); }
	void HandleWorldPostActorTick(UWorld* World, ELevelTick TickType, float DeltaSeconds) { NativeCall<void, UWorld*, ELevelTick, float>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.HandleWorldPostActorTick(UWorld*,ELevelTick,float)"), World, TickType, DeltaSeconds); }
	bool ComputePawnPenetrationAgainstShip(APrimalCharacter* OverlappedCharacter, FShipPawnPushPenetration& OutPenetration) { return NativeCall<bool, APrimalCharacter*, FShipPawnPushPenetration&>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.ComputePawnPenetrationAgainstShip(APrimalCharacter*,FShipPawnPushPenetration&)"), OverlappedCharacter, OutPenetration); }
	void ProcessCharacterPenetration(APrimalCharacter* OverlappedCharacter) { NativeCall<void, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.ProcessCharacterPenetration(APrimalCharacter*)"), OverlappedCharacter); }
	UE::Math::TVector<double>* GetPhysicsAngularVelocityInRadians(UE::Math::TVector<double>* result, FName BoneName) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, FName>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.GetPhysicsAngularVelocityInRadians(FName)"), result, BoneName); }
	void SetAllPhysicsLinearVelocity(UE::Math::TVector<double>* NewVel, bool bAddToCurrent) { if (!NewVel) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, bool>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.SetAllPhysicsLinearVelocity(UE::Math::TVector<double>,bool)"), *NewVel, bAddToCurrent); }
	void WakePhysics() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UVesselDynamicsComponent.WakePhysics()")); }
};
