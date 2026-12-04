#pragma once
#include "BulkForward.h"
#include "USkinnedMeshComponent.h"

struct UPoseableMeshComponent : public USkinnedMeshComponent
{
public:
	UPoseableMeshComponent() = delete;
	~UPoseableMeshComponent() = delete;
	UPoseableMeshComponent(const UPoseableMeshComponent&) = delete;
	UPoseableMeshComponent& operator=(const UPoseableMeshComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPoseableMeshComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPoseableMeshComponent"); }

	FBoneContainer& RequiredBonesField() { return *GetNativePointerField<FBoneContainer*>(this, ASAAPI_CACHED_FIELD("UPoseableMeshComponent.RequiredBones")); }
	bool& bNeedsRefreshTransformField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPoseableMeshComponent.bNeedsRefreshTransform")); }
	void FillComponentSpaceTransforms() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPoseableMeshComponent.FillComponentSpaceTransforms()")); }
	bool AllocateTransformData() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPoseableMeshComponent.AllocateTransformData()")); }
	void RefreshBoneTransforms(FActorComponentTickFunction* TickFunction) { NativeCall<void, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UPoseableMeshComponent.RefreshBoneTransforms(FActorComponentTickFunction*)"), TickFunction); }
	bool ShouldUpdateTransform(bool bLODHasChanged) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("UPoseableMeshComponent.ShouldUpdateTransform(bool)"), bLODHasChanged); }
	UE::Math::TTransform<double>* GetBoneTransformByName(UE::Math::TTransform<double>* result, FName BoneName, EBoneSpaces::Type BoneSpace) { return NativeCall<UE::Math::TTransform<double>*, UE::Math::TTransform<double>*, FName, EBoneSpaces::Type>(this, ASAAPI_CACHED_FUNCTION("UPoseableMeshComponent.GetBoneTransformByName(FName,EBoneSpaces::Type)"), result, BoneName, BoneSpace); }
};
