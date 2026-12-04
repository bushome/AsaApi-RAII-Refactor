#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "APrimalStructureSeating.h"

struct AStandingMountedTurret : APrimalStructureSeating
{
public:
	AStandingMountedTurret() = delete;
	~AStandingMountedTurret() = delete;
	AStandingMountedTurret(const AStandingMountedTurret&) = delete;
	AStandingMountedTurret& operator=(const AStandingMountedTurret&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AStandingMountedTurret"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AStandingMountedTurret"); }

	float& ShootingDamageAmountField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.ShootingDamageAmount")); }
	float& ShootingDamageImpulseField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.ShootingDamageImpulse")); }
	float& ShootingAimSpreadField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.ShootingAimSpread")); }
	float& ShootingFireIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.ShootingFireInterval")); }
	double& LastShootingFireTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.LastShootingFireTime")); }
	bool& bIsTryingToShootField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.bIsTryingToShoot")); }
	bool& bIsShootingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.bIsShooting")); }
	bool& bIsTargetingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.bIsTargeting")); }
	bool& bQueuedShotField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.bQueuedShot")); }
	float& YawViewRotationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.YawViewRotation")); }
	float& OldYawViewRotationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.OldYawViewRotation")); }
	float& PitchViewRotationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.PitchViewRotation")); }
	float& RotateSpeedThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.RotateSpeedThreshold")); }
	float& RotateSoundFadeInSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.RotateSoundFadeInSpeed")); }
	float& RotateSoundFadeOutSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.RotateSoundFadeOutSpeed")); }
	float& RotateSoundMinVolumeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.RotateSoundMinVolume")); }
	float& RotateSoundMaxVolumeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.RotateSoundMaxVolume")); }
	float& TPVCameraPitchMinField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.TPVCameraPitchMin")); }
	float& TPVCameraPitchMaxField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.TPVCameraPitchMax")); }
	float& TPVCameraYawMinField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.TPVCameraYawMin")); }
	float& TPVCameraYawMaxField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.TPVCameraYawMax")); }
	bool& bIsLoadedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.bIsLoaded")); }
	float& ControllerRiddingYawField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.ControllerRiddingYaw")); }
	unsigned char& bQueueReloadingAnimationField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.bQueueReloadingAnimation")); }
	int& AmmoCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.AmmoCount")); }
	int& MagazineSizeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.MagazineSize")); }
	float& RangeToCheckForAmmoField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.RangeToCheckForAmmo")); }
	float& DefaultAmmoReloadAnimSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.DefaultAmmoReloadAnimSpeed")); }
	float& HealthCostPerShotField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.HealthCostPerShot")); }
	float& MinimumHealthPercentToShootField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.MinimumHealthPercentToShoot")); }
	float& InstantFireTraceRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.InstantFireTraceRange")); }
	bool& AimFromPlayerViewField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.AimFromPlayerView")); }
	double& lastFireTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.lastFireTime")); }
	float& FluidSimSplashStrengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.FluidSimSplashStrength")); }
	float& FireMaxDistanceToMuzzleFlashField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.FireMaxDistanceToMuzzleFlash")); }
	int& NumTracesPerShotField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.NumTracesPerShot")); }
	float& WeaponSpreadField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.WeaponSpread")); }
	float& CurrentFiringSpreadField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.CurrentFiringSpread")); }
	float& FiringSpreadMaxField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.FiringSpreadMax")); }
	float& FiringSpreadIncrementField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.FiringSpreadIncrement")); }
	bool& bExplodeOnInstantHitField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.bExplodeOnInstantHit")); }
	float& ExplosionDamageField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.ExplosionDamage")); }
	float& ExplosionRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.ExplosionRadius")); }
	float& ExplosionImpulseField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.ExplosionImpulse")); }
	bool& bDoFullRadialDamageField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.bDoFullRadialDamage")); }
	bool& bSpawnExplosionTemplateOnClientField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.bSpawnExplosionTemplateOnClient")); }
	bool& bExplosionOrientUpwardsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.bExplosionOrientUpwards")); }
	float& NudgedImpactDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.NudgedImpactDistance")); }
	bool& bUseLockOnField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.bUseLockOn")); }
	float& LockOnMaxTraceDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.LockOnMaxTraceDistance")); }
	double& LockOnTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.LockOnTime")); }
	int& MaxLockOnTargetsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.MaxLockOnTargets")); }
	float& LockOnYScreenPercentageField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.LockOnYScreenPercentage")); }
	float& TimeBetweenLockOnsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.TimeBetweenLockOns")); }
	float& TimeBetweenBarrageShotsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.TimeBetweenBarrageShots")); }
	double& CurrentLockOnTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.CurrentLockOnTime")); }
	double& LastLockOnTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.LastLockOnTime")); }
	double& LastBarrageTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.LastBarrageTime")); }
	bool& bIsLockingOnField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.bIsLockingOn")); }
	bool& bIsInLockOnTargetingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.bIsInLockOnTargeting")); }
	int& CurrentMissileIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.CurrentMissileIndex")); }
	float& MissileRefreshTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.MissileRefreshTime")); }
	int& MaxMissilesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.MaxMissiles")); }
	int& ReadyToFireMissileCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.ReadyToFireMissileCount")); }
	bool& bIsDumbFiringField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.bIsDumbFiring")); }
	float& DumbFireGravityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.DumbFireGravity")); }
	int& MostRecentlyShotMissileIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.MostRecentlyShotMissileIndex")); }
	double& LastMuzzleFlashTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.LastMuzzleFlashTime")); }
	float& AmmoLoadedPercentPerShotField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.AmmoLoadedPercentPerShot")); }
	float& CurrentLoadedAmmoPercentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.CurrentLoadedAmmoPercent")); }
	double& LastTimeDealtDamageField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.LastTimeDealtDamage")); }
	double& LastTimeShotAllowedField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.LastTimeShotAllowed")); }

	void NotifyItemQuantityUpdated(UPrimalItem* anItem, int amount) { NativeCall<void, UPrimalItem*, int>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.NotifyItemQuantityUpdated(UPrimalItem*,int)"), anItem, amount); }
	float GetCurrentSpread() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.GetCurrentSpread()")); }
	void RemoveTarget(AActor* TargetToRemove) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.RemoveTarget(AActor*)"), TargetToRemove); }
	void TryFiring_Implementation(bool shouldFire) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.TryFiring_Implementation(bool)"), shouldFire); }
	void BPProjectileSpawned(AShooterProjectile* SpawnedProjectile) { NativeCall<void, AShooterProjectile*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.BPProjectileSpawned(AShooterProjectile*)"), SpawnedProjectile); }
	void StartFire() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.StartFire()")); }
	void RemoteRelease(AShooterCharacter* ShooterCharacter) { NativeCall<void, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.RemoteRelease(AShooterCharacter*)"), ShooterCharacter); }
	void ClientsPlayFireAnim() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.ClientsPlayFireAnim()")); }
	void TryFiring(bool shouldFire) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.TryFiring(bool)"), shouldFire); }
	bool CanDemolish() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.CanDemolish()")); }
	void InitializeMissileMeshes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.InitializeMissileMeshes()")); }
	void SharedRelease(AShooterCharacter* ShooterCharacter) { NativeCall<void, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.SharedRelease(AShooterCharacter*)"), ShooterCharacter); }
	bool CanFire_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.CanFire_Implementation()")); }
	void BotRelease(APrimalBotCharacter* ReleasedBot, int AtSeatNumber) { NativeCall<void, APrimalBotCharacter*, int>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.BotRelease(APrimalBotCharacter*,int)"), ReleasedBot, AtSeatNumber); }
	void DetectTargetsClient() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.DetectTargetsClient()")); }
	bool BPCanFire() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.BPCanFire()")); }
	bool IsTargetStillValid(AActor* Target, bool bFullCheck) { return NativeCall<bool, AActor*, bool>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.IsTargetStillValid(AActor*,bool)"), Target, bFullCheck); }
	bool IsActorTargetable(AActor* TargetActor) { return NativeCall<bool, AActor*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.IsActorTargetable(AActor*)"), TargetActor); }
	void UpdateMissileTimers(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.UpdateMissileTimers(float)"), DeltaTime); }
	bool IsTurretAllowedToFollowControllingPlayerAim(AShooterCharacter* CharacterToUse) { return NativeCall<bool, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.IsTurretAllowedToFollowControllingPlayerAim(AShooterCharacter*)"), CharacterToUse); }
	bool IsBallistaPenetratingWalls() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.IsBallistaPenetratingWalls()")); }
	void PlayEmptySound() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.PlayEmptySound()")); }
	void PlayReloadAnimation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.PlayReloadAnimation()")); }
	bool IsDriverAllowedToFire_Implementation(AShooterCharacter* CharacterToUse) { return NativeCall<bool, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.IsDriverAllowedToFire_Implementation(AShooterCharacter*)"), CharacterToUse); }
	void NotifyItemAdded(UPrimalItem* anItem, bool bEquipItem) { NativeCall<void, UPrimalItem*, bool>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.NotifyItemAdded(UPrimalItem*,bool)"), anItem, bEquipItem); }
	void PlayFireAnimation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.PlayFireAnimation()")); }
	void BPSetViewYaw(float NewYaw) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.BPSetViewYaw(float)"), NewYaw); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.PostInitializeComponents()")); }
	void SpawnMuzzleFlash() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.SpawnMuzzleFlash()")); }
	int GetAmmoAmount(UClass* ForAmmoType, bool bIncludePlayerInventory) { return NativeCall<int, UClass*, bool>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.GetAmmoAmount(UClass*,bool)"), ForAmmoType, bIncludePlayerInventory); }
	void InitializeMissileArrays() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.InitializeMissileArrays()")); }
	void RemoteControl(AShooterCharacter* ShooterCharacter) { NativeCall<void, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.RemoteControl(AShooterCharacter*)"), ShooterCharacter); }
	bool CanReload() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.CanReload()")); }
	void BPSetViewPitch(float NewPitch) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.BPSetViewPitch(float)"), NewPitch); }
	void BPFiredWeapon() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.BPFiredWeapon()")); }
	void AddLockOnTarget(AActor* TargetActor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.AddLockOnTarget(AActor*)"), TargetActor); }
	void SharedControl(AShooterCharacter* ShooterCharacter, int SeatNumber, bool bLockedToSeat) { NativeCall<void, AShooterCharacter*, int, bool>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.SharedControl(AShooterCharacter*,int,bool)"), ShooterCharacter, SeatNumber, bLockedToSeat); }
	void TickSeatedBot(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.TickSeatedBot(float)"), DeltaSeconds); }
	void HandleLockOnTargeting() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.HandleLockOnTargeting()")); }
	bool IsTurretAllowedToFollowControllingPlayerAim_Implementation(AShooterCharacter* CharacterToUse) { return NativeCall<bool, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.IsTurretAllowedToFollowControllingPlayerAim_Implementation(AShooterCharacter*)"), CharacterToUse); }
	void FireLockedOnTargets() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.FireLockedOnTargets()")); }
	float BPGetDamageMultiplier() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.BPGetDamageMultiplier()")); }
	void ValidateAndCleanTargets() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.ValidateAndCleanTargets()")); }
	void ServerSwitchAmmoType_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.ServerSwitchAmmoType_Implementation()")); }
	void OnRep_CurrentRemoteControllingCharacter() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.OnRep_CurrentRemoteControllingCharacter()")); }
	void ServerSwitchAmmoType() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.ServerSwitchAmmoType()")); }
	void UpdateAmmoCount(bool bIncludePlayerInventory, bool bIgnoreGetAmmoNearby) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.UpdateAmmoCount(bool,bool)"), bIncludePlayerInventory, bIgnoreGetAmmoNearby); }
	bool CanFire() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.CanFire()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.BeginPlay()")); }
	void BotControl(APrimalBotCharacter* SeatedBot, int AtSeatNumber) { NativeCall<void, APrimalBotCharacter*, int>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.BotControl(APrimalBotCharacter*,int)"), SeatedBot, AtSeatNumber); }
	void ServersideSetTargeting(bool bTargeting) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.ServersideSetTargeting(bool)"), bTargeting); }
	void Control(AShooterCharacter* ShooterCharacter, int SeatNumber, bool bLockedToSeat) { NativeCall<void, AShooterCharacter*, int, bool>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.Control(AShooterCharacter*,int,bool)"), ShooterCharacter, SeatNumber, bLockedToSeat); }
	void ClearLockOnTargets() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.ClearLockOnTargets()")); }
	int GetAmmoNearby(UClass* ForAmmoType) { return NativeCall<int, UClass*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.GetAmmoNearby(UClass*)"), ForAmmoType); }
	bool IsStandingMountedTurret() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.IsStandingMountedTurret()")); }
	void OnRep_IsShooting() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.OnRep_IsShooting()")); }
	void Release(AShooterCharacter* ShooterCharacter) { NativeCall<void, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.Release(AShooterCharacter*)"), ShooterCharacter); }
	bool IsActorTargetable_Implementation(AActor* TargetActor) { return NativeCall<bool, AActor*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.IsActorTargetable_Implementation(AActor*)"), TargetActor); }
	void ClientsPlayFireAnim_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.ClientsPlayFireAnim_Implementation()")); }
	bool HasLineOfSightToTarget(AActor* Target) { return NativeCall<bool, AActor*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.HasLineOfSightToTarget(AActor*)"), Target); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.Tick(float)"), DeltaSeconds); }
	void NotifyItemRemoved(UPrimalItem* anItem) { NativeCall<void, UPrimalItem*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.NotifyItemRemoved(UPrimalItem*)"), anItem); }
	void StopFire() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.StopFire()")); }
	void DoFire(int RandomSeed) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.DoFire(int)"), RandomSeed); }
	bool IsDriverAllowedToFire(AShooterCharacter* CharacterToUse) { return NativeCall<bool, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.IsDriverAllowedToFire(AShooterCharacter*)"), CharacterToUse); }
	bool CanUse(AShooterPlayerController* ForPC) { return NativeCall<bool, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.CanUse(AShooterPlayerController*)"), ForPC); }
	void Demolish(APlayerController* ForPC, AActor* DamageCauser) { NativeCall<void, APlayerController*, AActor*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.Demolish(APlayerController*,AActor*)"), ForPC, DamageCauser); }
	void DrawHUD(AShooterHUD* HUD) { NativeCall<void, AShooterHUD*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.DrawHUD(AShooterHUD*)"), HUD); }
	void Unstasis() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.Unstasis()")); }
	USkeletalMeshComponent* GetSkeletalMeshComponent() { return NativeCall<USkeletalMeshComponent*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.GetSkeletalMeshComponent()")); }

	BitFieldValue<bool, unsigned char> bClientFireProjectile() { return { this, ASAAPI_CACHED_BITFIELD("AStandingMountedTurret.bClientFireProjectile")}; }
	BitFieldValue<bool, unsigned char> bUseInstantDamageShooting() { return { this, ASAAPI_CACHED_BITFIELD("AStandingMountedTurret.bUseInstantDamageShooting")}; }
	BitFieldValue<bool, unsigned char> bDisableInElectricalStorm() { return { this, ASAAPI_CACHED_BITFIELD("AStandingMountedTurret.bDisableInElectricalStorm")}; }
	BitFieldValue<bool, unsigned char> bUseBallistaAimOffsetOnCharacter() { return { this, ASAAPI_CACHED_BITFIELD("AStandingMountedTurret.bUseBallistaAimOffsetOnCharacter")}; }
	BitFieldValue<bool, unsigned char> bUseBallistaAimOffsetOnCharacter_StandingTurret() { return { this, ASAAPI_CACHED_BITFIELD("AStandingMountedTurret.bUseBallistaAimOffsetOnCharacter_StandingTurret")}; }
	BitFieldValue<bool, unsigned char> bIsReloading() { return { this, ASAAPI_CACHED_BITFIELD("AStandingMountedTurret.bIsReloading")}; }
	BitFieldValue<bool, unsigned char> bIsFiring() { return { this, ASAAPI_CACHED_BITFIELD("AStandingMountedTurret.bIsFiring")}; }
	BitFieldValue<bool, unsigned char> bFireProjectileInvertX() { return { this, ASAAPI_CACHED_BITFIELD("AStandingMountedTurret.bFireProjectileInvertX")}; }
	BitFieldValue<bool, unsigned char> bShowProjectileOnlyBasedOnAmmo() { return { this, ASAAPI_CACHED_BITFIELD("AStandingMountedTurret.bShowProjectileOnlyBasedOnAmmo")}; }
	BitFieldValue<bool, unsigned char> bHideProjectileBone() { return { this, ASAAPI_CACHED_BITFIELD("AStandingMountedTurret.bHideProjectileBone")}; }
	BitFieldValue<bool, unsigned char> bUseBPCanFire() { return { this, ASAAPI_CACHED_BITFIELD("AStandingMountedTurret.bUseBPCanFire")}; }
	BitFieldValue<bool, unsigned char> bUseBPFiredWeapon() { return { this, ASAAPI_CACHED_BITFIELD("AStandingMountedTurret.bUseBPFiredWeapon")}; }
	BitFieldValue<bool, unsigned char> bHideProjectileBoneOnAttachedModule() { return { this, ASAAPI_CACHED_BITFIELD("AStandingMountedTurret.bHideProjectileBoneOnAttachedModule")}; }
	BitFieldValue<bool, unsigned char> bUseAmmoFromNearbyContainer() { return { this, ASAAPI_CACHED_BITFIELD("AStandingMountedTurret.bUseAmmoFromNearbyContainer")}; }
	BitFieldValue<bool, unsigned char> bUseBPGetDamageMultiplier() { return { this, ASAAPI_CACHED_BITFIELD("AStandingMountedTurret.bUseBPGetDamageMultiplier")}; }
	BitFieldValue<bool, unsigned char> bUseBPGetDamageMultiplier_AgainstTarget() { return { this, ASAAPI_CACHED_BITFIELD("AStandingMountedTurret.bUseBPGetDamageMultiplier_AgainstTarget")}; }
	BitFieldValue<bool, unsigned char> bUseRiderSocket() { return { this, ASAAPI_CACHED_BITFIELD("AStandingMountedTurret.bUseRiderSocket")}; }
	BitFieldValue<bool, unsigned char> bShowProjectileCount() { return { this, ASAAPI_CACHED_BITFIELD("AStandingMountedTurret.bShowProjectileCount")}; }
	BitFieldValue<bool, unsigned char> bForceBallistaToUseAimOffsets() { return { this, ASAAPI_CACHED_BITFIELD("AStandingMountedTurret.bForceBallistaToUseAimOffsets")}; }
	BitFieldValue<bool, unsigned char> bInfiniteAmmo() { return { this, ASAAPI_CACHED_BITFIELD("AStandingMountedTurret.bInfiniteAmmo")}; }
	BitFieldValue<bool, unsigned char> bUseBPGetMuzzleSocketName() { return { this, ASAAPI_CACHED_BITFIELD("AStandingMountedTurret.bUseBPGetMuzzleSocketName")}; }
	BitFieldValue<bool, unsigned char> bUseBPGetMuzzleFlashSocketName() { return { this, ASAAPI_CACHED_BITFIELD("AStandingMountedTurret.bUseBPGetMuzzleFlashSocketName")}; }
	BitFieldValue<bool, unsigned char> bSkipBallistaFireAnimFireRateRestriction() { return { this, ASAAPI_CACHED_BITFIELD("AStandingMountedTurret.bSkipBallistaFireAnimFireRateRestriction")}; }
	BitFieldValue<bool, unsigned char> bUseBPProjectileSpawned() { return { this, ASAAPI_CACHED_BITFIELD("AStandingMountedTurret.bUseBPProjectileSpawned")}; }
	BitFieldValue<bool, unsigned char> bUseBPGetProjectileMeshAttachPointSocketName() { return { this, ASAAPI_CACHED_BITFIELD("AStandingMountedTurret.bUseBPGetProjectileMeshAttachPointSocketName")}; }
	BitFieldValue<bool, unsigned char> bUseBPGetProjectileMeshAttachPointForMeshOnlySocketName() { return { this, ASAAPI_CACHED_BITFIELD("AStandingMountedTurret.bUseBPGetProjectileMeshAttachPointForMeshOnlySocketName")}; }
	BitFieldValue<bool, unsigned char> bUseBPGetTurretTipBoneSocketName() { return { this, ASAAPI_CACHED_BITFIELD("AStandingMountedTurret.bUseBPGetTurretTipBoneSocketName")}; }
	BitFieldValue<bool, unsigned char> bUseAttachedModuleSkeletalMeshCompForProjectileMeshAttachPoint() { return { this, ASAAPI_CACHED_BITFIELD("AStandingMountedTurret.bUseAttachedModuleSkeletalMeshCompForProjectileMeshAttachPoint")}; }
	BitFieldValue<bool, unsigned char> bSpawnMuzzleFlashOnProjectileSpawnInsteadOfAnimation() { return { this, ASAAPI_CACHED_BITFIELD("AStandingMountedTurret.bSpawnMuzzleFlashOnProjectileSpawnInsteadOfAnimation")}; }
	BitFieldValue<bool, unsigned char> bSkipReloadingBeforeFiring() { return { this, ASAAPI_CACHED_BITFIELD("AStandingMountedTurret.bSkipReloadingBeforeFiring")}; }
	BitFieldValue<bool, unsigned char> IsRefuelingLoadedAmmoPercent() { return { this, ASAAPI_CACHED_BITFIELD("AStandingMountedTurret.IsRefuelingLoadedAmmoPercent")}; }
	BitFieldValue<bool, unsigned char> bHasSeatedBot() { return { this, ASAAPI_CACHED_BITFIELD("AStandingMountedTurret.bHasSeatedBot")}; }

	UParticleSystem*& ShootingTrailFXField() { return *GetNativePointerField<UParticleSystem**>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.ShootingTrailFX")); }
	UNiagaraSystem*& ShootingTrailFX_NiagaraField() { return *GetNativePointerField<UNiagaraSystem**>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.ShootingTrailFX_Niagara")); }
	USoundCue*& FireSoundField() { return *GetNativePointerField<USoundCue**>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.FireSound")); }
	USoundCue*& EmptyFireSoundField() { return *GetNativePointerField<USoundCue**>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.EmptyFireSound")); }
	USoundCue*& RotateSoundCueField() { return *GetNativePointerField<USoundCue**>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.RotateSoundCue")); }
	UAnimMontage*& FireBallistaAnimationField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.FireBallistaAnimation")); }
	UAnimMontage*& EmptyBallistaAnimationField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.EmptyBallistaAnimation")); }
	UAnimMontage*& ReloadBallistaAnimationField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.ReloadBallistaAnimation")); }
	USkeletalMeshComponent*& MySkeletalMeshCompField() { return *GetNativePointerField<USkeletalMeshComponent**>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.MySkeletalMeshComp")); }
	USkeletalMeshComponent*& AttachedModuleSkeletalMeshCompField() { return *GetNativePointerField<USkeletalMeshComponent**>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.AttachedModuleSkeletalMeshComp")); }
	UAnimMontage*& AttachedModuleFireAnimationField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.AttachedModuleFireAnimation")); }
	UAnimMontage*& AttachedModuleReloadAnimationField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.AttachedModuleReloadAnimation")); }
	UStaticMeshComponent*& ProjectileMeshField() { return *GetNativePointerField<UStaticMeshComponent**>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.ProjectileMesh")); }
	UAudioComponent*& RotateSoundComponentField() { return *GetNativePointerField<UAudioComponent**>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.RotateSoundComponent")); }
	UTexture2D*& ProgressBarBackgroundField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.ProgressBarBackground")); }
	UTexture2D*& ProgressBarForegroundField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.ProgressBarForeground")); }
	UClass*& CurrentAmmoItemTemplateField() { return *GetNativePointerField<UClass**>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.CurrentAmmoItemTemplate")); }
	UStaticMesh*& AmmoItemTemplateMeshField() { return *GetNativePointerField<UStaticMesh**>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.AmmoItemTemplateMesh")); }
	UNiagaraSystem*& FluidSimSplashTemplateOverrideField() { return *GetNativePointerField<UNiagaraSystem**>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.FluidSimSplashTemplateOverride")); }
	UMaterialInterface*& ActorLockedMIField() { return *GetNativePointerField<UMaterialInterface**>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.ActorLockedMI")); }
	UMaterialInterface*& ActorInLockedAreaMIField() { return *GetNativePointerField<UMaterialInterface**>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.ActorInLockedAreaMI")); }
	USoundCue*& LockOnSoundField() { return *GetNativePointerField<USoundCue**>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.LockOnSound")); }
	UMaterialInstanceDynamic*& ActorLockedMIDField() { return *GetNativePointerField<UMaterialInstanceDynamic**>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.ActorLockedMID")); }
	UMaterialInstanceDynamic*& ActorInLockedAreaMIDField() { return *GetNativePointerField<UMaterialInstanceDynamic**>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.ActorInLockedAreaMID")); }
	UStaticMesh*& MissileMeshTemplateField() { return *GetNativePointerField<UStaticMesh**>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.MissileMeshTemplate")); }

	FName& TurretTipBoneField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.TurretTipBone")); }
	FName& RiderOverrideSocketNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.RiderOverrideSocketName")); }
	FName& TurretSkeletalMeshComponentNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.TurretSkeletalMeshComponentName")); }
	FName& AttachedModuleComponentNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.AttachedModuleComponentName")); }
	FName& ProjectileMeshAttachPointField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.ProjectileMeshAttachPoint")); }
	FName& ProjectileMeshAttachPointForMeshOnlyField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.ProjectileMeshAttachPointForMeshOnly")); }
	FName& ProjectileBoneNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.ProjectileBoneName")); }
	FString& CurrentAmmoSourceStringField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.CurrentAmmoSourceString")); }
	TArray<UStaticMesh*, TSizedDefaultAllocator<32> >& AlternateAmmoItemTemplateMeshesField() { return *GetNativePointerField<TArray<UStaticMesh*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.AlternateAmmoItemTemplateMeshes")); }
	TArray<float, TSizedDefaultAllocator<32> >& AlternateAmmoReloadAnimSpeedsField() { return *GetNativePointerField<TArray<float, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.AlternateAmmoReloadAnimSpeeds")); }
	TWeakObjectPtr<AShooterCharacter, FWeakObjectPtr>& CurrentRemoteControllingCharacterField() { return *GetNativePointerField<TWeakObjectPtr<AShooterCharacter, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.CurrentRemoteControllingCharacter")); }
	UE::Math::TVector<double>& ProjectileSpawnOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.ProjectileSpawnOffset")); }
	TArray<AActor*, TSizedDefaultAllocator<32> >& LockedOnTargetsField() { return *GetNativePointerField<TArray<AActor*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.LockedOnTargets")); }
	TArray<FName, TSizedDefaultAllocator<32> >& MissileBonesField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.MissileBones")); }
	TArray<bool, TSizedDefaultAllocator<32> >& MissileAvailableField() { return *GetNativePointerField<TArray<bool, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.MissileAvailable")); }
	TArray<float, TSizedDefaultAllocator<32> >& MissileTimersField() { return *GetNativePointerField<TArray<float, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.MissileTimers")); }
	FName& MissileBonePrefixField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.MissileBonePrefix")); }
	TArray<UStaticMeshComponent*, TSizedDefaultAllocator<32> >& MissileMeshComponentsField() { return *GetNativePointerField<TArray<UStaticMeshComponent*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.MissileMeshComponents")); }
	TWeakObjectPtr<APrimalBotCharacter, FWeakObjectPtr>& CurrSeatedBotField() { return *GetNativePointerField<TWeakObjectPtr<APrimalBotCharacter, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("AStandingMountedTurret.CurrSeatedBot")); }
	FName GetMuzzleFlashSocketName() { using AsaReturnType = FName; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.GetMuzzleFlashSocketName()"), AsaReturnPointer); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	USceneComponent* FindComponentByName(FName ComponentName) { return NativeCall<USceneComponent*, FName>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.FindComponentByName(FName)"), ComponentName); }
	void DealDamageOnServer(const FHitResult& Impact, UE::Math::TVector<double>* ShootDir) { if (!ShootDir) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, const FHitResult &, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.DealDamageOnServer(FHitResult&,UE::Math::TVector<double>)"), Impact, *ShootDir); }
	UE::Math::TVector<double>* GetFireProjectileDirection_Implementation(UE::Math::TVector<double>* result, USkeletalMeshComponent* SkeletalMeshComp, FName ProjectileMeshAttachPointName) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, USkeletalMeshComponent*, FName>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.GetFireProjectileDirection_Implementation(USkeletalMeshComponent*,FName)"), result, SkeletalMeshComp, ProjectileMeshAttachPointName); }
	FName BPGetProjectileMeshAttachPointForMeshOnlySocketName() { using AsaReturnType = FName; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.BPGetProjectileMeshAttachPointForMeshOnlySocketName()"), AsaReturnPointer); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	bool Die(float KillingDamage, const FDamageEvent& DamageEvent, AController* Killer, AActor* DamageCauser) { return NativeCall<bool, float, const FDamageEvent&, AController*, AActor*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.Die(float,FDamageEvent&,AController*,AActor*)"), KillingDamage, DamageEvent, Killer, DamageCauser); }
	void Fire(UE::Math::TVector<double>* FireLocation, UE::Math::TVector<double>* FireDirection) { if (!FireLocation) throw std::invalid_argument("Null native value parameter"); if (!FireDirection) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.Fire(UE::Math::TVector<double>,UE::Math::TVector<double>)"), *FireLocation, *FireDirection); }
	void FireProjectilesEx_Implementation(AActor* Target, UE::Math::TVector<double>* ShootDir, int MissileIndex) { if (!ShootDir) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, AActor *, UE :: Math :: TVector < double >, int>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.FireProjectilesEx_Implementation(AActor*,UE::Math::TVector<double>,int)"), Target, *ShootDir, MissileIndex); }
	void ApplyInstantHitExplosion(const FHitResult& Impact, const UE::Math::TVector<double>& ShootDir) { NativeCall<void, const FHitResult&, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.ApplyInstantHitExplosion(FHitResult&,UE::Math::TVector<double>&)"), Impact, ShootDir); }
	bool ValidateInstantShot(const FHitResult& Impact, UE::Math::TVector<double>* ShootDir) { if (!ShootDir) throw std::invalid_argument("Null native value parameter"); return NativeCall<bool, const FHitResult &, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.ValidateInstantShot(FHitResult&,UE::Math::TVector<double>)"), Impact, *ShootDir); }
	void DoFireProjectile(UE::Math::TVector<double>* Origin, UE::Math::TVector<double>* ShootDir) { if (!Origin) throw std::invalid_argument("Null native value parameter"); if (!ShootDir) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.DoFireProjectile(UE::Math::TVector<double>,UE::Math::TVector<double>)"), *Origin, *ShootDir); }
	FName BPGetTurretTipBoneSocketName() { using AsaReturnType = FName; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.BPGetTurretTipBoneSocketName()"), AsaReturnPointer); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	FName BPGetProjectileMeshAttachPointSocketName() { using AsaReturnType = FName; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.BPGetProjectileMeshAttachPointSocketName()"), AsaReturnPointer); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	void AnimNotifyCustomEvent(FName CustomEventName, USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, const UAnimNotify* AnimNotifyObject) { NativeCall<void, FName, USkeletalMeshComponent*, UAnimSequenceBase*, const UAnimNotify*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.AnimNotifyCustomEvent(FName,USkeletalMeshComponent*,UAnimSequenceBase*,UAnimNotify*)"), CustomEventName, MeshComp, Animation, AnimNotifyObject); }
	FName BPGetMuzzleFlashSocketName() { using AsaReturnType = FName; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.BPGetMuzzleFlashSocketName()"), AsaReturnPointer); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	bool NetExecCommand(FName CommandName, const FNetExecParams& ExecParams) { return NativeCall<bool, FName, const FNetExecParams&>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.NetExecCommand(FName,FNetExecParams&)"), CommandName, ExecParams); }
	UE::Math::TRotator<double>* GetMuzzleRotation(UE::Math::TRotator<double>* result) { return NativeCall<UE::Math::TRotator<double>*, UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.GetMuzzleRotation()"), result); }
	FName BPGetMuzzleSocketName() { using AsaReturnType = FName; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.BPGetMuzzleSocketName()"), AsaReturnPointer); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	UE::Math::TVector<double>* GetFireProjectileDirection(UE::Math::TVector<double>* result, USkeletalMeshComponent* SkeletalMeshComp, FName ProjectileMeshAttachPointName) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, USkeletalMeshComponent*, FName>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.GetFireProjectileDirection(USkeletalMeshComponent*,FName)"), result, SkeletalMeshComp, ProjectileMeshAttachPointName); }
	UE::Math::TRotator<double>* GetAimRotationForSeatedBot(UE::Math::TRotator<double>* result, APrimalBotCharacter* SeatedBot) { return NativeCall<UE::Math::TRotator<double>*, UE::Math::TRotator<double>*, APrimalBotCharacter*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.GetAimRotationForSeatedBot(APrimalBotCharacter*)"), result, SeatedBot); }
	void SpawnImpactEffects(const FHitResult& Impact, const UE::Math::TVector<double>& ShootDir) { NativeCall<void, const FHitResult&, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.SpawnImpactEffects(FHitResult&,UE::Math::TVector<double>&)"), Impact, ShootDir); }
	void ServersideFireAtTarget(AActor* Target, UE::Math::TVector<double>* ShootDir, int MissileIndex) { if (!ShootDir) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, AActor *, UE :: Math :: TVector < double >, int>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.ServersideFireAtTarget(AActor*,UE::Math::TVector<double>,int)"), Target, *ShootDir, MissileIndex); }
	void FireProjectilesEx(AActor* Target, UE::Math::TVector<double>* ShootDir, int MissileIndex) { if (!ShootDir) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, AActor *, UE :: Math :: TVector < double >, int>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.FireProjectilesEx(AActor*,UE::Math::TVector<double>,int)"), Target, *ShootDir, MissileIndex); }
	void SpawnTrailEffect(const UE::Math::TVector<double>& EndPoint) { NativeCall<void, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.SpawnTrailEffect(UE::Math::TVector<double>&)"), EndPoint); }
	bool GetNextMissileBone(FName& OutBoneName, int MissileIndex) { return NativeCall<bool, FName&, int>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.GetNextMissileBone(FName&,int)"), OutBoneName, MissileIndex); }
	UE::Math::TVector<double>* GetMuzzleLocation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.GetMuzzleLocation()"), result); }
	UE::Math::TVector<double>* GetAttackingFromLocation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.GetAttackingFromLocation()"), result); }
	UE::Math::TRotator<double>* GetAimRotationForSeatedBot_Implementation(UE::Math::TRotator<double>* result, APrimalBotCharacter* SeatedBot) { return NativeCall<UE::Math::TRotator<double>*, UE::Math::TRotator<double>*, APrimalBotCharacter*>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.GetAimRotationForSeatedBot_Implementation(APrimalBotCharacter*)"), result, SeatedBot); }
	void GetCameraLocationAndRotation(UE::Math::TVector<double>& Location, UE::Math::TRotator<double>& Rotation) { NativeCall<void, UE::Math::TVector<double>&, UE::Math::TRotator<double>&>(this, ASAAPI_CACHED_FUNCTION("AStandingMountedTurret.GetCameraLocationAndRotation(UE::Math::TVector<double>&,UE::Math::TRotator<double>&)"), Location, Rotation); }
};
