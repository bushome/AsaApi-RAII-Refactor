#pragma once
#include "BulkForward.h"
#include "USkinnedMeshComponent.h"

struct UChaosClothComponent : public USkinnedMeshComponent
{
public:
	UChaosClothComponent() = delete;
	~UChaosClothComponent() = delete;
	UChaosClothComponent(const UChaosClothComponent&) = delete;
	UChaosClothComponent& operator=(const UChaosClothComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UChaosClothComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UChaosClothComponent"); }

	FChaosClothComponentEndTickFunction& EndTickFunctionField() { return *GetNativePointerField<FChaosClothComponentEndTickFunction*>(this, ASAAPI_CACHED_FIELD("UChaosClothComponent.EndTickFunction")); }
	FDataflowSimulationAsset& SimulationAssetField() { return *GetNativePointerField<FDataflowSimulationAsset*>(this, ASAAPI_CACHED_FIELD("UChaosClothComponent.SimulationAsset")); }
	float& BlendWeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosClothComponent.BlendWeight")); }
	float& ClothGeometryScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosClothComponent.ClothGeometryScale")); }
	TWeakObjectPtr<UChaosClothComponent, FWeakObjectPtr>& LeaderClothComponentField() { return *GetNativePointerField<TWeakObjectPtr<UChaosClothComponent, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UChaosClothComponent.LeaderClothComponent")); }
	float& TeleportDistanceThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosClothComponent.TeleportDistanceThreshold")); }
	float& TeleportRotationThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosClothComponent.TeleportRotationThreshold")); }
	float& ClothTeleportDistThresholdSquaredField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosClothComponent.ClothTeleportDistThresholdSquared")); }
	float& ClothTeleportCosineThresholdInRadField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosClothComponent.ClothTeleportCosineThresholdInRad")); }
	EClothingTeleportMode& ClothTeleportModeField() { return *GetNativePointerField<EClothingTeleportMode*>(this, ASAAPI_CACHED_FIELD("UChaosClothComponent.ClothTeleportMode")); }
	bool& bTeleportOnceField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UChaosClothComponent.bTeleportOnce")); }
	bool& bResetOnceField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UChaosClothComponent.bResetOnce")); }
	bool& bHasValidRenderDataForVisibilityField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UChaosClothComponent.bHasValidRenderDataForVisibility")); }
	bool& bResetRestLengthsFromMorphTargetField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UChaosClothComponent.bResetRestLengthsFromMorphTarget")); }
	FString& ResetRestLengthsMorphTargetNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UChaosClothComponent.ResetRestLengthsMorphTargetName")); }
	BitFieldValue<bool, unsigned char> bUseAttachedParentAsPoseComponent() { return { this, ASAAPI_CACHED_BITFIELD("UChaosClothComponent.bUseAttachedParentAsPoseComponent")}; }
	BitFieldValue<bool, unsigned char> bWaitForParallelTask() { return { this, ASAAPI_CACHED_BITFIELD("UChaosClothComponent.bWaitForParallelTask")}; }
	BitFieldValue<bool, unsigned char> bEnableSimulation() { return { this, ASAAPI_CACHED_BITFIELD("UChaosClothComponent.bEnableSimulation")}; }
	BitFieldValue<bool, unsigned char> bSuspendSimulation() { return { this, ASAAPI_CACHED_BITFIELD("UChaosClothComponent.bSuspendSimulation")}; }
	BitFieldValue<bool, unsigned char> bBindToLeaderComponent() { return { this, ASAAPI_CACHED_BITFIELD("UChaosClothComponent.bBindToLeaderComponent")}; }
	BitFieldValue<bool, unsigned char> bTeleport() { return { this, ASAAPI_CACHED_BITFIELD("UChaosClothComponent.bTeleport")}; }
	BitFieldValue<bool, unsigned char> bReset() { return { this, ASAAPI_CACHED_BITFIELD("UChaosClothComponent.bReset")}; }
	BitFieldValue<bool, unsigned char> bCollideWithEnvironment() { return { this, ASAAPI_CACHED_BITFIELD("UChaosClothComponent.bCollideWithEnvironment")}; }
	void HandleExistingParallelSimulation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.HandleExistingParallelSimulation()")); }
	int GetSimulationGroupId(const UChaosClothAssetBase* InAsset, int ModelIndex) { return NativeCall<int, const UChaosClothAssetBase*, int>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.GetSimulationGroupId(UChaosClothAssetBase*,int)"), InAsset, ModelIndex); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent._getUObject()")); }
	TArray<UChaosClothAssetBase const*, TSizedDefaultAllocator<32> >* GetAssets(TArray<UChaosClothAssetBase const*, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<UChaosClothAssetBase const*, TSizedDefaultAllocator<32> >*, TArray<UChaosClothAssetBase const*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.GetAssets()"), result); }
	bool HasAnySimulationMeshData(int LODIndex) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.HasAnySimulationMeshData(int)"), LODIndex); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.OnRegister()")); }
	const USkinnedMeshComponent& GetOwnerComponent() { return NativeCall<const USkinnedMeshComponent&>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.GetOwnerComponent()")); }
	void SetComponentTickEnabled(bool bEnabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.SetComponentTickEnabled(bool)"), bEnabled); }
	bool IsVisible() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.IsVisible()")); }
	void UnregisterOnBoneTransformsFinalizedDelegate(const FDelegateHandle& DelegateHandle) { NativeCall<void, const FDelegateHandle&>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.UnregisterOnBoneTransformsFinalizedDelegate(FDelegateHandle&)"), DelegateHandle); }
	bool ShouldWaitForParallelSimulationInTickComponent() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.ShouldWaitForParallelSimulationInTickComponent()")); }
	bool RequiresPreEndOfFrameSync() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.RequiresPreEndOfFrameSync()")); }
	void BuildSimulationProxy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.BuildSimulationProxy()")); }
	void PostDuplicate(bool bDuplicateForPIE) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.PostDuplicate(bool)"), bDuplicateForPIE); }
	void UpdateVisibility() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.UpdateVisibility()")); }
	void RecreateClothSimulationProxy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.RecreateClothSimulationProxy()")); }
	void FinalizeBoneTransform() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.FinalizeBoneTransform()")); }
	bool IsSimulationSuspended() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.IsSimulationSuspended()")); }
	void ResetConfigProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.ResetConfigProperties()")); }
	const FReferenceSkeleton* GetReferenceSkeleton() { return NativeCall<const FReferenceSkeleton*>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.GetReferenceSkeleton()")); }
	UChaosClothAssetInteractor* GetClothOutfitInteractor(int ModelIndex, FName ClothSimulationModelName) { return NativeCall<UChaosClothAssetInteractor*, int, FName>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.GetClothOutfitInteractor(int,FName)"), ModelIndex, ClothSimulationModelName); }
	FString* GetSimulationName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.GetSimulationName()"), result); }
	bool IsSimulationEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.IsSimulationEnabled()")); }
	void PreProcessSimulation(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.PreProcessSimulation(float)"), DeltaTime); }
	void WriteToSimulation(float DeltaTime, bool bAsyncTask) { NativeCall<void, float, bool>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.WriteToSimulation(float,bool)"), DeltaTime, bAsyncTask); }
	void RefreshBoneTransforms(FActorComponentTickFunction* __formal) { NativeCall<void, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.RefreshBoneTransforms(FActorComponentTickFunction*)"), __formal); }
	EClothingTeleportMode GetClothTeleportMode() { return NativeCall<EClothingTeleportMode>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.GetClothTeleportMode()")); }
	const FString& GetRestLengthsMorphTargetName() { return NativeCall<const FString&>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.GetRestLengthsMorphTargetName()")); }
	void PostProcessSimulation(float __formal) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.PostProcessSimulation(float)"), __formal); }
	void OnAttachmentChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.OnAttachmentChanged()")); }
	void GetAdditionalRequiredBonesForLeader(int LeaderLODIndex, TArray<unsigned short, TSizedDefaultAllocator<32> >& InOutRequiredBones) { NativeCall<void, int, TArray<unsigned short, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.GetAdditionalRequiredBonesForLeader(int,TArray<unsignedshort,TSizedDefaultAllocator<32>>&)"), LeaderLODIndex, InOutRequiredBones); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.OnUnregister()")); }
	void UpdateComponentSpaceTransforms() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.UpdateComponentSpaceTransforms()")); }
	void ResetSimulationProxy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.ResetSimulationProxy()")); }
	void SetSkinnedAssetAndUpdate(USkinnedAsset* InSkinnedAsset, bool bReinitPose) { NativeCall<void, USkinnedAsset*, bool>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.SetSkinnedAssetAndUpdate(USkinnedAsset*,bool)"), InSkinnedAsset, bReinitPose); }
	void ClearPropertyCollectionsDirtyFlags(int LODIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.ClearPropertyCollectionsDirtyFlags(int)"), LODIndex); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	bool NeedsResetRestLengths() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.NeedsResetRestLengths()")); }
	bool IsComponentTickEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.IsComponentTickEnabled()")); }
	bool ShouldUseEndTickWait() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.ShouldUseEndTickWait()")); }
	UChaosClothAssetBase* GetAsset() { return NativeCall<UChaosClothAssetBase*>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.GetAsset()")); }
	float GetClothGeometryScale() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.GetClothGeometryScale()")); }
	void RegisterEndTick(bool bRegister) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.RegisterEndTick(bool)"), bRegister); }
	void OnPreEndOfFrameSync() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.OnPreEndOfFrameSync()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosClothComponent.PostLoad()")); }
};
