#pragma once
#include "BulkForward.h"
#include "SparseForward.h"


struct APrimalBotCharacter : APrimalDinoCharacter
{
    // Fields

    //UAnimBlueprintGeneratedClass*& AlternateAnimBPField() { return *GetNativePointerField<UAnimBlueprintGeneratedClass**>(this, "APrimalBotCharacter.AlternateAnimBP"); }
    
    
    
    
    
    // Unavailable in UE 5.8.3: current overload already exists; this old accessor is disabled
	// bool& bIsStationaryField();
    TWeakObjectPtr<APrimalDinoCharacter>& DinoBeingRiddenField() { return *GetNativePointerField<TWeakObjectPtr<APrimalDinoCharacter>*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.DinoBeingRidden")); }
    TMap<TSoftObjectPtr<UAnimSequence>, TSoftObjectPtr<UAnimSequence>, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<TSoftObjectPtr<UAnimSequence>, TSoftObjectPtr<UAnimSequence>, 0> >& AnimSequenceOverridesField() { return *GetNativePointerField<TMap<TSoftObjectPtr<UAnimSequence>, TSoftObjectPtr<UAnimSequence>, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<TSoftObjectPtr<UAnimSequence>, TSoftObjectPtr<UAnimSequence>, 0> >*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.AnimSequenceOverrides")); }

    // Bitfields


    // Functions

    // Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static UClass* StaticClass();
	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalBotCharacter"); }
    // Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAPrimalBotCharacter();
    // Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void ValidateGeneratedRepEnums(const TArray<FRepRecord, TSizedDefaultAllocator<32> >* ClassReps);
    void GetLifetimeReplicatedProps(TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >* OutLifetimeProps) { NativeCall<void, TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.GetLifetimeReplicatedProps(TArray<FLifetimeProperty,TSizedDefaultAllocator<32>>&)"), OutLifetimeProps); }
    void PreInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.PreInitializeComponents()")); }
    void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.BeginPlay()")); }
    bool Die(float KillingDamage, const FDamageEvent* DamageEvent, AController* Killer, AActor* DamageCauser) { return NativeCall<bool, float, const FDamageEvent*, AController*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.Die(float,FDamageEvent&,AController*,AActor*)"), KillingDamage, DamageEvent, Killer, DamageCauser); }
    void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.Tick(float)"), DeltaSeconds); }
    bool IsNetRelevantFor(const AActor* RealViewer, const AActor* ViewTarget, const UE::Math::TVector<double>* SrcLocation) { return NativeCall<bool, const AActor*, const AActor*, const UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.IsNetRelevantFor(AActor*,AActor*,UE::Math::TVector<double>&)"), RealViewer, ViewTarget, SrcLocation); }
    float TakeDamage(float Damage, const FDamageEvent* DamageEvent, AController* EventInstigator, AActor* DamageCauser) { return NativeCall<float, float, const FDamageEvent*, AController*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.TakeDamage(float,FDamageEvent&,AController*,AActor*)"), Damage, DamageEvent, EventInstigator, DamageCauser); }
    void AttachToDino(APrimalDinoCharacter* Dino) { static_cast<void>(NativeCall<bool, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.AttachToDino(APrimalDinoCharacter*)"), Dino)); }
    APrimalDinoCharacter* CurrentlyRiddenDino() { return NativeCall<APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.CurrentlyRiddenDino()")); }
    void ClearRidingDino() { static_cast<void>(NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.ClearRidingDino()"))); }
    UAnimSequence* GetDinoRidingAnimation() { return NativeCall<UAnimSequence*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.GetDinoRidingAnimation()")); }
    UAnimSequence* GetDinoRidingMoveAnimation() { return NativeCall<UAnimSequence*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.GetDinoRidingMoveAnimation()")); }
    float GetMinAttackRange() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.GetMinAttackRange()")); }
    float GetMaxAttackRange() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.GetMaxAttackRange()")); }
    void InitializeAnimOverrides() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.InitializeAnimOverrides()")); }
    UAnimSequence* GetBotAnimSequenceOverride(UAnimSequence* AnimSeq) { return NativeCall<UAnimSequence*, UAnimSequence*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.GetBotAnimSequenceOverride(UAnimSequence*)"), AnimSeq); }
    FPrimalBotCharacterSparseClassData* GetPrimalBotCharacterSparseClassData(EGetSparseClassDataMethod GetMethod)
    {
        return (FPrimalBotCharacterSparseClassData*)this->ClassPrivateField()->GetSparseClassData(GetMethod);
    }



	double& LastTimeEquippedWeaponField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.LastTimeEquippedWeapon")); }
	double& LastTimeWasAttackingField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.LastTimeWasAttacking")); }
	double& LastTimeBlockedWithShieldField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.LastTimeBlockedWithShield")); }
	double& LastTimeDidForceUpdateCharactersField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.LastTimeDidForceUpdateCharacters")); }
	double& LastTimeDetectedSleepingAnimWhileAwakeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.LastTimeDetectedSleepingAnimWhileAwake")); }
	double& LastTimeCheckedShouldMoveTowardsTargetWithinAttackRangeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.LastTimeCheckedShouldMoveTowardsTargetWithinAttackRange")); }
	double& LastFireTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.LastFireTime")); }
	double& LastReleaseSeatingStructureTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.LastReleaseSeatingStructureTime")); }
	double& LastControlSeatingStructureTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.LastControlSeatingStructureTime")); }
	double& LastStartedRidingTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.LastStartedRidingTime")); }
	double& LastStoppedRidingTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.LastStoppedRidingTime")); }
	float& PercentOfFullFacialHairGrowthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.PercentOfFullFacialHairGrowth")); }
	float& PercentOfFullHeadHairGrowthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.PercentOfFullHeadHairGrowth")); }
	float& DodgeCooldownField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.DodgeCooldown")); }
	float& DodgeDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.DodgeDistance")); }
	float& DodgeSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.DodgeSpeed")); }
	float& DodgeChanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.DodgeChance")); }
	float& CheckDodgeIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.CheckDodgeInterval")); }
	float& SeatedViewRotationYawField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.SeatedViewRotationYaw")); }
	float& SeatedViewRotationPitchField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.SeatedViewRotationPitch")); }
	float& BodyScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.BodyScale")); }
	float& RemainingShieldBlockDamageField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.RemainingShieldBlockDamage")); }
	float& RemainingDodgeCooldownField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.RemainingDodgeCooldown")); }
	float& DodgeTimeElapsedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.DodgeTimeElapsed")); }
	float& DodgeDurationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.DodgeDuration")); }
	float& CheckDodgeCooldownField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.CheckDodgeCooldown")); }
	int& AttackIndexForDesiredAttackRangeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.AttackIndexForDesiredAttackRange")); }
	int& CurrEquippedWeaponIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.CurrEquippedWeaponIndex")); }
	int& SeatingStructureSeatNumberField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.SeatingStructureSeatNumber")); }
	int& LastEquippedWeaponIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.LastEquippedWeaponIndex")); }
	unsigned char& FacialHairIndexField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.FacialHairIndex")); }
	unsigned char& HeadHairIndexField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.HeadHairIndex")); }
	unsigned char& EyebrowIndexField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.EyebrowIndex")); }

	FPrimalBotCharacterSparseClassData* GetMutablePrimalBotCharacterSparseClassData() { return const_cast<FPrimalBotCharacterSparseClassData*>(GetPrimalBotCharacterSparseClassData(EGetSparseClassDataMethod::CreateIfNull)); }

	TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >& AlternateSkeletalMeshMaterialsField() { return *GetNativePointerField<TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.AlternateSkeletalMeshMaterials")); }
	UE::Math::TVector<double>& DodgeDirectionField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.DodgeDirection")); }
	UE::Math::TVector<double>& DodgeStartLocField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.DodgeStartLoc")); }
	UE::Math::TVector<double>& DodgeEndLocField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.DodgeEndLoc")); }
	UE::Math::TRotator<double>& SpawnedRotationField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.SpawnedRotation")); }
	UE::Math::TVector2<double>& TyrantsInfluenceEffectField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.TyrantsInfluenceEffect")); }
	FTimerHandle& EquipDefaultWeaponHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.EquipDefaultWeaponHandle")); }
	FTimerHandle& OnEquipFinishedHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.OnEquipFinishedHandle")); }
	FTimerHandle& OnUnEquipFinishedHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.OnUnEquipFinishedHandle")); }
	FTimerHandle& UnEquipHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.UnEquipHandle")); }
	FTimerHandle& FinishWeaponSwitchHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.FinishWeaponSwitchHandle")); }
	USkeletalMeshComponent*& HeadHairComponentField() { return *GetNativePointerField<USkeletalMeshComponent**>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.HeadHairComponent")); }
	USkeletalMeshComponent*& FacialHairComponentField() { return *GetNativePointerField<USkeletalMeshComponent**>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.FacialHairComponent")); }
	USkeletalMeshComponent*& EyebrowsComponentField() { return *GetNativePointerField<USkeletalMeshComponent**>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.EyebrowsComponent")); }
	USkeletalMeshComponent*& EyelashesComponentField() { return *GetNativePointerField<USkeletalMeshComponent**>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.EyelashesComponent")); }
	USkeletalMesh*& AlternateSkeletalMeshField() { return *GetNativePointerField<USkeletalMesh**>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.AlternateSkeletalMesh")); }
	UAnimBlueprintGeneratedClass*& AlternateAnimBPField() { return *GetNativePointerField<UAnimBlueprintGeneratedClass**>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.AlternateAnimBP")); }
	UAnimMontage*& DodgeMontageField() { return *GetNativePointerField<UAnimMontage**>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.DodgeMontage")); }
	UPrimaryDataAsset*& Bot_Voice_CollectionField() { return *GetNativePointerField<UPrimaryDataAsset**>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.Bot_Voice_Collection")); }
	UPrimaryDataAsset*& Bot_Voice_Collection_FemaleField() { return *GetNativePointerField<UPrimaryDataAsset**>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.Bot_Voice_Collection_Female")); }
	TWeakObjectPtr<APrimalStructureSeating, FWeakObjectPtr>& SeatingStructureField() { return *GetNativePointerField<TWeakObjectPtr<APrimalStructureSeating, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.SeatingStructure")); }
	UAnimationAsset*& ReplicatedSleepAnimField() { return *GetNativePointerField<UAnimationAsset**>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.ReplicatedSleepAnim")); }
	AShooterWeapon*& EquippedWeaponCDOField() { return *GetNativePointerField<AShooterWeapon**>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.EquippedWeaponCDO")); }
	USkeletalMeshComponentWithSoftRef*& WeaponMeshCompField() { return *GetNativePointerField<USkeletalMeshComponentWithSoftRef**>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.WeaponMeshComp")); }
	UStaticMeshComponent*& ProjectileMeshCompField() { return *GetNativePointerField<UStaticMeshComponent**>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.ProjectileMeshComp")); }
	AActor*& WeaponOwnerActorField() { return *GetNativePointerField<AActor**>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.WeaponOwnerActor")); }
	UAudioComponent*& FireACField() { return *GetNativePointerField<UAudioComponent**>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.FireAC")); }
	UFXSystemComponent*& MuzzleFXSCField() { return *GetNativePointerField<UFXSystemComponent**>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.MuzzleFXSC")); }
	EWeaponState::Type& CurrentWeaponStateField() { return *GetNativePointerField<EWeaponState::Type*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.CurrentWeaponState")); }
	FBotNotifyEvent& OnFullyInitializedField() { return *GetNativePointerField<FBotNotifyEvent*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.OnFullyInitialized")); }
	FBotRidingEvent& OnStartRidingField() { return *GetNativePointerField<FBotRidingEvent*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.OnStartRiding")); }
	FBotRidingEvent& OnStopRidingField() { return *GetNativePointerField<FBotRidingEvent*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.OnStopRiding")); }
	FBotSeatingEvent& OnSeatedField() { return *GetNativePointerField<FBotSeatingEvent*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.OnSeated")); }
	FBotSeatingEvent& OnUnseatedField() { return *GetNativePointerField<FBotSeatingEvent*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.OnUnseated")); }
	FBotWeaponEvent& OnWeaponEquippedField() { return *GetNativePointerField<FBotWeaponEvent*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.OnWeaponEquipped")); }
	FBotWeaponEvent& OnWeaponUnequippedField() { return *GetNativePointerField<FBotWeaponEvent*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.OnWeaponUnequipped")); }
	FBotTargetEvent& NotifyOnTargetChangedField() { return *GetNativePointerField<FBotTargetEvent*>(this, ASAAPI_CACHED_FIELD("APrimalBotCharacter.NotifyOnTargetChanged")); }
	BitFieldValue<bool, unsigned char> bIsCurrentAttackComplete() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bIsCurrentAttackComplete")}; }
	BitFieldValue<bool, unsigned char> bCanEverDodge() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bCanEverDodge")}; }
	BitFieldValue<bool, unsigned char> bIsRiding() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bIsRiding")}; }
	BitFieldValue<bool, unsigned char> bIsStationary() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bIsStationary")}; }
	BitFieldValue<bool, unsigned char> UseAltAimOffsetAnimation() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.UseAltAimOffsetAnimation")}; }
	BitFieldValue<bool, unsigned char> bIsCookingGrenade() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bIsCookingGrenade")}; }
	BitFieldValue<bool, unsigned char> bIsOnSeatingStructure() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bIsOnSeatingStructure")}; }
	BitFieldValue<bool, unsigned char> bIsControllingBallista() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bIsControllingBallista")}; }
	BitFieldValue<bool, unsigned char> bUseBallistaAimOffset() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bUseBallistaAimOffset")}; }
	BitFieldValue<bool, unsigned char> bIsControllingStandingMountedTurret() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bIsControllingStandingMountedTurret")}; }
	BitFieldValue<bool, unsigned char> bUseBallistaAimOffset_StandingTurret() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bUseBallistaAimOffset_StandingTurret")}; }
	BitFieldValue<bool, unsigned char> bIsGuardPost() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bIsGuardPost")}; }
	BitFieldValue<bool, unsigned char> bAlwaysCheckBPCanRideDino() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bAlwaysCheckBPCanRideDino")}; }
	BitFieldValue<bool, unsigned char> bAlwaysCheckBPCanSitOnStructure() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bAlwaysCheckBPCanSitOnStructure")}; }
	BitFieldValue<bool, unsigned char> bReceivesTyrantsInfluence() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bReceivesTyrantsInfluence")}; }
	BitFieldValue<bool, unsigned char> bIsPlayingSleepAnim() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bIsPlayingSleepAnim")}; }
	BitFieldValue<bool, unsigned char> bUseBPSaveEvents() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bUseBPSaveEvents")}; }
	BitFieldValue<bool, unsigned char> bStatExploitApplied() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bStatExploitApplied")}; }
	BitFieldValue<bool, unsigned char> bSavedWithAnimSharingVersion() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bSavedWithAnimSharingVersion")}; }
	BitFieldValue<bool, unsigned char> bIsUsingAlternateMesh() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bIsUsingAlternateMesh")}; }
	BitFieldValue<bool, unsigned char> bDidInitializeAnimOverrides() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bDidInitializeAnimOverrides")}; }
	BitFieldValue<bool, unsigned char> bIsPullingBowString() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bIsPullingBowString")}; }
	BitFieldValue<bool, unsigned char> bPlayingShieldCoverAnimation() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bPlayingShieldCoverAnimation")}; }
	BitFieldValue<bool, unsigned char> bHasShieldEquipped() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bHasShieldEquipped")}; }
	BitFieldValue<bool, unsigned char> bHasMeleeWeaponEquipped() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bHasMeleeWeaponEquipped")}; }
	BitFieldValue<bool, unsigned char> bHasBowEquipped() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bHasBowEquipped")}; }
	BitFieldValue<bool, unsigned char> bHasInstantWeaponEquippped() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bHasInstantWeaponEquippped")}; }
	BitFieldValue<bool, unsigned char> bHasProjectileWeaponEquipped() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bHasProjectileWeaponEquipped")}; }
	BitFieldValue<bool, unsigned char> bHasGrenadeWeaponEquipped() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bHasGrenadeWeaponEquipped")}; }
	BitFieldValue<bool, unsigned char> bWasDodging() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bWasDodging")}; }
	BitFieldValue<bool, unsigned char> bDidCheckDodgeThisAttack() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bDidCheckDodgeThisAttack")}; }
	BitFieldValue<bool, unsigned char> bHadTarget() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bHadTarget")}; }
	BitFieldValue<bool, unsigned char> bShouldPlayAquireTargetAnim() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bShouldPlayAquireTargetAnim")}; }
	BitFieldValue<bool, unsigned char> bTryingToSitOnSeatingStructure() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bTryingToSitOnSeatingStructure")}; }
	BitFieldValue<bool, unsigned char> bTryingToReRideDino() { return { this, ASAAPI_CACHED_BITFIELD("APrimalBotCharacter.bTryingToReRideDino")}; }
	int BPOverrideColorIDForEquipmentAttachment(int InColorID) { return NativeCall<int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.BPOverrideColorIDForEquipmentAttachment(int)"), InColorID); }
	void ClientsReleaseSeatingStructure(APrimalStructureSeating* FromSeatingStructure, bool bForce) { NativeCall<void, APrimalStructureSeating*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.ClientsReleaseSeatingStructure(APrimalStructureSeating*,bool)"), FromSeatingStructure, bForce); }
	bool ShouldDodge(bool bIsFromDamageEvent) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.ShouldDodge(bool)"), bIsFromDamageEvent); }
	bool IsControllingStandingMountedTurret() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.IsControllingStandingMountedTurret()")); }
	void OnDodgeStart_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.OnDodgeStart_Implementation()")); }
	bool IsOnSeatingStructure() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.IsOnSeatingStructure()")); }
	void UpdateHair(bool bForceUpdate) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.UpdateHair(bool)"), bForceUpdate); }
	void ShouldHideHair(bool& outHideHeadHair, bool& outHideFacialHair) { NativeCall<void, bool&, bool&>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.ShouldHideHair(bool&,bool&)"), outHideHeadHair, outHideFacialHair); }
	void BPNotifyWeaponUnequipped() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.BPNotifyWeaponUnequipped()")); }
	void NetOnShieldBlocked(UE::Math::TVector<double>* HitLoc, AActor* DamageCauser, float DurabilityToLose) { if (!HitLoc) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, AActor *, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.NetOnShieldBlocked(UE::Math::TVector<double>,AActor*,float)"), *HitLoc, DamageCauser, DurabilityToLose); }
	bool ShouldActivateNavigationInvokerComponent() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.ShouldActivateNavigationInvokerComponent()")); }
	bool GetShouldUseComplexTargeting() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.GetShouldUseComplexTargeting()")); }
	bool CanDodge() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.CanDodge()")); }
	void RefreshEquipmentColors() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.RefreshEquipmentColors()")); }
	bool BPPreventPlayTauntOrAcquireTargetAnim(AActor* ForTarget, bool bIsTaunt) { return NativeCall<bool, AActor*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.BPPreventPlayTauntOrAcquireTargetAnim(AActor*,bool)"), ForTarget, bIsTaunt); }
	void OnMovementModeChanged(EMovementMode PrevMovementMode, unsigned char PreviousCustomMode) { NativeCall<void, EMovementMode, unsigned char>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.OnMovementModeChanged(EMovementMode,unsignedchar)"), PrevMovementMode, PreviousCustomMode); }
	UE::Math::TVector<double>* GetLookOffsetSocketLocation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.GetLookOffsetSocketLocation()"), result); }
	void OnDodgeStart() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.OnDodgeStart()")); }
	bool ReleaseSeatingStructure(APrimalStructureSeating* FromSeatingStructure, bool bForce) { return NativeCall<bool, APrimalStructureSeating*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.ReleaseSeatingStructure(APrimalStructureSeating*,bool)"), FromSeatingStructure, bForce); }
	bool IsDodging(float TimeFromEndtoConsiderFinished) { return NativeCall<bool, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.IsDodging(float)"), TimeFromEndtoConsiderFinished); }
	void SetProjectileVisible(bool bNewVisibility) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.SetProjectileVisible(bool)"), bNewVisibility); }
	void EquipDefaultWeapon() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.EquipDefaultWeapon()")); }
	void BPOnUpdateWeaponMesh(bool bIsDestroy) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.BPOnUpdateWeaponMesh(bool)"), bIsDestroy); }
	void UpdateDodgeCooldown_Implementation(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.UpdateDodgeCooldown_Implementation(float)"), DeltaTime); }
	TArray<int, TSizedDefaultAllocator<32> >* GetAvailableWeaponsForAttackIndex(TArray<int, TSizedDefaultAllocator<32> >* result, int AttackIndex) { return NativeCall<TArray<int, TSizedDefaultAllocator<32> >*, TArray<int, TSizedDefaultAllocator<32> >*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.GetAvailableWeaponsForAttackIndex(int)"), result, AttackIndex); }
	void BPAttachedToSeatingStructure(APrimalStructureSeating* ToSeatingStructure) { NativeCall<void, APrimalStructureSeating*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.BPAttachedToSeatingStructure(APrimalStructureSeating*)"), ToSeatingStructure); }
	UE::Math::TVector<double>* CalcDodgeWorldDirection_Implementation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.CalcDodgeWorldDirection_Implementation()"), result); }
	void BPPostSave() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.BPPostSave()")); }
	void CopyBoneModifiersToMesh(USkeletalMeshComponent* ToMesh) { NativeCall<void, USkeletalMeshComponent*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.CopyBoneModifiersToMesh(USkeletalMeshComponent*)"), ToMesh); }
	void OnRep_RawBoneModifiers() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.OnRep_RawBoneModifiers()")); }
	void DestroyWeaponMeshes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.DestroyWeaponMeshes()")); }
	void AnimNotifyCustomEvent(FName CustomEventName, USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, const UAnimNotify* AnimNotifyObject) { NativeCall<void, FName, USkeletalMeshComponent*, UAnimSequenceBase*, const UAnimNotify*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.AnimNotifyCustomEvent(FName,USkeletalMeshComponent*,UAnimSequenceBase*,UAnimNotify*)"), CustomEventName, MeshComp, Animation, AnimNotifyObject); }
	void RefreshDefaultAttachments() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.RefreshDefaultAttachments()")); }
	void NetPlayFireBallistaAnimation_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.NetPlayFireBallistaAnimation_Implementation()")); }
	void ClientsControlSeatingStructure(APrimalStructureSeating* Structure, int SeatNumber) { NativeCall<void, APrimalStructureSeating*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.ClientsControlSeatingStructure(APrimalStructureSeating*,int)"), Structure, SeatNumber); }
	bool IsSitting(bool bIgnoreLockedToSeat) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.IsSitting(bool)"), bIgnoreLockedToSeat); }
	bool StartFireBallista() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.StartFireBallista()")); }
	bool TryEquipWeapon(int DesiredWeaponIndex) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.TryEquipWeapon(int)"), DesiredWeaponIndex); }
	void UpdateDodge_Implementation(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.UpdateDodge_Implementation(float)"), DeltaSeconds); }
	void PrepareForSaving() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.PrepareForSaving()")); }
	void BPOnShieldBlockDamageDepleted(AActor* ByDamageCauser) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.BPOnShieldBlockDamageDepleted(AActor*)"), ByDamageCauser); }
	bool TryDodge() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.TryDodge()")); }
	void SetShieldVisible(bool bNewIsVisible) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.SetShieldVisible(bool)"), bNewIsVisible); }
	float BPGetMaxAttackRange() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.BPGetMaxAttackRange()")); }
	void OnRiddenDinoSleepStateChanged(APrimalCharacter* ForCharacter, bool bIsCharacterSleeping) { NativeCall<void, APrimalCharacter*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.OnRiddenDinoSleepStateChanged(APrimalCharacter*,bool)"), ForCharacter, bIsCharacterSleeping); }
	void BPStopFireWeapon() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.BPStopFireWeapon()")); }
	void OnUnEquipFinished() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.OnUnEquipFinished()")); }
	void SetSleeping(bool bSleeping, bool bUseRagdollLocationOffset, bool bPreserveSavedAnim) { NativeCall<void, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.SetSleeping(bool,bool,bool)"), bSleeping, bUseRagdollLocationOffset, bPreserveSavedAnim); }
	void StartEquipNewWeapon() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.StartEquipNewWeapon()")); }
	bool PreventReleaseFromSeatingStructure(APrimalStructureSeating* FromSeatingStructure) { return NativeCall<bool, APrimalStructureSeating*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.PreventReleaseFromSeatingStructure(APrimalStructureSeating*)"), FromSeatingStructure); }
	void FinishWeaponSwitch() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.FinishWeaponSwitch()")); }
	bool IsDodging_Implementation(float TimeFromEndtoConsiderFinished) { return NativeCall<bool, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.IsDodging_Implementation(float)"), TimeFromEndtoConsiderFinished); }
	void UnEquipWeapon() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.UnEquipWeapon()")); }
	TWeakObjectPtr<APrimalStructureSeating, FWeakObjectPtr> GetSeatingStructure() { using AsaReturnType = TWeakObjectPtr < APrimalStructureSeating , FWeakObjectPtr >; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.GetSeatingStructure()"), AsaReturnPointer); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	AShooterWeapon* GetWeaponTemplateCDO(int WeaponIndex) { return NativeCall<AShooterWeapon*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.GetWeaponTemplateCDO(int)"), WeaponIndex); }
	bool CanAttack(int AttackIndex) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.CanAttack(int)"), AttackIndex); }
	UAnimSequence* GetSeatingAnimation() { return NativeCall<UAnimSequence*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.GetSeatingAnimation()")); }
	void OnRiddenDinoDied(APrimalCharacter* DiedCharacter) { NativeCall<void, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.OnRiddenDinoDied(APrimalCharacter*)"), DiedCharacter); }
	bool AllowedToPlayIdleFidgetAnimations() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.AllowedToPlayIdleFidgetAnimations()")); }
	bool CanEquipWeapon(int DesiredWeaponIndex) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.CanEquipWeapon(int)"), DesiredWeaponIndex); }
	float GetCharacterCreatorDynamicMatValue(int GameData_DefaultDynamicMaterialByteFloats_index, FPlayerDynamicMaterialFloat& AssociatedDynamicMatModifierRange) { return NativeCall<float, int, FPlayerDynamicMaterialFloat&>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.GetCharacterCreatorDynamicMatValue(int,FPlayerDynamicMaterialFloat&)"), GameData_DefaultDynamicMaterialByteFloats_index, AssociatedDynamicMatModifierRange); }
	bool IsUsingShield() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.IsUsingShield()")); }
	void SetCharacterMeshesMaterialScalarParamValue(FName ParamName, float Value) { NativeCall<void, FName, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.SetCharacterMeshesMaterialScalarParamValue(FName,float)"), ParamName, Value); }
	void UnregisterWithAnimSharing() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.UnregisterWithAnimSharing()")); }
	bool HasWeaponEquippedForAttackIndex(int AttackIndex) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.HasWeaponEquippedForAttackIndex(int)"), AttackIndex); }
	void BPReleasedFromSeatingStructure(APrimalStructureSeating* FromSeatingStructure) { NativeCall<void, APrimalStructureSeating*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.BPReleasedFromSeatingStructure(APrimalStructureSeating*)"), FromSeatingStructure); }
	bool FireInstantWeapon() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.FireInstantWeapon()")); }
	void BPStartFireWeapon() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.BPStartFireWeapon()")); }
	void BPOnStopRiding(APrimalDinoCharacter* Dino) { NativeCall<void, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.BPOnStopRiding(APrimalDinoCharacter*)"), Dino); }
	void NetStartFireWeapon() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.NetStartFireWeapon()")); }
	void StartFireWeapon(bool bReplicate) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.StartFireWeapon(bool)"), bReplicate); }
	void AttachWeaponMesh() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.AttachWeaponMesh()")); }
	void InitializeVoiceCollection() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.InitializeVoiceCollection()")); }
	bool DoAttack(int AttackIndex, bool bSetCurrentAttack, bool bInterruptCurrentAttack) { return NativeCall<bool, int, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.DoAttack(int,bool,bool)"), AttackIndex, bSetCurrentAttack, bInterruptCurrentAttack); }
	bool IsProjectileVisible() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.IsProjectileVisible()")); }
	bool IsPrimalBot() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.IsPrimalBot()")); }
	void OnTargetChanged_Implementation(AActor* NewTarget) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.OnTargetChanged_Implementation(AActor*)"), NewTarget); }
	TArray<UAnimMontage*, TSizedDefaultAllocator<32> >* GetAcquiredTargetAnimations(TArray<UAnimMontage*, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<UAnimMontage*, TSizedDefaultAllocator<32> >*, TArray<UAnimMontage*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.GetAcquiredTargetAnimations()"), result); }
	void BPPreSave() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.BPPreSave()")); }
	void StartFireSound() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.StartFireSound()")); }
	void OnEquipFinished() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.OnEquipFinished()")); }
	bool IsBlockedByShield(const FHitResult& HitInfo, const UE::Math::TVector<double>& ShotDirection, bool bBlockAllPointDamage) { return NativeCall<bool, const FHitResult&, const UE::Math::TVector<double>&, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.IsBlockedByShield(FHitResult&,UE::Math::TVector<double>&,bool)"), HitInfo, ShotDirection, bBlockAllPointDamage); }
	APrimalStructureSeating* CurrentSeatingStructure() { return NativeCall<APrimalStructureSeating*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.CurrentSeatingStructure()")); }
	void RefreshEquipment(bool bRemoveExistingAttachments, bool bOnlyRefreshColors) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.RefreshEquipment(bool,bool)"), bRemoveExistingAttachments, bOnlyRefreshColors); }
	UAnimMontage* OverrideAcquiredTargetAnim_Implementation(UAnimMontage* FromMontage) { return NativeCall<UAnimMontage*, UAnimMontage*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.OverrideAcquiredTargetAnim_Implementation(UAnimMontage*)"), FromMontage); }
	bool AllowBlockingWithShield() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.AllowBlockingWithShield()")); }
	UE::Math::TVector<double>* BPGetMeleeSocketLocation(UE::Math::TVector<double>* result, FName SocketName) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, FName>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.BPGetMeleeSocketLocation(FName)"), result, SocketName); }
	void ApplyMaterailDamageEffect(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.ApplyMaterailDamageEffect(float)"), DeltaSeconds); }
	bool IsControllingBallistaTurret() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.IsControllingBallistaTurret()")); }
	bool ShouldDodge_Implementation(bool bIsFromDamageEvent) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.ShouldDodge_Implementation(bool)"), bIsFromDamageEvent); }
	bool BPCanSitOnStructure(APrimalStructureSeating* Structure) { return NativeCall<bool, APrimalStructureSeating*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.BPCanSitOnStructure(APrimalStructureSeating*)"), Structure); }
	bool BPCanRideDino(APrimalDinoCharacter* Dino) { return NativeCall<bool, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.BPCanRideDino(APrimalDinoCharacter*)"), Dino); }
	void OnTargetChanged(AActor* NewTarget) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.OnTargetChanged(AActor*)"), NewTarget); }
	void NetPlayFireBallistaAnimation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.NetPlayFireBallistaAnimation()")); }
	void Unstasis() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.Unstasis()")); }
	void BPPreSetupCharacterMesh() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.BPPreSetupCharacterMesh()")); }
	bool UsesPlayerSleeping() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.UsesPlayerSleeping()")); }
	bool ShouldUseAnimationUpdateRateOptimizations() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.ShouldUseAnimationUpdateRateOptimizations()")); }
	bool UseAdditiveStandingAnimation_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.UseAdditiveStandingAnimation_Implementation()")); }
	bool PreventReleaseFromSeatingStructure_Implementation(APrimalStructureSeating* FromSeatingStructure) { return NativeCall<bool, APrimalStructureSeating*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.PreventReleaseFromSeatingStructure_Implementation(APrimalStructureSeating*)"), FromSeatingStructure); }
	void ApplyBodyColors() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.ApplyBodyColors()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.Serialize(FArchive&)"), Ar); }
	UE::Math::TVector<double>* GetComplexTargetingLocationForTarget(UE::Math::TVector<double>* result, const AActor* ForTarget, bool bSkipLOSCheck) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, const AActor*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.GetComplexTargetingLocationForTarget(AActor*,bool)"), result, ForTarget, bSkipLOSCheck); }
	void BPOnVoiceCollectionInitialized() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.BPOnVoiceCollectionInitialized()")); }
	void OnRep_RidingDino() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.OnRep_RidingDino()")); }
	bool BPCanEquipWeapon(int DesiredWeaponIndex) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.BPCanEquipWeapon(int)"), DesiredWeaponIndex); }
	UAnimSequence* GetAdditiveStandingAnimation_Implementation(float& OutBlendInTime, float& OutBlendOutTime) { return NativeCall<UAnimSequence*, float&, float&>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.GetAdditiveStandingAnimation_Implementation(float&,float&)"), OutBlendInTime, OutBlendOutTime); }
	void ApplyBoneModifiers() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.ApplyBoneModifiers()")); }
	bool CanDodge_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.CanDodge_Implementation()")); }
	void AdjustDamage(float& Damage, const FDamageEvent& DamageEvent, AController* EventInstigator, AActor* DamageCauser) { NativeCall<void, float&, const FDamageEvent&, AController*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.AdjustDamage(float&,FDamageEvent&,AController*,AActor*)"), Damage, DamageEvent, EventInstigator, DamageCauser); }
	bool ShouldMoveTowardsTargetWithinAttackRange(float DistanceToTarget) { return NativeCall<bool, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.ShouldMoveTowardsTargetWithinAttackRange(float)"), DistanceToTarget); }
	float BPGetMinAttackRange() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.BPGetMinAttackRange()")); }
	bool IsBlockingWithShield() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.IsBlockingWithShield()")); }
	bool IsNonWeaponAttack(int AttackIndex) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.IsNonWeaponAttack(int)"), AttackIndex); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.PostInitializeComponents()")); }
	bool CanPlayVoiceLine_Implementation(FName VoicelineTag) { return NativeCall<bool, FName>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.CanPlayVoiceLine_Implementation(FName)"), VoicelineTag); }
	void GenerateBodyType() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.GenerateBodyType()")); }
	void BPOnStartRiding(APrimalDinoCharacter* Dino) { NativeCall<void, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.BPOnStartRiding(APrimalDinoCharacter*)"), Dino); }
	int GetOriginalTargetingTeam() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.GetOriginalTargetingTeam()")); }
	float PlayAnimMontage(UAnimMontage* AnimMontage, float InPlayRate, FName StartSectionName, bool bForceTickPoseAndServerUpdateMesh, bool bForceTickPoseOnServer, float BlendInTime, float BlendOutTime) { return NativeCall<float, UAnimMontage*, float, FName, bool, bool, float, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.PlayAnimMontage(UAnimMontage*,float,FName,bool,bool,float,float)"), AnimMontage, InPlayRate, StartSectionName, bForceTickPoseAndServerUpdateMesh, bForceTickPoseOnServer, BlendInTime, BlendOutTime); }
	void OnRep_CurrEquippedWeaponIndex(int LastWeaponIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.OnRep_CurrEquippedWeaponIndex(int)"), LastWeaponIndex); }
	void TargetingTeamChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.TargetingTeamChanged()")); }
	void NetStopFireWeapon_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.NetStopFireWeapon_Implementation()")); }
	void StartMuzzleFX() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.StartMuzzleFX()")); }
	bool HasWeaponEquipped() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.HasWeaponEquipped()")); }
	void UnPausedAnimSharingLeaderComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.UnPausedAnimSharingLeaderComponent()")); }
	bool ControlSeatingStructure(APrimalStructureSeating* Structure, int SeatNumber) { return NativeCall<bool, APrimalStructureSeating*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.ControlSeatingStructure(APrimalStructureSeating*,int)"), Structure, SeatNumber); }
	bool TryDodge_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.TryDodge_Implementation()")); }
	void NetOnShieldBlocked_Implementation(UE::Math::TVector<double>* HitLoc, AActor* DamageCauser, float DurabilityToLose) { if (!HitLoc) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >, AActor *, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.NetOnShieldBlocked_Implementation(UE::Math::TVector<double>,AActor*,float)"), *HitLoc, DamageCauser, DurabilityToLose); }
	bool ShouldReleaseFromSeatingStructure_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.ShouldReleaseFromSeatingStructure_Implementation()")); }
	bool CanRideDino(APrimalDinoCharacter* Dino) { return NativeCall<bool, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.CanRideDino(APrimalDinoCharacter*)"), Dino); }
	void UpdateDodge(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.UpdateDodge(float)"), DeltaSeconds); }
	void ClientsReleaseSeatingStructure_Implementation(APrimalStructureSeating* FromSeatingStructure, bool bForce) { NativeCall<void, APrimalStructureSeating*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.ClientsReleaseSeatingStructure_Implementation(APrimalStructureSeating*,bool)"), FromSeatingStructure, bForce); }
	bool IsUsingAlternateSkelMesh() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.IsUsingAlternateSkelMesh()")); }
	void PlayReloadBallistaAnimation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.PlayReloadBallistaAnimation()")); }
	void UnEquipWeaponImmediate_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.UnEquipWeaponImmediate_Implementation()")); }
	void PlayDying(float KillingDamage, const FDamageEvent& DamageEvent, APawn* InstigatingPawn, AActor* DamageCauser) { NativeCall<void, float, const FDamageEvent&, APawn*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.PlayDying(float,FDamageEvent&,APawn*,AActor*)"), KillingDamage, DamageEvent, InstigatingPawn, DamageCauser); }
	bool UseAlternateStandingAnimation_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.UseAlternateStandingAnimation_Implementation()")); }
	UE::Math::TVector<double>* CalcDodgeWorldDirection(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.CalcDodgeWorldDirection()"), result); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.Destroyed()")); }
	void OnShieldBlockDamageDepleted(AActor* ByDamageCauser) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.OnShieldBlockDamageDepleted(AActor*)"), ByDamageCauser); }
	bool BPFireInstantWeapon() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.BPFireInstantWeapon()")); }
	void BPInitializeVoiceCollection() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.BPInitializeVoiceCollection()")); }
	void BPNotifyWeaponEquipped() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.BPNotifyWeaponEquipped()")); }
	UAnimMontage* OverrideIdleFidgetAnimation(UAnimMontage* FromMontage) { return NativeCall<UAnimMontage*, UAnimMontage*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.OverrideIdleFidgetAnimation(UAnimMontage*)"), FromMontage); }
	bool CanEquipShield() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.CanEquipShield()")); }
	void UpdateRidingDinoTargetingTeam() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.UpdateRidingDinoTargetingTeam()")); }
	bool GetTyrantsInfluenceEffect(UE::Math::TVector2<double>& Values) { return NativeCall<bool, UE::Math::TVector2<double>&>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.GetTyrantsInfluenceEffect(UE::Math::TVector2<double>&)"), Values); }
	void ClientsControlSeatingStructure_Implementation(APrimalStructureSeating* Structure, int SeatNumber) { NativeCall<void, APrimalStructureSeating*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.ClientsControlSeatingStructure_Implementation(APrimalStructureSeating*,int)"), Structure, SeatNumber); }
	UAnimSequence* GetAlternateStandingAnimation_Implementation(float& OutBlendInTime, float& OutBlendOutTime) { return NativeCall<UAnimSequence*, float&, float&>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.GetAlternateStandingAnimation_Implementation(float&,float&)"), OutBlendInTime, OutBlendOutTime); }
	UE::Math::TVector<double>* GetMeleeSocketLocation(UE::Math::TVector<double>* result, FName SocketName) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, FName>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.GetMeleeSocketLocation(FName)"), result, SocketName); }
	UAnimMontage* OverrideAcquiredTargetAnim(UAnimMontage* FromMontage) { return NativeCall<UAnimMontage*, UAnimMontage*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.OverrideAcquiredTargetAnim(UAnimMontage*)"), FromMontage); }
	bool AddEquipmentAttachments(FBotEquipmentDefinitions& Definition, USkeletalMeshComponent* UseMeshComp) { return NativeCall<bool, FBotEquipmentDefinitions&, USkeletalMeshComponent*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.AddEquipmentAttachments(FBotEquipmentDefinitions&,USkeletalMeshComponent*)"), Definition, UseMeshComp); }
	bool CanSitOnStructure(APrimalStructureSeating* Structure) { return NativeCall<bool, APrimalStructureSeating*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.CanSitOnStructure(APrimalStructureSeating*)"), Structure); }
	void AnimNotifyCustomState_Tick(FName CustomEventName, USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, float FrameDeltaTime, const UAnimNotifyState* AnimNotifyObject) { NativeCall<void, FName, USkeletalMeshComponent*, UAnimSequenceBase*, float, const UAnimNotifyState*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.AnimNotifyCustomState_Tick(FName,USkeletalMeshComponent*,UAnimSequenceBase*,float,UAnimNotifyState*)"), CustomEventName, MeshComp, Animation, FrameDeltaTime, AnimNotifyObject); }
	void PausedAnimSharingLeaderComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.PausedAnimSharingLeaderComponent()")); }
	void UpdateDodgeCooldown(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.UpdateDodgeCooldown(float)"), DeltaTime); }
	void SetIsStationairy(bool value) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.SetIsStationairy(bool)"), value); }
	void NetStartFireWeapon_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.NetStartFireWeapon_Implementation()")); }
	UAnimationAsset* GetDeathAnim_Implementation(float KillingDamage, const UE::Math::TVector<double>& ImpactVelocity, APawn* InstigatingPawn, AActor* DamageCauser) { return NativeCall<UAnimationAsset*, float, const UE::Math::TVector<double>&, APawn*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.GetDeathAnim_Implementation(float,UE::Math::TVector<double>&,APawn*,AActor*)"), KillingDamage, ImpactVelocity, InstigatingPawn, DamageCauser); }
	bool StopFireBallista() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.StopFireBallista()")); }
	bool ShouldReleaseFromSeatingStructure() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.ShouldReleaseFromSeatingStructure()")); }
	bool WildCanDamageFoliage() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.WildCanDamageFoliage()")); }
	void StopFireWeapon(bool bReplicate) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.StopFireWeapon(bool)"), bReplicate); }
	void UpdateFollowerAttachedItemsLeaderPose() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.UpdateFollowerAttachedItemsLeaderPose()")); }
	bool PlayVoiceLine_Implementation(FName VoicelineTag, bool bForcePlay) { return NativeCall<bool, FName, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.PlayVoiceLine_Implementation(FName,bool)"), VoicelineTag, bForcePlay); }
	bool IsPullingBowString() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.IsPullingBowString()")); }
	bool AttemptAddWildGeneTraits(bool bForceReRoll) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.AttemptAddWildGeneTraits(bool)"), bForceReRoll); }
	void NetStopFireWeapon() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalBotCharacter.NetStopFireWeapon()")); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalBotCharacter"); }
};