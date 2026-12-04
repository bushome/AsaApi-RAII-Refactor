#pragma once
#include "BulkForward.h"
#include <API/UE/Math/BoxSphereBounds.h>
#include "UMeshComponent.h"

struct USkinnedMeshComponent : public UMeshComponent
{
public:
	USkinnedMeshComponent() = delete;
	~USkinnedMeshComponent() = delete;
	USkinnedMeshComponent(const USkinnedMeshComponent&) = delete;
	USkinnedMeshComponent& operator=(const USkinnedMeshComponent&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("USkinnedMeshComponent"); }

	FActorSkinnedMeshComponentInterface& SkinnedMeshComponentInterfaceField() { return *GetNativePointerField<FActorSkinnedMeshComponentInterface*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.SkinnedMeshComponentInterface")); }
	TWeakObjectPtr<USkinnedMeshComponent, FWeakObjectPtr>& LeaderPoseComponentField() { return *GetNativePointerField<TWeakObjectPtr<USkinnedMeshComponent, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.LeaderPoseComponent")); }
	TArray<ESkinCacheUsage, TSizedDefaultAllocator<32> >& SkinCacheUsageField() { return *GetNativePointerField<TArray<ESkinCacheUsage, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.SkinCacheUsage")); }
	bool& bSetMeshDeformerField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.bSetMeshDeformer")); }
	bool& bAlwaysUseMeshDeformerField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.bAlwaysUseMeshDeformer")); }
	FMeshDeformerInstanceSet& MeshDeformerInstancesField() { return *GetNativePointerField<FMeshDeformerInstanceSet*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.MeshDeformerInstances")); }
	TArray<unsigned char, TSizedDefaultAllocator<32> >& PreviousBoneVisibilityStatesField() { return *GetNativePointerField<TArray<unsigned char, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.PreviousBoneVisibilityStates")); }
	float& LastStreamerUpdateBoundsRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.LastStreamerUpdateBoundsRadius")); }
	int& CurrentEditableComponentTransformsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.CurrentEditableComponentTransforms")); }
	int& CurrentReadComponentTransformsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.CurrentReadComponentTransforms")); }
	unsigned int& PreviousBoneTransformRevisionNumberField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.PreviousBoneTransformRevisionNumber")); }
	unsigned int& CurrentBoneTransformRevisionNumberField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.CurrentBoneTransformRevisionNumber")); }
	unsigned int& CurrentBoneTransformFrameField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.CurrentBoneTransformFrame")); }
	int& LeaderBoneMapCacheCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.LeaderBoneMapCacheCount")); }
	TArray<TWeakObjectPtr<USkinnedMeshComponent, FWeakObjectPtr>, TSizedDefaultAllocator<32> >& FollowerPoseComponentsField() { return *GetNativePointerField<TArray<TWeakObjectPtr<USkinnedMeshComponent, FWeakObjectPtr>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.FollowerPoseComponents")); }
	TArray<int, TSizedDefaultAllocator<32> >& LeaderBoneMapField() { return *GetNativePointerField<TArray<int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.LeaderBoneMap")); }
	TArray<float, TSizedDefaultAllocator<32> >& MorphTargetWeightsField() { return *GetNativePointerField<TArray<float, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.MorphTargetWeights")); }
	int& ForcedLodModelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.ForcedLodModel")); }
	int& ForceStreamedLodModelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.ForceStreamedLodModel")); }
	int& MinLodModelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.MinLodModel")); }
	int& PredictedLODLevelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.PredictedLODLevel")); }
	float& MaxDistanceFactorField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.MaxDistanceFactor")); }
	float& StreamingDistanceMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.StreamingDistanceMultiplier")); }
	float& NanitePixelProgrammableDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.NanitePixelProgrammableDistance")); }
	int& WorldPositionOffsetDisableDistanceField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.WorldPositionOffsetDisableDistance")); }
	float& ExternalInterpolationAlphaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.ExternalInterpolationAlpha")); }
	float& ExternalDeltaTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.ExternalDeltaTime")); }
	ERHIFeatureLevel::Type& CachedSceneFeatureLevelField() { return *GetNativePointerField<ERHIFeatureLevel::Type*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.CachedSceneFeatureLevel")); }
	EVisibilityBasedAnimTickOption& VisibilityBasedAnimTickOptionField() { return *GetNativePointerField<EVisibilityBasedAnimTickOption*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.VisibilityBasedAnimTickOption")); }
	unsigned char& ExternalTickRateField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.ExternalTickRate")); }
	unsigned char& MaxFirstLODIdxInAttachmentTreeField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.MaxFirstLODIdxInAttachmentTree")); }
	float& CapsuleIndirectShadowMinVisibilityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.CapsuleIndirectShadowMinVisibility")); }
	FSkeletalMeshObject*& MeshObjectField() { return *GetNativePointerField<FSkeletalMeshObject**>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.MeshObject")); }
	void*& MeshObjectFactoryUserDataField() { return *GetNativePointerField<void**>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.MeshObjectFactoryUserData")); }
	FSkeletalMeshObject*& PreviousMeshObjectField() { return *GetNativePointerField<FSkeletalMeshObject**>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.PreviousMeshObject")); }
	UE::Math::TBoxSphereBounds<double, double>& CachedWorldOrLocalSpaceBoundsField() { return *GetNativePointerField<UE::Math::TBoxSphereBounds<double, double>*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.CachedWorldOrLocalSpaceBounds")); }
	FAnimUpdateRateParameters*& AnimUpdateRateParamsField() { return *GetNativePointerField<FAnimUpdateRateParameters**>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.AnimUpdateRateParams")); }
	float& ForceTickPoseWithinRangeSquaredField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.ForceTickPoseWithinRangeSquared")); }
	float& ShadowedRecentlyRenderedBoundsScaleMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkinnedMeshComponent.ShadowedRecentlyRenderedBoundsScaleMultiplier")); }
	BitFieldValue<bool, unsigned char> bEvaluateWorldPositionOffset() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bEvaluateWorldPositionOffset")}; }
	BitFieldValue<bool, unsigned char> bDisallowNanite() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bDisallowNanite")}; }
	BitFieldValue<bool, unsigned char> bForceDisableNanite() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bForceDisableNanite")}; }
	BitFieldValue<bool, unsigned char> bHasValidBoneTransform() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bHasValidBoneTransform")}; }
	BitFieldValue<bool, unsigned char> bValidMeshPoseTransformsUpToDate() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bValidMeshPoseTransformsUpToDate")}; }
	BitFieldValue<bool, unsigned char> bSkinWeightProfileSet() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bSkinWeightProfileSet")}; }
	BitFieldValue<bool, unsigned char> bSkinWeightProfilePending() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bSkinWeightProfilePending")}; }
	BitFieldValue<bool, unsigned char> bSkinWeightProfileBufferOverridePending() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bSkinWeightProfileBufferOverridePending")}; }
	BitFieldValue<bool, unsigned char> bSkinWeightProfileOnRenderThread() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bSkinWeightProfileOnRenderThread")}; }
	BitFieldValue<bool, unsigned char> bOverrideMinLod() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bOverrideMinLod")}; }
	BitFieldValue<bool, unsigned char> bUseBoundsFromLeaderPoseComponent() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bUseBoundsFromLeaderPoseComponent")}; }
	BitFieldValue<bool, unsigned char> bIncludeComponentLocationIntoBounds() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bIncludeComponentLocationIntoBounds")}; }
	BitFieldValue<bool, unsigned char> bForceWireframe() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bForceWireframe")}; }
	BitFieldValue<bool, unsigned char> bDisableMorphTarget() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bDisableMorphTarget")}; }
	BitFieldValue<bool, unsigned char> bHideSkin() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bHideSkin")}; }
	BitFieldValue<bool, unsigned char> bPerBoneMotionBlur() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bPerBoneMotionBlur")}; }
	BitFieldValue<bool, unsigned char> bComponentUseFixedSkelBounds() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bComponentUseFixedSkelBounds")}; }
	BitFieldValue<bool, unsigned char> bConsiderAllBodiesForBounds() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bConsiderAllBodiesForBounds")}; }
	BitFieldValue<bool, unsigned char> bSyncAttachParentLOD() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bSyncAttachParentLOD")}; }
	BitFieldValue<bool, unsigned char> bCanHighlightSelectedSections() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bCanHighlightSelectedSections")}; }
	BitFieldValue<bool, unsigned char> bRecentlyRendered() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bRecentlyRendered")}; }
	BitFieldValue<bool, unsigned char> bCastCapsuleDirectShadow() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bCastCapsuleDirectShadow")}; }
	BitFieldValue<bool, unsigned char> bCastCapsuleIndirectShadow() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bCastCapsuleIndirectShadow")}; }
	BitFieldValue<bool, unsigned char> bCPUSkinning() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bCPUSkinning")}; }
	BitFieldValue<bool, unsigned char> bUseScreenRenderStateForUpdate() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bUseScreenRenderStateForUpdate")}; }
	BitFieldValue<bool, unsigned char> bEnableUpdateRateOptimizations() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bEnableUpdateRateOptimizations")}; }
	BitFieldValue<bool, unsigned char> bDisplayDebugUpdateRateOptimizations() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bDisplayDebugUpdateRateOptimizations")}; }
	BitFieldValue<bool, unsigned char> bRenderStatic() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bRenderStatic")}; }
	BitFieldValue<bool, unsigned char> bIgnoreLeaderPoseComponentLOD() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bIgnoreLeaderPoseComponentLOD")}; }
	BitFieldValue<bool, unsigned char> bSortTriangles() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bSortTriangles")}; }
	BitFieldValue<bool, unsigned char> bDoubleBufferedComponentSpaceTransforms() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bDoubleBufferedComponentSpaceTransforms")}; }
	BitFieldValue<bool, unsigned char> bNeedToFlipSpaceBaseBuffers() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bNeedToFlipSpaceBaseBuffers")}; }
	BitFieldValue<bool, unsigned char> bCachedLocalBoundsUpToDate() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bCachedLocalBoundsUpToDate")}; }
	BitFieldValue<bool, unsigned char> bCachedWorldSpaceBoundsUpToDate() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bCachedWorldSpaceBoundsUpToDate")}; }
	BitFieldValue<bool, unsigned char> bBoneVisibilityDirty() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bBoneVisibilityDirty")}; }
	BitFieldValue<bool, unsigned char> bForceMeshObjectUpdate() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bForceMeshObjectUpdate")}; }
	BitFieldValue<bool, unsigned char> bExternalTickRateControlled() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bExternalTickRateControlled")}; }
	BitFieldValue<bool, unsigned char> bExternalInterpolate() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bExternalInterpolate")}; }
	BitFieldValue<bool, unsigned char> bExternalUpdate() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bExternalUpdate")}; }
	BitFieldValue<bool, unsigned char> bExternalEvaluationRateLimited() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bExternalEvaluationRateLimited")}; }
	BitFieldValue<bool, unsigned char> bMipLevelCallbackRegistered() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bMipLevelCallbackRegistered")}; }
	BitFieldValue<bool, unsigned char> bFollowerShouldTickPose() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bFollowerShouldTickPose")}; }
	BitFieldValue<bool, unsigned char> bHasSocketAttachments() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bHasSocketAttachments")}; }
	BitFieldValue<bool, unsigned __int32> bForceUpdateKinematic() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bForceUpdateKinematic")}; }
	BitFieldValue<bool, unsigned __int32> bChartDistanceFactor() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bChartDistanceFactor")}; }
	BitFieldValue<bool, unsigned __int32> bFreeSpaceBasesOnUnregister() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bFreeSpaceBasesOnUnregister")}; }
	BitFieldValue<bool, unsigned __int32> bForceTickPoseWithinRange() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bForceTickPoseWithinRange")}; }
	BitFieldValue<bool, unsigned __int32> bAlwaysUpdateMeshForShadowRendering() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bAlwaysUpdateMeshForShadowRendering")}; }
	BitFieldValue<bool, unsigned __int32> bAddAttachedParentBounds() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bAddAttachedParentBounds")}; }
	BitFieldValue<bool, unsigned __int32> bBasedPawnsTriggerChildTick() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bBasedPawnsTriggerChildTick")}; }
	BitFieldValue<bool, unsigned __int32> bHasCachedIdentityBoneTransforms() { return { this, ASAAPI_CACHED_BITFIELD("USkinnedMeshComponent.bHasCachedIdentityBoneTransforms")}; }
	UMorphTarget* FindMorphTarget(FName MorphTargetName) { return NativeCall<UMorphTarget*, FName>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.FindMorphTarget(FName)"), MorphTargetName); }
	void SetForceStreamedLOD(int LODIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.SetForceStreamedLOD(int)"), LODIndex); }
	void AddSlavePoseComponent(USkinnedMeshComponent* SkinnedMeshComponent) { NativeCall<void, USkinnedMeshComponent*>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.AddSlavePoseComponent(USkinnedMeshComponent*)"), SkinnedMeshComponent); }
	static void GetSocketRequiredBones(const USkinnedAsset* SkinnedAsset, TArray<unsigned short, TSizedDefaultAllocator<32> >& OutRequiredBones, TArray<unsigned short, TSizedDefaultAllocator<32> >& NeededBonesForFillComponentSpaceTransforms) { NativeCall<void, const USkinnedAsset*, TArray<unsigned short, TSizedDefaultAllocator<32> >&, TArray<unsigned short, TSizedDefaultAllocator<32> >&>(nullptr, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetSocketRequiredBones(USkinnedAsset*,TArray<unsignedshort,TSizedDefaultAllocator<32>>&,TArray<unsignedshort,TSizedDefaultAllocator<32>>&)"), SkinnedAsset, OutRequiredBones, NeededBonesForFillComponentSpaceTransforms); }
	bool SetSkinWeightProfileStack(const FSkinWeightProfileStack& InProfileStack) { return NativeCall<bool, const FSkinWeightProfileStack&>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.SetSkinWeightProfileStack(FSkinWeightProfileStack&)"), InProfileStack); }
	bool IsPlayingRootMotionFromEverything() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.IsPlayingRootMotionFromEverything()")); }
	int GetForcedLOD() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetForcedLOD()")); }
	void UnHideBone(int BoneIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.UnHideBone(int)"), BoneIndex); }
	void RemoveSlavePoseComponent(USkinnedMeshComponent* SkinnedMeshComponent) { NativeCall<void, USkinnedMeshComponent*>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.RemoveSlavePoseComponent(USkinnedMeshComponent*)"), SkinnedMeshComponent); }
	void InitLODInfos() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.InitLODInfos()")); }
	void UpdateVisualizeLODString(FString& DebugString) { NativeCall<void, FString&>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.UpdateVisualizeLODString(FString&)"), DebugString); }
	static void MergeInBoneIndexArrays(TArray<unsigned short, TSizedDefaultAllocator<32> >& BaseArray, const TArray<unsigned short, TSizedDefaultAllocator<32> >& InsertArray) { NativeCall<void, TArray<unsigned short, TSizedDefaultAllocator<32> >&, const TArray<unsigned short, TSizedDefaultAllocator<32> >&>(nullptr, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.MergeInBoneIndexArrays(TArray<unsignedshort,TSizedDefaultAllocator<32>>&,TArray<unsignedshort,TSizedDefaultAllocator<32>>&)"), BaseArray, InsertArray); }
	void GetPreSkinnedLocalBounds(UE::Math::TBoxSphereBounds<double, double>& OutBounds) { NativeCall<void, UE::Math::TBoxSphereBounds<double, double>&>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetPreSkinnedLocalBounds(UE::Math::TBoxSphereBounds<double,double>&)"), OutBounds); }
	bool AreBoneTransformsValid() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.AreBoneTransformsValid()")); }
	void OnChildDetached(USceneComponent* ChildComponent) { NativeCall<void, USceneComponent*>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.OnChildDetached(USceneComponent*)"), ChildComponent); }
	void UpdateBounds() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.UpdateBounds()")); }
	float GetStreamingScale() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetStreamingScale()")); }
	int ComputeMinLOD() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.ComputeMinLOD()")); }
	int GetForceRenderedLOD() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetForceRenderedLOD()")); }
	void UpdateBoneTransformRevisionNumber() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.UpdateBoneTransformRevisionNumber()")); }
	const USkeletalMeshSocket* GetSocketByName(FName InSocketName) { return NativeCall<const USkeletalMeshSocket*, FName>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetSocketByName(FName)"), InSocketName); }
	bool AllocateTransformData() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.AllocateTransformData()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.PostLoad()")); }
	static void GetPhysicsRequiredBones(const USkinnedAsset* SkinnedAsset, const UPhysicsAsset* PhysicsAsset, TArray<unsigned short, TSizedDefaultAllocator<32> >& OutRequiredBones) { NativeCall<void, const USkinnedAsset*, const UPhysicsAsset*, TArray<unsigned short, TSizedDefaultAllocator<32> >&>(nullptr, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetPhysicsRequiredBones(USkinnedAsset*,UPhysicsAsset*,TArray<unsignedshort,TSizedDefaultAllocator<32>>&)"), SkinnedAsset, PhysicsAsset, OutRequiredBones); }
	void SetMeshDeformer(bool bInSetMeshDeformer, UMeshDeformer* InMeshDeformer) { NativeCall<void, bool, UMeshDeformer*>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.SetMeshDeformer(bool,UMeshDeformer*)"), bInSetMeshDeformer, InMeshDeformer); }
	bool ShouldNaniteSkin() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.ShouldNaniteSkin()")); }
	void SetSkinnedAssetAndUpdate(USkinnedAsset* InSkinnedAsset, bool __formal) { NativeCall<void, USkinnedAsset*, bool>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.SetSkinnedAssetAndUpdate(USkinnedAsset*,bool)"), InSkinnedAsset, __formal); }
	int GetNumMaterials() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetNumMaterials()")); }
	void UpdateMorphMaterialUsageOnProxy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.UpdateMorphMaterialUsageOnProxy()")); }
	UPhysicsAsset* GetPhysicsAsset() { return NativeCall<UPhysicsAsset*>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetPhysicsAsset()")); }
	bool HasValidNaniteData() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.HasValidNaniteData()")); }
	void PostApplyToComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.PostApplyToComponent()")); }
	bool IsPlayingRootMotion() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.IsPlayingRootMotion()")); }
	void DeallocateTransformData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.DeallocateTransformData()")); }
	void ClearMotionVector() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.ClearMotionVector()")); }
	FName GetParentBone(FName BoneName) { using AsaReturnType = FName; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*, FName>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetParentBone(FName)"), AsaReturnPointer, BoneName); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	USkeletalMesh* GetSkeletalMesh_DEPRECATED() { return NativeCall<USkeletalMesh*>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetSkeletalMesh_DEPRECATED()")); }
	void SetForceRenderedLOD(int LODIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.SetForceRenderedLOD(int)"), LODIndex); }
	UMaterialInterface* GetMaterial(int MaterialIndex) { return NativeCall<UMaterialInterface*, int>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetMaterial(int)"), MaterialIndex); }
	void RefreshMorphTargets() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.RefreshMorphTargets()")); }
	bool HasFollowersForEndOfFrameUpdate() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.HasFollowersForEndOfFrameUpdate()")); }
	void DestroyRenderState_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.DestroyRenderState_Concurrent()")); }
	bool DoesSocketExist(FName InSocketName) { return NativeCall<bool, FName>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.DoesSocketExist(FName)"), InSocketName); }
	TArray<TWeakObjectPtr<USkinnedMeshComponent, FWeakObjectPtr>, TSizedDefaultAllocator<32> >* GetFollowersSkinnedMeshComponentsForEndOfFrameUpdate() { return NativeCall<TArray<TWeakObjectPtr<USkinnedMeshComponent, FWeakObjectPtr>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetFollowersSkinnedMeshComponentsForEndOfFrameUpdate()")); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.CreateSceneProxy()")); }
	bool UpdateLODStatus() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.UpdateLODStatus()")); }
	bool IsSkinCacheAllowed(int LodIdx) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.IsSkinCacheAllowed(int)"), LodIdx); }
	void GetUsedMaterials(TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >& OutMaterials, bool bGetDebugMaterials) { NativeCall<void, TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >&, bool>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetUsedMaterials(TArray<UMaterialInterface*,TSizedDefaultAllocator<32>>&,bool)"), OutMaterials, bGetDebugMaterials); }
	UMaterialInterface* GetDefaultOverlayMaterial() { return NativeCall<UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetDefaultOverlayMaterial()")); }
	void FlipEditableSpaceBases() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.FlipEditableSpaceBases()")); }
	void SetAlwaysUseMeshDeformer(bool bShouldAlwaysUseMeshDeformer) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.SetAlwaysUseMeshDeformer(bool)"), bShouldAlwaysUseMeshDeformer); }
	UE::Math::TTransform<double>* GetBoneTransform(UE::Math::TTransform<double>* result, int BoneIdx) { return NativeCall<UE::Math::TTransform<double>*, UE::Math::TTransform<double>*, int>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetBoneTransform(int)"), result, BoneIdx); }
	void InvalidateCachedBounds() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.InvalidateCachedBounds()")); }
	void SetForcedLOD(int InNewForcedLOD) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.SetForcedLOD(int)"), InNewForcedLOD); }
	void TickPose(float DeltaTime, bool bNeedsValidRootMotion) { NativeCall<void, float, bool>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.TickPose(float,bool)"), DeltaTime, bNeedsValidRootMotion); }
	void FinalizeBoneTransform() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.FinalizeBoneTransform()")); }
	UMeshDeformerInstance* GetMeshDeformerInstanceForLOD(int LODIndex) { return NativeCall<UMeshDeformerInstance*, int>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetMeshDeformerInstanceForLOD(int)"), LODIndex); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.BeginDestroy()")); }
	void GetAdditionalRequiredBonesForLeader(int LODIndex, TArray<unsigned short, TSizedDefaultAllocator<32> >& InOutRequiredBones) { NativeCall<void, int, TArray<unsigned short, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetAdditionalRequiredBonesForLeader(int,TArray<unsignedshort,TSizedDefaultAllocator<32>>&)"), LODIndex, InOutRequiredBones); }
	FColor GetVertexColor(int VertexIndex) { using AsaReturnType = FColor; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*, int>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetVertexColor(int)"), AsaReturnPointer, VertexIndex); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	void DispatchParallelTickPose(FActorComponentTickFunction* TickFunction) { NativeCall<void, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.DispatchParallelTickPose(FActorComponentTickFunction*)"), TickFunction); }
	void InitializeBeforeRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.InitializeBeforeRegister()")); }
	FSkeletalMeshRenderData* GetSkeletalMeshRenderData() { return NativeCall<FSkeletalMeshRenderData*>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetSkeletalMeshRenderData()")); }
	void OnChildAttached(USceneComponent* ChildComponent) { NativeCall<void, USceneComponent*>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.OnChildAttached(USceneComponent*)"), ChildComponent); }
	void SetPhysicsAsset(UPhysicsAsset* InPhysicsAsset, bool bForceReInit) { NativeCall<void, UPhysicsAsset*, bool>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.SetPhysicsAsset(UPhysicsAsset*,bool)"), InPhysicsAsset, bForceReInit); }
	void ResizeExternalMorphTargetSets() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.ResizeExternalMorphTargetSets()")); }
	void OnRenderAssetFirstLodChange(const UStreamableRenderAsset* RenderAsset, int FirstLodIndex) { NativeCall<void, const UStreamableRenderAsset*, int>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.OnRenderAssetFirstLodChange(UStreamableRenderAsset*,int)"), RenderAsset, FirstLodIndex); }
	UMeshDeformerInstance* GetMeshDeformerInstance() { return NativeCall<UMeshDeformerInstance*>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetMeshDeformerInstance()")); }
	void TransformToBoneSpace(FName BoneName, UE::Math::TVector<double>* InPosition, UE::Math::TRotator<double>* InRotation, UE::Math::TVector<double>& OutPosition, UE::Math::TRotator<double>& OutRotation) { if (!InPosition) throw std::invalid_argument("Null native value parameter"); if (!InRotation) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, FName, UE :: Math :: TVector < double >, UE :: Math :: TRotator < double >, UE :: Math :: TVector < double > &, UE :: Math :: TRotator < double > &>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.TransformToBoneSpace(FName,UE::Math::TVector<double>,UE::Math::TRotator<double>,UE::Math::TVector<double>&,UE::Math::TRotator<double>&)"), BoneName, *InPosition, *InRotation, OutPosition, OutRotation); }
	bool ShouldUpdateTransform(bool bLODHasChanged) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.ShouldUpdateTransform(bool)"), bLODHasChanged); }
	void ShowMaterialSection(int MaterialID, int SectionIndex, bool bShow, int LODIndex) { NativeCall<void, int, int, bool, int>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.ShowMaterialSection(int,int,bool,int)"), MaterialID, SectionIndex, bShow, LODIndex); }
	FSkinWeightVertexBuffer* GetSkinWeightBuffer(int LODIndex) { return NativeCall<FSkinWeightVertexBuffer*, int>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetSkinWeightBuffer(int)"), LODIndex); }
	bool ShouldCPUSkin() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.ShouldCPUSkin()")); }
	void SetSkeletalMesh_DEPRECATED(USkeletalMesh* NewMesh) { NativeCall<void, USkeletalMesh*>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.SetSkeletalMesh_DEPRECATED(USkeletalMesh*)"), NewMesh); }
	void SkippedTickPose() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.SkippedTickPose()")); }
	static void SetSkeletalMesh_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.SetSkeletalMesh_WrapperImpl(void*,void*)"), Object, InValue); }
	bool IsSkinCacheAllowed(int LodIdx, ERHIFeatureLevel::Type FeatureLevel) { return NativeCall<bool, int, ERHIFeatureLevel::Type>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.IsSkinCacheAllowed(int,ERHIFeatureLevel::Type)"), LodIdx, FeatureLevel); }
	TArray<FName, TSizedDefaultAllocator<32> >* GetMaterialSlotNames(TArray<FName, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<FName, TSizedDefaultAllocator<32> >*, TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetMaterialSlotNames()"), result); }
	int GetMaterialIndex(FName MaterialSlotName) { return NativeCall<int, FName>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetMaterialIndex(FName)"), MaterialSlotName); }
	void CreateMeshDeformerInstances(const FMeshDeformerSet& DeformerSet) { NativeCall<void, const FMeshDeformerSet&>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.CreateMeshDeformerInstances(FMeshDeformerSet&)"), DeformerSet); }
	const TArray<TWeakObjectPtr<USkinnedMeshComponent, FWeakObjectPtr>, TSizedDefaultAllocator<32> >& GetFollowerPoseComponents() { return NativeCall<const TArray<TWeakObjectPtr<USkinnedMeshComponent, FWeakObjectPtr>, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetFollowerPoseComponents()")); }
	FName GetBoneName(int BoneIndex) { using AsaReturnType = FName; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*, int>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetBoneName(int)"), AsaReturnPointer, BoneIndex); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	int GetBoneIndex(FName BoneName) { return NativeCall<int, FName>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetBoneIndex(FName)"), BoneName); }
	void RefreshFollowerComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.RefreshFollowerComponents()")); }
	void ForceMotionVector() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.ForceMotionVector()")); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	void RefreshBoneTransforms(FActorComponentTickFunction* TickFunction) { NativeCall<void, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.RefreshBoneTransforms(FActorComponentTickFunction*)"), TickFunction); }
	void RefreshBonesAndUpdateBounds(FActorComponentTickFunction* TickFunction) { NativeCall<void, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.RefreshBonesAndUpdateBounds(FActorComponentTickFunction*)"), TickFunction); }
	bool IsMaterialSectionShown(int MaterialID, int LODIndex) { return NativeCall<bool, int, int>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.IsMaterialSectionShown(int,int)"), MaterialID, LODIndex); }
	int GetForceStreamedLOD() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetForceStreamedLOD()")); }
	void RefreshExternalMorphTargetWeights(bool bZeroOldWeights) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.RefreshExternalMorphTargetWeights(bool)"), bZeroOldWeights); }
	void SetPredictedLODLevel(int InPredictedLODLevel) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.SetPredictedLODLevel(int)"), InPredictedLODLevel); }
	UE::Math::TQuat<double>* GetBoneQuaternion(UE::Math::TQuat<double>* result, FName BoneName, EBoneSpaces::Type Space) { return NativeCall<UE::Math::TQuat<double>*, UE::Math::TQuat<double>*, FName, EBoneSpaces::Type>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetBoneQuaternion(FName,EBoneSpaces::Type)"), result, BoneName, Space); }
	void UpdateSlaveComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.UpdateSlaveComponent()")); }
	void UpdateSkinWeightOverrideBuffer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.UpdateSkinWeightOverrideBuffer()")); }
	float GetDefaultOverlayMaterialMaxDrawDistance() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetDefaultOverlayMaterialMaxDrawDistance()")); }
	UE::Math::TTransform<double>* GetDeltaTransformFromRefPose(UE::Math::TTransform<double>* result, FName BoneName, FName BaseName) { return NativeCall<UE::Math::TTransform<double>*, UE::Math::TTransform<double>*, FName, FName>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetDeltaTransformFromRefPose(FName,FName)"), result, BoneName, BaseName); }
	bool GetTwistAndSwingAngleOfDeltaRotationFromRefPose(FName BoneName, float& OutTwistAngle, float& OutSwingAngle) { return NativeCall<bool, FName, float&, float&>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetTwistAndSwingAngleOfDeltaRotationFromRefPose(FName,float&,float&)"), BoneName, OutTwistAngle, OutSwingAngle); }
	void AddFollowerPoseComponent(USkinnedMeshComponent* SkinnedMeshComponent) { NativeCall<void, USkinnedMeshComponent*>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.AddFollowerPoseComponent(USkinnedMeshComponent*)"), SkinnedMeshComponent); }
	FString* GetDetailedInfoInternal(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetDetailedInfoInternal()"), result); }
	USkinnedAsset* GetSkinnedAsset() { return NativeCall<USkinnedAsset*>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetSkinnedAsset()")); }
	void InitializeComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.InitializeComponent()")); }
	bool IsBoneHidden(int BoneIndex) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.IsBoneHidden(int)"), BoneIndex); }
	void ClearRefPoseOverride() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.ClearRefPoseOverride()")); }
	void RebuildVisibilityArray() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.RebuildVisibilityArray()")); }
	FName GetSocketBoneName(FName InSocketName) { using AsaReturnType = FName; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*, FName>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetSocketBoneName(FName)"), AsaReturnPointer, InSocketName); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	bool HasMeshDeformer(int LodIdx) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.HasMeshDeformer(int)"), LodIdx); }
	bool IsPlayingNetworkedRootMotionMontage() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.IsPlayingNetworkedRootMotionMontage()")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent._getUObject()")); }
	void UnregisterOnBoneTransformsFinalizedDelegate(const FDelegateHandle& __formal) { NativeCall<void, const FDelegateHandle&>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.UnregisterOnBoneTransformsFinalizedDelegate(FDelegateHandle&)"), __formal); }
	void UnHideBoneByName(FName BoneName) { NativeCall<void, FName>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.UnHideBoneByName(FName)"), BoneName); }
	void SendRenderDynamicData_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.SendRenderDynamicData_Concurrent()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.BeginPlay()")); }
	int GetDesiredSyncLOD() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetDesiredSyncLOD()")); }
	unsigned char ComputeMaxFirstLODIdxInAttachmentTree() { return NativeCall<unsigned char>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.ComputeMaxFirstLODIdxInAttachmentTree()")); }
	bool ShouldUseUpdateRateOptimizations() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.ShouldUseUpdateRateOptimizations()")); }
	void SetSkeletalMesh(USkeletalMesh* NewMesh, bool bReinitPose) { NativeCall<void, USkeletalMesh*, bool>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.SetSkeletalMesh(USkeletalMesh*,bool)"), NewMesh, bReinitPose); }
	void UpdateLeaderBoneMap() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.UpdateLeaderBoneMap()")); }
	int GetNumSyncLODs() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetNumSyncLODs()")); }
	UE::Math::TVector2<double>* GetVertexUV(UE::Math::TVector2<double>* result, int VertexIndex, unsigned int UVChannel) { return NativeCall<UE::Math::TVector2<double>*, UE::Math::TVector2<double>*, int, unsigned int>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetVertexUV(int,unsignedint)"), result, VertexIndex, UVChannel); }
	bool ShouldTickPose() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.ShouldTickPose()")); }
	void GetPrimitiveStats(FPrimitiveStats& PrimitiveStats) { NativeCall<void, FPrimitiveStats&>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetPrimitiveStats(FPrimitiveStats&)"), PrimitiveStats); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.OnRegister()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.Serialize(FArchive&)"), Ar); }
	int GetNumLODs() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetNumLODs()")); }
	void UpdateFollowerComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.UpdateFollowerComponent()")); }
	static bool ShouldRenderNaniteSkinnedMeshes() { return NativeCall<bool>(nullptr, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.ShouldRenderNaniteSkinnedMeshes()")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.OnUnregister()")); }
	TArray<FName, TSizedDefaultAllocator<32> >* GetCurrentSkinWeightProfileLayerNames(TArray<FName, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<FName, TSizedDefaultAllocator<32> >*, TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetCurrentSkinWeightProfileLayerNames()"), result); }
	void SetLeaderPoseComponent(USkinnedMeshComponent* NewLeaderBoneComponent, bool bForceUpdate, bool bInFollowerShouldTickPose) { NativeCall<void, USkinnedMeshComponent*, bool, bool>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.SetLeaderPoseComponent(USkinnedMeshComponent*,bool,bool)"), NewLeaderBoneComponent, bForceUpdate, bInFollowerShouldTickPose); }
	bool RequiresGameThreadEndOfFrameRecreate() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.RequiresGameThreadEndOfFrameRecreate()")); }
	const UObject* AdditionalStatObject() { return NativeCall<const UObject*>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.AdditionalStatObject()")); }
	int GetMeshDeformerMaxLOD() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetMeshDeformerMaxLOD()")); }
	int GetBestAvailableLOD() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetBestAvailableLOD()")); }
	int GetNumBones() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetNumBones()")); }
	void HideBoneByName(FName BoneName, EPhysBodyOp PhysBodyOption) { NativeCall<void, FName, EPhysBodyOp>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.HideBoneByName(FName,EPhysBodyOp)"), BoneName, PhysBodyOption); }
	void RemoveFollowerPoseComponent(USkinnedMeshComponent* SkinnedMeshComponent) { NativeCall<void, USkinnedMeshComponent*>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.RemoveFollowerPoseComponent(USkinnedMeshComponent*)"), SkinnedMeshComponent); }
	bool GetMaterialStreamingData(int MaterialIndex, FPrimitiveMaterialInfo& MaterialData) { return NativeCall<bool, int, FPrimitiveMaterialInfo&>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetMaterialStreamingData(int,FPrimitiveMaterialInfo&)"), MaterialIndex, MaterialData); }
	void PostReinitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.PostReinitProperties()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("USkinnedMeshComponent"); }
	void HideBone(int BoneIndex, EPhysBodyOp PhysBodyOption) { NativeCall<void, int, EPhysBodyOp>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.HideBone(int,EPhysBodyOp)"), BoneIndex, PhysBodyOption); }
	bool PrestreamMeshLODs(float Seconds) { return NativeCall<bool, float>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.PrestreamMeshLODs(float)"), Seconds); }
	void SetSkinnedAsset(USkinnedAsset* InSkinnedAsset) { NativeCall<void, USkinnedAsset*>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.SetSkinnedAsset(USkinnedAsset*)"), InSkinnedAsset); }
	void CreateRenderState_Concurrent(FRegisterComponentContext* Context) { NativeCall<void, FRegisterComponentContext*>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.CreateRenderState_Concurrent(FRegisterComponentContext*)"), Context); }
	bool HasMeshDeformer() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.HasMeshDeformer()")); }
	void GetResourceSizeEx(FResourceSizeEx& CumulativeResourceSize) { NativeCall<void, FResourceSizeEx&>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetResourceSizeEx(FResourceSizeEx&)"), CumulativeResourceSize); }
	bool HasAnySockets() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.HasAnySockets()")); }
	void SetCPUSkinningEnabled(bool bEnable, bool bRecreateRenderStateImmediately) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.SetCPUSkinningEnabled(bool,bool)"), bEnable, bRecreateRenderStateImmediately); }
	UE::Math::TTransform<double>* GetSocketTransform(UE::Math::TTransform<double>* result, FName InSocketName, ERelativeTransformSpace TransformSpace) { return NativeCall<UE::Math::TTransform<double>*, UE::Math::TTransform<double>*, FName, ERelativeTransformSpace>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetSocketTransform(FName,ERelativeTransformSpace)"), result, InSocketName, TransformSpace); }
	UE::Math::TVector<double>* GetBoneLocation(UE::Math::TVector<double>* result, FName BoneName, EBoneSpaces::Type Space) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, FName, EBoneSpaces::Type>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.GetBoneLocation(FName,EBoneSpaces::Type)"), result, BoneName, Space); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.PostInitProperties()")); }
	bool UpdateLODStatus_Internal(int InLeaderPoseComponentPredictedLODLevel, bool bRequestedByLeaderPoseComponent) { return NativeCall<bool, int, bool>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.UpdateLODStatus_Internal(int,bool)"), InLeaderPoseComponentPredictedLODLevel, bRequestedByLeaderPoseComponent); }
	bool HasLeaderForEndOfFrameUpdate() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.HasLeaderForEndOfFrameUpdate()")); }
	void PostInitMeshObject(FSkeletalMeshObject* __formal) { NativeCall<void, FSkeletalMeshObject*>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.PostInitMeshObject(FSkeletalMeshObject*)"), __formal); }
	bool IsMaterialSlotNameValid(FName MaterialSlotName) { return NativeCall<bool, FName>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.IsMaterialSlotNameValid(FName)"), MaterialSlotName); }
	void OnPreRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedMeshComponent.OnPreRegister()")); }
};
