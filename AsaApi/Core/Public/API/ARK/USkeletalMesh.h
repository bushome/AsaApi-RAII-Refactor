#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include <API/UE/Math/BoxSphereBounds.h>
#include "USkinnedAsset.h"

struct USkeletalMesh : public USkinnedAsset
{
public:
	USkeletalMesh() = delete;
	~USkeletalMesh() = delete;
	USkeletalMesh(const USkeletalMesh&) = delete;
	USkeletalMesh& operator=(const USkeletalMesh&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("USkeletalMesh"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("USkeletalMesh"); }
	UE::Math::TBoxSphereBounds<double, double>& ImportedBoundsField() { return *GetNativePointerField<UE::Math::TBoxSphereBounds<double, double>*>(this, ASAAPI_CACHED_FIELD("USkeletalMesh.ImportedBounds")); }
	UE::Math::TBoxSphereBounds<double, double>& ExtendedBoundsField() { return *GetNativePointerField<UE::Math::TBoxSphereBounds<double, double>*>(this, ASAAPI_CACHED_FIELD("USkeletalMesh.ExtendedBounds")); }
	UE::Math::TVector<double>& PositiveBoundsExtensionField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("USkeletalMesh.PositiveBoundsExtension")); }
	UE::Math::TVector<double>& NegativeBoundsExtensionField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("USkeletalMesh.NegativeBoundsExtension")); }
	FPerQualityLevelInt& MinQualityLevelLODField() { return *GetNativePointerField<FPerQualityLevelInt*>(this, ASAAPI_CACHED_FIELD("USkeletalMesh.MinQualityLevelLOD")); }
	FPerPlatformInt& MinLodField() { return *GetNativePointerField<FPerPlatformInt*>(this, ASAAPI_CACHED_FIELD("USkeletalMesh.MinLod")); }
	FPerPlatformBool& DisableBelowMinLodStrippingField() { return *GetNativePointerField<FPerPlatformBool*>(this, ASAAPI_CACHED_FIELD("USkeletalMesh.DisableBelowMinLodStripping")); }
	int& RayTracingMinLODField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USkeletalMesh.RayTracingMinLOD")); }
	FRenderCommandFence& ReleaseResourcesFenceField() { return *GetNativePointerField<FRenderCommandFence*>(this, ASAAPI_CACHED_FIELD("USkeletalMesh.ReleaseResourcesFence")); }
	FReferenceSkeleton& RefSkeletonField() { return *GetNativePointerField<FReferenceSkeleton*>(this, ASAAPI_CACHED_FIELD("USkeletalMesh.RefSkeleton")); }
	int& PostProcessAnimBPLODThresholdField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USkeletalMesh.PostProcessAnimBPLODThreshold")); }
	FSkeletalMeshSamplingInfo& SamplingInfoField() { return *GetNativePointerField<FSkeletalMeshSamplingInfo*>(this, ASAAPI_CACHED_FIELD("USkeletalMesh.SamplingInfo")); }
	float& OverlayMaterialMaxDrawDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMesh.OverlayMaterialMaxDrawDistance")); }
	UE::Math::TVector<double>& ItemSlotAttachmentScaleMultiplierField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("USkeletalMesh.ItemSlotAttachmentScaleMultiplier")); }
	FName& CloseToGroundBoneNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("USkeletalMesh.CloseToGroundBoneName")); }
	FName& CloseToGroundOppositeBoneNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("USkeletalMesh.CloseToGroundOppositeBoneName")); }
	float& DefaultTraceLengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMesh.DefaultTraceLength")); }
	float& TraceStartOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMesh.TraceStartOffset")); }
	float& InterpolationSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMesh.InterpolationSpeed")); }
	float& InterpolationSpeedUpwardField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMesh.InterpolationSpeedUpward")); }
	float& CachedInitialSphereRadiusBoundsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMesh.CachedInitialSphereRadiusBounds")); }
	int& ConsoleDropLODNewTriangleCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USkeletalMesh.ConsoleDropLODNewTriangleCount")); }
	FPerPlatformBool& bRemovingLOD0FromCookField() { return *GetNativePointerField<FPerPlatformBool*>(this, ASAAPI_CACHED_FIELD("USkeletalMesh.bRemovingLOD0FromCook")); }
	BitFieldValue<bool, unsigned char> bUseFullPrecisionUVs_DEPRECATED() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMesh.bUseFullPrecisionUVs_DEPRECATED")}; }
	BitFieldValue<bool, unsigned char> bUseHighPrecisionTangentBasis_DEPRECATED() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMesh.bUseHighPrecisionTangentBasis_DEPRECATED")}; }
	BitFieldValue<bool, unsigned char> bHasVertexColors() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMesh.bHasVertexColors")}; }
	BitFieldValue<bool, unsigned char> bHasActiveClothingAssets() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMesh.bHasActiveClothingAssets")}; }
	BitFieldValue<bool, unsigned char> bEnablePerPolyCollision() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMesh.bEnablePerPolyCollision")}; }
	BitFieldValue<bool, unsigned char> bForceAllowCPUAcccess() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMesh.bForceAllowCPUAcccess")}; }
	BitFieldValue<bool, unsigned char> bSupportRayTracing() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMesh.bSupportRayTracing")}; }
	BitFieldValue<bool, unsigned __int32> bIgnoreMasterPoseLODs() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMesh.bIgnoreMasterPoseLODs")}; }
	BitFieldValue<bool, unsigned __int32> bAllowParallelAnimations() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMesh.bAllowParallelAnimations")}; }
	BitFieldValue<bool, unsigned __int32> bAllowLODStreaming() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMesh.bAllowLODStreaming")}; }
	BitFieldValue<bool, unsigned __int32> bFullLODStreaming() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMesh.bFullLODStreaming")}; }
	BitFieldValue<bool, unsigned __int32> bCookRemoveLOD0() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMesh.bCookRemoveLOD0")}; }
	BitFieldValue<bool, unsigned __int32> bPreventLODStreamingOnWindows() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMesh.bPreventLODStreamingOnWindows")}; }
	bool HasActiveClothingAssets() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.HasActiveClothingAssets()")); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.PostInitProperties()")); }
	bool IsMinLodQualityLevelEnable() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.IsMinLodQualityLevelEnable()")); }
	USkeletalMeshSocket* GetSocketByIndex(int Index) { return NativeCall<USkeletalMeshSocket*, int>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.GetSocketByIndex(int)"), Index); }
	void GetPreloadDependencies(TArray<UObject*, TSizedDefaultAllocator<32> >& OutDeps) { NativeCall<void, TArray<UObject*, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.GetPreloadDependencies(TArray<UObject*,TSizedDefaultAllocator<32>>&)"), OutDeps); }
	void AllocateResourceForRendering() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.AllocateResourceForRendering()")); }
	void CalculateExtendedBounds() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.CalculateExtendedBounds()")); }
	int GetDefaultMinLod() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.GetDefaultMinLod()")); }
	float GetOverlayMaterialMaxDrawDistance() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.GetOverlayMaterialMaxDrawDistance()")); }
	void BeginPostLoadInternal(FSkinnedAssetPostLoadContext& Context) { NativeCall<void, FSkinnedAssetPostLoadContext&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.BeginPostLoadInternal(FSkinnedAssetPostLoadContext&)"), Context); }
	bool NeedCPUData(int LODIndex) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.NeedCPUData(int)"), LODIndex); }
	UMeshDeformer* GetDefaultMeshDeformer() { return NativeCall<UMeshDeformer*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.GetDefaultMeshDeformer()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.Serialize(FArchive&)"), Ar); }
	bool DoesMipDataExist(int MipIndex) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.DoesMipDataExist(int)"), MipIndex); }
	int GetRayTracingMinLOD() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.GetRayTracingMinLOD()")); }
	void GetResourceSizeEx(FResourceSizeEx& CumulativeResourceSize) { NativeCall<void, FResourceSizeEx&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.GetResourceSizeEx(FResourceSizeEx&)"), CumulativeResourceSize); }
	bool IsMaterialUsed(int MaterialIndex) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.IsMaterialUsed(int)"), MaterialIndex); }
	void InitMorphTargets(bool bInKeepEmptyMorphTargets) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.InitMorphTargets(bool)"), bInKeepEmptyMorphTargets); }
	void SetSkeleton(USkeleton* InSkeleton) { NativeCall<void, USkeleton*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.SetSkeleton(USkeleton*)"), InSkeleton); }
	int GetClothingAssetIndex(const FGuid& InAssetGuid) { return NativeCall<int, const FGuid&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.GetClothingAssetIndex(FGuid&)"), InAssetGuid); }
	int CalcCumulativeLODSize(int NumLODs) { return NativeCall<int, int>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.CalcCumulativeLODSize(int)"), NumLODs); }
	FSkinWeightProfilesData* GetSkinWeightProfilesData(int LODIndex) { return NativeCall<FSkinWeightProfilesData*, int>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.GetSkinWeightProfilesData(int)"), LODIndex); }
	bool StreamOut(int NewMipCount) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.StreamOut(int)"), NewMipCount); }
	FString* GetAsyncPropertyName(FString* result, unsigned __int64 Property) { return NativeCall<FString*, FString*, unsigned __int64>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.GetAsyncPropertyName(unsigned__int64)"), result, Property); }
	void SetSkinWeightProfilesData(int LODIndex, FSkinWeightProfilesData& SkinWeightProfilesData) { NativeCall<void, int, FSkinWeightProfilesData&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.SetSkinWeightProfilesData(int,FSkinWeightProfilesData&)"), LODIndex, SkinWeightProfilesData); }
	FSkeletalMeshRenderData* GetResourceForRendering() { return NativeCall<FSkeletalMeshRenderData*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.GetResourceForRendering()")); }
	UMorphTarget* FindMorphTargetAndIndex(FName MorphTargetName, int& OutIndex) { return NativeCall<UMorphTarget*, FName, int&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.FindMorphTargetAndIndex(FName,int&)"), MorphTargetName, OutIndex); }
	bool ShouldEvaluatePostProcessAnimGraph(int LODLevel) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.ShouldEvaluatePostProcessAnimGraph(int)"), LODLevel); }
	int GetPlatformMinLODIdx(const ITargetPlatform* TargetPlatform) { return NativeCall<int, const ITargetPlatform*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.GetPlatformMinLODIdx(ITargetPlatform*)"), TargetPlatform); }
	void SetNumSourceModels(int InNumSourceModels) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.SetNumSourceModels(int)"), InNumSourceModels); }
	void ReleaseResources() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.ReleaseResources()")); }
	bool GetSupportRayTracing() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.GetSupportRayTracing()")); }
	void InitResources() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.InitResources()")); }
	void CalculateInvRefMatrices() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.CalculateInvRefMatrices()")); }
	int GetPostProcessAnimGraphLODThreshold() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.GetPostProcessAnimGraphLODThreshold()")); }
	unsigned int GetMipIoFilenameHash(int MipIndex) { return NativeCall<unsigned int, int>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.GetMipIoFilenameHash(int)"), MipIndex); }
	const FPerPlatformInt& GetMinLod() { return NativeCall<const FPerPlatformInt&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.GetMinLod()")); }
	UPhysicsAsset* GetShadowPhysicsAsset() { return NativeCall<UPhysicsAsset*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.GetShadowPhysicsAsset()")); }
	int GetLODNum() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.GetLODNum()")); }
	USkeletalMeshSocket* FindSocket(FName InSocketName) { return NativeCall<USkeletalMeshSocket*, FName>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.FindSocket(FName)"), InSocketName); }
	bool HasHalfEdgeBuffer(int LODIndex) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.HasHalfEdgeBuffer(int)"), LODIndex); }
	const FMeshUVChannelInfo* GetUVChannelData(int MaterialIndex) { return NativeCall<const FMeshUVChannelInfo*, int>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.GetUVChannelData(int)"), MaterialIndex); }
	void FinishPostLoadInternal(FSkinnedAssetPostLoadContext& Context) { NativeCall<void, FSkinnedAssetPostLoadContext&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.FinishPostLoadInternal(FSkinnedAssetPostLoadContext&)"), Context); }
	bool GetHasVertexColors() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.GetHasVertexColors()")); }
	UMaterialInterface* GetOverlayMaterial() { return NativeCall<UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.GetOverlayMaterial()")); }
	FString* GetDesc(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.GetDesc()"), result); }
	FSkeletalMeshSourceModel& AddSourceModel(bool bAutoGenerated) { return NativeCall<FSkeletalMeshSourceModel&, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.AddSourceModel(bool)"), bAutoGenerated); }
	UE::Math::TBoxSphereBounds<double, double>* GetImportedBounds(UE::Math::TBoxSphereBounds<double, double>* result) { return NativeCall<UE::Math::TBoxSphereBounds<double, double>*, UE::Math::TBoxSphereBounds<double, double>*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.GetImportedBounds()"), result); }
	UMeshDeformerCollection* GetTargetMeshDeformers() { return NativeCall<UMeshDeformerCollection*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.GetTargetMeshDeformers()")); }
	UE::Math::TBoxSphereBounds<double, double>* GetBounds(UE::Math::TBoxSphereBounds<double, double>* result) { return NativeCall<UE::Math::TBoxSphereBounds<double, double>*, UE::Math::TBoxSphereBounds<double, double>*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.GetBounds()"), result); }
	void ExecutePostLoadInternal(FSkinnedAssetPostLoadContext& Context) { NativeCall<void, FSkinnedAssetPostLoadContext&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.ExecutePostLoadInternal(FSkinnedAssetPostLoadContext&)"), Context); }
	void RebuildSocketMap() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.RebuildSocketMap()")); }
	int NumSockets() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.NumSockets()")); }
	bool IsReadyForFinishDestroy() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.IsReadyForFinishDestroy()")); }
	bool StreamIn(int NewMipCount, bool bHighPrio) { return NativeCall<bool, int, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.StreamIn(int,bool)"), NewMipCount, bHighPrio); }
	int GetMinLodIdx(bool bForceLowestLODIdx) { return NativeCall<int, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.GetMinLodIdx(bool)"), bForceLowestLODIdx); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.BeginDestroy()")); }
	int GetNumSourceModels() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.GetNumSourceModels()")); }
	const FPerPlatformBool& GetDisableBelowMinLodStripping() { return NativeCall<const FPerPlatformBool&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.GetDisableBelowMinLodStripping()")); }
	void SetRefSkeleton(const FReferenceSkeleton& InRefSkeleton) { NativeCall<void, const FReferenceSkeleton&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.SetRefSkeleton(FReferenceSkeleton&)"), InRefSkeleton); }
	bool HasPendingRenderResourceInitialization() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.HasPendingRenderResourceInitialization()")); }
	UPhysicsAsset* GetPhysicsAsset() { return NativeCall<UPhysicsAsset*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.GetPhysicsAsset()")); }
	static void OnLodStrippingQualityLevelChanged(IConsoleVariable* Variable) { NativeCall<void, IConsoleVariable*>(nullptr, ASAAPI_CACHED_FUNCTION("USkeletalMesh.OnLodStrippingQualityLevelChanged(IConsoleVariable*)"), Variable); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.PostLoad()")); }
	bool IsPostLoadThreadSafe() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.IsPostLoadThreadSafe()")); }
	void SetImportedBounds(const UE::Math::TBoxSphereBounds<double, double>& InBounds) { NativeCall<void, const UE::Math::TBoxSphereBounds<double, double>&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.SetImportedBounds(UE::Math::TBoxSphereBounds<double,double>&)"), InBounds); }
	FSkeletalMeshLODInfo& AddLODInfo() { return NativeCall<FSkeletalMeshLODInfo&>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.AddLODInfo()")); }
	bool IsValidLODIndex(int Index) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.IsValidLODIndex(int)"), Index); }
	UMorphTarget* FindMorphTarget(FName MorphTargetName) { return NativeCall<UMorphTarget*, FName>(this, ASAAPI_CACHED_FUNCTION("USkeletalMesh.FindMorphTarget(FName)"), MorphTargetName); }
};
