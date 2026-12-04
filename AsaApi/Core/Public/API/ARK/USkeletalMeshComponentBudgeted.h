#pragma once
#include "BulkForward.h"
#include "USkeletalMeshComponent.h"

struct USkeletalMeshComponentBudgeted : public USkeletalMeshComponent
{
public:
	USkeletalMeshComponentBudgeted() = delete;
	~USkeletalMeshComponentBudgeted() = delete;
	USkeletalMeshComponentBudgeted(const USkeletalMeshComponentBudgeted&) = delete;
	USkeletalMeshComponentBudgeted& operator=(const USkeletalMeshComponentBudgeted&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("USkeletalMeshComponentBudgeted"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("USkeletalMeshComponentBudgeted"); }

	IAnimationBudgetAllocator*& AnimationBudgetAllocatorField() { return *GetNativePointerField<IAnimationBudgetAllocator**>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponentBudgeted.AnimationBudgetAllocator")); }
	int& AnimationBudgetHandleField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponentBudgeted.AnimationBudgetHandle")); }
	float& AutoCalculatedSignificanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USkeletalMeshComponentBudgeted.AutoCalculatedSignificance")); }
	BitFieldValue<bool, unsigned char> bAutoRegisterWithBudgetAllocator() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponentBudgeted.bAutoRegisterWithBudgetAllocator")}; }
	BitFieldValue<bool, unsigned char> bAutoCalculateSignificance() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponentBudgeted.bAutoCalculateSignificance")}; }
	BitFieldValue<bool, unsigned char> bShouldUseActorRenderedFlag() { return { this, ASAAPI_CACHED_BITFIELD("USkeletalMeshComponentBudgeted.bShouldUseActorRenderedFlag")}; }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponentBudgeted.BeginPlay()")); }
	void SetComponentTickEnabled(bool bEnabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponentBudgeted.SetComponentTickEnabled(bool)"), bEnabled); }
	void CompleteParallelAnimationEvaluation(bool bDoPostAnimEvaluation) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponentBudgeted.CompleteParallelAnimationEvaluation(bool)"), bDoPostAnimEvaluation); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponentBudgeted.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("USkeletalMeshComponentBudgeted.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
};
