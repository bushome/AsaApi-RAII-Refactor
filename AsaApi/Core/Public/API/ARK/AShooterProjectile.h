#pragma once
#include "BulkForward.h"


struct AShooterProjectile : AActor
{
	// Fields

	//UShooterProjectileMovement*& MovementCompField() { return *GetNativePointerField<UShooterProjectileMovement**>(this, "AShooterProjectile.MovementComp"); }
	float& FragmentOriginOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.FragmentOriginOffset")); }
	float& FragmentConeHalfAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.FragmentConeHalfAngle")); }
	int& NumberOfFragmentProjectilesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.NumberOfFragmentProjectiles")); }
	TSubclassOf<AShooterProjectile>& FragmentProjectileTemplateField() { return *GetNativePointerField<TSubclassOf<AShooterProjectile>*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.FragmentProjectileTemplate")); }
	USphereComponent*& CollisionCompField() { return *GetNativePointerField<USphereComponent**>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.CollisionComp")); }
	UParticleSystemComponent*& ParticleCompField() { return *GetNativePointerField<UParticleSystemComponent**>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.ParticleComp")); }
	UStaticMeshComponent*& StaticMeshCompField() { return *GetNativePointerField<UStaticMeshComponent**>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.StaticMeshComp")); }
	TSubclassOf<AActor>& ExplosionEmitterField() { return *GetNativePointerField<TSubclassOf<AActor>*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.ExplosionEmitter")); }
	TSubclassOf<APrimalEmitterSpawnable>& ImpactEmitterField() { return *GetNativePointerField<TSubclassOf<APrimalEmitterSpawnable>*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.ImpactEmitter")); }
	TWeakObjectPtr<AController>& MyControllerField() { return *GetNativePointerField<TWeakObjectPtr<AController>*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.MyController")); }
	float& ClientSideCollisionRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.ClientSideCollisionRadius")); }
	float& TraceForBlockingRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.TraceForBlockingRadius")); }
	float& CustomColorDesaturationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.CustomColorDesaturation")); }
	TArray<TWeakObjectPtr<UPrimitiveComponent>, TSizedDefaultAllocator<32> >& PreviousNonBlockingHitComponentsField() { return *GetNativePointerField<TArray<TWeakObjectPtr<UPrimitiveComponent>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.PreviousNonBlockingHitComponents")); }
	UE::Math::TRotator<double>& RotateMeshFactorField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.RotateMeshFactor")); }
	//TSubclassOf<AShooterImpactEffect>& ImpactTemplateField() { return *GetNativePointerField<TSubclassOf<AShooterImpactEffect>*>(this, "AShooterProjectile.ImpactTemplate"); }
	float& TornOffLifeSpanField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.TornOffLifeSpan")); }
	float& PostExplosionKeepAliveLifeSpanField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.PostExplosionKeepAliveLifeSpan")); }
	long double& ExplosionNetworkTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.ExplosionNetworkTime")); }
	float& NudgedImpactDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.NudgedImpactDistance")); }
	bool& bForceNetUpdateField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.bForceNetUpdate")); }
	float& ForceNetUpdateTimeIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.ForceNetUpdateTimeInterval")); }
	TWeakObjectPtr<AShooterWeapon_Projectile>& WeaponField() { return *GetNativePointerField<TWeakObjectPtr<AShooterWeapon_Projectile>*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.Weapon")); }
	float& ParticleColorIntensityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.ParticleColorIntensity")); }
	float& ClientFailsafeLifespanField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.ClientFailsafeLifespan")); }
	FProjectileWeaponData& WeaponConfigField() { return *GetNativePointerField<FProjectileWeaponData*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.WeaponConfig")); }
	FLinearColor& CustomColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.CustomColor")); }
	TWeakObjectPtr<AActor>& DamageCauserField() { return *GetNativePointerField<TWeakObjectPtr<AActor>*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.DamageCauser")); }
	FHitResult& ReplicatedHitInfoField() { return *GetNativePointerField<FHitResult*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.ReplicatedHitInfo")); }
	USoundCue*& ProjectileBounceSoundField() { return *GetNativePointerField<USoundCue**>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.ProjectileBounceSound")); }
	bool& ReceivedDestoryFromServerField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.ReceivedDestoryFromServer")); }
	long double& LastProjectileBounceSoundField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.LastProjectileBounceSound")); }
	UE::Math::TVector<double>& PreviousLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.PreviousLocation")); }
	int& RandIntSeedField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.RandIntSeed")); }
	FieldArray<bool, 6> bColorizeRegionsField() { return { this, ASAAPI_CACHED_FIELD("AShooterProjectile.bColorizeRegions") }; }
	__int16& CustomColorIDField() { return *GetNativePointerField<__int16*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.CustomColorID")); }
	TArray<AActor*, TSizedDefaultAllocator<32> >& ImpactedActorsField() { return *GetNativePointerField<TArray<AActor*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.ImpactedActors")); }
	UE::Math::TVector<double>& LastVelocityField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.LastVelocity")); }
	TArray<TSubclassOf<UObject>, TSizedDefaultAllocator<32> >& IgnoreNonBlockingHitClassesField() { return *GetNativePointerField<TArray<TSubclassOf<UObject>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.IgnoreNonBlockingHitClasses")); }
	int& ProjectileIDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.ProjectileID")); }
	float& FluidSimSplashStrengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.FluidSimSplashStrength")); }
	UNiagaraSystem*& FluidSimSplashTemplateOverrideField() { return *GetNativePointerField<UNiagaraSystem**>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.FluidSimSplashTemplateOverride")); }
	UE::Math::TVector<double>& LastFoliageTraceCheckLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.LastFoliageTraceCheckLocation")); }
	long double& LastFoliageTraceCheckTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.LastFoliageTraceCheckTime")); }
	float& DistanceCutoffForMidairProjectileFoliageTracingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.DistanceCutoffForMidairProjectileFoliageTracing")); }
	float& TimeBetweenMidairProjectileFoliageTracesField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.TimeBetweenMidairProjectileFoliageTraces")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bExploded() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bExploded") }; }
	BitFieldValue<bool, unsigned __int32> bSpawnExplosionTemplateOnClient() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bSpawnExplosionTemplateOnClient") }; }
	BitFieldValue<bool, unsigned __int32> bExplodeOnClient() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bExplodeOnClient") }; }
	BitFieldValue<bool, unsigned __int32> bExplodeOnImpact() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bExplodeOnImpact") }; }
	BitFieldValue<bool, unsigned __int32> bExplodeOnLifeTimeEnd() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bExplodeOnLifeTimeEnd") }; }
	BitFieldValue<bool, unsigned __int32> bDestroyOnExplode() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bDestroyOnExplode") }; }
	BitFieldValue<bool, unsigned __int32> bForceUseTickFunction() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bForceUseTickFunction") }; }
	BitFieldValue<bool, unsigned __int32> bForceIgnoreFriendlyFire() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bForceIgnoreFriendlyFire") }; }
	BitFieldValue<bool, unsigned __int32> bAttachOnImpact() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bAttachOnImpact") }; }
	BitFieldValue<bool, unsigned __int32> bSpawnImpactEffectOnHit() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bSpawnImpactEffectOnHit") }; }
	BitFieldValue<bool, unsigned __int32> bReplicateImpact() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bReplicateImpact") }; }
	BitFieldValue<bool, unsigned __int32> bImpactSetRotationToNormal() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bImpactSetRotationToNormal") }; }
	BitFieldValue<bool, unsigned __int32> bNoImpactEmitterOnCharacterHit() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bNoImpactEmitterOnCharacterHit") }; }
	BitFieldValue<bool, unsigned __int32> bRotateMeshWhileMoving() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bRotateMeshWhileMoving") }; }
	BitFieldValue<bool, unsigned __int32> bCheckForNonBlockingHitImpactFX() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bCheckForNonBlockingHitImpactFX") }; }
	BitFieldValue<bool, unsigned __int32> bClientTickWhenInAirAndCheckForNonBlockingHitImpactFX() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bClientTickWhenInAirAndCheckForNonBlockingHitImpactFX") }; }
	BitFieldValue<bool, unsigned __int32> bTickedNonBlockingHitImpactFX() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bTickedNonBlockingHitImpactFX") }; }
	BitFieldValue<bool, unsigned __int32> bUseTraceForBlocking() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bUseTraceForBlocking") }; }
	BitFieldValue<bool, unsigned __int32> bHadAttachParent() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bHadAttachParent") }; }
	BitFieldValue<bool, unsigned __int32> bTraceImpacted() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bTraceImpacted") }; }
	BitFieldValue<bool, unsigned __int32> bStopOnExplode() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bStopOnExplode") }; }
	BitFieldValue<bool, unsigned __int32> bUseTraceForBlockingStopOnExplode() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bUseTraceForBlockingStopOnExplode") }; }
	BitFieldValue<bool, unsigned __int32> bUseMultiTraceForBlocking() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bUseMultiTraceForBlocking") }; }
	BitFieldValue<bool, unsigned __int32> bProjectileEffectsDeactivated() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bProjectileEffectsDeactivated") }; }
	BitFieldValue<bool, unsigned __int32> bExplodeEffectOnDestroy() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bExplodeEffectOnDestroy") }; }
	BitFieldValue<bool, unsigned __int32> bImpactRequiresDinoLineOfSight() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bImpactRequiresDinoLineOfSight") }; }
	BitFieldValue<bool, unsigned __int32> bImpactPvEOnlyAlly() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bImpactPvEOnlyAlly") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPProjectileBounced() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bUseBPProjectileBounced") }; }
	BitFieldValue<bool, unsigned __int32> bAttachOnProjectileBounced() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bAttachOnProjectileBounced") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPIgnoreProjectileImpact() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bUseBPIgnoreProjectileImpact") }; }
	BitFieldValue<bool, unsigned __int32> bIgnoredByTurrets() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bIgnoredByTurrets") }; }
	BitFieldValue<bool, unsigned __int32> bResetHasImpactedOnMultiTraceForBlocking() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bResetHasImpactedOnMultiTraceForBlocking") }; }
	BitFieldValue<bool, unsigned __int32> bNonBlockingVolumeMustBeWater() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bNonBlockingVolumeMustBeWater") }; }
	BitFieldValue<bool, unsigned __int32> bUseWeaponColorization() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bUseWeaponColorization") }; }
	BitFieldValue<bool, unsigned __int32> bUseCustomColor() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bUseCustomColor") }; }
	BitFieldValue<bool, unsigned __int32> bDoFullRadialDamage() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bDoFullRadialDamage") }; }
	BitFieldValue<bool, unsigned __int32> bExplodeOnNonBlockingImpact() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bExplodeOnNonBlockingImpact") }; }
	BitFieldValue<bool, unsigned __int32> bRadialDamageIgnoreDamageCauser() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bRadialDamageIgnoreDamageCauser") }; }
	BitFieldValue<bool, unsigned __int32> bMultiTraceCollideAgainstPawns() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bMultiTraceCollideAgainstPawns") }; }
	BitFieldValue<bool, unsigned __int32> bTraceForBlockingDoImpactBackTrace() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bTraceForBlockingDoImpactBackTrace") }; }
	BitFieldValue<bool, unsigned __int32> bExplosionOrientUpwards() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bExplosionOrientUpwards") }; }
	BitFieldValue<bool, unsigned __int32> bColorizeStructureOnImpact() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bColorizeStructureOnImpact") }; }
	BitFieldValue<bool, unsigned __int32> bClearStructureColorsOnImpact() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bClearStructureColorsOnImpact") }; }
	BitFieldValue<bool, unsigned __int32> bNonBlockingImpactNoExplosionEmitter() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bNonBlockingImpactNoExplosionEmitter") }; }
	BitFieldValue<bool, unsigned __int32> bDestroyOnExplodeNonBlockingImpact() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bDestroyOnExplodeNonBlockingImpact") }; }
	BitFieldValue<bool, unsigned __int32> bDontFragmentOnDamage() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bDontFragmentOnDamage") }; }
	BitFieldValue<bool, unsigned __int32> bPreventReflecting() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bPreventReflecting") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPIgnoreRadialDamageVictim() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bUseBPIgnoreRadialDamageVictim") }; }
	BitFieldValue<bool, unsigned __int32> bDoFinalTraceCheckToDirectDamageVictim() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bDoFinalTraceCheckToDirectDamageVictim") }; }
	BitFieldValue<bool, unsigned __int32> bDoFinalTraceCheckFromInstigatorToDirectDamageVictim() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bDoFinalTraceCheckFromInstigatorToDirectDamageVictim") }; }
	BitFieldValue<bool, unsigned __int32> bUseProjectileTraceChannel() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bUseProjectileTraceChannel") }; }
	BitFieldValue<bool, unsigned __int32> bIsGlowStick() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bIsGlowStick") }; }
	BitFieldValue<bool, unsigned __int32> bIsGlowStickSelf() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bIsGlowStickSelf") }; }
	BitFieldValue<bool, unsigned __int32> bUseClientHitDetermination() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bUseClientHitDetermination") }; }
	BitFieldValue<bool, unsigned __int32> HasPerformedAnEnvirnonmentalImpact() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.HasPerformedAnEnvirnonmentalImpact") }; }

	// Functions

	static UClass* StaticClass() { return AsaApi::ResolveClass("AShooterProjectile"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AShooterProjectile"); }
	bool BPIgnoreRadialDamageVictim(AActor* Victim) { return NativeCall<bool, AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.BPIgnoreRadialDamageVictim(AActor*)"), Victim); }
	void ClientNetExplode(FHitResult* HitResult) { NativeCall<void, FHitResult*>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.ClientNetExplode(FHitResult)"), HitResult); }
	void Explode(const FHitResult* Impact) { NativeCall<void, const FHitResult*>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.Explode(FHitResult&)"), Impact); }
	void OnImpact(const FHitResult* HitResult, bool bFromReplication) { NativeCall<void, const FHitResult*, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.OnImpact(FHitResult&,bool)"), HitResult, bFromReplication); }
	bool PreventExplosionEmitter(const FHitResult* Impact) { return NativeCall<bool, const FHitResult*>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.PreventExplosionEmitter(FHitResult&)"), Impact); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAShooterProjectile();
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void ValidateGeneratedRepEnums(const TArray<FRepRecord, TSizedDefaultAllocator<32> >* ClassReps);
	void GetLifetimeReplicatedProps(TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >* OutLifetimeProps) { NativeCall<void, TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.GetLifetimeReplicatedProps(TArray<FLifetimeProperty,TSizedDefaultAllocator<32>>&)"), OutLifetimeProps); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.BeginPlay()")); }
	void InitVelocity(UE::Math::TVector<double>* ShootDirection) { NativeCall<void, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.InitVelocity(UE::Math::TVector<double>&)"), ShootDirection); }
	void InitVelocity(UE::Math::TVector<double>* ShootDirection, float CustomSpeed) { NativeCall<void, UE::Math::TVector<double>*, float>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.InitVelocity(UE::Math::TVector<double>&,float)"), ShootDirection, CustomSpeed); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.Tick(float)"), DeltaSeconds); }
	void OnTouch(AActor* OverlappedActor, AActor* Actor) { NativeCall<void, AActor*, AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.OnTouch(AActor*,AActor*)"), OverlappedActor, Actor); }
	void DeleteNearbyGlowSticks() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.DeleteNearbyGlowSticks()")); }
	void NetResetTransformAndVelocity_Implementation(UE::Math::TVector<double>* NewLocation, UE::Math::TRotator<double>* NewRotation, UE::Math::TVector<double>* NewVelocity, const TArray<AActor*, TSizedDefaultAllocator<32> >* NewMoveIgnoreActors) { NativeCall<void, UE::Math::TVector<double>*, UE::Math::TRotator<double>*, UE::Math::TVector<double>*, const TArray<AActor*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.NetResetTransformAndVelocity_Implementation(UE::Math::TVector<double>,UE::Math::TRotator<double>,UE::Math::TVector<double>,TArray<AActor*,TSizedDefaultAllocator<32>>&)"), NewLocation, NewRotation, NewVelocity, NewMoveIgnoreActors); }
	void OnImpact_Implementation(const FHitResult* HitResult, bool bFromReplication) { NativeCall<void, const FHitResult*, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.OnImpact_Implementation(FHitResult&,bool)"), HitResult, bFromReplication); }
	void ClientNetImpactFX_Implementation(FHitResult* HitResult) { NativeCall<void, FHitResult*>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.ClientNetImpactFX_Implementation(FHitResult)"), HitResult); }
	void ClientOnImpact_Implementation(UE::Math::TVector<double>* ProjectileLocation, UE::Math::TRotator<double>* ProjectileRotation, FHitResult* HitResult) { NativeCall<void, UE::Math::TVector<double>*, UE::Math::TRotator<double>*, FHitResult*>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.ClientOnImpact_Implementation(UE::Math::TVector<double>,UE::Math::TRotator<double>,FHitResult)"), ProjectileLocation, ProjectileRotation, HitResult); }
	void ClientNetExplode_Implementation(FHitResult* HitResult) { NativeCall<void, FHitResult*>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.ClientNetExplode_Implementation(FHitResult)"), HitResult); }
	void LifeSpanExpired() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.LifeSpanExpired()")); }
	void ClientNetDestroy_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.ClientNetDestroy_Implementation()")); }
	void DeactivateProjectileEffects() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.DeactivateProjectileEffects()")); }
	void ApplyExplosionDamageAndVFX(const FHitResult* Impact, bool bForceSpawnExplosionEmitter) { NativeCall<void, const FHitResult*, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.ApplyExplosionDamageAndVFX(FHitResult&,bool)"), Impact, bForceSpawnExplosionEmitter); }
	void Explode_Implementation(const FHitResult* Impact) { NativeCall<void, const FHitResult*>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.Explode_Implementation(FHitResult&)"), Impact); }
	void SpawnImpactEffect(const FHitResult* Impact) { NativeCall<void, const FHitResult*>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.SpawnImpactEffect(FHitResult&)"), Impact); }
	void StopProjectileMovement() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.StopProjectileMovement()")); }
	void RestartProjectileMovement() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.RestartProjectileMovement()")); }
	void DisableAndDestroy(bool forceOnClient) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.DisableAndDestroy(bool)"), forceOnClient); }
	void PostNetReceiveVelocity(const UE::Math::TVector<double>* NewVelocity) { NativeCall<void, const UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.PostNetReceiveVelocity(UE::Math::TVector<double>&)"), NewVelocity); }
	void ProjectileBounced(const FHitResult* ImpactResult, const UE::Math::TVector<double>* ImpactVelocity) { NativeCall<void, const FHitResult*, const UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.ProjectileBounced(FHitResult&,UE::Math::TVector<double>&)"), ImpactResult, ImpactVelocity); }
	bool Destroy(bool bNetForce, bool bShouldModifyLevel) { return NativeCall<bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.Destroy(bool,bool)"), bNetForce, bShouldModifyLevel); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.Destroyed()")); }
	void PlayDestructionEffect(bool bOverrideHit, const FHitResult* HitResult) { NativeCall<void, bool, const FHitResult*>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.PlayDestructionEffect(bool,FHitResult&)"), bOverrideHit, HitResult); }
	float TakeDamage(float DamageAmount, const FDamageEvent* DamageEvent, AController* EventInstigator, AActor* WithDamageCauser) { return NativeCall<float, float, const FDamageEvent*, AController*, AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.TakeDamage(float,FDamageEvent&,AController*,AActor*)"), DamageAmount, DamageEvent, EventInstigator, WithDamageCauser); }
	void OnRep_AttachmentReplication() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.OnRep_AttachmentReplication()")); }
	void SpawnProjectile(UE::Math::TVector<double>* SpawnPos, FVector_NetQuantizeNormal* SpawnDir, TArray<AShooterProjectile*, TSizedDefaultAllocator<32> >* FragmentsSpawnedArray) { NativeCall<void, UE::Math::TVector<double>*, FVector_NetQuantizeNormal*, TArray<AShooterProjectile*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.SpawnProjectile(UE::Math::TVector<double>,FVector_NetQuantizeNormal,TArray<AShooterProjectile*,TSizedDefaultAllocator<32>>&)"), SpawnPos, SpawnDir, FragmentsSpawnedArray); }
	void NetUpdateTimer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.NetUpdateTimer()")); }
	void Colorize() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.Colorize()")); }
	void UpdateTargetPhysics() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.UpdateTargetPhysics()")); }
	void AddMoveIgnoreActor(AActor* ignoreActor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.AddMoveIgnoreActor(AActor*)"), ignoreActor); }
	bool IgnoreRadialDamageToActor(AActor* Victim) { return NativeCall<bool, AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.IgnoreRadialDamageToActor(AActor*)"), Victim); }
	void ApplyDamageScalar(float Scalar) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.ApplyDamageScalar(float)"), Scalar); }
	void ExplodeAtLocation(UE::Math::TVector<double>* AtLocation, UE::Math::TVector<double>* AtNormal) { NativeCall<void, UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.ExplodeAtLocation(UE::Math::TVector<double>,UE::Math::TVector<double>)"), AtLocation, AtNormal); }
	void Reset() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.Reset()")); }
	void NetAttachRootComponentTo_Implementation(USceneComponent* InParent, FName InSocketName, UE::Math::TVector<double>* RelativeLocation, UE::Math::TRotator<double>* RelativeRotation) { NativeCall<void, USceneComponent*, FName, UE::Math::TVector<double>*, UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.NetAttachRootComponentTo_Implementation(USceneComponent*,FName,UE::Math::TVector<double>,UE::Math::TRotator<double>)"), InParent, InSocketName, RelativeLocation, RelativeRotation); }
	bool ShouldNotifyServerOfClientImpact(AActor* ImpactedActor) { return NativeCall<bool, AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.ShouldNotifyServerOfClientImpact(AActor*)"), ImpactedActor); }

	bool& bFragmentateField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.bFragmentate")); }
	bool& bUseOwnerProjectileLifeField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.bUseOwnerProjectileLife")); }
	bool& bIgnoreDirectImpactRadialDamageField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.bIgnoreDirectImpactRadialDamage")); }
	bool& bHasImpactedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.bHasImpacted")); }
	bool& bSpawnedExplosionEffectsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.bSpawnedExplosionEffects")); }
	bool& bPostExplosionKeepAliveField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.bPostExplosionKeepAlive")); }
	bool& bTornOffField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.bTornOff")); }
	bool& bForceIgnoreBlockingHitClassesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.bForceIgnoreBlockingHitClasses")); }
	float& HomingReachedTargetDistanceThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.HomingReachedTargetDistanceThreshold")); }
	float& UpdateHomingTargetPhysicsIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.UpdateHomingTargetPhysicsInterval")); }
	unsigned char& WeaponColorizeVFXUseColorRegionField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.WeaponColorizeVFXUseColorRegion")); }
	int& OverrideImpactExplosionVFXColorIDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.OverrideImpactExplosionVFXColorID")); }
	bool& bInitialTraceBlockedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.bInitialTraceBlocked")); }

	UShooterProjectileMovement*& MovementCompField() { return *GetNativePointerField<UShooterProjectileMovement**>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.MovementComp")); }
	UNiagaraComponent*& NiagaraParticleCompField() { return *GetNativePointerField<UNiagaraComponent**>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.NiagaraParticleComp")); }
	FName& VFXColorizationParameterNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AShooterProjectile.VFXColorizationParameterName")); }
	BitFieldValue<bool, unsigned char> bMoveIgnoreOwner() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bMoveIgnoreOwner")}; }
	BitFieldValue<bool, unsigned char> bIgnoreDinoPassengers() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bIgnoreDinoPassengers")}; }
	BitFieldValue<bool, unsigned char> bDamageOnBeginOverlap() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bDamageOnBeginOverlap")}; }
	BitFieldValue<bool, unsigned char> bUseBPRadialDamageMultiplier() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bUseBPRadialDamageMultiplier")}; }
	BitFieldValue<bool, unsigned char> bUseBPUpdateExplosionEmitter() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bUseBPUpdateExplosionEmitter")}; }
	BitFieldValue<bool, unsigned char> bDontExplodeOnAnyDamage() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bDontExplodeOnAnyDamage")}; }
	BitFieldValue<bool, unsigned char> bTriggerDealtDirectDamageEvent() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bTriggerDealtDirectDamageEvent")}; }
	BitFieldValue<bool, unsigned char> bWeaponColorizationColorizeVFX() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bWeaponColorizationColorizeVFX")}; }
	BitFieldValue<bool, unsigned char> bUseBPHandleHomingReachedTarget() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bUseBPHandleHomingReachedTarget")}; }
	BitFieldValue<bool, unsigned char> bStopIfInitialTraceIsBlocked() { return { this, ASAAPI_CACHED_BITFIELD("AShooterProjectile.bStopIfInitialTraceIsBlocked")}; }
	void NetAttachRootComponentTo(USceneComponent* InParent, FName InSocketName, UE::Math::TVector<double>* RelativeLocation, UE::Math::TRotator<double>* RelativeRotation) { if (!RelativeLocation) throw std::invalid_argument("Null native value parameter"); if (!RelativeRotation) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, USceneComponent *, FName, UE :: Math :: TVector < double >, UE :: Math :: TRotator < double >>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.NetAttachRootComponentTo(USceneComponent*,FName,UE::Math::TVector<double>,UE::Math::TRotator<double>)"), InParent, InSocketName, *RelativeLocation, *RelativeRotation); }
	bool BPHandleHomingReachedTarget() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.BPHandleHomingReachedTarget()")); }
	void BPProjectileBounced(const FHitResult& ImpactResult, const UE::Math::TVector<double>& ImpactVelocity) { NativeCall<void, const FHitResult&, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.BPProjectileBounced(FHitResult&,UE::Math::TVector<double>&)"), ImpactResult, ImpactVelocity); }
	bool TryEnterPostExplosionKeepAlive() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.TryEnterPostExplosionKeepAlive()")); }
	void AddInheritedVelocityToHitTarget(UE::Math::TVector<double>* TargetLocation, UE::Math::TVector<double>* InheritedVelocity, float ProjectileSpeedOverride, float MaxClampAngleDegrees, UE::Math::TRotator<double>* AimRotation) { if (!TargetLocation) throw std::invalid_argument("Null native value parameter"); if (!InheritedVelocity) throw std::invalid_argument("Null native value parameter"); if (!AimRotation) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >, float, float, UE :: Math :: TRotator < double >>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.AddInheritedVelocityToHitTarget(UE::Math::TVector<double>,UE::Math::TVector<double>,float,float,UE::Math::TRotator<double>)"), *TargetLocation, *InheritedVelocity, ProjectileSpeedOverride, MaxClampAngleDegrees, *AimRotation); }
	APrimalDinoCharacter* GetSourceDino() { return NativeCall<APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.GetSourceDino()")); }
	void BPInitializedVelocity(const UE::Math::TVector<double>& InVelocity, float CustomSpeed) { NativeCall<void, const UE::Math::TVector<double>&, float>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.BPInitializedVelocity(UE::Math::TVector<double>&,float)"), InVelocity, CustomSpeed); }
	void ClearHomingTarget() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.ClearHomingTarget()")); }
	void BPDestroyLikeDamage() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.BPDestroyLikeDamage()")); }
	void SetHomingTarget(USceneComponent* HomingTargetComponent, UE::Math::TVector<double>* HomingTargetComponentOffset) { if (!HomingTargetComponentOffset) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, USceneComponent *, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.SetHomingTarget(USceneComponent*,UE::Math::TVector<double>)"), HomingTargetComponent, *HomingTargetComponentOffset); }
	void ProjectileDealtDirectDamage(AActor* HitActor, float DamageDealt, const FHitResult& Hit) { NativeCall<void, AActor*, float, const FHitResult&>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.ProjectileDealtDirectDamage(AActor*,float,FHitResult&)"), HitActor, DamageDealt, Hit); }
	FName GetSocketForFinalTraceCheckFromInstigatorToDirectDamageVictim() { using AsaReturnType = FName; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.GetSocketForFinalTraceCheckFromInstigatorToDirectDamageVictim()"), AsaReturnPointer); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	int GetProjectileID() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.GetProjectileID()")); }
	void BPApplyExplosionDamageAndVFX(const FHitResult& Impact, bool bForceSpawnExplosionEmitter) { NativeCall<void, const FHitResult&, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.BPApplyExplosionDamageAndVFX(FHitResult&,bool)"), Impact, bForceSpawnExplosionEmitter); }
	void BPSpawnedFragments(const TArray<AShooterProjectile*, TSizedDefaultAllocator<32> >& FragmentArray) { NativeCall<void, const TArray<AShooterProjectile*, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.BPSpawnedFragments(TArray<AShooterProjectile*,TSizedDefaultAllocator<32>>&)"), FragmentArray); }
	void BPUpdateExplosionEmitter(AActor* SpawnedActor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.BPUpdateExplosionEmitter(AActor*)"), SpawnedActor); }
	void ClientNetDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.ClientNetDestroy()")); }
	void OnBeginOverlapDamage(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) { NativeCall<void, UPrimitiveComponent*, AActor*, UPrimitiveComponent*, int, bool, const FHitResult&>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.OnBeginOverlapDamage(UPrimitiveComponent*,AActor*,UPrimitiveComponent*,int,bool,FHitResult&)"), OverlappedComponent, OtherActor, OtherComp, OtherBodyIndex, bFromSweep, SweepResult); }
	float ApplyRadialDamageToActorMultiplier(AActor* Victim) { return NativeCall<float, AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.ApplyRadialDamageToActorMultiplier(AActor*)"), Victim); }
	void OnProjectileStop(const FHitResult& HitResult) { NativeCall<void, const FHitResult&>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.OnProjectileStop(FHitResult&)"), HitResult); }
	bool IsProjectileInShield(UE::Math::TVector<double>* CheckLocation, float sphereradius, bool bOnlyEnemy) { if (!CheckLocation) throw std::invalid_argument("Null native value parameter"); return NativeCall<bool, UE :: Math :: TVector < double >, float, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.IsProjectileInShield(UE::Math::TVector<double>,float,bool)"), *CheckLocation, sphereradius, bOnlyEnemy); }
	void BPInitVelocity(UE::Math::TVector<double>* ShootDirection) { if (!ShootDirection) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.BPInitVelocity(UE::Math::TVector<double>)"), *ShootDirection); }
	float BPRadialDamageMultiplier(AActor* Victim) { return NativeCall<float, AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.BPRadialDamageMultiplier(AActor*)"), Victim); }
	bool PreventExplosionEmitter_Implementation(const FHitResult& Impact) { return NativeCall<bool, const FHitResult&>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.PreventExplosionEmitter_Implementation(FHitResult&)"), Impact); }
	void BPDamageScalarApplied(float Scalar) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.BPDamageScalarApplied(float)"), Scalar); }
	void ClearPickupItemClass() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.ClearPickupItemClass()")); }
	void OnExplode(const FHitResult& Result) { NativeCall<void, const FHitResult&>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.OnExplode(FHitResult&)"), Result); }
	void BPProjectileDealtDirectDamage(AActor* DamagedActor, float DamageDealt, const FHitResult& Hit) { NativeCall<void, AActor*, float, const FHitResult&>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.BPProjectileDealtDirectDamage(AActor*,float,FHitResult&)"), DamagedActor, DamageDealt, Hit); }
	bool IsSourceDinoPassenger(const AActor* OtherActor) { return NativeCall<bool, const AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterProjectile.IsSourceDinoPassenger(AActor*)"), OtherActor); }
};