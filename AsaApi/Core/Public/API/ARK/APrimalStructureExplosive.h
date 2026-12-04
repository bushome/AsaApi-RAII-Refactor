#pragma once
#include "BulkForward.h"


struct APrimalStructureExplosive : APrimalStructure
{
    // Fields

    unsigned int& ConstructorPlayerDataIDField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureExplosive.ConstructorPlayerDataID")); }
    AShooterCharacter*& ConstructorPawnField() { return *GetNativePointerField<AShooterCharacter**>(this, ASAAPI_CACHED_FIELD("APrimalStructureExplosive.ConstructorPawn")); }
    int& ConstructorTargetingTeamField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureExplosive.ConstructorTargetingTeam")); }
    UE::Math::TVector<double>& ExplosiveLocOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureExplosive.ExplosiveLocOffset")); }
    UE::Math::TRotator<double>& ExplosiveRotOffsetField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureExplosive.ExplosiveRotOffset")); }
    float& PlacementInitialSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureExplosive.PlacementInitialSpeed")); }
    float& PlacementMaxSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureExplosive.PlacementMaxSpeed")); }
    float& PlacementAccelField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureExplosive.PlacementAccel")); }
    float& ExplosionDamageField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureExplosive.ExplosionDamage")); }
    float& ExplosionRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureExplosive.ExplosionRadius")); }
    float& ExplosionImpulseField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureExplosive.ExplosionImpulse")); }
    TSubclassOf<UDamageType>& ExplosionDamageTypeField() { return *GetNativePointerField<TSubclassOf<UDamageType>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureExplosive.ExplosionDamageType")); }
    TSubclassOf<UPrimalItem>& ExplosiveAmmoItemTemplateField() { return *GetNativePointerField<TSubclassOf<UPrimalItem>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureExplosive.ExplosiveAmmoItemTemplate")); }
    float& AlertDinosRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureExplosive.AlertDinosRange")); }
    TSubclassOf<UPrimalItem>& PickupItemClassField() { return *GetNativePointerField<TSubclassOf<UPrimalItem>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureExplosive.PickupItemClass")); }
    int& PickUpQuantityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureExplosive.PickUpQuantity")); }
    UStaticMeshComponent*& AnimatedComponentField() { return *GetNativePointerField<UStaticMeshComponent**>(this, ASAAPI_CACHED_FIELD("APrimalStructureExplosive.AnimatedComponent")); }
    float& FluidSimSplashStrengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureExplosive.FluidSimSplashStrength")); }
    UNiagaraSystem*& FluidSimSplashTemplateOverrideField() { return *GetNativePointerField<UNiagaraSystem**>(this, ASAAPI_CACHED_FIELD("APrimalStructureExplosive.FluidSimSplashTemplateOverride")); }
    float& AnimationTargetHeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureExplosive.AnimationTargetHeight")); }
    float& PlacementInterpSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureExplosive.PlacementInterpSpeed")); }
    UE::Math::TVector<double>& OriginalRelativeLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureExplosive.OriginalRelativeLocation")); }
    UE::Math::TRotator<double>& OriginalRelativeRotationField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureExplosive.OriginalRelativeRotation")); }

    // Bitfields

    BitFieldValue<bool, unsigned __int32> bDoNotUseAmmoOnNextPlace() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureExplosive.bDoNotUseAmmoOnNextPlace") }; }
    BitFieldValue<bool, unsigned __int32> bAnimatePlacement() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureExplosive.bAnimatePlacement") }; }
    BitFieldValue<bool, unsigned __int32> bAlertDinos() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureExplosive.bAlertDinos") }; }
    BitFieldValue<bool, unsigned __int32> bWasJustPlaced() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureExplosive.bWasJustPlaced") }; }

    // Functions

    static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalStructureExplosive"); }
    // Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAPrimalStructureExplosive();
    // Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void ValidateGeneratedRepEnums(const TArray<FRepRecord, TSizedDefaultAllocator<32> >* ClassReps);
    void GetLifetimeReplicatedProps(TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >* OutLifetimeProps) { NativeCall<void, TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureExplosive.GetLifetimeReplicatedProps(TArray<FLifetimeProperty,TSizedDefaultAllocator<32>>&)"), OutLifetimeProps); }
    //void OnDeserializedByGame(EOnDeserializationType::Type DeserializationType) { NativeCall<void, EOnDeserializationType::Type>(this, "APrimalStructureExplosive.OnDeserializedByGame(EOnDeserializationType::Type)", DeserializationType); }
    void PostSpawnInitialize() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureExplosive.PostSpawnInitialize()")); }
    void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureExplosive.Tick(float)"), DeltaSeconds); }
    void SetPlayerConstructor(APlayerController* PC) { NativeCall<void, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureExplosive.SetPlayerConstructor(APlayerController*)"), PC); }
    bool CanDetonateMe(AShooterCharacter* Character, bool bUsingRemote) { return NativeCall<bool, AShooterCharacter*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureExplosive.CanDetonateMe(AShooterCharacter*,bool)"), Character, bUsingRemote); }
    void PlayDying(float KillingDamage, const FDamageEvent* DamageEvent, APawn* InstigatingPawn, AActor* DamageCauser) { NativeCall<void, float, const FDamageEvent*, APawn*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureExplosive.PlayDying(float,FDamageEvent&,APawn*,AActor*)"), KillingDamage, DamageEvent, InstigatingPawn, DamageCauser); }
    bool TryMultiUse(APlayerController* ForPC, int UseIndex, int hitBodyIndex) { return NativeCall<bool, APlayerController*, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureExplosive.TryMultiUse(APlayerController*,int,int)"), ForPC, UseIndex, hitBodyIndex); }
    void PrepareAsPlacementPreview() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureExplosive.PrepareAsPlacementPreview()")); }
    void ApplyPlacementPreview() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureExplosive.ApplyPlacementPreview()")); }
    void NetDoSpawnEffects_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureExplosive.NetDoSpawnEffects_Implementation()")); }

	bool& bExplosiveReadyField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalStructureExplosive.bExplosiveReady")); }

	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalStructureExplosive"); }

	void ForceDetonateExplosive() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureExplosive.ForceDetonateExplosive()")); }
	void NetIgnoreDestructionEvents_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureExplosive.NetIgnoreDestructionEvents_Implementation()")); }
	void OnDeserializedByGame(EOnDeserializationType::Type DeserializationType) { NativeCall<void, EOnDeserializationType::Type>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureExplosive.OnDeserializedByGame(EOnDeserializationType::Type)"), DeserializationType); }
};