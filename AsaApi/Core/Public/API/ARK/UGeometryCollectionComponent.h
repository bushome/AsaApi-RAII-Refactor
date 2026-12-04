#pragma once
#include "BulkForward.h"
#include <API/UE/Math/BoxSphereBounds.h>
#include <API/UE/Math/Sphere.h>
#include "UMeshComponent.h"

struct UGeometryCollectionComponent : public UMeshComponent
{
public:
	UGeometryCollectionComponent() = delete;
	~UGeometryCollectionComponent() = delete;
	UGeometryCollectionComponent(const UGeometryCollectionComponent&) = delete;
	UGeometryCollectionComponent& operator=(const UGeometryCollectionComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UGeometryCollectionComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UGeometryCollectionComponent"); }

	bool& Simulating_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.Simulating_DEPRECATED")); }
	ESimulationInitializationState& InitializationStateField() { return *GetNativePointerField<ESimulationInitializationState*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.InitializationState")); }
	EObjectStateTypeEnum& ObjectTypeField() { return *GetNativePointerField<EObjectStateTypeEnum*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.ObjectType")); }
	int& GravityGroupIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.GravityGroupIndex")); }
	int& OneWayInteractionLevelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.OneWayInteractionLevel")); }
	bool& bDensityFromPhysicsMaterialField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bDensityFromPhysicsMaterial")); }
	bool& bForceMotionBlurField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bForceMotionBlur")); }
	bool& EnableClusteringField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.EnableClustering")); }
	int& ClusterGroupIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.ClusterGroupIndex")); }
	int& MaxClusterLevelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.MaxClusterLevel")); }
	int& MaxSimulatedLevelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.MaxSimulatedLevel")); }
	TArray<float, TSizedDefaultAllocator<32> >& DamageThresholdField() { return *GetNativePointerField<TArray<float, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.DamageThreshold")); }
	bool& bUseSizeSpecificDamageThresholdField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bUseSizeSpecificDamageThreshold")); }
	bool& bUseMaterialDamageModifiersField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bUseMaterialDamageModifiers")); }
	FGeometryCollectionDamagePropagationData& DamagePropagationDataField() { return *GetNativePointerField<FGeometryCollectionDamagePropagationData*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.DamagePropagationData")); }
	bool& bEnableDamageFromCollisionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bEnableDamageFromCollision")); }
	bool& bAllowRemovalOnSleepField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bAllowRemovalOnSleep")); }
	bool& bAllowRemovalOnBreakField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bAllowRemovalOnBreak")); }
	bool& bPrimalForceStartSleepRemovalField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bPrimalForceStartSleepRemoval")); }
	bool& bPreventGameplayVelocitiesAndForcesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bPreventGameplayVelocitiesAndForces")); }
	TArray<int, TSizedDefaultAllocator<32> >& PrimalForceSleepIndicesField() { return *GetNativePointerField<TArray<int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.PrimalForceSleepIndices")); }
	bool& bForceUpdateActiveTransformsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bForceUpdateActiveTransforms")); }
	EClusterConnectionTypeEnum& ClusterConnectionType_DEPRECATEDField() { return *GetNativePointerField<EClusterConnectionTypeEnum*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.ClusterConnectionType_DEPRECATED")); }
	int& CollisionGroupField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.CollisionGroup")); }
	float& CollisionSampleFractionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.CollisionSampleFraction")); }
	float& LinearEtherDrag_DEPRECATEDField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.LinearEtherDrag_DEPRECATED")); }
	EInitialVelocityTypeEnum& InitialVelocityTypeField() { return *GetNativePointerField<EInitialVelocityTypeEnum*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.InitialVelocityType")); }
	UE::Math::TVector<double>& InitialLinearVelocityField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.InitialLinearVelocity")); }
	UE::Math::TVector<double>& InitialAngularVelocityField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.InitialAngularVelocity")); }
	FGeomComponentCacheParameters& CacheParametersField() { return *GetNativePointerField<FGeomComponentCacheParameters*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.CacheParameters")); }
	TArray<bool, TSizedDefaultAllocator<32> >& DisabledFlagsField() { return *GetNativePointerField<TArray<bool, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.DisabledFlags")); }
	int& BaseRigidBodyIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.BaseRigidBodyIndex")); }
	int& NumParticlesAddedField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.NumParticlesAdded")); }
	FOnChaosBreakEvent& OnChaosBreakEventField() { return *GetNativePointerField<FOnChaosBreakEvent*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.OnChaosBreakEvent")); }
	FOnChaosRemovalEvent& OnChaosRemovalEventField() { return *GetNativePointerField<FOnChaosRemovalEvent*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.OnChaosRemovalEvent")); }
	FOnChaosCrumblingEvent& OnChaosCrumblingEventField() { return *GetNativePointerField<FOnChaosCrumblingEvent*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.OnChaosCrumblingEvent")); }
	FOnChaosBreakEvent& OnRootBreakEventField() { return *GetNativePointerField<FOnChaosBreakEvent*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.OnRootBreakEvent")); }
	FOnGeometryCollectionFullyDecayedEvent& OnFullyDecayedEventField() { return *GetNativePointerField<FOnGeometryCollectionFullyDecayedEvent*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.OnFullyDecayedEvent")); }
	FOnGeometryCollectionRootMovedEvent& OnRootMovedEventField() { return *GetNativePointerField<FOnGeometryCollectionRootMovedEvent*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.OnRootMovedEvent")); }
	float& DesiredCacheTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.DesiredCacheTime")); }
	bool& CachePlaybackField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.CachePlayback")); }
	FOnChaosPhysicsCollision& OnChaosPhysicsCollisionField() { return *GetNativePointerField<FOnChaosPhysicsCollision*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.OnChaosPhysicsCollision")); }
	bool& bNotifyBreaksField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bNotifyBreaks")); }
	bool& bNotifyCollisionsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bNotifyCollisions")); }
	bool& bNotifyTrailingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bNotifyTrailing")); }
	bool& bNotifyRemovalsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bNotifyRemovals")); }
	bool& bNotifyCrumblingsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bNotifyCrumblings")); }
	bool& bCrumblingEventIncludesChildrenField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bCrumblingEventIncludesChildren")); }
	bool& bNotifyGlobalBreaksField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bNotifyGlobalBreaks")); }
	bool& bNotifyGlobalCollisionsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bNotifyGlobalCollisions")); }
	bool& bNotifyGlobalRemovalsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bNotifyGlobalRemovals")); }
	bool& bNotifyGlobalCrumblingsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bNotifyGlobalCrumblings")); }
	bool& bGlobalCrumblingEventIncludesChildrenField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bGlobalCrumblingEventIncludesChildren")); }
	bool& bNotifyGlobalTrailingsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bNotifyGlobalTrailings")); }
	bool& bStoreVelocitiesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bStoreVelocities")); }
	bool& bIsCurrentlyNavigationRelevantField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bIsCurrentlyNavigationRelevant")); }
	bool& bShowBoneColorsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bShowBoneColors")); }
	bool& bUpdateComponentTransformToRootBoneField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bUpdateComponentTransformToRootBone")); }
	bool& bUseRootProxyForNavigationField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bUseRootProxyForNavigation")); }
	bool& bUpdateNavigationInTickField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bUpdateNavigationInTick")); }
	bool& bEnableReplicationField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bEnableReplication")); }
	bool& bEnableAbandonAfterLevelField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bEnableAbandonAfterLevel")); }
	FName& AbandonedCollisionProfileNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.AbandonedCollisionProfileName")); }
	bool& bOverrideCustomRendererField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bOverrideCustomRenderer")); }
	bool& bAutoAssignISMPool_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bAutoAssignISMPool_DEPRECATED")); }
	bool& bAlreadyFullyDecayedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bAlreadyFullyDecayed")); }
	bool& bUseStaticMeshCollisionForTracesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bUseStaticMeshCollisionForTraces")); }
	int& ReplicationAbandonClusterLevel_DEPRECATEDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.ReplicationAbandonClusterLevel_DEPRECATED")); }
	TArray<FName, TSizedDefaultAllocator<32> >& CollisionProfilePerLevelField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.CollisionProfilePerLevel")); }
	TArray<FName, TSizedDefaultAllocator<32> >& CollisionProfilePerParticleField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.CollisionProfilePerParticle")); }
	int& ReplicationAbandonAfterLevelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.ReplicationAbandonAfterLevel")); }
	int& ReplicationMaxPositionAndVelocityCorrectionLevelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.ReplicationMaxPositionAndVelocityCorrectionLevel")); }
	FGeometryCollectionRepData& RepDataField() { return *GetNativePointerField<FGeometryCollectionRepData*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.RepData")); }
	FGeometryCollectionRepStateData& RepStateDataField() { return *GetNativePointerField<FGeometryCollectionRepStateData*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.RepStateData")); }
	FGeometryCollectionRepDynamicData& RepDynamicDataField() { return *GetNativePointerField<FGeometryCollectionRepDynamicData*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.RepDynamicData")); }
	int& VersionProcessedField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.VersionProcessed")); }
	int& DynamicRepDataVersionProcessedField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.DynamicRepDataVersionProcessed")); }
	__int64& LastAsyncPhysicsTickMsField() { return *GetNativePointerField<__int64*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.LastAsyncPhysicsTickMs")); }
	int& ViewLevelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.ViewLevel")); }
	unsigned int& NavmeshInvalidationTimeSliceIndexField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.NavmeshInvalidationTimeSliceIndex")); }
	float& CurrentCacheTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.CurrentCacheTime")); }
	FChaosUserData& PhysicsUserDataField() { return *GetNativePointerField<FChaosUserData*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.PhysicsUserData")); }
	TArray<bool, TSizedDefaultAllocator<32> >& EventsPlayedField() { return *GetNativePointerField<TArray<bool, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.EventsPlayed")); }
	FGeometryCollectionPhysicsProxy*& PhysicsProxyField() { return *GetNativePointerField<FGeometryCollectionPhysicsProxy**>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.PhysicsProxy")); }
	double& LastHardsnapTimeInMsField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.LastHardsnapTimeInMs")); }
	int& OneOffActivatedProcessedField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.OneOffActivatedProcessed")); }
	float& AngularEtherDrag_DEPRECATEDField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.AngularEtherDrag_DEPRECATED")); }
	bool& bDynamicCollectionPtrHasChangedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionComponent.bDynamicCollectionPtrHasChanged")); }
	BitFieldValue<bool, unsigned char> bForceBrokenForCustomRenderer() { return { this, ASAAPI_CACHED_BITFIELD("UGeometryCollectionComponent.bForceBrokenForCustomRenderer")}; }
	BitFieldValue<bool, unsigned char> bUpdateCustomRendererOnPostPhysicsSync() { return { this, ASAAPI_CACHED_BITFIELD("UGeometryCollectionComponent.bUpdateCustomRendererOnPostPhysicsSync")}; }
	BitFieldValue<bool, unsigned char> bCustomRendererCanUseNativeFallback() { return { this, ASAAPI_CACHED_BITFIELD("UGeometryCollectionComponent.bCustomRendererCanUseNativeFallback")}; }
	BitFieldValue<bool, unsigned char> bCustomRendererShouldUseNativeFallback() { return { this, ASAAPI_CACHED_BITFIELD("UGeometryCollectionComponent.bCustomRendererShouldUseNativeFallback")}; }
	BitFieldValue<bool, unsigned char> bForceNativeRenderer() { return { this, ASAAPI_CACHED_BITFIELD("UGeometryCollectionComponent.bForceNativeRenderer")}; }
	BitFieldValue<bool, unsigned char> bInitializedRemovalDynamicAttribute() { return { this, ASAAPI_CACHED_BITFIELD("UGeometryCollectionComponent.bInitializedRemovalDynamicAttribute")}; }
	BitFieldValue<bool, unsigned char> bEnableBoneSelection() { return { this, ASAAPI_CACHED_BITFIELD("UGeometryCollectionComponent.bEnableBoneSelection")}; }
	BitFieldValue<bool, unsigned char> IsObjectDynamic() { return { this, ASAAPI_CACHED_BITFIELD("UGeometryCollectionComponent.IsObjectDynamic")}; }
	BitFieldValue<bool, unsigned char> IsObjectLoading() { return { this, ASAAPI_CACHED_BITFIELD("UGeometryCollectionComponent.IsObjectLoading")}; }
	void ApplyAssetDefaults() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.ApplyAssetDefaults()")); }
	void InitializeCustomRenderer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.InitializeCustomRenderer()")); }
	void CreateRenderState_Concurrent(FRegisterComponentContext* Context) { NativeCall<void, FRegisterComponentContext*>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.CreateRenderState_Concurrent(FRegisterComponentContext*)"), Context); }
	void SetCollisionObjectType(ECollisionChannel Channel) { NativeCall<void, ECollisionChannel>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.SetCollisionObjectType(ECollisionChannel)"), Channel); }
	AChaosSolverActor* GetPhysicsSolverActor() { return NativeCall<AChaosSolverActor*>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.GetPhysicsSolverActor()")); }
	void SetPhysMaterialOverride(UPhysicalMaterial* NewPhysMaterial) { NativeCall<void, UPhysicalMaterial*>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.SetPhysMaterialOverride(UPhysicalMaterial*)"), NewPhysMaterial); }
	bool HasValidPhysicsState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.HasValidPhysicsState()")); }
	void GetUsedMaterials(TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >& OutMaterials, bool bGetDebugMaterials) { NativeCall<void, TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >&, bool>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.GetUsedMaterials(TArray<UMaterialInterface*,TSizedDefaultAllocator<32>>&,bool)"), OutMaterials, bGetDebugMaterials); }
	void SetNotifyRigidBodyCollision(bool bNewNotifyRigidBodyCollision) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.SetNotifyRigidBodyCollision(bool)"), bNewNotifyRigidBodyCollision); }
	void RegisterAndInitializePhysicsProxy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.RegisterAndInitializePhysicsProxy()")); }
	void OnVisibilityChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.OnVisibilityChanged()")); }
	bool CanEditSimulatePhysics() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.CanEditSimulatePhysics()")); }
	void ClearEmbeddedGeometry() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.ClearEmbeddedGeometry()")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent._getUObject()")); }
	UE::Math::TBoxSphereBounds<double, double>* CalcLocalBounds(UE::Math::TBoxSphereBounds<double, double>* result) { return NativeCall<UE::Math::TBoxSphereBounds<double, double>*, UE::Math::TBoxSphereBounds<double, double>*>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.CalcLocalBounds()"), result); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.Serialize(FArchive&)"), Ar); }
	void OnDestroyPhysicsState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.OnDestroyPhysicsState()")); }
	void UpdateDecay(int TransformIdx, float UpdatedDecay, bool bUseClusterCrumbling, bool bHasDynamicInternalClusterParent, FGeometryCollectionDecayContext& ContextInOut) { NativeCall<void, int, float, bool, bool, FGeometryCollectionDecayContext&>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.UpdateDecay(int,float,bool,bool,FGeometryCollectionDecayContext&)"), TransformIdx, UpdatedDecay, bUseClusterCrumbling, bHasDynamicInternalClusterParent, ContextInOut); }
	float GetMass() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.GetMass()")); }
	FGeometryCollectionDynamicData* InitDynamicData(bool bInitialization) { return NativeCall<FGeometryCollectionDynamicData*, bool>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.InitDynamicData(bool)"), bInitialization); }
	void OnCreatePhysicsState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.OnCreatePhysicsState()")); }
	void UpdateRepData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.UpdateRepData()")); }
	void SetEnableGravity(bool bGravityEnabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.SetEnableGravity(bool)"), bGravityEnabled); }
	FBodyInstance* GetBodyInstance(FName BoneName, bool bGetWelded, int Index) { return NativeCall<FBodyInstance*, FName, bool, int>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.GetBodyInstance(FName,bool,int)"), BoneName, bGetWelded, Index); }
	void ResetRepData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.ResetRepData()")); }
	void SetSimulatePhysics(bool bEnabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.SetSimulatePhysics(bool)"), bEnabled); }
	void OnActorVisibilityChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.OnActorVisibilityChanged()")); }
	void GetResourceSizeEx(FResourceSizeEx& CumulativeResourceSize) { NativeCall<void, FResourceSizeEx&>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.GetResourceSizeEx(FResourceSizeEx&)"), CumulativeResourceSize); }
	void OnHiddenInGameChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.OnHiddenInGameChanged()")); }
	bool ShouldCreateRenderState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.ShouldCreateRenderState()")); }
	UE::Math::TTransform<double>* GetSocketTransform(UE::Math::TTransform<double>* result, FName InSocketName, ERelativeTransformSpace TransformSpace) { return NativeCall<UE::Math::TTransform<double>*, UE::Math::TTransform<double>*, FName, ERelativeTransformSpace>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.GetSocketTransform(FName,ERelativeTransformSpace)"), result, InSocketName, TransformSpace); }
	void AsyncPhysicsTickComponent(float DeltaTime, float SimTime) { NativeCall<void, float, float>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.AsyncPhysicsTickComponent(float,float)"), DeltaTime, SimTime); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.OnRegister()")); }
	void UpdateBrokenAndDecayedStates() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.UpdateBrokenAndDecayedStates()")); }
	void NotifyBreak(const FChaosBreakEvent& Event) { NativeCall<void, const FChaosBreakEvent&>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.NotifyBreak(FChaosBreakEvent&)"), Event); }
	void InitializeEmbeddedGeometry() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.InitializeEmbeddedGeometry()")); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.CreateSceneProxy()")); }
	FString* GetDebugInfo(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.GetDebugInfo()"), result); }
	bool FindLeafTransformByLineTrace(UE::Math::TVector<double>* Start, UE::Math::TVector<double>* End, int& OutLeafTransformIndex, FName& OutLeafTransformName) { if (!Start) throw std::invalid_argument("Null native value parameter"); if (!End) throw std::invalid_argument("Null native value parameter"); return NativeCall<bool, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >, int &, FName &>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.FindLeafTransformByLineTrace(UE::Math::TVector<double>,UE::Math::TVector<double>,int&,FName&)"), *Start, *End, OutLeafTransformIndex, OutLeafTransformName); }
	FPhysScene_Chaos* GetInnerChaosScene() { return NativeCall<FPhysScene_Chaos*>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.GetInnerChaosScene()")); }
	int GetNumMaterials() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.GetNumMaterials()")); }
	void NotifyRemoval(const FChaosRemovalEvent& Event) { NativeCall<void, const FChaosRemovalEvent&>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.NotifyRemoval(FChaosRemovalEvent&)"), Event); }
	void RefreshEmbeddedGeometry() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.RefreshEmbeddedGeometry()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.BeginPlay()")); }
	void ProcessRepData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.ProcessRepData()")); }
	void ProcessRepStateDataOnPT() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.ProcessRepStateDataOnPT()")); }
	void AddImpulse(UE::Math::TVector<double>* Impulse, FName BoneName, bool bVelChange) { if (!Impulse) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, FName, bool>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.AddImpulse(UE::Math::TVector<double>,FName,bool)"), *Impulse, BoneName, bVelChange); }
	FGeometryDynamicCollection* GetDynamicCollection() { return NativeCall<FGeometryDynamicCollection*>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.GetDynamicCollection()")); }
	void IncrementSleepTimer(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.IncrementSleepTimer(float)"), DeltaTime); }
	void LoadCollisionProfiles() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.LoadCollisionProfiles()")); }
	void EndPlay(EEndPlayReason::Type ReasonEnd) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.EndPlay(EEndPlayReason::Type)"), ReasonEnd); }
	float CalculateMass(FName BoneName) { return NativeCall<float, FName>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.CalculateMass(FName)"), BoneName); }
	bool DoCustomNavigableGeometryExport(FNavigableGeometryExport& GeomExport) { return NativeCall<bool, FNavigableGeometryExport&>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.DoCustomNavigableGeometryExport(FNavigableGeometryExport&)"), GeomExport); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.PostLoad()")); }
	float ComputeMassScaleRelativeToAsset() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.ComputeMassScaleRelativeToAsset()")); }
	void SendRenderDynamicData_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.SendRenderDynamicData_Concurrent()")); }
	bool HasAnySockets() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.HasAnySockets()")); }
	void AddImpulseAtLocation(UE::Math::TVector<double>* Impulse, UE::Math::TVector<double>* WorldLocation, FName BoneName) { if (!Impulse) throw std::invalid_argument("Null native value parameter"); if (!WorldLocation) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >, FName>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.AddImpulseAtLocation(UE::Math::TVector<double>,UE::Math::TVector<double>,FName)"), *Impulse, *WorldLocation, BoneName); }
	bool IsNavigationRelevant() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.IsNavigationRelevant()")); }
	void MoveComponentToRootTransform() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.MoveComponentToRootTransform()")); }
	void OnComponentDestroyed(bool bDestroyingHierarchy) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.OnComponentDestroyed(bool)"), bDestroyingHierarchy); }
	bool IsFullyDecayed() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.IsFullyDecayed()")); }
	void DispatchChaosPhysicsCollisionBlueprintEvents(const FChaosPhysicsCollisionInfo& CollisionInfo) { NativeCall<void, const FChaosPhysicsCollisionInfo&>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.DispatchChaosPhysicsCollisionBlueprintEvents(FChaosPhysicsCollisionInfo&)"), CollisionInfo); }
	void UpdateRemovalIfNeeded() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.UpdateRemovalIfNeeded()")); }
	bool ProcessRepData(float DeltaTime, float SimTime) { return NativeCall<bool, float, float>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.ProcessRepData(float,float)"), DeltaTime, SimTime); }
	void ProcessRepDataOnPT() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.ProcessRepDataOnPT()")); }
	void AddForceAtLocation(UE::Math::TVector<double>* Force, UE::Math::TVector<double>* WorldLocation, FName BoneName) { if (!Force) throw std::invalid_argument("Null native value parameter"); if (!WorldLocation) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >, FName>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.AddForceAtLocation(UE::Math::TVector<double>,UE::Math::TVector<double>,FName)"), *Force, *WorldLocation, BoneName); }
	void AddRadialImpulse(UE::Math::TVector<double>* Origin, float Radius, float Strength, ERadialImpulseFalloff Falloff, bool bVelChange) { if (!Origin) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, float, float, ERadialImpulseFalloff, bool>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.AddRadialImpulse(UE::Math::TVector<double>,float,float,ERadialImpulseFalloff,bool)"), *Origin, Radius, Strength, Falloff, bVelChange); }
	void SetAngularDamping(float InDamping) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.SetAngularDamping(float)"), InDamping); }
	void AddRadialForce(UE::Math::TVector<double>* Origin, float Radius, float Strength, ERadialImpulseFalloff Falloff, bool bAccelChange) { if (!Origin) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, float, float, ERadialImpulseFalloff, bool>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.AddRadialForce(UE::Math::TVector<double>,float,float,ERadialImpulseFalloff,bool)"), *Origin, Radius, Strength, Falloff, bAccelChange); }
	void BuildInitialFilterData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.BuildInitialFilterData()")); }
	void UpdateCachedBounds() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.UpdateCachedBounds()")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.OnUnregister()")); }
	void InitializeRemovalDynamicAttributesIfNeeded() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.InitializeRemovalDynamicAttributesIfNeeded()")); }
	void RegisterForEvents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.RegisterForEvents()")); }
	bool CanBeUsedInPhysicsReplication(FName BoneName) { return NativeCall<bool, FName>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.CanBeUsedInPhysicsReplication(FName)"), BoneName); }
	void ResetDynamicCollection() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.ResetDynamicCollection()")); }
	void OnPostPhysicsSync() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.OnPostPhysicsSync()")); }
	bool ShouldCreatePhysicsState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.ShouldCreatePhysicsState()")); }
	void AddTorqueInRadians(UE::Math::TVector<double>* Torque, FName BoneName, bool bAccelChange) { if (!Torque) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, FName, bool>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.AddTorqueInRadians(UE::Math::TVector<double>,FName,bool)"), *Torque, BoneName, bAccelChange); }
	void OnActorEnableCollisionChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.OnActorEnableCollisionChanged()")); }
	void SetLinearDamping(float InDamping) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.SetLinearDamping(float)"), InDamping); }
	void RestTransformsChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.RestTransformsChanged()")); }
	void DispatchFieldCommand(const FFieldSystemCommand& InCommand) { NativeCall<void, const FFieldSystemCommand&>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.DispatchFieldCommand(FFieldSystemCommand&)"), InCommand); }
	void InitializeComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.InitializeComponent()")); }
	void OnComponentCollisionSettingsChanged(bool bUpdateOverlaps) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.OnComponentCollisionSettingsChanged(bool)"), bUpdateOverlaps); }
	void SetNotifyBreaks(bool bNewNotifyBreaks) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.SetNotifyBreaks(bool)"), bNewNotifyBreaks); }
	void IncrementBreakTimer(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.IncrementBreakTimer(float)"), DeltaTime); }
	int GetRootIndex() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.GetRootIndex()")); }
	void ForceBrokenForCustomRenderer(bool bForceBroken) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.ForceBrokenForCustomRenderer(bool)"), bForceBroken); }
	void SetInitialClusterBreaks(const TArray<int, TSizedDefaultAllocator<32> >& ReleaseIndices) { NativeCall<void, const TArray<int, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.SetInitialClusterBreaks(TArray<int,TSizedDefaultAllocator<32>>&)"), ReleaseIndices); }
	void UpdateRepStateAndDynamicData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.UpdateRepStateAndDynamicData()")); }
	bool CalculateInnerSphere(int TransformIndex, UE::Math::TSphere<double>& SphereOut) { return NativeCall<bool, int, UE::Math::TSphere<double>&>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.CalculateInnerSphere(int,UE::Math::TSphere<double>&)"), TransformIndex, SphereOut); }
	void AddDynamicCollectionAttributes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.AddDynamicCollectionAttributes()")); }
	void AddForce(UE::Math::TVector<double>* Force, FName BoneName, bool bAccelChange) { if (!Force) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, FName, bool>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.AddForce(UE::Math::TVector<double>,FName,bool)"), *Force, BoneName, bAccelChange); }
	bool DoesSocketExist(FName InSocketName) { return NativeCall<bool, FName>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.DoesSocketExist(FName)"), InSocketName); }
	void SendDynamicDataToSceneProxy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.SendDynamicDataToSceneProxy()")); }
	UPhysicalMaterial* GetPhysicalMaterial() { return NativeCall<UPhysicalMaterial*>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.GetPhysicalMaterial()")); }
	UMaterialInterface* GetMaterial(int MaterialIndex) { return NativeCall<UMaterialInterface*, int>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.GetMaterial(int)"), MaterialIndex); }
	void SetRestCollection(const UGeometryCollection* RestCollectionIn, bool bApplyAssetDefaults) { NativeCall<void, const UGeometryCollection*, bool>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.SetRestCollection(UGeometryCollection*,bool)"), RestCollectionIn, bApplyAssetDefaults); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
};
