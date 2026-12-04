#pragma once
#include "BulkForward.h"


struct APrimalProjectileGrapplingHook : AShooterProjectile
{
	// Fields

	UE::Math::TVector<double>& GrapHookEndPointOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileGrapplingHook.GrapHookEndPointOffset")); }
	float& MaximumRopeDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileGrapplingHook.MaximumRopeDistance")); }
	float& PullingStrengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileGrapplingHook.PullingStrength")); }
	float& ReleaseRopeSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileGrapplingHook.ReleaseRopeSpeed")); }
	float& MaxPullMassOverrideField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileGrapplingHook.MaxPullMassOverride")); }
	float& DetachGrapHookLifespanField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileGrapplingHook.DetachGrapHookLifespan")); }
	UE::Math::TVector<double>& GrapHookDefaultOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileGrapplingHook.GrapHookDefaultOffset")); }
	UMaterialInterface*& GrapHookMaterialField() { return *GetNativePointerField<UMaterialInterface**>(this, ASAAPI_CACHED_FIELD("APrimalProjectileGrapplingHook.GrapHookMaterial")); }
	float& GrapHookCableWidthOverrideField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileGrapplingHook.GrapHookCableWidthOverride")); }
	bool& bAllowPullFleeingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileGrapplingHook.bAllowPullFleeing")); }

	// Bitfields

	// Functions

	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static UClass* StaticClass();
	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalProjectileGrapplingHook"); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalProjectileGrapplingHook.BeginPlay()")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalProjectileGrapplingHook.Tick(float)"), DeltaSeconds); }

	bool& bAllowPullSleepingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalProjectileGrapplingHook.bAllowPullSleeping")); }

	UE::Math::TVector<double>* GetGrapHookEndPoint(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalProjectileGrapplingHook.GetGrapHookEndPoint()"), result); }
	void BPHandleCharacterTriesToCutGrapplingCable(APrimalCharacter* Character) { NativeCall<void, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalProjectileGrapplingHook.BPHandleCharacterTriesToCutGrapplingCable(APrimalCharacter*)"), Character); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalProjectileGrapplingHook"); }
};