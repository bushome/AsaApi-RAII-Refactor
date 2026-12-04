#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include <API/UE/Math/BoxSphereBounds.h>
#include "UStreamableRenderAsset.h"

class USkinnedAsset : public UStreamableRenderAsset
{
public:
	USkinnedAsset() = delete;
	~USkinnedAsset() = delete;
	USkinnedAsset(const USkinnedAsset&) = delete;
	USkinnedAsset& operator=(const USkinnedAsset&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("USkinnedAsset"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("USkinnedAsset"); }
	UE::Math::TRotator<double>& RotOffsetField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("USkinnedAsset.RotOffset")); }
	UE::Math::TRotator<double>& ItemSlotAttachmentRotOffsetField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("USkinnedAsset.ItemSlotAttachmentRotOffset")); }
	UE::Math::TVector<double>& LocOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("USkinnedAsset.LocOffset")); }
	UE::Math::TVector<double>& ScaleMultiplierField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("USkinnedAsset.ScaleMultiplier")); }
	UE::Math::TVector<double>& ItemSlotAttachmentLocOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("USkinnedAsset.ItemSlotAttachmentLocOffset")); }
	void ExecutePostLoadInternal(FSkinnedAssetPostLoadContext& Context) { NativeCall<void, FSkinnedAssetPostLoadContext&>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.ExecutePostLoadInternal(FSkinnedAssetPostLoadContext&)"), Context); }
	UE::Math::TBoxSphereBounds<double, double>* GetBounds(UE::Math::TBoxSphereBounds<double, double>* result) { return NativeCall<UE::Math::TBoxSphereBounds<double, double>*, UE::Math::TBoxSphereBounds<double, double>*>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.GetBounds()"), result); }
	void SetSkinWeightProfilesData(int LODIndex, FSkinWeightProfilesData& SkinWeightProfilesData) { NativeCall<void, int, FSkinWeightProfilesData&>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.SetSkinWeightProfilesData(int,FSkinWeightProfilesData&)"), LODIndex, SkinWeightProfilesData); }
	FSkeletalMeshRenderData* GetResourceForRendering() { return NativeCall<FSkeletalMeshRenderData*>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.GetResourceForRendering()")); }
	FString* GetAsyncPropertyName(FString* result, unsigned __int64 Property) { return NativeCall<FString*, FString*, unsigned __int64>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.GetAsyncPropertyName(unsigned__int64)"), result, Property); }
	int GetMinLodIdx(bool bForceLowestLODIdx) { return NativeCall<int, bool>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.GetMinLodIdx(bool)"), bForceLowestLODIdx); }
	UMeshDeformerCollection* GetTargetMeshDeformers() { return NativeCall<UMeshDeformerCollection*>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.GetTargetMeshDeformers()")); }
	bool GetHasVertexColors() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.GetHasVertexColors()")); }
	void FinishPostLoadInternal(FSkinnedAssetPostLoadContext& Context) { NativeCall<void, FSkinnedAssetPostLoadContext&>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.FinishPostLoadInternal(FSkinnedAssetPostLoadContext&)"), Context); }
	bool GetSupportRayTracing() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.GetSupportRayTracing()")); }
	UPhysicsAsset* GetShadowPhysicsAsset() { return NativeCall<UPhysicsAsset*>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.GetShadowPhysicsAsset()")); }
	const FPerPlatformInt& GetMinLod() { return NativeCall<const FPerPlatformInt&>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.GetMinLod()")); }
	void SetSkeleton(USkeleton* InSkeleton) { NativeCall<void, USkeleton*>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.SetSkeleton(USkeleton*)"), InSkeleton); }
	void UpdateUVChannelData(bool bRebuildAll) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.UpdateUVChannelData(bool)"), bRebuildAll); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.PostLoad()")); }
	UPhysicsAsset* GetPhysicsAsset() { return NativeCall<UPhysicsAsset*>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.GetPhysicsAsset()")); }
	UMorphTarget* FindMorphTarget(FName MorphTargetName) { return NativeCall<UMorphTarget*, FName>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.FindMorphTarget(FName)"), MorphTargetName); }
	bool IsValidLODIndex(int Index) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.IsValidLODIndex(int)"), Index); }
	const FPerPlatformBool& GetDisableBelowMinLodStripping() { return NativeCall<const FPerPlatformBool&>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.GetDisableBelowMinLodStripping()")); }
	int GetNumMaterials() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.GetNumMaterials()")); }
	bool IsMaterialUsed(int MaterialIndex) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.IsMaterialUsed(int)"), MaterialIndex); }
	int GetRayTracingMinLOD() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.GetRayTracingMinLOD()")); }
	bool IsValidMaterialIndex(int Index) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.IsValidMaterialIndex(int)"), Index); }
	int GetDefaultMinLod() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.GetDefaultMinLod()")); }
	void BeginPostLoadInternal(FSkinnedAssetPostLoadContext& Context) { NativeCall<void, FSkinnedAssetPostLoadContext&>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.BeginPostLoadInternal(FSkinnedAssetPostLoadContext&)"), Context); }
	float GetOverlayMaterialMaxDrawDistance() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.GetOverlayMaterialMaxDrawDistance()")); }
	FSkinWeightProfilesData* GetSkinWeightProfilesData(int LODIndex) { return NativeCall<FSkinWeightProfilesData*, int>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.GetSkinWeightProfilesData(int)"), LODIndex); }
	bool IsMinLodQualityLevelEnable() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.IsMinLodQualityLevelEnable()")); }
	bool NeedCPUData(int LODIndex) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.NeedCPUData(int)"), LODIndex); }
	UMeshDeformer* GetDefaultMeshDeformer() { return NativeCall<UMeshDeformer*>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.GetDefaultMeshDeformer()")); }
	FString* GetDetailedInfoInternal(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.GetDetailedInfoInternal()"), result); }
	USkeletalMeshSocket* FindSocket(FName InSocketName) { return NativeCall<USkeletalMeshSocket*, FName>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.FindSocket(FName)"), InSocketName); }
	int GetLODNum() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.GetLODNum()")); }
	UMaterialInterface* GetOverlayMaterial() { return NativeCall<UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.GetOverlayMaterial()")); }
	const FMeshUVChannelInfo* GetUVChannelData(int MaterialIndex) { return NativeCall<const FMeshUVChannelInfo*, int>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.GetUVChannelData(int)"), MaterialIndex); }
	bool HasHalfEdgeBuffer(int LODIndex) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.HasHalfEdgeBuffer(int)"), LODIndex); }
	int GetPlatformMinLODIdx(const ITargetPlatform* TargetPlatform) { return NativeCall<int, const ITargetPlatform*>(this, ASAAPI_CACHED_FUNCTION("USkinnedAsset.GetPlatformMinLODIdx(ITargetPlatform*)"), TargetPlatform); }
};
