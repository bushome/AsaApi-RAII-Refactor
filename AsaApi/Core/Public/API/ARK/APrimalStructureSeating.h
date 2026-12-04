#pragma once
#include "BulkForward.h"



struct APrimalStructureSeating : APrimalStructureItemContainer
{
    // Fields

    TWeakObjectPtr<AShooterCharacter>& SeatedCharacterField() { return *GetNativePointerField<TWeakObjectPtr<AShooterCharacter>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeating.SeatedCharacter")); }
    TWeakObjectPtr<AShooterCharacter>& PrevSeatedCharacterField() { return *GetNativePointerField<TWeakObjectPtr<AShooterCharacter>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeating.PrevSeatedCharacter")); }
    TWeakObjectPtr<AShooterPlayerController>& SeatedControllerField() { return *GetNativePointerField<TWeakObjectPtr<AShooterPlayerController>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeating.SeatedController")); }
    TArray<TWeakObjectPtr<AShooterCharacter>, TSizedDefaultAllocator<32> >& CharacterPerSeatField() { return *GetNativePointerField<TArray<TWeakObjectPtr<AShooterCharacter>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeating.CharacterPerSeat")); }
    TArray<TWeakObjectPtr<AShooterCharacter>, TSizedDefaultAllocator<32> >& PrevCharacterPerSeatField() { return *GetNativePointerField<TArray<TWeakObjectPtr<AShooterCharacter>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeating.PrevCharacterPerSeat")); }
    int& NumSeatsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeating.NumSeats")); }
    UE::Math::TVector<double>& SeatedCharacterLocationOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeating.SeatedCharacterLocationOffset")); }
    UE::Math::TRotator<double>& SeatedCharacterRotationOffsetField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeating.SeatedCharacterRotationOffset")); }
    //TArray<FSeatingSpot, TSizedDefaultAllocator<32> >& OtherSeatingSpotsField() { return *GetNativePointerField<TArray<FSeatingSpot, TSizedDefaultAllocator<32> >*>(this, "APrimalStructureSeating.OtherSeatingSpots"); }
    float& TPVCameraYawRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeating.TPVCameraYawRange")); }
    UE::Math::TVector<double>& TPVCameraOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeating.TPVCameraOffset")); }
    UE::Math::TVector<double>& TPVCameraOffsetMultiplierField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeating.TPVCameraOffsetMultiplier")); }
    float& UnboardDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeating.UnboardDistance")); }
    FString& SeatingActionTextField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeating.SeatingActionText")); }
    TObjectPtr<UTexture2D>& SeatingActionIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeating.SeatingActionIcon")); }
    USoundCue*& RideSoundField() { return *GetNativePointerField<USoundCue**>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeating.RideSound")); }
    USoundCue*& UnrideSoundField() { return *GetNativePointerField<USoundCue**>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeating.UnrideSound")); }
    UAnimSequence*& SeatingAnimOverrideField() { return *GetNativePointerField<UAnimSequence**>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeating.SeatingAnimOverride")); }
    int& SeatingActionPriorityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeating.SeatingActionPriority")); }
    long double& LastServerUpdateSentField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeating.LastServerUpdateSent")); }
    UE::Math::TVector<double>& ActorPrevRelativeLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeating.ActorPrevRelativeLocation")); }

    // Bitfields

    BitFieldValue<bool, unsigned __int32> bAdjustForLegLength() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureSeating.bAdjustForLegLength") }; }
    BitFieldValue<bool, unsigned __int32> bRestrictTPVCameraYaw() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureSeating.bRestrictTPVCameraYaw") }; }
    BitFieldValue<bool, unsigned __int32> bUsesPrimaryFire() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureSeating.bUsesPrimaryFire") }; }
    BitFieldValue<bool, unsigned __int32> bUsesAltFire() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureSeating.bUsesAltFire") }; }
    BitFieldValue<bool, unsigned __int32> bUsesItemSlotKeys() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureSeating.bUsesItemSlotKeys") }; }
    BitFieldValue<bool, unsigned __int32> bPreventSeatingWhenHandcuffed() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureSeating.bPreventSeatingWhenHandcuffed") }; }
    BitFieldValue<bool, unsigned __int32> bAllowSleepingPlayers() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureSeating.bAllowSleepingPlayers") }; }
    BitFieldValue<bool, unsigned __int32> bReleaseFindsGroundPlacement() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureSeating.bReleaseFindsGroundPlacement") }; }
    BitFieldValue<bool, unsigned __int32> bAllowCrouchProneToSit() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureSeating.bAllowCrouchProneToSit") }; }
    BitFieldValue<bool, unsigned __int32> bUsesTargeting() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureSeating.bUsesTargeting") }; }
    BitFieldValue<bool, unsigned __int32> bHideLegacyStructureAmmoHUD() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureSeating.bHideLegacyStructureAmmoHUD") }; }
    BitFieldValue<bool, unsigned __int32> bTraceToUnboardLocation() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureSeating.bTraceToUnboardLocation") }; }
    BitFieldValue<bool, unsigned __int32> bAllowAnyTeamToSit() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureSeating.bAllowAnyTeamToSit") }; }
    BitFieldValue<bool, unsigned __int32> bAllowOrbitCam() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureSeating.bAllowOrbitCam") }; }
    BitFieldValue<bool, unsigned __int32> bPreventHandcuffLockedSeating() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureSeating.bPreventHandcuffLockedSeating") }; }
    BitFieldValue<bool, unsigned __int32> bJumpOnDetach() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureSeating.bJumpOnDetach") }; }

    // Functions

    int BPGetBestSeatNumber_Implementation(AShooterPlayerController* ForPC, int InBestSeatNumber) { return NativeCall<int, AShooterPlayerController*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.BPGetBestSeatNumber_Implementation(AShooterPlayerController*,int)"), ForPC, InBestSeatNumber); }
    static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalStructureSeating"); }
    void BPSeatedPlayer(AShooterCharacter* SeatedChar, int AtSeatNumber) { NativeCall<void, AShooterCharacter*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.BPSeatedPlayer(AShooterCharacter*,int)"), SeatedChar, AtSeatNumber); }
    // Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAPrimalStructureSeating();
    // Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void ValidateGeneratedRepEnums(const TArray<FRepRecord, TSizedDefaultAllocator<32> >* ClassReps);
    void Control(AShooterCharacter* ShooterCharacter, int SeatNumber, bool bLockedToSeat) { NativeCall<void, AShooterCharacter*, int, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.Control(AShooterCharacter*,int,bool)"), ShooterCharacter, SeatNumber, bLockedToSeat); }
    void Release(AShooterCharacter* ShooterCharacter) { NativeCall<void, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.Release(AShooterCharacter*)"), ShooterCharacter); }
    void GetNearestSitSpot(UE::Math::TVector<double>* CharacterLocation, UE::Math::TVector<double>* OutSitLocation, UE::Math::TRotator<double>* OutSitRotation) { NativeCall<void, UE::Math::TVector<double>*, UE::Math::TVector<double>*, UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.GetNearestSitSpot(UE::Math::TVector<double>,UE::Math::TVector<double>&,UE::Math::TRotator<double>&)"), CharacterLocation, OutSitLocation, OutSitRotation); }
    void GetNearestSitSpot(UE::Math::TVector<double>* CharacterLocation, int SeatNumber, UE::Math::TVector<double>* OutSitLocation, UE::Math::TRotator<double>* OutSitRotation) { NativeCall<void, UE::Math::TVector<double>*, int, UE::Math::TVector<double>*, UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.GetNearestSitSpot(UE::Math::TVector<double>,int,UE::Math::TVector<double>&,UE::Math::TRotator<double>&)"), CharacterLocation, SeatNumber, OutSitLocation, OutSitRotation); }
    __int64 GetNearestFreeSpot(AShooterPlayerController* ForPC, UE::Math::TVector<double>* CharacterLocation) { return NativeCall<__int64, AShooterPlayerController*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.GetNearestFreeSpot(AShooterPlayerController*,UE::Math::TVector<double>)"), ForPC, CharacterLocation); }
    bool CanUse(AShooterPlayerController* ForPC) { return NativeCall<bool, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.CanUse(AShooterPlayerController*)"), ForPC); }
    void OnRep_SeatedCharacter() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.OnRep_SeatedCharacter()")); }
    void OnRep_CharacterPerSeat() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.OnRep_CharacterPerSeat()")); }
    void GetLifetimeReplicatedProps(TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >* OutLifetimeProps) { NativeCall<void, TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.GetLifetimeReplicatedProps(TArray<FLifetimeProperty,TSizedDefaultAllocator<32>>&)"), OutLifetimeProps); }
    bool AllowPickupForItem(AShooterPlayerController* ForPC) { return NativeCall<bool, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.AllowPickupForItem(AShooterPlayerController*)"), ForPC); }
    bool CanSeat(AShooterPlayerController* ForPC, AShooterCharacter* ForCharacter, bool bForce) { return NativeCall<bool, AShooterPlayerController*, AShooterCharacter*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.CanSeat(AShooterPlayerController*,AShooterCharacter*,bool)"), ForPC, ForCharacter, bForce); }
    void GetMultiUseEntries(APlayerController* ForPC, TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >* MultiUseEntries, int hitBodyIndex) { NativeCall<void, APlayerController*, TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.GetMultiUseEntries(APlayerController*,TArray<FMultiUseEntry,TSizedDefaultAllocator<32>>&,int)"), ForPC, MultiUseEntries, hitBodyIndex); }
    bool TryMultiUse(APlayerController* ForPC, int UseIndex, int hitBodyIndex) { return NativeCall<bool, APlayerController*, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.TryMultiUse(APlayerController*,int,int)"), ForPC, UseIndex, hitBodyIndex); }
    void Demolish(APlayerController* ForPC, AActor* DamageCauser) { NativeCall<void, APlayerController*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.Demolish(APlayerController*,AActor*)"), ForPC, DamageCauser); }
    void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.Destroyed()")); }
    void ClearSeats() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.ClearSeats()")); }
    void OnStartTargeting() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.OnStartTargeting()")); }
    void OnStopTargeting() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.OnStopTargeting()")); }

	float& SeatedCameraZoomStepSizeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeating.SeatedCameraZoomStepSize")); }
	float& SeatedCameraZoomMinLevelMultField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeating.SeatedCameraZoomMinLevelMult")); }
	float& SeatedCameraZoomMaxLevelMultField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeating.SeatedCameraZoomMaxLevelMult")); }
	float& SeatedCameraBaseArmLengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeating.SeatedCameraBaseArmLength")); }
	bool& bEnableSeatedFreeLookField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeating.bEnableSeatedFreeLook")); }
	bool& bFreeLookActiveField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeating.bFreeLookActive")); }
	bool& bEnableTraceOnCanSeatField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeating.bEnableTraceOnCanSeat")); }

	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalStructureSeating"); }

	FName& LeftHandkdStaticMeshSocketNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeating.LeftHandkdStaticMeshSocketName")); }
	FName& LeftHandkdSkeletalMeshSocketNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeating.LeftHandkdSkeletalMeshSocketName")); }
	FName& RightHandkdStaticMeshSocketNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeating.RightHandkdStaticMeshSocketName")); }
	FName& RightHandkdSkeletalMeshSocketNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeating.RightHandkdSkeletalMeshSocketName")); }
	BitFieldValue<bool, unsigned char> bAdjustForLegLengthStanding() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureSeating.bAdjustForLegLengthStanding")}; }
	BitFieldValue<bool, unsigned char> bAllowFPV() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureSeating.bAllowFPV")}; }
	BitFieldValue<bool, unsigned char> bHideCharacterInFPV() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureSeating.bHideCharacterInFPV")}; }
	BitFieldValue<bool, unsigned char> bOverrideOrbitCamTargetLocation() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureSeating.bOverrideOrbitCamTargetLocation")}; }
	BitFieldValue<bool, unsigned char> bAllowDinoCompanionAttachment() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureSeating.bAllowDinoCompanionAttachment")}; }
	BitFieldValue<bool, unsigned __int32> bUseGetSeatingAnimOverrideBP() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureSeating.bUseGetSeatingAnimOverrideBP")}; }
	BitFieldValue<bool, unsigned __int32> bSupportDynamicSeatingChanges() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureSeating.bSupportDynamicSeatingChanges")}; }
	BitFieldValue<bool, unsigned char> bUseHandIk() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureSeating.bUseHandIk")}; }
	BitFieldValue<bool, unsigned char> bBendForwardWithIK() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureSeating.bBendForwardWithIK")}; }
	BitFieldValue<bool, unsigned char> bOnlyUseHandIKForFirstSeat() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureSeating.bOnlyUseHandIKForFirstSeat")}; }
	BitFieldValue<bool, unsigned char> bPreventBotIdleFidgetAnimations() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureSeating.bPreventBotIdleFidgetAnimations")}; }
	UAnimMontage* OverrideBotIdleFidgetAnimation_Implementation(UAnimMontage* FromMontage, int ForSeatNumber) { return NativeCall<UAnimMontage*, UAnimMontage*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.OverrideBotIdleFidgetAnimation_Implementation(UAnimMontage*,int)"), FromMontage, ForSeatNumber); }
	void BPReleasedPlayer(AShooterCharacter* ReleasedChar, int AtSeatNumber) { NativeCall<void, AShooterCharacter*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.BPReleasedPlayer(AShooterCharacter*,int)"), ReleasedChar, AtSeatNumber); }
	void OnFreeLookReleased() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.OnFreeLookReleased()")); }
	bool BPPreventReleaseSeatingStructure(AShooterCharacter* ForSitter) { return NativeCall<bool, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.BPPreventReleaseSeatingStructure(AShooterCharacter*)"), ForSitter); }
	bool PreventBotReleaseSeatingStructure_Implementation(APrimalBotCharacter* ForBot) { return NativeCall<bool, APrimalBotCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.PreventBotReleaseSeatingStructure_Implementation(APrimalBotCharacter*)"), ForBot); }
	bool AllowBotSeating(APrimalBotCharacter* ForBot) { return NativeCall<bool, APrimalBotCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.AllowBotSeating(APrimalBotCharacter*)"), ForBot); }
	UAnimSequence* GetSeatingAnimOverrideBP(int ForSeatNumber) { return NativeCall<UAnimSequence*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.GetSeatingAnimOverrideBP(int)"), ForSeatNumber); }
	void OnPrimaryFire() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.OnPrimaryFire()")); }
	void BPReleasedBot(APrimalBotCharacter* ReleasedBot, int AtSeatNumber) { NativeCall<void, APrimalBotCharacter*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.BPReleasedBot(APrimalBotCharacter*,int)"), ReleasedBot, AtSeatNumber); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.PostInitializeComponents()")); }
	void OnUseKey(int Index) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.OnUseKey(int)"), Index); }
	void GetOrbitCamZoomParams(float& OutCurrentZoom, float& OutMinZoom, float& OutMaxZoom, float& OutStepSize) { NativeCall<void, float&, float&, float&, float&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.GetOrbitCamZoomParams(float&,float&,float&,float&)"), OutCurrentZoom, OutMinZoom, OutMaxZoom, OutStepSize); }
	int BPGetBestSeatNumberForBot_Implementation(APrimalBotCharacter* ForBot, int InBestSeatNumber) { return NativeCall<int, APrimalBotCharacter*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.BPGetBestSeatNumberForBot_Implementation(APrimalBotCharacter*,int)"), ForBot, InBestSeatNumber); }
	void BPSeatedBot(APrimalBotCharacter* SeatedBot, int AtSeatNumber) { NativeCall<void, APrimalBotCharacter*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.BPSeatedBot(APrimalBotCharacter*,int)"), SeatedBot, AtSeatNumber); }
	bool HasAvailableSeat() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.HasAvailableSeat()")); }
	bool BPAllowSeating(AShooterPlayerController* ForPC) { return NativeCall<bool, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.BPAllowSeating(AShooterPlayerController*)"), ForPC); }
	bool IsSeatingSpotFreeForBot(APrimalBotCharacter* ForBot, int AtSeatNumber) { return NativeCall<bool, APrimalBotCharacter*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.IsSeatingSpotFreeForBot(APrimalBotCharacter*,int)"), ForBot, AtSeatNumber); }
	UE::Math::TVector<double>* GetSittingSpotWorldLocation(UE::Math::TVector<double>* result, int SeatNumber) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.GetSittingSpotWorldLocation(int)"), result, SeatNumber); }
	bool IsSeatAvailable(int SeatNumber) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.IsSeatAvailable(int)"), SeatNumber); }
	bool BPHandleSitterPoop_Implementation(AShooterCharacter* ForSitter) { return NativeCall<bool, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.BPHandleSitterPoop_Implementation(AShooterCharacter*)"), ForSitter); }
	int BPGetBestSeatNumber(AShooterPlayerController* ForPC, int InBestSeatNumber) { return NativeCall<int, AShooterPlayerController*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.BPGetBestSeatNumber(AShooterPlayerController*,int)"), ForPC, InBestSeatNumber); }
	bool PreventBotReleaseSeatingStructure(APrimalBotCharacter* ForBot) { return NativeCall<bool, APrimalBotCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.PreventBotReleaseSeatingStructure(APrimalBotCharacter*)"), ForBot); }
	void ServerSeatingStructureAction(unsigned char ActionNumber) { NativeCall<void, unsigned char>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.ServerSeatingStructureAction(unsignedchar)"), ActionNumber); }
	void BPOnStopTargeting() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.BPOnStopTargeting()")); }
	void BotRelease(APrimalBotCharacter* ReleasedBot, int AtSeatNumber) { NativeCall<void, APrimalBotCharacter*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.BotRelease(APrimalBotCharacter*,int)"), ReleasedBot, AtSeatNumber); }
	void BPOnStartTargeting() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.BPOnStartTargeting()")); }
	int GetNearestFreeSpotForBot(APrimalBotCharacter* ForBot) { return NativeCall<int, APrimalBotCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.GetNearestFreeSpotForBot(APrimalBotCharacter*)"), ForBot); }
	int BPGetBestSeatNumberForBot(APrimalBotCharacter* ForBot, int InBestSeatNumber) { return NativeCall<int, APrimalBotCharacter*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.BPGetBestSeatNumberForBot(APrimalBotCharacter*,int)"), ForBot, InBestSeatNumber); }
	void OnFreeLookPressed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.OnFreeLookPressed()")); }
	bool IsSeatingStructure() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.IsSeatingStructure()")); }
	bool BPPreventReleaseSeatingStructure_Implementation(AShooterCharacter* ForSitter) { return NativeCall<bool, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.BPPreventReleaseSeatingStructure_Implementation(AShooterCharacter*)"), ForSitter); }
	bool CanBotSeat(APrimalBotCharacter* ForBot) { return NativeCall<bool, APrimalBotCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.CanBotSeat(APrimalBotCharacter*)"), ForBot); }
	float OverrideBotMaxControlDuration(APrimalBotCharacter* ForBot) { return NativeCall<float, APrimalBotCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.OverrideBotMaxControlDuration(APrimalBotCharacter*)"), ForBot); }
	bool GetCameraPivotOverride(UE::Math::TVector<double>& OutPivot, float& OutArmLength, bool& bSkipCameraCollision) { return NativeCall<bool, UE::Math::TVector<double>&, float&, bool&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.GetCameraPivotOverride(UE::Math::TVector<double>&,float&,bool&)"), OutPivot, OutArmLength, bSkipCameraCollision); }
	void BotControl(APrimalBotCharacter* SeatedBot, int AtSeatNumber) { NativeCall<void, APrimalBotCharacter*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.BotControl(APrimalBotCharacter*,int)"), SeatedBot, AtSeatNumber); }
	UAnimMontage* OverrideBotIdleFidgetAnimation(UAnimMontage* FromMontage, int ForSeatNumber) { return NativeCall<UAnimMontage*, UAnimMontage*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.OverrideBotIdleFidgetAnimation(UAnimMontage*,int)"), FromMontage, ForSeatNumber); }
	bool BPHandleSitterPoop(AShooterCharacter* ForSitter) { return NativeCall<bool, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.BPHandleSitterPoop(AShooterCharacter*)"), ForSitter); }
	void GetHandIKEnabled(bool& bLeft, bool& bRight) { NativeCall<void, bool&, bool&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.GetHandIKEnabled(bool&,bool&)"), bLeft, bRight); }
	UPrimalBotSeatingComponent* GetBotSeatingComponent() { return NativeCall<UPrimalBotSeatingComponent*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.GetBotSeatingComponent()")); }
	float OverrideBotMaxControlDuration_Implementation(APrimalBotCharacter* ForBot) { return NativeCall<float, APrimalBotCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.OverrideBotMaxControlDuration_Implementation(APrimalBotCharacter*)"), ForBot); }
	bool AllowBotSeating_Implementation(APrimalBotCharacter* ForBot) { return NativeCall<bool, APrimalBotCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.AllowBotSeating_Implementation(APrimalBotCharacter*)"), ForBot); }
	int GetNumTakenSeats() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.GetNumTakenSeats()")); }
	void OnAltFire() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.OnAltFire()")); }
	bool BPAllowSeating_Implementation(AShooterPlayerController* ForPC) { return NativeCall<bool, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.BPAllowSeating_Implementation(AShooterPlayerController*)"), ForPC); }
	UE::Math::TVector<double>* BPOverrideUnboardLocation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeating.BPOverrideUnboardLocation()"), result); }
};