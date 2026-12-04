#pragma once
#include "BulkForward.h"


struct APrimalWeaponBow : AShooterWeapon_Projectile
{
	// Fields

	float& MinimumInitialSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponBow.MinimumInitialSpeed")); }
	float& MaximumInitialSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponBow.MaximumInitialSpeed")); }
	float& PullingTimeForMaximumSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponBow.PullingTimeForMaximumSpeed")); }
	float& DamageFactorForSlowArrowsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponBow.DamageFactorForSlowArrows")); }
	float& DamageFactorForFastArrowsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponBow.DamageFactorForFastArrows")); }
	float& MinimumPullingTimeToFireField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponBow.MinimumPullingTimeToFire")); }
	//TSubclassOf<UMatineeCameraShake>& MaxPullCameraShakeField() { return *GetNativePointerField<TSubclassOf<UMatineeCameraShake>*>(this, "APrimalWeaponBow.MaxPullCameraShake"); }
	FName& ArrowBoneNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponBow.ArrowBoneName")); }
	//FWeaponAnim& PullStringAnimField() { return *GetNativePointerField<FWeaponAnim*>(this, "APrimalWeaponBow.PullStringAnim"); }
	FName& ArrowOnWeaponAttachPoint3PField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponBow.ArrowOnWeaponAttachPoint3P")); }
	UStaticMeshComponent*& ArrowMesh3PField() { return *GetNativePointerField<UStaticMeshComponent**>(this, ASAAPI_CACHED_FIELD("APrimalWeaponBow.ArrowMesh3P")); }
	FName& ArrowAttachPoint3PField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponBow.ArrowAttachPoint3P")); }
	UStaticMeshComponent*& ArrowMesh1PField() { return *GetNativePointerField<UStaticMeshComponent**>(this, ASAAPI_CACHED_FIELD("APrimalWeaponBow.ArrowMesh1P")); }
	FName& ArrowAttachPoint1PField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponBow.ArrowAttachPoint1P")); }
	float& PullingTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponBow.PullingTime")); }
	float& ProjectileSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponBow.ProjectileSpeed")); }
	bool& bHiddenArrowTPVField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponBow.bHiddenArrowTPV")); }
	FTimerHandle& UnhideArrowTimerHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponBow.UnhideArrowTimerHandle")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bDisablePullingOnCrouch() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWeaponBow.bDisablePullingOnCrouch") }; }
	BitFieldValue<bool, unsigned __int32> bDisablePullingOnProne() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWeaponBow.bDisablePullingOnProne") }; }
	BitFieldValue<bool, unsigned __int32> bAlwaysPlayTPVPullStringAnim() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWeaponBow.bAlwaysPlayTPVPullStringAnim") }; }
	BitFieldValue<bool, unsigned __int32> bHideWeaponOnLaunch() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWeaponBow.bHideWeaponOnLaunch") }; }
	BitFieldValue<bool, unsigned __int32> bUseArrowMesh1P() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWeaponBow.bUseArrowMesh1P") }; }
	BitFieldValue<bool, unsigned __int32> bHideOriginalArrowBone1P() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWeaponBow.bHideOriginalArrowBone1P") }; }
	BitFieldValue<bool, unsigned __int32> bAttachArrowToWeaponMesh3P() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWeaponBow.bAttachArrowToWeaponMesh3P") }; }
	BitFieldValue<bool, unsigned __int32> bReloadOnEmptyClip() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWeaponBow.bReloadOnEmptyClip") }; }
	BitFieldValue<bool, unsigned __int32> bPendingPullString() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWeaponBow.bPendingPullString") }; }
	BitFieldValue<bool, unsigned __int32> bNewPullStringEvent() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWeaponBow.bNewPullStringEvent") }; }
	BitFieldValue<bool, unsigned __int32> bIsPullingString() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWeaponBow.bIsPullingString") }; }
	BitFieldValue<bool, unsigned __int32> bIsPlayingPullStringAnim() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWeaponBow.bIsPlayingPullStringAnim") }; }
	BitFieldValue<bool, unsigned __int32> bDidFireWeapon() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWeaponBow.bDidFireWeapon") }; }
	BitFieldValue<bool, unsigned __int32> bIsLastArrow() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWeaponBow.bIsLastArrow") }; }
	BitFieldValue<bool, unsigned __int32> bDontRequireIdleForReload() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWeaponBow.bDontRequireIdleForReload") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPCanStartFire() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWeaponBow.bUseBPCanStartFire") }; }
	BitFieldValue<bool, unsigned __int32> bForceServerCheckPullingTime() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWeaponBow.bForceServerCheckPullingTime") }; }

	// Functions

	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalWeaponBow"); }
	void ServerSetPullString(bool bIsPulling) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.ServerSetPullString(bool)"), bIsPulling); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAPrimalWeaponBow();
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void ValidateGeneratedRepEnums(const TArray<FRepRecord, TSizedDefaultAllocator<32> >* ClassReps);
	bool CanReload() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.CanReload()")); }
	void StartFire(bool bFromGamepad) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.StartFire(bool)"), bFromGamepad); }
	void ServerSetPullString_Implementation(bool bIsPulling) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.ServerSetPullString_Implementation(bool)"), bIsPulling); }
	void UpdateTPVBowAnimation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.UpdateTPVBowAnimation()")); }
	void PlayFireAnimation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.PlayFireAnimation()")); }
	//float PlayReloadAnimation() { return NativeCall<float, __int64, bool>(this, "APrimalWeaponBow.PlayReloadAnimation()"); }
	void PullString() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.PullString()")); }
	void StopFire() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.StopFire()")); }
	void FireWeapon() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.FireWeapon()")); }
	void DoFireProjectile(UE::Math::TVector<double>* Origin, UE::Math::TVector<double>* ShootDir) { NativeCall<void, UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.DoFireProjectile(UE::Math::TVector<double>,UE::Math::TVector<double>)"), Origin, ShootDir); }
	float ServerClampProjectileSpeed(float inSpeed) { return NativeCall<float, float>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.ServerClampProjectileSpeed(float)"), inSpeed); }
	void DoFireProjectileFP() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.DoFireProjectileFP()")); }
	void ApplyWeaponConfig(FProjectileWeaponData* Data) { NativeCall<void, FProjectileWeaponData*>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.ApplyWeaponConfig(FProjectileWeaponData&)"), Data); }
	void AnimNotifyCustomEvent(FName CustomEventName, USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, const UAnimNotify* AnimNotifyObject) { NativeCall<void, FName, USkeletalMeshComponent*, UAnimSequenceBase*, const UAnimNotify*>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.AnimNotifyCustomEvent(FName,USkeletalMeshComponent*,UAnimSequenceBase*,UAnimNotify*)"), CustomEventName, MeshComp, Animation, AnimNotifyObject); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.Tick(float)"), DeltaSeconds); }
	void StartUnequip_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.StartUnequip_Implementation()")); }
	void HideArrow() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.HideArrow()")); }
	void UnHideArrow() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.UnHideArrow()")); }
	void OnEquip() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.OnEquip()")); }
	void UpdateFirstPersonMeshes(bool bIsFirstPerson) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.UpdateFirstPersonMeshes(bool)"), bIsFirstPerson); }
	void AttachOtherMeshes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.AttachOtherMeshes()")); }
	bool CanRun() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.CanRun()")); }
	void DetachOtherMeshes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.DetachOtherMeshes()")); }
	void StopOwnerEffects() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.StopOwnerEffects()")); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.Destroyed()")); }
	void DoMeleeAttack() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.DoMeleeAttack()")); }
	void GetLifetimeReplicatedProps(TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >* OutLifetimeProps) { NativeCall<void, TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.GetLifetimeReplicatedProps(TArray<FLifetimeProperty,TSizedDefaultAllocator<32>>&)"), OutLifetimeProps); }
	bool UseAlternateAimOffsetAnim() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.UseAlternateAimOffsetAnim()")); }
	bool ForcesTPVCameraOffset_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.ForcesTPVCameraOffset_Implementation()")); }
	void FireProjectileEx(UE::Math::TVector<double>* Origin, FVector_NetQuantizeNormal* ShootDir, float Speed, int RandomSeed, int ProjectileID) { NativeCall<void, UE::Math::TVector<double>*, FVector_NetQuantizeNormal*, float, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.FireProjectileEx(UE::Math::TVector<double>,FVector_NetQuantizeNormal,float,int,int)"), Origin, ShootDir, Speed, RandomSeed, ProjectileID); }

	bool& bHiddenArrowFPVField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponBow.bHiddenArrowFPV")); }
	bool& bStartedCameraShakeField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponBow.bStartedCameraShake")); }

	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalWeaponBow"); }

	FWeaponAnim& PullStringAnimField() { return *GetNativePointerField<FWeaponAnim*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponBow.PullStringAnim")); }
	BitFieldValue<bool, unsigned char> bPreventMeleeWhileFiring() { return { this, ASAAPI_CACHED_BITFIELD("APrimalWeaponBow.bPreventMeleeWhileFiring")}; }
	bool BPCanStartFire() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.BPCanStartFire()")); }
	float PlayReloadAnimation() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.PlayReloadAnimation()")); }
	bool CanMeleeAttack() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.CanMeleeAttack()")); }
	void CancelPullString() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.CancelPullString()")); }
	static void SetbIsPullingString_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.SetbIsPullingString_WrapperImpl(void*,void*)"), Object, InValue); }
	static void GetbIsPullingString_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.GetbIsPullingString_WrapperImpl(void*,void*)"), Object, OutValue); }
	bool BPIsArrowHidden() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.BPIsArrowHidden()")); }
	void BPSimulatedResetSetPullingTime() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponBow.BPSimulatedResetSetPullingTime()")); }
};