#pragma once
#include "BulkForward.h"
#include "SparseForward.h"


struct APrimalRaft : APrimalDinoCharacter
{
	// Fields

	UAudioComponent*& MovingSoundComponentField() { return *GetNativePointerField<UAudioComponent**>(this, ASAAPI_CACHED_FIELD("APrimalRaft.MovingSoundComponent")); }
	USoundBase*& MovingSoundCueField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("APrimalRaft.MovingSoundCue")); }
	
	long double& NetworkCreationTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalRaft.NetworkCreationTime")); }
	float& SurfaceAdjustmentZInterpSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalRaft.SurfaceAdjustmentZInterpSpeed")); }
	long double& TimeSinceLastFadeOutField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalRaft.TimeSinceLastFadeOut")); }
	int& NoWaterTriesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalRaft.NoWaterTries")); }
	int& LastFrameDisabledForcedVelcoityDirectionField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalRaft.LastFrameDisabledForcedVelcoityDirection")); }
	float& LastTracedWaterZField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalRaft.LastTracedWaterZ")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bRaftAllowCrafting() { return { this, ASAAPI_CACHED_BITFIELD("APrimalRaft.bRaftAllowCrafting") }; }
	BitFieldValue<bool, unsigned __int32> bBPOverrideSwimmingVelocity() { return { this, ASAAPI_CACHED_BITFIELD("APrimalRaft.bBPOverrideSwimmingVelocity") }; }
	BitFieldValue<bool, unsigned __int32> bBPOverrideSwimmingAcceleration() { return { this, ASAAPI_CACHED_BITFIELD("APrimalRaft.bBPOverrideSwimmingAcceleration") }; }
	BitFieldValue<bool, unsigned __int32> bAllowOverrideUpdatesWhenNoRaftRider() { return { this, ASAAPI_CACHED_BITFIELD("APrimalRaft.bAllowOverrideUpdatesWhenNoRaftRider") }; }
	BitFieldValue<bool, unsigned __int32> bDisableGravityAdjustement() { return { this, ASAAPI_CACHED_BITFIELD("APrimalRaft.bDisableGravityAdjustement") }; }
	BitFieldValue<bool, unsigned __int32> bUseTracedSurfaceAdjustment() { return { this, ASAAPI_CACHED_BITFIELD("APrimalRaft.bUseTracedSurfaceAdjustment") }; }
	BitFieldValue<bool, unsigned __int32> bRaftAllowWalkingState() { return { this, ASAAPI_CACHED_BITFIELD("APrimalRaft.bRaftAllowWalkingState") }; }
	BitFieldValue<bool, unsigned __int32> bAllowTargetingBasedCharacters() { return { this, ASAAPI_CACHED_BITFIELD("APrimalRaft.bAllowTargetingBasedCharacters") }; }

	// Functions

	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalRaft"); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAPrimalRaft();
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void ValidateGeneratedRepEnums(const TArray<FRepRecord, TSizedDefaultAllocator<32> >* ClassReps);
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.PostInitializeComponents()")); }
	void OnDeserializedByGame(EOnDeserializationType::Type DeserializationType) { NativeCall<void, EOnDeserializationType::Type>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.OnDeserializedByGame(EOnDeserializationType::Type)"), DeserializationType); }
	void Unstasis() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.Unstasis()")); }
	void OnMovementModeChanged(EMovementMode PrevMovementMode, unsigned __int8 PreviousCustomMode) { NativeCall<void, EMovementMode, unsigned __int8>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.OnMovementModeChanged(EMovementMode,unsignedchar)"), PrevMovementMode, PreviousCustomMode); }
	FString* GetDescriptiveName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.GetDescriptiveName()"), result); }
	bool AllowSkeletalMeshTicking(USkeletalMeshComponent* meshComp) { return NativeCall<bool, USkeletalMeshComponent*>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.AllowSkeletalMeshTicking(USkeletalMeshComponent*)"), meshComp); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.Tick(float)"), DeltaSeconds); }
	void UpdateSwimmingState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.UpdateSwimmingState()")); }
	void SetCharacterStatusTameable(bool bSetTameable, bool bCreateInventory, bool keepInventoryForWakingTame) { NativeCall<void, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.SetCharacterStatusTameable(bool,bool,bool)"), bSetTameable, bCreateInventory, keepInventoryForWakingTame); }
	void MoveForward(float Val) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.MoveForward(float)"), Val); }
	void MoveRight(float Val) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.MoveRight(float)"), Val); }
	bool PreventCharacterBasing(AActor* OtherActor, UPrimitiveComponent* BasedOnComponent) { return NativeCall<bool, AActor*, UPrimitiveComponent*>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.PreventCharacterBasing(AActor*,UPrimitiveComponent*)"), OtherActor, BasedOnComponent); }
	bool CanOrder(APrimalCharacter* FromCharacter, bool bBuildingStructures) { return NativeCall<bool, APrimalCharacter*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.CanOrder(APrimalCharacter*,bool)"), FromCharacter, bBuildingStructures); }
	FString* GetEntryString(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.GetEntryString()"), result); }
	UTexture2D* GetEntryIcon(UObject* AssociatedDataObject, bool bIsEnabled) { return NativeCall<UTexture2D*, UObject*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.GetEntryIcon(UObject*,bool)"), AssociatedDataObject, bIsEnabled); }
	FString* GetEntryDescription(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.GetEntryDescription()"), result); }
	void BeginPlay(double a2) { NativeCall<void, double>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.BeginPlay()"), a2); }
	void GetLifetimeReplicatedProps(TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >* OutLifetimeProps) { NativeCall<void, TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.GetLifetimeReplicatedProps(TArray<FLifetimeProperty,TSizedDefaultAllocator<32>>&)"), OutLifetimeProps); }
	bool CanDoPhysicsRotationAccelerationFollowsRotationDirectMove() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.CanDoPhysicsRotationAccelerationFollowsRotationDirectMove()")); }
	bool AllowExtendedCraftingFunctionality() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.AllowExtendedCraftingFunctionality()")); }
	void OverrideSwimmingVelocity(UE::Math::TVector<double>* InitialVelocity, const UE::Math::TVector<double>* Gravity, const float* FluidFriction, const float* NetBuoyancy, float DeltaTime) { NativeCall<void, UE::Math::TVector<double>*, const UE::Math::TVector<double>*, const float*, const float*, float>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.OverrideSwimmingVelocity(UE::Math::TVector<double>&,UE::Math::TVector<double>&,float&,float&,float)"), InitialVelocity, Gravity, FluidFriction, NetBuoyancy, DeltaTime); }
	void OverrideSwimmingAcceleration(UE::Math::TVector<double>* ModifyAcceleration, float DeltaTime) { NativeCall<void, UE::Math::TVector<double>*, float>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.OverrideSwimmingAcceleration(UE::Math::TVector<double>&,float)"), ModifyAcceleration, DeltaTime); }

	double& AutoAnchorCountdownStartTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalRaft.AutoAnchorCountdownStartTime")); }
	double& LastAnchorLiftedPersistentTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalRaft.LastAnchorLiftedPersistentTime")); }
	double& LastRaftAllyRangePersistentTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalRaft.LastRaftAllyRangePersistentTime")); }
	float& AutoAnchorDelaySecField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalRaft.AutoAnchorDelaySec")); }
	float& AnchorMinimumWaveDampingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalRaft.AnchorMinimumWaveDamping")); }
	float& AnchorMaximumTraceDepthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalRaft.AnchorMaximumTraceDepth")); }
	float& AnchorMaximumDistanceFromShoreField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalRaft.AnchorMaximumDistanceFromShore")); }
	float& UnAnchoredAutoDestroyTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalRaft.UnAnchoredAutoDestroyTime")); }
	float& AnchoredAutoDestroyTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalRaft.AnchoredAutoDestroyTime")); }
	bool& bCanAnchorField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalRaft.bCanAnchor")); }
	bool& bAutoUnanchorOnDriveField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalRaft.bAutoUnanchorOnDrive")); }
	bool& bIsAnchoredField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalRaft.bIsAnchored")); }
	bool& bCheatAnchoredField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalRaft.bCheatAnchored")); }
	bool& bAtAnchorLimitField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalRaft.bAtAnchorLimit")); }
	double& LastAnchorLimitCheckTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalRaft.LastAnchorLimitCheckTime")); }

	const FPrimalRaftSparseClassData* GetPrimalRaftSparseClassData(EGetSparseClassDataMethod GetMethod) { return NativeCall<const FPrimalRaftSparseClassData*, EGetSparseClassDataMethod>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.GetPrimalRaftSparseClassData(EGetSparseClassDataMethod)"), GetMethod); }

	FPrimalRaftSparseClassData* GetMutablePrimalRaftSparseClassData() { return const_cast<FPrimalRaftSparseClassData*>(GetPrimalRaftSparseClassData(EGetSparseClassDataMethod::CreateIfNull)); }

	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalRaft"); }

	UTexture2D*& IconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("APrimalRaft.Icon")); }
	UTexture2D*& AnchorLoweringIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("APrimalRaft.AnchorLoweringIcon")); }
	UTexture2D*& AnchorRaisingIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("APrimalRaft.AnchorRaisingIcon")); }
	BitFieldValue<bool, unsigned char> bUnstasisNoWater() { return { this, ASAAPI_CACHED_BITFIELD("APrimalRaft.bUnstasisNoWater")}; }
	bool ShouldTreadWater() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.ShouldTreadWater()")); }
	bool TryAnchor(bool bAllowCheat) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.TryAnchor(bool)"), bAllowCheat); }
	bool ShouldTreadWater_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.ShouldTreadWater_Implementation()")); }
	void EnsureDecayClocksInitialized() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.EnsureDecayClocksInitialized()")); }
	static UScriptStruct* StaticGetPrimalRaftSparseClassDataScriptStruct() { return NativeCall<UScriptStruct*>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalRaft.StaticGetPrimalRaftSparseClassDataScriptStruct()")); }
	bool CheckJumpOutOfWater() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.CheckJumpOutOfWater()")); }
	bool CanStartAnchorStateChange(APlayerController* ForPC, bool bLowering) { return NativeCall<bool, APlayerController*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.CanStartAnchorStateChange(APlayerController*,bool)"), ForPC, bLowering); }
	APhysicsVolume* TryGetWaterVolume() { return NativeCall<APhysicsVolume*>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.TryGetWaterVolume()")); }
	bool IsVehicle() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.IsVehicle()")); }
	void UpdateAllyRangeDecayTime(double PersistentTime) { NativeCall<void, double>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.UpdateAllyRangeDecayTime(double)"), PersistentTime); }
	void Unanchor() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.Unanchor()")); }
	bool TryAutoUnanchorForUse(APlayerController* ForPC) { return NativeCall<bool, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.TryAutoUnanchorForUse(APlayerController*)"), ForPC); }
	void ValidateAnchorState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.ValidateAnchorState()")); }
	bool CanAnchor() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.CanAnchor()")); }
	void SyncAllyRangeDecayTime() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.SyncAllyRangeDecayTime()")); }
	bool CanHarvestCollectables() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.CanHarvestCollectables()")); }
	bool CanPlayerCheatAnchor(APlayerController* ForPC) { return NativeCall<bool, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.CanPlayerCheatAnchor(APlayerController*)"), ForPC); }
	void PlayDying(float KillingDamage, const FDamageEvent& DamageEvent, APawn* InstigatingPawn, AActor* DamageCauser) { NativeCall<void, float, const FDamageEvent&, APawn*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.PlayDying(float,FDamageEvent&,APawn*,AActor*)"), KillingDamage, DamageEvent, InstigatingPawn, DamageCauser); }
	bool BPAllowMovementSound_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.BPAllowMovementSound_Implementation()")); }
	bool CanAnchorAtCurrentOceanLocation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.CanAnchorAtCurrentOceanLocation()")); }
	void ApplyDamageMomentum(float DamageTaken, const FDamageEvent& DamageEvent, APawn* PawnInstigator, AActor* DamageCauser) { NativeCall<void, float, const FDamageEvent&, APawn*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.ApplyDamageMomentum(float,FDamageEvent&,APawn*,AActor*)"), DamageTaken, DamageEvent, PawnInstigator, DamageCauser); }
	bool CanBeCarried(APrimalCharacter* ByCarrier) { return NativeCall<bool, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.CanBeCarried(APrimalCharacter*)"), ByCarrier); }
	void CheckAutoDestroyOnUnstasis() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.CheckAutoDestroyOnUnstasis()")); }
	void RefreshPhysicsVolumeForAnchor() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.RefreshPhysicsVolumeForAnchor()")); }
	bool IsARaft() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.IsARaft()")); }
	bool HasAnchorOccupant() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.HasAnchorOccupant()")); }
	bool ShouldIgnoreHitResult(const UWorld* InWorld, const FHitResult& TestHit, const UE::Math::TVector<double>& MovementDirDenormalized) { return NativeCall<bool, const UWorld*, const FHitResult&, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.ShouldIgnoreHitResult(UWorld*,FHitResult&,UE::Math::TVector<double>&)"), InWorld, TestHit, MovementDirDenormalized); }
	void SetAnchorPropertyDirty() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.SetAnchorPropertyDirty()")); }
	bool IsPhysicalPrimalRaft() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.IsPhysicalPrimalRaft()")); }
	void TempDisableForcedVelcoityDirection() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.TempDisableForcedVelcoityDirection()")); }
	bool ShouldEnableIKBasedOn() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.ShouldEnableIKBasedOn()")); }
	bool ShouldBlockMovementForAnchor() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.ShouldBlockMovementForAnchor()")); }
	void MoveUp(float Val) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.MoveUp(float)"), Val); }
	bool CanCombineMoves() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.CanCombineMoves()")); }
	bool ServerHandleNetExecCommand(APlayerController* FromPC, FName CommandName, const FBPNetExecParams& ExecParams) { return NativeCall<bool, APlayerController*, FName, const FBPNetExecParams&>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.ServerHandleNetExecCommand(APlayerController*,FName,FBPNetExecParams&)"), FromPC, CommandName, ExecParams); }
	bool IsInOcean() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.IsInOcean()")); }
	bool IsRaft() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.IsRaft()")); }
	bool UsesDinoAutoDestroyDecay() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.UsesDinoAutoDestroyDecay()")); }
	void PostNetReceiveLocationAndRotation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.PostNetReceiveLocationAndRotation()")); }
	void BP_OverrideSwimmingAcceleration(UE::Math::TVector<double>& ModifyAcceleration, float DeltaTime) { NativeCall<void, UE::Math::TVector<double>&, float>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.BP_OverrideSwimmingAcceleration(UE::Math::TVector<double>&,float)"), ModifyAcceleration, DeltaTime); }
	bool TryMultiUse(APlayerController* ForPC, int UseIndex, int hitBodyIndex) { return NativeCall<bool, APlayerController*, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.TryMultiUse(APlayerController*,int,int)"), ForPC, UseIndex, hitBodyIndex); }
	void Anchor() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.Anchor()")); }
	bool UpdateDecayPreventionState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalRaft.UpdateDecayPreventionState()")); }
};