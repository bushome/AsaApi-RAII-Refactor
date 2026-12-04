#pragma once
#include "BulkForward.h"
#include "SparseForward.h"


struct APrimalTargetableActor : AActor
{
	// Fields

	UParticleSystem*& HurtFXField() { return *GetNativePointerField<UParticleSystem**>(this, ASAAPI_CACHED_FIELD("APrimalTargetableActor.HurtFX")); }
	TArray<FDamageTypeAdjuster, TSizedDefaultAllocator<32> >& DamageTypeAdjustersField() { return *GetNativePointerField<TArray<FDamageTypeAdjuster, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalTargetableActor.DamageTypeAdjusters")); }
	float& LowHealthPercentageField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalTargetableActor.LowHealthPercentage")); }
	
	float& LifeSpanAfterDeathField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalTargetableActor.LifeSpanAfterDeath")); }
	USoundCue*& DeathSoundField() { return *GetNativePointerField<USoundCue**>(this, ASAAPI_CACHED_FIELD("APrimalTargetableActor.DeathSound")); }
	
	
	
	
	UE::Math::TVector<double>& DestructibleMeshLocationOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalTargetableActor.DestructibleMeshLocationOffset")); }
	UE::Math::TVector<double>& DestructibleMeshScaleOverrideField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalTargetableActor.DestructibleMeshScaleOverride")); }
	
	FString& DescriptiveNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("APrimalTargetableActor.DescriptiveName")); }
	//TSubclassOf<APrimalDestructibleActor>& DestroyedMeshActorClassField() { return *GetNativePointerField<TSubclassOf<APrimalDestructibleActor>*>(this, "APrimalTargetableActor.DestroyedMeshActorClass"); }
	//TSoftObjectPtr<UGeometryCollection>& SoftDestructionGeoCollectionAssetField() { return *GetNativePointerField<TSoftObjectPtr<UGeometryCollection>*>(this, "APrimalTargetableActor.SoftDestructionGeoCollectionAsset"); }
	//TArray<FDestructionGeoCollectionInfo, TSizedDefaultAllocator<32> >& MultiSoftDestructionGeoCollectionAssetsField() { return *GetNativePointerField<TArray<FDestructionGeoCollectionInfo, TSizedDefaultAllocator<32> >*>(this, "APrimalTargetableActor.MultiSoftDestructionGeoCollectionAssets"); }
	float& ReplicatedHealthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalTargetableActor.ReplicatedHealth")); }
	float& HealthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalTargetableActor.Health")); }
	float& MaxHealthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalTargetableActor.MaxHealth")); }
	
	TArray<FBoneDamageAdjuster, TSizedDefaultAllocator<32> >& BoneDamageAdjustersField() { return *GetNativePointerField<TArray<FBoneDamageAdjuster, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalTargetableActor.BoneDamageAdjusters")); }
	float& LastReplicatedHealthValueField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalTargetableActor.LastReplicatedHealthValue")); }
	
	
	
	UPrimalHarvestingComponent*& MyHarvestingComponentField() { return *GetNativePointerField<UPrimalHarvestingComponent**>(this, ASAAPI_CACHED_FIELD("APrimalTargetableActor.MyHarvestingComponent")); }
	TSharedPtr<FAttachedInstancedHarvestingElement>& MyHarvestingElementField() { return *GetNativePointerField<TSharedPtr<FAttachedInstancedHarvestingElement>*>(this, ASAAPI_CACHED_FIELD("APrimalTargetableActor.MyHarvestingElement")); }
	TSubclassOf<UPrimalStructureSettings>& StructureSettingsClassField() { return *GetNativePointerField<TSubclassOf<UPrimalStructureSettings>*>(this, ASAAPI_CACHED_FIELD("APrimalTargetableActor.StructureSettingsClass")); }
	UPrimalStructureSettings*& MyStructureSettingsCDOField() { return *GetNativePointerField<UPrimalStructureSettings**>(this, ASAAPI_CACHED_FIELD("APrimalTargetableActor.MyStructureSettingsCDO")); }
	float& LastHealthBeforeTakeDamageField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalTargetableActor.LastHealthBeforeTakeDamage")); }
	long double& NextAllowRepairTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalTargetableActor.NextAllowRepairTime")); }
	float& LastPreBlueprintAdjustmentActualDamageField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalTargetableActor.LastPreBlueprintAdjustmentActualDamage")); }
	float& LastReplicatedHealthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalTargetableActor.LastReplicatedHealth")); }
	AActor*& MyDestructionActorField() { return *GetNativePointerField<AActor**>(this, ASAAPI_CACHED_FIELD("APrimalTargetableActor.MyDestructionActor")); }

	// Bitfields

	
	
	
	BitFieldValue<bool, unsigned __int32> bIsDead() { return { this, ASAAPI_CACHED_BITFIELD("APrimalTargetableActor.bIsDead") }; }
	
	BitFieldValue<bool, unsigned __int32> bSetWithinPreventionVolume() { return { this, ASAAPI_CACHED_BITFIELD("APrimalTargetableActor.bSetWithinPreventionVolume") }; }
	BitFieldValue<bool, unsigned __int32> bWithinPreventionVolume() { return { this, ASAAPI_CACHED_BITFIELD("APrimalTargetableActor.bWithinPreventionVolume") }; }
	
	
	BitFieldValue<bool, unsigned __int32> bForceZeroDamageProcessing() { return { this, ASAAPI_CACHED_BITFIELD("APrimalTargetableActor.bForceZeroDamageProcessing") }; }
	BitFieldValue<bool, unsigned __int32> bForceFloatingDamageNumbers() { return { this, ASAAPI_CACHED_BITFIELD("APrimalTargetableActor.bForceFloatingDamageNumbers") }; }
	
	BitFieldValue<bool, unsigned __int32> bIgnoreDestructionEffects() { return { this, ASAAPI_CACHED_BITFIELD("APrimalTargetableActor.bIgnoreDestructionEffects") }; }
	
	BitFieldValue<bool, unsigned __int32> bUseHarvestingComponent() { return { this, ASAAPI_CACHED_BITFIELD("APrimalTargetableActor.bUseHarvestingComponent") }; }
	
	BitFieldValue<bool, unsigned __int32> BPOverrideDestroyedMeshTextures() { return { this, ASAAPI_CACHED_BITFIELD("APrimalTargetableActor.BPOverrideDestroyedMeshTextures") }; }

	// Functions

	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalTargetableActor"); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAPrimalTargetableActor();
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void ValidateGeneratedRepEnums(const TArray<FRepRecord, TSizedDefaultAllocator<32> >* ClassReps);
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.PostInitializeComponents()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.BeginPlay()")); }
	void FellOutOfWorld(const UDamageType* dmgType) { NativeCall<void, const UDamageType*>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.FellOutOfWorld(UDamageType&)"), dmgType); }
	bool IsDead() { bool bDead;  ProcessEvent(ClassField()->FindFunctionByName("IsDead", EIncludeSuperFlag::IncludeSuper), &bDead); return bDead; }
	void AdjustDamage(float* Damage, const FDamageEvent* DamageEvent, AController* EventInstigator, AActor* DamageCauser) { NativeCall<void, float*, const FDamageEvent*, AController*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.AdjustDamage(float&,FDamageEvent&,AController*,AActor*)"), Damage, DamageEvent, EventInstigator, DamageCauser); }
	void TestAdjustDamage(float* Damage, const FDamageEvent* DamageEvent, AController* EventInstigator, AActor* DamageCauser) { NativeCall<void, float*, const FDamageEvent*, AController*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.TestAdjustDamage(float&,FDamageEvent&,AController*,AActor*)"), Damage, DamageEvent, EventInstigator, DamageCauser); }
	float TakeDamage(float Damage, const FDamageEvent* DamageEvent, AController* EventInstigator, AActor* DamageCauser) { return NativeCall<float, float, const FDamageEvent*, AController*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.TakeDamage(float,FDamageEvent&,AController*,AActor*)"), Damage, DamageEvent, EventInstigator, DamageCauser); }
	bool Die(float KillingDamage, const FDamageEvent* DamageEvent, AController* Killer, AActor* DamageCauser) { return NativeCall<bool, float, const FDamageEvent*, AController*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.Die(float,FDamageEvent&,AController*,AActor*)"), KillingDamage, DamageEvent, Killer, DamageCauser); }
	void PlayDyingGeneric_Implementation(float KillingDamage, FPointDamageEvent* DamageEvent, APawn* InstigatingPawn, AActor* DamageCauser) { NativeCall<void, float, FPointDamageEvent*, APawn*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.PlayDyingGeneric_Implementation(float,FDamageEvent,APawn*,AActor*)"), KillingDamage, DamageEvent, InstigatingPawn, DamageCauser); }
	void PlayDyingRadial_Implementation(float KillingDamage, FRadialDamageEvent* DamageEvent, APawn* InstigatingPawn, AActor* DamageCauser) { NativeCall<void, float, FRadialDamageEvent*, APawn*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.PlayDyingRadial_Implementation(float,FRadialDamageEvent,APawn*,AActor*)"), KillingDamage, DamageEvent, InstigatingPawn, DamageCauser); }
	void GetDestructionEffectTransform(UE::Math::TVector<double>* OutLocation, UE::Math::TRotator<double>* OutRotation) { NativeCall<void, UE::Math::TVector<double>*, UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.GetDestructionEffectTransform(UE::Math::TVector<double>&,UE::Math::TRotator<double>&)"), OutLocation, OutRotation); }
	//TSoftObjectPtr<UGeometryCollection>* GetDestroyedMesh(TSoftObjectPtr<UGeometryCollection>* result) { return NativeCall<TSoftObjectPtr<UGeometryCollection> *, TSoftObjectPtr<UGeometryCollection>*>(this, "APrimalTargetableActor.GetDestroyedMesh()", result); }
	//TArray<FDestructionGeoCollectionInfo, TSizedDefaultAllocator<32> >* GetDestroyedMeshes(TArray<FDestructionGeoCollectionInfo, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<FDestructionGeoCollectionInfo, TSizedDefaultAllocator<32> >*, TArray<FDestructionGeoCollectionInfo, TSizedDefaultAllocator<32> >*>(this, "APrimalTargetableActor.GetDestroyedMeshes()", result); }
	void PlayDying(float KillingDamage, const FDamageEvent* DamageEvent, APawn* InstigatingPawn, AActor* DamageCauser) { NativeCall<void, float, const FDamageEvent*, APawn*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.PlayDying(float,FDamageEvent&,APawn*,AActor*)"), KillingDamage, DamageEvent, InstigatingPawn, DamageCauser); }
	void SpawnDestroyedMesh(float KillingDamage, const FDamageEvent* DamageEvent, APawn* InstigatingPawn, AActor* DamageCauser) { NativeCall<void, float, const FDamageEvent*, APawn*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.SpawnDestroyedMesh(float,FDamageEvent&,APawn*,AActor*)"), KillingDamage, DamageEvent, InstigatingPawn, DamageCauser); }
	//void CreateSingleDestroyedMesh(float KillingDamage, const FDamageEvent* DamageEvent, APawn* InstigatingPawn, AActor* DamageCauser, TSoftObjectPtr<UGeometryCollection>* destroyedMeshAssetSoftPtr, UE::Math::TVector<double>* DestructibleMeshLocationOffset_Single, UE::Math::TVector<double>* DestructibleMeshScaleOverride_Single, UE::Math::TRotator<double>* DestructibleMeshRotationOffset_Single) { NativeCall<void, float, const FDamageEvent*, APawn*, AActor*, TSoftObjectPtr<UGeometryCollection>*, UE::Math::TVector<double>*, UE::Math::TVector<double>*, UE::Math::TRotator<double>*>(this, "APrimalTargetableActor.CreateSingleDestroyedMesh(float,FDamageEvent&,APawn*,AActor*,TSoftObjectPtr<UGeometryCollection>,UE::Math::TVector<double>,UE::Math::TVector<double>,UE::Math::TRotator<double>)", KillingDamage, DamageEvent, InstigatingPawn, DamageCauser, destroyedMeshAssetSoftPtr, DestructibleMeshLocationOffset_Single, DestructibleMeshScaleOverride_Single, DestructibleMeshRotationOffset_Single); }
	void PlayHitEffectPoint_Implementation(float DamageTaken, FPointDamageEvent* DamageEvent, APawn* PawnInstigator, AActor* DamageCauser) { NativeCall<void, float, FPointDamageEvent*, APawn*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.PlayHitEffectPoint_Implementation(float,FPointDamageEvent,APawn*,AActor*)"), DamageTaken, DamageEvent, PawnInstigator, DamageCauser); }
	void PlayHitEffectRadial_Implementation(float DamageTaken, FRadialDamageEvent* DamageEvent, APawn* PawnInstigator, AActor* DamageCauser) { NativeCall<void, float, FRadialDamageEvent*, APawn*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.PlayHitEffectRadial_Implementation(float,FRadialDamageEvent,APawn*,AActor*)"), DamageTaken, DamageEvent, PawnInstigator, DamageCauser); }
	void PlayHitEffect(float DamageTaken, const FDamageEvent* DamageEvent, APawn* PawnInstigator, AActor* DamageCauser, bool bIsLocalPath, bool bSuppressImpactSound) { NativeCall<void, float, const FDamageEvent*, APawn*, AActor*, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.PlayHitEffect(float,FDamageEvent&,APawn*,AActor*,bool,bool)"), DamageTaken, DamageEvent, PawnInstigator, DamageCauser, bIsLocalPath, bSuppressImpactSound); }
	void PreReplication(IRepChangedPropertyTracker* ChangedPropertyTracker) { NativeCall<void, IRepChangedPropertyTracker*>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.PreReplication(IRepChangedPropertyTracker&)"), ChangedPropertyTracker); }
	void GetLifetimeReplicatedProps(TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >* OutLifetimeProps) { NativeCall<void, TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.GetLifetimeReplicatedProps(TArray<FLifetimeProperty,TSizedDefaultAllocator<32>>&)"), OutLifetimeProps); }
	float GetMaxHealth() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.GetMaxHealth()")); }
	bool IsAlive() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.IsAlive()")); }
	FString* GetDescriptiveName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.GetDescriptiveName()"), result); }
	FString* GetShortName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.GetShortName()"), result); }
	float GetHealth() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.GetHealth()")); }
	float GetHealthPercentage() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.GetHealthPercentage()")); }
	float SetHealth(float newHealth) { return NativeCall<float, float>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.SetHealth(float)"), newHealth); }
	void SetMaxHealth(float newMaxHealth) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.SetMaxHealth(float)"), newMaxHealth); }
	TSubclassOf<UToolTipWidget>* GetOverlayTooltipTemplate(TSubclassOf<UToolTipWidget>* result) { return NativeCall<TSubclassOf<UToolTipWidget> *, TSubclassOf<UToolTipWidget>*>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.GetOverlayTooltipTemplate()"), result); }
	bool IsOfTribe(int ID) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.IsOfTribe(int)"), ID); }
	void NetUpdatedHealth_Implementation(int NewHealth) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.NetUpdatedHealth_Implementation(int)"), NewHealth); }
	bool IsTargetableDead() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.IsTargetableDead()")); }
	void Suicide() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.Suicide()")); }
	bool NetExecCommand(FName CommandName, const FNetExecParams* ExecParams) { return NativeCall<bool, FName, const FNetExecParams*>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.NetExecCommand(FName,FNetExecParams&)"), CommandName, ExecParams); }
	void UpdatedHealth(bool bDoReplication) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.UpdatedHealth(bool)"), bDoReplication); }
	bool AllowRadialDamageWithoutVisiblityTrace(const FHitResult* Hit) { return NativeCall<bool, const FHitResult*>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.AllowRadialDamageWithoutVisiblityTrace(FHitResult&)"), Hit); }
	bool IsInvincible() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.IsInvincible()")); }
	void HarvestingDepleted(UPrimalHarvestingComponent* fromComponent) { NativeCall<void, UPrimalHarvestingComponent*>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.HarvestingDepleted(UPrimalHarvestingComponent*)"), fromComponent); }
	struct FPrimalTargetableActorSparseClassData* GetPrimalTargetableActorSparseClassData(EGetSparseClassDataMethod GetMethod)
	{
		return (FPrimalTargetableActorSparseClassData*)this->ClassPrivateField()->GetSparseClassData(GetMethod);
	}

	float& CachedPreventionVolumeDamageMultField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalTargetableActor.CachedPreventionVolumeDamageMult")); }

	FPrimalTargetableActorSparseClassData* GetMutablePrimalTargetableActorSparseClassData() { return const_cast<FPrimalTargetableActorSparseClassData*>(GetPrimalTargetableActorSparseClassData(EGetSparseClassDataMethod::CreateIfNull)); }

	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalTargetableActor"); }

	UNiagaraSystem*& HurtFX_NiagaraField() { return *GetNativePointerField<UNiagaraSystem**>(this, ASAAPI_CACHED_FIELD("APrimalTargetableActor.HurtFX_Niagara")); }
	TEnumAsByte<EShooterPhysMaterialType::Type>& TargetableDamageFXDefaultPhysMaterialField() { return *GetNativePointerField<TEnumAsByte<EShooterPhysMaterialType::Type>*>(this, ASAAPI_CACHED_FIELD("APrimalTargetableActor.TargetableDamageFXDefaultPhysMaterial")); }
	BitFieldValue<bool, unsigned char> bIgnoreSpawnEffects() { return { this, ASAAPI_CACHED_BITFIELD("APrimalTargetableActor.bIgnoreSpawnEffects")}; }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void OnRep_ReplicatedHealth() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.OnRep_ReplicatedHealth()")); }
	bool BPSupressImpactEffects(float DamageTaken, const FDamageEvent& DamageEvent, APawn* PawnInstigator, AActor* DamageCauser, bool bIsLocalPath, UPrimitiveComponent* HitComponent) { return NativeCall<bool, float, const FDamageEvent&, APawn*, AActor*, bool, UPrimitiveComponent*>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.BPSupressImpactEffects(float,FDamageEvent&,APawn*,AActor*,bool,UPrimitiveComponent*)"), DamageTaken, DamageEvent, PawnInstigator, DamageCauser, bIsLocalPath, HitComponent); }
	void BPDied(float KillingDamage, const FDamageEvent& DamageEvent, AController* Killer, AActor* DamageCauser) { NativeCall<void, float, const FDamageEvent&, AController*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.BPDied(float,FDamageEvent&,AController*,AActor*)"), KillingDamage, DamageEvent, Killer, DamageCauser); }
	EReplicationGraphBehavior GetRepGraphBehavior() { return NativeCall<EReplicationGraphBehavior>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.GetRepGraphBehavior()")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor._getUObject()")); }
	void BPPlayDyingFXOnly(float KillingDamage, const FDamageEvent& DamageEvent, APawn* InstigatingPawn, AActor* DamageCauser) { NativeCall<void, float, const FDamageEvent&, APawn*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.BPPlayDyingFXOnly(float,FDamageEvent&,APawn*,AActor*)"), KillingDamage, DamageEvent, InstigatingPawn, DamageCauser); }
	bool IsTargetable() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.IsTargetable()")); }
	float GetLowHealthPercentage() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.GetLowHealthPercentage()")); }
	void BPSpawnDestroyedMesh(float KillingDamage, const FDamageEvent& DamageEvent, APawn* InstigatingPawn, AActor* DamageCauser) { NativeCall<void, float, const FDamageEvent&, APawn*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.BPSpawnDestroyedMesh(float,FDamageEvent&,APawn*,AActor*)"), KillingDamage, DamageEvent, InstigatingPawn, DamageCauser); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.Destroyed()")); }
	void OverrideDestroyedMeshTextures(UMeshComponent* meshComp) { NativeCall<void, UMeshComponent*>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.OverrideDestroyedMeshTextures(UMeshComponent*)"), meshComp); }
	bool CanDie(float KillingDamage, const FDamageEvent& DamageEvent, AController* Killer, AActor* DamageCauser) { return NativeCall<bool, float, const FDamageEvent&, AController*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.CanDie(float,FDamageEvent&,AController*,AActor*)"), KillingDamage, DamageEvent, Killer, DamageCauser); }
	EShooterPhysMaterialType::Type GetTargetableDamageFXDefaultPhysMaterial() { return NativeCall<EShooterPhysMaterialType::Type>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.GetTargetableDamageFXDefaultPhysMaterial()")); }
	void SetupDynamicMeshMaterials(UMeshComponent* meshComp) { NativeCall<void, UMeshComponent*>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.SetupDynamicMeshMaterials(UMeshComponent*)"), meshComp); }
	void DrawHUD(AShooterHUD* HUD) { NativeCall<void, AShooterHUD*>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.DrawHUD(AShooterHUD*)"), HUD); }
	void BPHitEffect(float DamageTaken, const FDamageEvent& DamageEvent, APawn* PawnInstigator, AActor* DamageCauser, bool bIsLocalPath, UPrimitiveComponent* HitComponent, UE::Math::TVector<double>* DamageLoc, UE::Math::TRotator<double>* HitNormal) { if (!DamageLoc) throw std::invalid_argument("Null native value parameter"); if (!HitNormal) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, float, const FDamageEvent &, APawn *, AActor *, bool, UPrimitiveComponent *, UE :: Math :: TVector < double >, UE :: Math :: TRotator < double >>(this, ASAAPI_CACHED_FUNCTION("APrimalTargetableActor.BPHitEffect(float,FDamageEvent&,APawn*,AActor*,bool,UPrimitiveComponent*,UE::Math::TVector<double>,UE::Math::TRotator<double>)"), DamageTaken, DamageEvent, PawnInstigator, DamageCauser, bIsLocalPath, HitComponent, *DamageLoc, *HitNormal); }
};