#pragma once
#include "BulkForward.h"
#include "USkinnedMeshComponent.h"

struct UInstancedSkinnedMeshComponent : public USkinnedMeshComponent
{
public:
	UInstancedSkinnedMeshComponent() = delete;
	~UInstancedSkinnedMeshComponent() = delete;
	UInstancedSkinnedMeshComponent(const UInstancedSkinnedMeshComponent&) = delete;
	UInstancedSkinnedMeshComponent& operator=(const UInstancedSkinnedMeshComponent&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UInstancedSkinnedMeshComponent"); }

	int& NumCustomDataFloatsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UInstancedSkinnedMeshComponent.NumCustomDataFloats")); }
	TArray<float, TSizedDefaultAllocator<32> >& InstanceCustomDataField() { return *GetNativePointerField<TArray<float, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UInstancedSkinnedMeshComponent.InstanceCustomData")); }
	float& AnimationMinScreenSizeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UInstancedSkinnedMeshComponent.AnimationMinScreenSize")); }
	int& InstanceMinDrawDistanceField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UInstancedSkinnedMeshComponent.InstanceMinDrawDistance")); }
	int& InstanceStartCullDistanceField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UInstancedSkinnedMeshComponent.InstanceStartCullDistance")); }
	int& InstanceEndCullDistanceField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UInstancedSkinnedMeshComponent.InstanceEndCullDistance")); }
	bool& bIsInstanceDataGPUOnlyField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UInstancedSkinnedMeshComponent.bIsInstanceDataGPUOnly")); }
	bool& bHasPreviousTransformsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UInstancedSkinnedMeshComponent.bHasPreviousTransforms")); }
	bool& bForceAnimateSocketsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UInstancedSkinnedMeshComponent.bForceAnimateSockets")); }
	int& NumInstancesGPUOnlyField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UInstancedSkinnedMeshComponent.NumInstancesGPUOnly")); }
	bool& bIsInstanceDataApplyCompletedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UInstancedSkinnedMeshComponent.bIsInstanceDataApplyCompleted")); }
	FInstanceDataManager& InstanceDataManagerField() { return *GetNativePointerField<FInstanceDataManager*>(this, ASAAPI_CACHED_FIELD("UInstancedSkinnedMeshComponent.InstanceDataManager")); }
	int& NumDirtyBoneAttachmentBindingsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UInstancedSkinnedMeshComponent.NumDirtyBoneAttachmentBindings")); }
	BitFieldValue<bool, unsigned char> bInheritPerInstanceData() { return { this, ASAAPI_CACHED_BITFIELD("UInstancedSkinnedMeshComponent.bInheritPerInstanceData")}; }
	BitFieldValue<bool, unsigned char> bUseGpuLodSelection() { return { this, ASAAPI_CACHED_BITFIELD("UInstancedSkinnedMeshComponent.bUseGpuLodSelection")}; }
	BitFieldValue<bool, unsigned char> bDisableCollision() { return { this, ASAAPI_CACHED_BITFIELD("UInstancedSkinnedMeshComponent.bDisableCollision")}; }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.CreateSceneProxy()")); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	void RefreshBoneTransforms(FActorComponentTickFunction* TickFunction) { NativeCall<void, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.RefreshBoneTransforms(FActorComponentTickFunction*)"), TickFunction); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.OnRegister()")); }
	void SetInstanceDataGPUOnly(bool bInInstancesGPUOnly) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.SetInstanceDataGPUOnly(bool)"), bInInstancesGPUOnly); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.BeginDestroy()")); }
	void LoadBoneAttachments(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.LoadBoneAttachments(FArchive&)"), Ar); }
	bool LineTraceComponent(FHitResult& OutHit, UE::Math::TVector<double>* Start, UE::Math::TVector<double>* End, const FCollisionQueryParams& Params) { if (!Start) throw std::invalid_argument("Null native value parameter"); if (!End) throw std::invalid_argument("Null native value parameter"); return NativeCall<bool, FHitResult &, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >, const FCollisionQueryParams &>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.LineTraceComponent(FHitResult&,UE::Math::TVector<double>,UE::Math::TVector<double>,FCollisionQueryParams&)"), OutHit, *Start, *End, Params); }
	void SendRenderInstanceData_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.SendRenderInstanceData_Concurrent()")); }
	bool IsHLODRelevant() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.IsHLODRelevant()")); }
	FBodyInstance* GetBodyInstance(FName BoneName, bool bGetWelded, int Index) { return NativeCall<FBodyInstance*, FName, bool, int>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.GetBodyInstance(FName,bool,int)"), BoneName, bGetWelded, Index); }
	bool ShouldCreatePhysicsState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.ShouldCreatePhysicsState()")); }
	void OnActorEnableCollisionChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.OnActorEnableCollisionChanged()")); }
	void OnDestroyPhysicsState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.OnDestroyPhysicsState()")); }
	void SaveBoneAttachments(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.SaveBoneAttachments(FArchive&)"), Ar); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.PostLoad()")); }
	void CreateAllInstanceBodies() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.CreateAllInstanceBodies()")); }
	bool CanEditSimulatePhysics() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.CanEditSimulatePhysics()")); }
	void BuildMergedBodySetup() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.BuildMergedBodySetup()")); }
	void FlushBoneAttachmentSockets() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.FlushBoneAttachmentSockets()")); }
	void DestroyRenderState_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.DestroyRenderState_Concurrent()")); }
	void SetNumCustomDataFloats(int InNumCustomDataFloats) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.SetNumCustomDataFloats(int)"), InNumCustomDataFloats); }
	void RecreateInstanceBody(int InstanceBodyIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.RecreateInstanceBody(int)"), InstanceBodyIndex); }
	void MarkBoneAttachmentBindingDirty(int InstanceIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.MarkBoneAttachmentBindingDirty(int)"), InstanceIndex); }
	void CreateRenderState_Concurrent(FRegisterComponentContext* Context) { NativeCall<void, FRegisterComponentContext*>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.CreateRenderState_Concurrent(FRegisterComponentContext*)"), Context); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UInstancedSkinnedMeshComponent"); }
	bool RemoveInstanceInternal(int InstanceIndex, bool bInstanceAlreadyRemoved) { return NativeCall<bool, int, bool>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.RemoveInstanceInternal(int,bool)"), InstanceIndex, bInstanceAlreadyRemoved); }
	void SetCullDistances(int StartCullDistance, int EndCullDistance) { NativeCall<void, int, int>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.SetCullDistances(int,int)"), StartCullDistance, EndCullDistance); }
	void SetHasPerInstancePrevTransforms(bool bInHasPreviousTransforms) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.SetHasPerInstancePrevTransforms(bool)"), bInHasPreviousTransforms); }
	void OptimizeInstanceData(bool bShouldRetainIdMap) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.OptimizeInstanceData(bool)"), bShouldRetainIdMap); }
	void SetAnimationMinScreenSize(float InAnimationMinScreenSize) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.SetAnimationMinScreenSize(float)"), InAnimationMinScreenSize); }
	void OnCreatePhysicsState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.OnCreatePhysicsState()")); }
	int GetInstanceCount() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.GetInstanceCount()")); }
	void ClearInstances() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.ClearInstances()")); }
	void ResetBoneAttachmentDirtyState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.ResetBoneAttachmentDirtyState()")); }
	void SetNumGPUInstances(int InCount) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.SetNumGPUInstances(int)"), InCount); }
	UBodySetup* GetBodySetup() { return NativeCall<UBodySetup*>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.GetBodySetup()")); }
	void ReleaseBoneAttachmentSocket(int SocketIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.ReleaseBoneAttachmentSocket(int)"), SocketIndex); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.Serialize(FArchive&)"), Ar); }
	void ApplyInheritedPerInstanceData(const UInstancedSkinnedMeshComponent* InArchetype) { NativeCall<void, const UInstancedSkinnedMeshComponent*>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.ApplyInheritedPerInstanceData(UInstancedSkinnedMeshComponent*)"), InArchetype); }
	void SetTransformProvider(UTransformProviderData* InTransformProvider) { NativeCall<void, UTransformProviderData*>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.SetTransformProvider(UTransformProviderData*)"), InTransformProvider); }
	int AcquireBoneAttachmentSocket(UInstancedSkinnedMeshComponent* Parent, FName SocketName, bool bDeferResolve) { return NativeCall<int, UInstancedSkinnedMeshComponent*, FName, bool>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.AcquireBoneAttachmentSocket(UInstancedSkinnedMeshComponent*,FName,bool)"), Parent, SocketName, bDeferResolve); }
	UTransformProviderData* GetTransformProvider() { return NativeCall<UTransformProviderData*>(this, ASAAPI_CACHED_FUNCTION("UInstancedSkinnedMeshComponent.GetTransformProvider()")); }
};
