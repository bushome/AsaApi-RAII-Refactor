#pragma once
#include "BulkForward.h"


struct APrimalStructureTripwire : APrimalStructureExplosive
{
    // Fields

    UParticleSystemComponent*& WireComponentField() { return *GetNativePointerField<UParticleSystemComponent**>(this, ASAAPI_CACHED_FIELD("APrimalStructureTripwire.WireComponent")); }
    UBoxComponent*& TriggerComponentField() { return *GetNativePointerField<UBoxComponent**>(this, ASAAPI_CACHED_FIELD("APrimalStructureTripwire.TriggerComponent")); }
    UE::Math::TRotator<double>& CableRotOffsetField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTripwire.CableRotOffset")); }
    float& MaximumCableLengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTripwire.MaximumCableLength")); }
    USoundBase*& NotifyTripChatSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("APrimalStructureTripwire.NotifyTripChatSound")); }
    FString& BoxNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTripwire.BoxName")); }
    APrimalStructureTripwire*& ConnectedToField() { return *GetNativePointerField<APrimalStructureTripwire**>(this, ASAAPI_CACHED_FIELD("APrimalStructureTripwire.ConnectedTo")); }
    int& OwnerTargetingTeamField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTripwire.OwnerTargetingTeam")); }
    long double& LastToggleAlliesTripTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTripwire.LastToggleAlliesTripTime")); }
    UE::Math::TVector<double>& WireComponentRelativeLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTripwire.WireComponentRelativeLocation")); }
    long double& LastSignNamingTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTripwire.LastSignNamingTime")); }
    TObjectPtr<UTexture2D>& RewireIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTripwire.RewireIcon")); }
    TObjectPtr<UTexture2D>& UnwireIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTripwire.UnwireIcon")); }
    TObjectPtr<UTexture2D>& EnableTripAlliesIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTripwire.EnableTripAlliesIcon")); }
    TObjectPtr<UTexture2D>& DisableTripAlliesIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTripwire.DisableTripAlliesIcon")); }
    TObjectPtr<UTexture2D>& EnableTripWildDinosIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTripwire.EnableTripWildDinosIcon")); }
    TObjectPtr<UTexture2D>& DisableTripWildDinosIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTripwire.DisableTripWildDinosIcon")); }

    // Bitfields

    BitFieldValue<bool, unsigned __int32> bOnlyPrimalCharacters() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureTripwire.bOnlyPrimalCharacters") }; }
    BitFieldValue<bool, unsigned __int32> bIgnoreAllies() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureTripwire.bIgnoreAllies") }; }
    BitFieldValue<bool, unsigned __int32> bNotifyTripChat() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureTripwire.bNotifyTripChat") }; }
    BitFieldValue<bool, unsigned __int32> bShowingWireComponent() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureTripwire.bShowingWireComponent") }; }
    BitFieldValue<bool, unsigned __int32> bForceIgnoreAllies() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureTripwire.bForceIgnoreAllies") }; }
    BitFieldValue<bool, unsigned __int32> bForceIgnoreWildDinos() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureTripwire.bForceIgnoreWildDinos") }; }
    BitFieldValue<bool, unsigned __int32> bDoingWireCheck() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureTripwire.bDoingWireCheck") }; }
    BitFieldValue<bool, unsigned __int32> bUnwiredTrap() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureTripwire.bUnwiredTrap") }; }
    BitFieldValue<bool, unsigned __int32> bAllowToggleForceIgnoreAllies() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureTripwire.bAllowToggleForceIgnoreAllies") }; }
    BitFieldValue<bool, unsigned __int32> bAllowToggleForceIgnoreWildDinos() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureTripwire.bAllowToggleForceIgnoreWildDinos") }; }

    // Functions

    // Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static UClass* StaticClass();
	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalStructureTripwire"); }
    void DisconnectMe() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTripwire.DisconnectMe()")); }
    void NetUpdateBoxName(const FString* NewName) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTripwire.NetUpdateBoxName(FString&)"), NewName); }
    // Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAPrimalStructureTripwire();
    // Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void ValidateGeneratedRepEnums(const TArray<FRepRecord, TSizedDefaultAllocator<32> >* ClassReps);
    void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTripwire.BeginPlay()")); }
    void PlacedStructure(AShooterPlayerController* PC) { NativeCall<void, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTripwire.PlacedStructure(AShooterPlayerController*)"), PC); }
    void OnRep_ConnectedTo() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTripwire.OnRep_ConnectedTo()")); }
    void OnRep_UnwiredTrap() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTripwire.OnRep_UnwiredTrap()")); }
    void Multicast_ConnectedTo_Implementation(APrimalStructureTripwire* InTripwire) { NativeCall<void, APrimalStructureTripwire*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTripwire.Multicast_ConnectedTo_Implementation(APrimalStructureTripwire*)"), InTripwire); }
    void SetConnectedTo(APrimalStructureTripwire* InTripwire) { NativeCall<void, APrimalStructureTripwire*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTripwire.SetConnectedTo(APrimalStructureTripwire*)"), InTripwire); }
    bool IsWireComponentValid() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTripwire.IsWireComponentValid()")); }
    void WireCheck() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTripwire.WireCheck()")); }
    void Tripped() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTripwire.Tripped()")); }
    void SetStaticMobility() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTripwire.SetStaticMobility()")); }
    void PlayDying(float KillingDamage, const FDamageEvent* DamageEvent, APawn* InstigatingPawn, AActor* DamageCauser) { NativeCall<void, float, const FDamageEvent*, APawn*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTripwire.PlayDying(float,FDamageEvent&,APawn*,AActor*)"), KillingDamage, DamageEvent, InstigatingPawn, DamageCauser); }
    void Unstasis() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTripwire.Unstasis()")); }
    void GetLifetimeReplicatedProps(TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >* OutLifetimeProps) { NativeCall<void, TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTripwire.GetLifetimeReplicatedProps(TArray<FLifetimeProperty,TSizedDefaultAllocator<32>>&)"), OutLifetimeProps); }
    bool CanDetonateMe(AShooterCharacter* Character, bool bUsingRemote) { return NativeCall<bool, AShooterCharacter*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTripwire.CanDetonateMe(AShooterCharacter*,bool)"), Character, bUsingRemote); }
    bool TryMultiUse(APlayerController* ForPC, int UseIndex, int hitBodyIndex) { return NativeCall<bool, APlayerController*, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTripwire.TryMultiUse(APlayerController*,int,int)"), ForPC, UseIndex, hitBodyIndex); }
    void DisconnectMe_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTripwire.DisconnectMe_Implementation()")); }
    FString* GetDescriptiveName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTripwire.GetDescriptiveName()"), result); }
    void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTripwire.PostInitProperties()")); }
    void ProcessEditText(AShooterPlayerController* ForPC, const FString* TextToUse, bool __formal) { NativeCall<void, AShooterPlayerController*, const FString*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTripwire.ProcessEditText(AShooterPlayerController*,FString&,bool)"), ForPC, TextToUse, __formal); }
    void NetUpdateBoxName_Implementation(const FString* NewName) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTripwire.NetUpdateBoxName_Implementation(FString&)"), NewName); }
    void ClientMultiUse(APlayerController* ForPC, int UseIndex, int hitBodyIndex) { NativeCall<void, APlayerController*, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTripwire.ClientMultiUse(APlayerController*,int,int)"), ForPC, UseIndex, hitBodyIndex); }
    void GetMultiUseEntries(APlayerController* ForPC, TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >* MultiUseEntries, int hitBodyIndex) { NativeCall<void, APlayerController*, TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTripwire.GetMultiUseEntries(APlayerController*,TArray<FMultiUseEntry,TSizedDefaultAllocator<32>>&,int)"), ForPC, MultiUseEntries, hitBodyIndex); }
    void ShowWireComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTripwire.ShowWireComponent()")); }
    void HideWireComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTripwire.HideWireComponent()")); }
    void SetUnwiredTrap(bool bUnwire) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTripwire.SetUnwiredTrap(bool)"), bUnwire); }

	void TriggerTouched(UPrimitiveComponent* OverlappedComponent, AActor* Other, UPrimitiveComponent* OtherComp, int OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) { NativeCall<void, UPrimitiveComponent*, AActor*, UPrimitiveComponent*, int, bool, const FHitResult&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTripwire.TriggerTouched(UPrimitiveComponent*,AActor*,UPrimitiveComponent*,int,bool,FHitResult&)"), OverlappedComponent, Other, OtherComp, OtherBodyIndex, bFromSweep, SweepResult); }
	void InitTripWire() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTripwire.InitTripWire()")); }
	void Multicast_ConnectedTo(APrimalStructureTripwire* InTripwire) { NativeCall<void, APrimalStructureTripwire*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTripwire.Multicast_ConnectedTo(APrimalStructureTripwire*)"), InTripwire); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalStructureTripwire"); }
};