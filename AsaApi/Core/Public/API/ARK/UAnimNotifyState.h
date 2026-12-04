#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

struct UAnimNotifyState : public UObject
{
public:
	UAnimNotifyState() = delete;
	~UAnimNotifyState() = delete;
	UAnimNotifyState(const UAnimNotifyState&) = delete;
	UAnimNotifyState& operator=(const UAnimNotifyState&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UAnimNotifyState"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UAnimNotifyState"); }
	bool& bIsNativeBranchingPointField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UAnimNotifyState.bIsNativeBranchingPoint")); }
	unsigned char& NotifyStateBehaviorFlagsField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("UAnimNotifyState.NotifyStateBehaviorFlags")); }
	bool& bIgnoreOnDediServerField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UAnimNotifyState.bIgnoreOnDediServer")); }
	int& LODThresholdField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UAnimNotifyState.LODThreshold")); }
	bool& bCanClobberEventReferenceField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UAnimNotifyState.bCanClobberEventReference")); }
	void BranchingPointNotifyTick(FBranchingPointNotifyPayload& BranchingPointPayload, float FrameDeltaTime) { NativeCall<void, FBranchingPointNotifyPayload&, float>(this, ASAAPI_CACHED_FUNCTION("UAnimNotifyState.BranchingPointNotifyTick(FBranchingPointNotifyPayload&,float)"), BranchingPointPayload, FrameDeltaTime); }
	FString* GetNotifyName_Implementation(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UAnimNotifyState.GetNotifyName_Implementation()"), result); }
	bool Received_NotifyBegin(USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, float TotalDuration, const FAnimNotifyEventReference& EventReference) { return NativeCall<bool, USkeletalMeshComponent*, UAnimSequenceBase*, float, const FAnimNotifyEventReference&>(this, ASAAPI_CACHED_FUNCTION("UAnimNotifyState.Received_NotifyBegin(USkeletalMeshComponent*,UAnimSequenceBase*,float,FAnimNotifyEventReference&)"), MeshComp, Animation, TotalDuration, EventReference); }
	float GetDefaultTriggerWeightThreshold_Implementation() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UAnimNotifyState.GetDefaultTriggerWeightThreshold_Implementation()")); }
	void NotifyBegin(USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, float TotalDuration, const FAnimNotifyEventReference& EventReference) { NativeCall<void, USkeletalMeshComponent*, UAnimSequenceBase*, float, const FAnimNotifyEventReference&>(this, ASAAPI_CACHED_FUNCTION("UAnimNotifyState.NotifyBegin(USkeletalMeshComponent*,UAnimSequenceBase*,float,FAnimNotifyEventReference&)"), MeshComp, Animation, TotalDuration, EventReference); }
	void NotifyTick(USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, float FrameDeltaTime, const FAnimNotifyEventReference& EventReference) { NativeCall<void, USkeletalMeshComponent*, UAnimSequenceBase*, float, const FAnimNotifyEventReference&>(this, ASAAPI_CACHED_FUNCTION("UAnimNotifyState.NotifyTick(USkeletalMeshComponent*,UAnimSequenceBase*,float,FAnimNotifyEventReference&)"), MeshComp, Animation, FrameDeltaTime, EventReference); }
	FString* GetEditorComment(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UAnimNotifyState.GetEditorComment()"), result); }
	void BranchingPointNotifyEnd(FBranchingPointNotifyPayload& BranchingPointPayload) { NativeCall<void, FBranchingPointNotifyPayload&>(this, ASAAPI_CACHED_FUNCTION("UAnimNotifyState.BranchingPointNotifyEnd(FBranchingPointNotifyPayload&)"), BranchingPointPayload); }
	bool Received_NotifyTick(USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, float FrameDeltaTime, const FAnimNotifyEventReference& EventReference) { return NativeCall<bool, USkeletalMeshComponent*, UAnimSequenceBase*, float, const FAnimNotifyEventReference&>(this, ASAAPI_CACHED_FUNCTION("UAnimNotifyState.Received_NotifyTick(USkeletalMeshComponent*,UAnimSequenceBase*,float,FAnimNotifyEventReference&)"), MeshComp, Animation, FrameDeltaTime, EventReference); }
	void BranchingPointNotifyBegin(FBranchingPointNotifyPayload& BranchingPointPayload) { NativeCall<void, FBranchingPointNotifyPayload&>(this, ASAAPI_CACHED_FUNCTION("UAnimNotifyState.BranchingPointNotifyBegin(FBranchingPointNotifyPayload&)"), BranchingPointPayload); }
	bool Received_NotifyEnd(USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, const FAnimNotifyEventReference& EventReference) { return NativeCall<bool, USkeletalMeshComponent*, UAnimSequenceBase*, const FAnimNotifyEventReference&>(this, ASAAPI_CACHED_FUNCTION("UAnimNotifyState.Received_NotifyEnd(USkeletalMeshComponent*,UAnimSequenceBase*,FAnimNotifyEventReference&)"), MeshComp, Animation, EventReference); }
	void NotifyEnd(USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, const FAnimNotifyEventReference& EventReference) { NativeCall<void, USkeletalMeshComponent*, UAnimSequenceBase*, const FAnimNotifyEventReference&>(this, ASAAPI_CACHED_FUNCTION("UAnimNotifyState.NotifyEnd(USkeletalMeshComponent*,UAnimSequenceBase*,FAnimNotifyEventReference&)"), MeshComp, Animation, EventReference); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UAnimNotifyState.PostLoad()")); }
};
