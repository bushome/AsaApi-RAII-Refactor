#pragma once
#include "BulkForward.h"


struct APrimalStructurePlacer : AInfo
{
    // Fields

    bool& bNoFadeInField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.bNoFadeIn")); }
    float& FadeTimerField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.FadeTimer")); }
    UE::Math::TRotator<double>& InitialPlacerActorChooseRotationField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.InitialPlacerActorChooseRotation")); }
    UE::Math::TRotator<double>& LastSetViewRotationField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.LastSetViewRotation")); }
    UE::Math::TRotator<double>& LastHitRotationField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.LastHitRotation")); }
    FTimerHandle& OnUseHeldTimerHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.OnUseHeldTimerHandle")); }
    FTimerHandle& OnSnapCycleHeldTimerHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.OnSnapCycleHeldTimerHandle")); }
    int& CurrentPlacingStructureIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.CurrentPlacingStructureIndex")); }
    APrimalStructure*& CurrentPlacingStructureField() { return *GetNativePointerField<APrimalStructure**>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.CurrentPlacingStructure")); }
    APrimalStructure*& CurrentSnapTargetField() { return *GetNativePointerField<APrimalStructure**>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.CurrentSnapTarget")); }
    TArray<TSoftClassPtr<APrimalStructure>, TSizedDefaultAllocator<32> >& PlaceableStructuresField() { return *GetNativePointerField<TArray<TSoftClassPtr<APrimalStructure>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.PlaceableStructures")); }
    int& PlacingAlignmentModeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.PlacingAlignmentMode")); }
    int& PlacingRotationModeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.PlacingRotationMode")); }
    FName& RotationAxisNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.RotationAxisName")); }
    float& RotationSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.RotationSpeed")); }
    FName& AltRotationAxisNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.AltRotationAxisName")); }
    float& AltRotationSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.AltRotationSpeed")); }
    //FCanvasIcon& RotationIconField() { return *GetNativePointerField<FCanvasIcon*>(this, "APrimalStructurePlacer.RotationIcon"); }
    float& RotationIconSizeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.RotationIconSize")); }
    float& RotationIconScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.RotationIconScale")); }
    FName& PitchAxisNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.PitchAxisName")); }
    float& PitchSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.PitchSpeed")); }
    FName& AltPitchAxisNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.AltPitchAxisName")); }
    float& AltPitchSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.AltPitchSpeed")); }
    float& YawOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.YawOffset")); }
    float& YawOffsetIncrementField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.YawOffsetIncrement")); }
    //UCurveFloat*& PreviewMaterialLuminanceCurveField() { return *GetNativePointerField<UCurveFloat**>(this, "APrimalStructurePlacer.PreviewMaterialLuminanceCurve"); }
    FString& PressUseStringField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.PressUseString")); }
    FString& HoldUseStringField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.HoldUseString")); }
    FString& KeyUseStringField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.KeyUseString")); }
    UTexture2D*& GamepadButtonUseField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.GamepadButtonUse")); }
    FString& PressGiveDefaultWeaponStringField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.PressGiveDefaultWeaponString")); }
    FString& HoldGiveDefaultWeaponStringField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.HoldGiveDefaultWeaponString")); }
    FString& KeyGiveDefaultWeaponStringField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.KeyGiveDefaultWeaponString")); }
    UTexture2D*& GamepadButtonGiveDefaultWeaponField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.GamepadButtonGiveDefaultWeapon")); }
    FString& KeyReloadStringField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.KeyReloadString")); }
    UTexture2D*& GamepadReloadField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.GamepadReload")); }
    FString& NumVariantsStringField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.NumVariantsString")); }
    float& PlacementAdjustHeightAmtField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.PlacementAdjustHeightAmt")); }
    FItemNetID& PlaceUsingItemIDField() { return *GetNativePointerField<FItemNetID*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.PlaceUsingItemID")); }
    UE::Math::TVector<double>& LastHitLocField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.LastHitLoc")); }
    TWeakObjectPtr<UPrimalItem>& CurrentlyPlacingWithItemField() { return *GetNativePointerField<TWeakObjectPtr<UPrimalItem>*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.CurrentlyPlacingWithItem")); }

    // Bitfields

    BitFieldValue<bool, unsigned __int32> bDebugStructures() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructurePlacer.bDebugStructures") }; }
    BitFieldValue<bool, unsigned __int32> bForceDisplayMissionAreaStructureNoBuildZones() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructurePlacer.bForceDisplayMissionAreaStructureNoBuildZones") }; }
    BitFieldValue<bool, unsigned __int32> bIsCheating() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructurePlacer.bIsCheating") }; }
    BitFieldValue<bool, unsigned __int32> bLastPlacementWasSnapped() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructurePlacer.bLastPlacementWasSnapped") }; }
    BitFieldValue<bool, unsigned __int32> bLastPlacementOnSaddle() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructurePlacer.bLastPlacementOnSaddle") }; }
    BitFieldValue<bool, unsigned __int32> bIsPlacementFlipped() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructurePlacer.bIsPlacementFlipped") }; }
    BitFieldValue<bool, unsigned __int32> bLockCameraDuringChooseRotation() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructurePlacer.bLockCameraDuringChooseRotation") }; }
    BitFieldValue<bool, unsigned __int32> bIgnoreOptionalSnaps() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructurePlacer.bIgnoreOptionalSnaps") }; }

    // Functions

    // Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static UClass* GetPrivateStaticClass();
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalStructurePlacer"); }
    // Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAPrimalStructurePlacer();
    void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.BeginPlay()")); }
    bool CanStartPlacingStructure() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.CanStartPlacingStructure()")); }
    void Tick(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.Tick(float)"), DeltaTime); }
    void BeginState(EPrimalStructurePlacerState PreviousState) { NativeCall<void, EPrimalStructurePlacerState>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.BeginState(EPrimalStructurePlacerState)"), PreviousState); }
    void SetForceDisplayMissionAreaStructureNoBuildZones(bool bForceDisplay) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.SetForceDisplayMissionAreaStructureNoBuildZones(bool)"), bForceDisplay); }
    void EndState(EPrimalStructurePlacerState NewState) { NativeCall<void, EPrimalStructurePlacerState>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.EndState(EPrimalStructurePlacerState)"), NewState); }
    void StartPlacingStructure(TSubclassOf<APrimalStructure> StructureClass, const FItemNetID* ForItemID, bool bSkipCheatCheck) { NativeCall<void, TSubclassOf<APrimalStructure>, const FItemNetID*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.StartPlacingStructure(TSubclassOf<APrimalStructure>,FItemNetID&,bool)"), StructureClass, ForItemID, bSkipCheatCheck); }
    void StartPlacingStructure(int StructureIndex, const FItemNetID* ForItemID, bool bIsCheat, bool bSkipCheatCheck) { NativeCall<void, int, const FItemNetID*, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.StartPlacingStructure(int,FItemNetID&,bool,bool)"), StructureIndex, ForItemID, bIsCheat, bSkipCheatCheck); }
    bool ConfirmPlacingStructure(bool bDontAdjustForMaxRange) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.ConfirmPlacingStructure(bool)"), bDontAdjustForMaxRange); }
    void CancelPlacingStructure(EPrimalStructurePlacerState a2) { NativeCall<void, EPrimalStructurePlacerState>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.CancelPlacingStructure(bool)"), a2); }
    bool TestStructurePlacement(TSubclassOf<APrimalStructure> StructureClass, bool bDontAdjustForMaxRange, bool ForceMessageDisplay) { return NativeCall<bool, TSubclassOf<APrimalStructure>, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.TestStructurePlacement(TSubclassOf<APrimalStructure>,bool,bool)"), StructureClass, bDontAdjustForMaxRange, ForceMessageDisplay); }
    bool IsPlacingActive() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.IsPlacingActive()")); }
    void FinalStructurePlacement(APlayerController* PC, int StructureIndex, UE::Math::TVector<double>* TestBuildLocation, UE::Math::TRotator<double>* TestBuildRotation, UE::Math::TRotator<double>* PlayerViewRotation, FItemNetID FinalPlacementItemID, FPlacementData* PlacementData, bool bIsCheat, bool bIsFlipped, int SnapPointCycle) { NativeCall<void, APlayerController*, int, UE::Math::TVector<double>*, UE::Math::TRotator<double>*, UE::Math::TRotator<double>*, FItemNetID, FPlacementData*, bool, bool, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.FinalStructurePlacement(APlayerController*,int,UE::Math::TVector<double>,UE::Math::TRotator<double>,UE::Math::TRotator<double>,FItemNetID,FPlacementData,FBPNetExecParams,bool,bool,int)"), PC, StructureIndex, TestBuildLocation, TestBuildRotation, PlayerViewRotation, FinalPlacementItemID, PlacementData, bIsCheat, bIsFlipped, SnapPointCycle); }
    void DrawHUD(AShooterHUD* HUD) { NativeCall<void, AShooterHUD*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.DrawHUD(AShooterHUD*)"), HUD); }
    void DrawStructurePreviewHUD(AShooterHUD* HUD, APrimalStructure* PlacingStructure) { NativeCall<void, AShooterHUD*, APrimalStructure*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.DrawStructurePreviewHUD(AShooterHUD*,APrimalStructure*)"), HUD, PlacingStructure); }
    void CycleNextStructureToPlace(__int16 a2) { NativeCall<void, __int16>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.CycleNextStructureToPlace()"), a2); }
    bool HandleSnapCycleAction(bool WasPressed, bool GoBack) { return NativeCall<bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.HandleSnapCycleAction(bool,bool)"), WasPressed, GoBack); }
    void HandleSnapCycleActionTimer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.HandleSnapCycleActionTimer()")); }
    bool HandleOnUseAction(bool WasPressed) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.HandleOnUseAction(bool)"), WasPressed); }
    void HandleOnUseActionTimer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.HandleOnUseActionTimer()")); }

	bool& bChoosingRotationField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.bChoosingRotation")); }
	double& LastExtendedRangeRequestTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.LastExtendedRangeRequestTime")); }

	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalStructurePlacer"); }

	FTimerHandle& OnToggleGhostHeldTimerHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.OnToggleGhostHeldTimerHandle")); }
	FTimerHandle& OnToggleCancelHeldTimerHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.OnToggleCancelHeldTimerHandle")); }
	EPrimalStructurePlacerState& CurrentStateField() { return *GetNativePointerField<EPrimalStructurePlacerState*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.CurrentState")); }
	FCanvasIcon& RotationIconField() { return *GetNativePointerField<FCanvasIcon*>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.RotationIcon")); }
	UCurveFloat*& PreviewMaterialLuminanceCurveField() { return *GetNativePointerField<UCurveFloat**>(this, ASAAPI_CACHED_FIELD("APrimalStructurePlacer.PreviewMaterialLuminanceCurve")); }
	BitFieldValue<bool, unsigned __int32> bIsPlacingGhostStructures() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructurePlacer.bIsPlacingGhostStructures")}; }
	void GetLastPlacementProperties(UE::Math::TVector<double>& OutLastHitLoc, UE::Math::TRotator<double>& OutLastHitRot, UE::Math::TRotator<double>& OutLastViewRot) { NativeCall<void, UE::Math::TVector<double>&, UE::Math::TRotator<double>&, UE::Math::TRotator<double>&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.GetLastPlacementProperties(UE::Math::TVector<double>&,UE::Math::TRotator<double>&,UE::Math::TRotator<double>&)"), OutLastHitLoc, OutLastHitRot, OutLastViewRot); }
	void HandleToggleCancelActionTimer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.HandleToggleCancelActionTimer()")); }
	void GotoState(EPrimalStructurePlacerState NewState) { NativeCall<void, EPrimalStructurePlacerState>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.GotoState(EPrimalStructurePlacerState)"), NewState); }
	void CycleSnapPoint(bool Back) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.CycleSnapPoint(bool)"), Back); }
	bool CanDrawBuildingUI() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.CanDrawBuildingUI()")); }
	void ToggleExtendedRange(AShooterPlayerController* PC) { NativeCall<void, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.ToggleExtendedRange(AShooterPlayerController*)"), PC); }
	bool HandleToggleCancelAction(bool WasPressed) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.HandleToggleCancelAction(bool)"), WasPressed); }
	void CycleYawIncrement() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.CycleYawIncrement()")); }
	void ToggleDebugStructures() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.ToggleDebugStructures()")); }
	bool HandleToggleGhostAction(bool WasPressed) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.HandleToggleGhostAction(bool)"), WasPressed); }
	void HandleToggleGhostActionTimer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.HandleToggleGhostActionTimer()")); }
	void SetChoosingRotation(bool bNewChoosingRotation) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.SetChoosingRotation(bool)"), bNewChoosingRotation); }
	void CyclePlacingRotationMode() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.CyclePlacingRotationMode()")); }
	bool TryStartPlacingTargetStructure() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructurePlacer.TryStartPlacingTargetStructure()")); }
};