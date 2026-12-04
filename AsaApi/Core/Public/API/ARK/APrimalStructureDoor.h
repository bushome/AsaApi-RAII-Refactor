#pragma once
#include "BulkForward.h"


struct APrimalStructureDoor : APrimalStructure
{
    // Fields

    USceneComponent*& MyDoorTransformField() { return *GetNativePointerField<USceneComponent**>(this, ASAAPI_CACHED_FIELD("APrimalStructureDoor.MyDoorTransform")); }
    UStaticMeshComponent*& SecondDoorCosmeticVariantStaticMeshField() { return *GetNativePointerField<UStaticMeshComponent**>(this, ASAAPI_CACHED_FIELD("APrimalStructureDoor.SecondDoorCosmeticVariantStaticMesh")); }
    float& RotationSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureDoor.RotationSpeed")); }
    USoundCue*& DoorOpenSoundField() { return *GetNativePointerField<USoundCue**>(this, ASAAPI_CACHED_FIELD("APrimalStructureDoor.DoorOpenSound")); }
    USoundCue*& DoorCloseSoundField() { return *GetNativePointerField<USoundCue**>(this, ASAAPI_CACHED_FIELD("APrimalStructureDoor.DoorCloseSound")); }
    unsigned int& CurrentPinCodeField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureDoor.CurrentPinCode")); }
    int& CurrentOpenModeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureDoor.CurrentOpenMode")); }
    float& MaxOpenRotDegField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureDoor.MaxOpenRotDeg")); }
    float& DoorStateChangeIgnoreEncroachmentIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureDoor.DoorStateChangeIgnoreEncroachmentInterval")); }
    char& ClientPrevDoorOpenStateField() { return *GetNativePointerField<char*>(this, ASAAPI_CACHED_FIELD("APrimalStructureDoor.ClientPrevDoorOpenState")); }
    UStaticMeshComponent*& SecondDoorMeshField() { return *GetNativePointerField<UStaticMeshComponent**>(this, ASAAPI_CACHED_FIELD("APrimalStructureDoor.SecondDoorMesh")); }
    long double& LastLockStateChangeTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalStructureDoor.LastLockStateChangeTime")); }
    UE::Math::TRotator<double>& SecondDoorDefaultRotField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureDoor.SecondDoorDefaultRot")); }
    float& CurrentDoorAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureDoor.CurrentDoorAngle")); }
    USoundBase*& UnlockDoorSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("APrimalStructureDoor.UnlockDoorSound")); }
    USoundBase*& LockDoorSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("APrimalStructureDoor.LockDoorSound")); }
    USoundBase*& LockedSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("APrimalStructureDoor.LockedSound")); }
    long double& LastPinOpenSuccessTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalStructureDoor.LastPinOpenSuccessTime")); }
    long double& LastDoorStateChangeTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalStructureDoor.LastDoorStateChangeTime")); }
    TObjectPtr<UTexture2D>& OpenIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureDoor.OpenIcon")); }
    TObjectPtr<UTexture2D>& CloseIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureDoor.CloseIcon")); }
    TObjectPtr<UTexture2D>& OpenModeInAndOutIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureDoor.OpenModeInAndOutIcon")); }
    TObjectPtr<UTexture2D>& OpenModeAlwaysInIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureDoor.OpenModeAlwaysInIcon")); }
    TObjectPtr<UTexture2D>& OpenModeAlwaysOutIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureDoor.OpenModeAlwaysOutIcon")); }

    // Bitfields

    BitFieldValue<bool, unsigned __int32> bInvertOpenCloseDirection() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureDoor.bInvertOpenCloseDirection") }; }
    BitFieldValue<bool, unsigned __int32> bSupportsLocking() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureDoor.bSupportsLocking") }; }
    BitFieldValue<bool, unsigned __int32> bUseSecondDoor() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureDoor.bUseSecondDoor") }; }
    BitFieldValue<bool, unsigned __int32> bSupportsPinLocking() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureDoor.bSupportsPinLocking") }; }
    BitFieldValue<bool, unsigned __int32> bIsLocked() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureDoor.bIsLocked") }; }
    BitFieldValue<bool, unsigned __int32> bIsPinLocked() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureDoor.bIsPinLocked") }; }
    BitFieldValue<bool, unsigned __int32> bAdminOnlyAccess() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureDoor.bAdminOnlyAccess") }; }
    BitFieldValue<bool, unsigned __int32> bCanBeForcedOpenByDino() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureDoor.bCanBeForcedOpenByDino") }; }
    BitFieldValue<bool, unsigned __int32> bPreventBasingWhileMoving() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureDoor.bPreventBasingWhileMoving") }; }
    BitFieldValue<bool, unsigned __int32> bForceDoorOpenIn() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureDoor.bForceDoorOpenIn") }; }
    BitFieldValue<bool, unsigned __int32> bForceDoorOpenOut() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureDoor.bForceDoorOpenOut") }; }
    BitFieldValue<bool, unsigned __int32> bIsDoorMoving() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureDoor.bIsDoorMoving") }; }
    BitFieldValue<bool, unsigned __int32> bForceStaticMobility() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureDoor.bForceStaticMobility") }; }
    BitFieldValue<bool, unsigned __int32> bRotatePitch() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureDoor.bRotatePitch") }; }
    BitFieldValue<bool, unsigned __int32> bRotateRoll() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureDoor.bRotateRoll") }; }
    BitFieldValue<bool, unsigned __int32> bRotateYaw() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureDoor.bRotateYaw") }; }
    BitFieldValue<bool, unsigned __int32> bInitializedRotation() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureDoor.bInitializedRotation") }; }
    BitFieldValue<bool, unsigned __int32> bPreventDoorInterpolation() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureDoor.bPreventDoorInterpolation") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPGotoDoorState() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureDoor.bUseBPGotoDoorState") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPOverrideChangeDoorState() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureDoor.bUseBPOverrideChangeDoorState") }; }
    BitFieldValue<bool, unsigned __int32> bForceNoPinLocking() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureDoor.bForceNoPinLocking") }; }
    BitFieldValue<bool, unsigned __int32> bDoesntAffectDinoNavigationWhileOpen() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureDoor.bDoesntAffectDinoNavigationWhileOpen") }; }
    BitFieldValue<bool, unsigned __int32> bDoesntUseOpenMode() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureDoor.bDoesntUseOpenMode") }; }

    // Functions

    static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalStructureDoor"); }
    // Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAPrimalStructureDoor();
    // Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void ValidateGeneratedRepEnums(const TArray<FRepRecord, TSizedDefaultAllocator<32> >* ClassReps);
    void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureDoor.BeginPlay()")); }
    void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureDoor.Tick(float)"), DeltaSeconds); }
    void GetLifetimeReplicatedProps(TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >* OutLifetimeProps) { NativeCall<void, TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureDoor.GetLifetimeReplicatedProps(TArray<FLifetimeProperty,TSizedDefaultAllocator<32>>&)"), OutLifetimeProps); }
    void DrawHUD(AShooterHUD* HUD) { NativeCall<void, AShooterHUD*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureDoor.DrawHUD(AShooterHUD*)"), HUD); }
    void GotoDoorState(char DoorState) { NativeCall<void, char>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureDoor.GotoDoorState(signedchar)"), DoorState); }
    void DelayedGotoDoorState(char DoorState, float DelayTime) { NativeCall<void, char, float>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureDoor.DelayedGotoDoorState(signedchar,float)"), DoorState, DelayTime); }
    void DelayedGotoDoorStateTimer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureDoor.DelayedGotoDoorStateTimer()")); }
    void GetMultiUseEntries(APlayerController* ForPC, TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >* MultiUseEntries, int hitBodyIndex) { NativeCall<void, APlayerController*, TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureDoor.GetMultiUseEntries(APlayerController*,TArray<FMultiUseEntry,TSizedDefaultAllocator<32>>&,int)"), ForPC, MultiUseEntries, hitBodyIndex); }
    bool IsPinLocked() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureDoor.IsPinLocked()")); }
    int GetPinCode() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureDoor.GetPinCode()")); }
    bool TryMultiUse(APlayerController* ForPC, int UseIndex, int hitBodyIndex) { return NativeCall<bool, APlayerController*, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureDoor.TryMultiUse(APlayerController*,int,int)"), ForPC, UseIndex, hitBodyIndex); }
    void ClientMultiUse(APlayerController* ForPC, int UseIndex, int hitBodyIndex) { NativeCall<void, APlayerController*, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureDoor.ClientMultiUse(APlayerController*,int,int)"), ForPC, UseIndex, hitBodyIndex); }
    bool CanOpen(APlayerController* ForPC) { return NativeCall<bool, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureDoor.CanOpen(APlayerController*)"), ForPC); }
    FString* GetDescriptiveName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureDoor.GetDescriptiveName()"), result); }
    bool ApplyPinCode(AShooterPlayerController* ForPC, int appledPinCode, bool bIsSetting, int TheCustomIndex) { return NativeCall<bool, AShooterPlayerController*, int, bool, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureDoor.ApplyPinCode(AShooterPlayerController*,int,bool,int)"), ForPC, appledPinCode, bIsSetting, TheCustomIndex); }
    void SetStaticMobility() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureDoor.SetStaticMobility()")); }
    void NetGotoDoorState_Implementation(char DoorState) { NativeCall<void, char>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureDoor.NetGotoDoorState_Implementation(signedchar)"), DoorState); }
    void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureDoor.PostInitializeComponents()")); }
    bool AllowStructureAccess(APlayerController* ForPC) { return NativeCall<bool, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureDoor.AllowStructureAccess(APlayerController*)"), ForPC); }
    bool PreventCharacterBasing(AActor* OtherActor, UPrimitiveComponent* BasedOnComponent) { return NativeCall<bool, AActor*, UPrimitiveComponent*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureDoor.PreventCharacterBasing(AActor*,UPrimitiveComponent*)"), OtherActor, BasedOnComponent); }
    bool AllowPickupForItem(AShooterPlayerController* ForPC) { return NativeCall<bool, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureDoor.AllowPickupForItem(AShooterPlayerController*)"), ForPC); }
    bool AllowIgnoreCharacterEncroachment_Implementation(UPrimitiveComponent* HitComponent, AActor* EncroachingCharacter) { return NativeCall<bool, UPrimitiveComponent*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureDoor.AllowIgnoreCharacterEncroachment_Implementation(UPrimitiveComponent*,AActor*)"), HitComponent, EncroachingCharacter); }
    void UpdateStructureMesh() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureDoor.UpdateStructureMesh()")); }
    void UpdateCosmeticMeshComp(UE::Math::TTransform<double>* CosmeticMeshTransform, UStaticMesh* CosmeticMesh) { NativeCall<void, UE::Math::TTransform<double>*, UStaticMesh*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureDoor.UpdateCosmeticMeshComp(UE::Math::TTransform<double>,UStaticMesh*)"), CosmeticMeshTransform, CosmeticMesh); }

	char& DoorOpenStateField() { return *GetNativePointerField<char*>(this, ASAAPI_CACHED_FIELD("APrimalStructureDoor.DoorOpenState")); }
	char& DelayedDoorStateField() { return *GetNativePointerField<char*>(this, ASAAPI_CACHED_FIELD("APrimalStructureDoor.DelayedDoorState")); }

	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalStructureDoor"); }

	int GetDoorState() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureDoor.GetDoorState()")); }
	bool HasSamePinCode(APrimalStructureItemContainer* otherContainer) { return NativeCall<bool, APrimalStructureItemContainer*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureDoor.HasSamePinCode(APrimalStructureItemContainer*)"), otherContainer); }
	void BPOverrideChangeDoorState(APlayerController* PC) { NativeCall<void, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureDoor.BPOverrideChangeDoorState(APlayerController*)"), PC); }
	void BPSetDoorState(int DoorState) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureDoor.BPSetDoorState(int)"), DoorState); }
	bool AllowSetPinCode() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureDoor.AllowSetPinCode()")); }
	void BPGotoDoorState(int NewDoorState) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureDoor.BPGotoDoorState(int)"), NewDoorState); }
};