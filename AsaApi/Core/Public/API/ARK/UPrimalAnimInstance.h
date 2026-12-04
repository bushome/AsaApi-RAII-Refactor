#pragma once
#include "BulkForward.h"
#include "UAnimInstance.h"

struct UPrimalAnimInstance : public UAnimInstance
{
public:
	UPrimalAnimInstance() = delete;
	~UPrimalAnimInstance() = delete;
	UPrimalAnimInstance(const UPrimalAnimInstance&) = delete;
	UPrimalAnimInstance& operator=(const UPrimalAnimInstance&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalAnimInstance"); }

	APrimalCharacter*& MyPrimalCharOwnerField() { return *GetNativePointerField<APrimalCharacter**>(this, ASAAPI_CACHED_FIELD("UPrimalAnimInstance.MyPrimalCharOwner")); }
	UPrimalCharacterMovement*& MyPrimalMovementCompField() { return *GetNativePointerField<UPrimalCharacterMovement**>(this, ASAAPI_CACHED_FIELD("UPrimalAnimInstance.MyPrimalMovementComp")); }
	float& CurrentDeltaTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalAnimInstance.CurrentDeltaTime")); }
	UE::Math::TVector<double>& CurrentOwnerVelocityField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UPrimalAnimInstance.CurrentOwnerVelocity")); }
	UE::Math::TVector<double>& CurrentOwnerDirectionField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UPrimalAnimInstance.CurrentOwnerDirection")); }
	UE::Math::TVector<double>& CurrentOwnerAccelerationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UPrimalAnimInstance.CurrentOwnerAcceleration")); }
	UE::Math::TVector<double>& CurrentMeshVelocityField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UPrimalAnimInstance.CurrentMeshVelocity")); }
	float& CurrentMeshSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalAnimInstance.CurrentMeshSpeed")); }
	UE::Math::TVector<double>& CurrentMeshAccelerationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UPrimalAnimInstance.CurrentMeshAcceleration")); }
	UE::Math::TVector<double>& PreviousMeshLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UPrimalAnimInstance.PreviousMeshLocation")); }
	UE::Math::TVector<double>& PreviousMeshVelocityField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UPrimalAnimInstance.PreviousMeshVelocity")); }
	bool& bCheatDisableIKField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalAnimInstance.bCheatDisableIK")); }
	TArray<FName, TSizedDefaultAllocator<32> >& DisabledLinkAnimGraphsField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalAnimInstance.DisabledLinkAnimGraphs")); }
	BitFieldValue<bool, unsigned char> bEnableAnimationGroundConforming() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalAnimInstance.bEnableAnimationGroundConforming")}; }
	void NativeInitializeAnimation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalAnimInstance.NativeInitializeAnimation()")); }
	void UpdateDataForWorkerThread(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalAnimInstance.UpdateDataForWorkerThread(float)"), DeltaSeconds); }
	void BlendSpacePlayerBase_UpdateBlendFilter(FBlendFilter& BlendFilter) { NativeCall<void, FBlendFilter&>(this, ASAAPI_CACHED_FUNCTION("UPrimalAnimInstance.BlendSpacePlayerBase_UpdateBlendFilter(FBlendFilter&)"), BlendFilter); }
	void NativePostEvaluateAnimation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalAnimInstance.NativePostEvaluateAnimation()")); }
	void ForceUpdateOnGameThread_Implementation(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalAnimInstance.ForceUpdateOnGameThread_Implementation(float)"), DeltaTime); }
	void NativeUpdateAnimation(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalAnimInstance.NativeUpdateAnimation(float)"), DeltaSeconds); }
	void RefreshCachedTraversalVars() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalAnimInstance.RefreshCachedTraversalVars()")); }
	void CacheTraversalAnimationVars(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalAnimInstance.CacheTraversalAnimationVars(float)"), DeltaTime); }
	void ForceUpdateOnGameThread(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalAnimInstance.ForceUpdateOnGameThread(float)"), DeltaTime); }
	void BlendSpacePlayerBase_InitializeBlendFilter(FBlendFilter& BlendFilter) { NativeCall<void, FBlendFilter&>(this, ASAAPI_CACHED_FUNCTION("UPrimalAnimInstance.BlendSpacePlayerBase_InitializeBlendFilter(FBlendFilter&)"), BlendFilter); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalAnimInstance"); }
	APrimalDinoCharacter* TryGetPawnOwnerAsDino() { return NativeCall<APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("UPrimalAnimInstance.TryGetPawnOwnerAsDino()")); }
	APrimalStructureTurret* TryGetOwnerAsTurret() { return NativeCall<APrimalStructureTurret*>(this, ASAAPI_CACHED_FUNCTION("UPrimalAnimInstance.TryGetOwnerAsTurret()")); }
};
