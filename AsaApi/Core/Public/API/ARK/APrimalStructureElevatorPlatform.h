#pragma once
#include "BulkForward.h"


struct APrimalStructureElevatorPlatform : APrimalStructure
{
    // Fields

    float& MaxCarryWeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureElevatorPlatform.MaxCarryWeight")); }
    float& SpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureElevatorPlatform.Speed")); }
    float& DownSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureElevatorPlatform.DownSpeed")); }
    float& ClientLocationInterpSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureElevatorPlatform.ClientLocationInterpSpeed")); }
    float& ClientLocationInterpSpeedDownField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureElevatorPlatform.ClientLocationInterpSpeedDown")); }
    float& UpObstructionTraceLengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureElevatorPlatform.UpObstructionTraceLength")); }
    float& DownObstructionTraceLengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureElevatorPlatform.DownObstructionTraceLength")); }
    float& TrackTraceLengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureElevatorPlatform.TrackTraceLength")); }
    USoundBase*& StartMovingSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("APrimalStructureElevatorPlatform.StartMovingSound")); }
    USoundBase*& StopMovingSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("APrimalStructureElevatorPlatform.StopMovingSound")); }
    float& DistanceToTravelField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureElevatorPlatform.DistanceToTravel")); }
    UE::Math::TVector<double>& StartLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureElevatorPlatform.StartLocation")); }
    TArray<TWeakObjectPtr<APrimalCharacter>, TSizedDefaultAllocator<32> >& CarriedActorsField() { return *GetNativePointerField<TArray<TWeakObjectPtr<APrimalCharacter>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureElevatorPlatform.CarriedActors")); }
    float& TraveledDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureElevatorPlatform.TraveledDistance")); }
    float& CurrentLiftedWeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureElevatorPlatform.CurrentLiftedWeight")); }
    float& DistanceRepTimerField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureElevatorPlatform.DistanceRepTimer")); }
    TArray<TWeakObjectPtr<APrimalCharacter>, TSizedDefaultAllocator<32> >& CarriedRagdollsField() { return *GetNativePointerField<TArray<TWeakObjectPtr<APrimalCharacter>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureElevatorPlatform.CarriedRagdolls")); }
    float& MinHeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureElevatorPlatform.MinHeight")); }
    float& MaxHeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureElevatorPlatform.MaxHeight")); }
    float& HeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureElevatorPlatform.Height")); }
    float& ReplicatedZField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureElevatorPlatform.ReplicatedZ")); }
    unsigned int& CurrentPinCodeField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureElevatorPlatform.CurrentPinCode")); }
    long double& LastLockStateChangeTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalStructureElevatorPlatform.LastLockStateChangeTime")); }
    TObjectPtr<UTexture2D>& ElevateIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureElevatorPlatform.ElevateIcon")); }
    TObjectPtr<UTexture2D>& DelevateIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureElevatorPlatform.DelevateIcon")); }
    TObjectPtr<UTexture2D>& StopIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureElevatorPlatform.StopIcon")); }
    TObjectPtr<UTexture2D>& CallToMeIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureElevatorPlatform.CallToMeIcon")); }

    // Bitfields

    BitFieldValue<bool, unsigned __int32> bIsActivated() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureElevatorPlatform.bIsActivated") }; }
    BitFieldValue<bool, unsigned __int32> bWasActivated() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureElevatorPlatform.bWasActivated") }; }
    BitFieldValue<bool, unsigned __int32> bUpdateLocation() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureElevatorPlatform.bUpdateLocation") }; }
    BitFieldValue<bool, unsigned __int32> bAddElevatorMultiUseEntries() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureElevatorPlatform.bAddElevatorMultiUseEntries") }; }
    BitFieldValue<bool, unsigned __int32> bIsLocked() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureElevatorPlatform.bIsLocked") }; }
    BitFieldValue<bool, unsigned __int32> bIsPinLocked() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureElevatorPlatform.bIsPinLocked") }; }
    BitFieldValue<bool, unsigned __int32> bAdminOnlyAccess() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureElevatorPlatform.bAdminOnlyAccess") }; }

    // Functions

    // Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static UClass* StaticClass();
	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalStructureElevatorPlatform"); }
    void ServerActivate(APlayerController* ForPC, bool bForceDirection, EPrimalStructureElevatorState Dir, float DistanceToTravelOverride) { NativeCall<void, APlayerController*, bool, EPrimalStructureElevatorState, float>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.ServerActivate(APlayerController*,bool,EPrimalStructureElevatorState,float)"), ForPC, bForceDirection, Dir, DistanceToTravelOverride); }
    // Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAPrimalStructureElevatorPlatform();
    // Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void ValidateGeneratedRepEnums(const TArray<FRepRecord, TSizedDefaultAllocator<32> >* ClassReps);
    void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.BeginPlay()")); }
    void GetLifetimeReplicatedProps(TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >* OutLifetimeProps) { NativeCall<void, TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.GetLifetimeReplicatedProps(TArray<FLifetimeProperty,TSizedDefaultAllocator<32>>&)"), OutLifetimeProps); }
    bool NetExecCommand(FName CommandName, const FNetExecParams* ExecParams) { return NativeCall<bool, FName, const FNetExecParams*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.NetExecCommand(FName,FNetExecParams&)"), CommandName, ExecParams); }
    void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.Tick(float)"), DeltaSeconds); }
    void Activate(APlayerController* ForPC, bool bForceDirection, EPrimalStructureElevatorState Dir, float DistanceToTravelOverride) { NativeCall<void, APlayerController*, bool, EPrimalStructureElevatorState, float>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.Activate(APlayerController*,bool,EPrimalStructureElevatorState,float)"), ForPC, bForceDirection, Dir, DistanceToTravelOverride); }
    bool IsPinLocked() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.IsPinLocked()")); }
    int GetPinCode() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.GetPinCode()")); }
    void Deactivate(bool bSwitchDirection) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.Deactivate(bool,bool,float)"), bSwitchDirection); }
    void UpdateLocation(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.UpdateLocation(float)"), DeltaSeconds); }
    __int64 IsAllowedToBuild(APlayerController* PC, UE::Math::TVector<double>* AtLocation, UE::Math::TRotator<double>* AtRotation, FPlacementData* OutPlacementData, bool bDontAdjustForMaxRange, UE::Math::TRotator<double>* PlayerViewRotation, bool bFinalPlacement, bool bUseOriginalOutPlacementData) { return NativeCall<__int64, APlayerController*, UE::Math::TVector<double>*, UE::Math::TRotator<double>*, FPlacementData*, bool, UE::Math::TRotator<double>*, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.IsAllowedToBuild(APlayerController*,UE::Math::TVector<double>,UE::Math::TRotator<double>,FPlacementData&,bool,UE::Math::TRotator<double>,bool,bool,APawn*)"), PC, AtLocation, AtRotation, OutPlacementData, bDontAdjustForMaxRange, PlayerViewRotation, bFinalPlacement, bUseOriginalOutPlacementData); }
    void ServerActivate_Implementation(APlayerController* ForPC, bool bForceDirection, EPrimalStructureElevatorState Dir, float DistanceToTravelOverride) { NativeCall<void, APlayerController*, bool, EPrimalStructureElevatorState, float>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.ServerActivate_Implementation(APlayerController*,bool,EPrimalStructureElevatorState,float)"), ForPC, bForceDirection, Dir, DistanceToTravelOverride); }
    void PostNetReceiveLocationAndRotation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.PostNetReceiveLocationAndRotation()")); }
    void CalculateTrackHeight() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.CalculateTrackHeight()")); }
//     float CalculateCurrentLiftedWeight(__int16 a2) { return NativeCall<float, __int16>(this, "APrimalStructureElevatorPlatform.CalculateCurrentLiftedWeight()", a2); }
// FUNCTION MISSING: APrimalStructureElevatorPlatform.CalculateCurrentLiftedWeight()
    void Destroyed(__int16 a2) { NativeCall<void, __int16>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.Destroyed()"), a2); }
    void OnRep_bIsActivated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.OnRep_bIsActivated()")); }
    void GetMultiUseEntries(APlayerController* ForPC, TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >* MultiUseEntries, int hitBodyIndex) { NativeCall<void, APlayerController*, TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.GetMultiUseEntries(APlayerController*,TArray<FMultiUseEntry,TSizedDefaultAllocator<32>>&,int)"), ForPC, MultiUseEntries, hitBodyIndex); }
    void GetTrackMultiUseEntries(APlayerController* ForPC, TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >* MultiUseEntries) { NativeCall<void, APlayerController*, TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.GetTrackMultiUseEntries(APlayerController*,TArray<FMultiUseEntry,TSizedDefaultAllocator<32>>&)"), ForPC, MultiUseEntries); }
    bool TryMultiUse(APlayerController* ForPC, int UseIndex, int hitBodyIndex) { return NativeCall<bool, APlayerController*, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.TryMultiUse(APlayerController*,int,int)"), ForPC, UseIndex, hitBodyIndex); }
    void ClientMultiUse(APlayerController* ForPC, int UseIndex, int hitBodyIndex) { NativeCall<void, APlayerController*, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.ClientMultiUse(APlayerController*,int,int)"), ForPC, UseIndex, hitBodyIndex); }
    void GetAllTrackStructures(TArray<AActor*, TSizedDefaultAllocator<32> >* Tracks) { NativeCall<void, TArray<AActor*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.GetAllTrackStructures(TArray<AActor*,TSizedDefaultAllocator<32>>&)"), Tracks); }
    void Demolish(APlayerController* ForPC, AActor* DamageCauser) { NativeCall<void, APlayerController*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.Demolish(APlayerController*,AActor*)"), ForPC, DamageCauser); }
    bool CanOpen(APlayerController* ForPC) { return NativeCall<bool, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.CanOpen(APlayerController*)"), ForPC); }
    bool AllowStructureAccess(APlayerController* ForPC) { return NativeCall<bool, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.AllowStructureAccess(APlayerController*)"), ForPC); }
    bool ApplyPinCode(AShooterPlayerController* ForPC, int appledPinCode, bool bIsSetting, int TheCustomIndex) { return NativeCall<bool, AShooterPlayerController*, int, bool, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.ApplyPinCode(AShooterPlayerController*,int,bool,int)"), ForPC, appledPinCode, bIsSetting, TheCustomIndex); }

	bool& bUseBPElevatorStoppedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalStructureElevatorPlatform.bUseBPElevatorStopped")); }

	bool CanBeActivated() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.CanBeActivated()")); }
	bool HasReachedMaxWeight() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.HasReachedMaxWeight()")); }
	void RemoveLiftedActor(APrimalCharacter* LiftedActor) { NativeCall<void, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.RemoveLiftedActor(APrimalCharacter*)"), LiftedActor); }
	float GetCurrentLiftedWeight() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.GetCurrentLiftedWeight()")); }
	bool AllowSetPinCode() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.AllowSetPinCode()")); }
	bool HasSamePinCode(APrimalStructureItemContainer* otherContainer) { return NativeCall<bool, APrimalStructureItemContainer*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.HasSamePinCode(APrimalStructureItemContainer*)"), otherContainer); }
	float GetTrackHeight() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.GetTrackHeight()")); }
	void AddLiftedActor(APrimalCharacter* LiftedActor) { NativeCall<void, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.AddLiftedActor(APrimalCharacter*)"), LiftedActor); }
	void BPElevatorStopped(bool bSwitchedDirection, EPrimalStructureElevatorState NewDirection) { NativeCall<void, bool, EPrimalStructureElevatorState>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureElevatorPlatform.BPElevatorStopped(bool,EPrimalStructureElevatorState)"), bSwitchedDirection, NewDirection); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalStructureElevatorPlatform"); }
};