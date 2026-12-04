#pragma once
#include "BulkForward.h"
#include "UPawnMovementComponent.h"

struct UChaosVehicleMovementComponent : public UPawnMovementComponent
{
public:
	UChaosVehicleMovementComponent() = delete;
	~UChaosVehicleMovementComponent() = delete;
	UChaosVehicleMovementComponent(const UChaosVehicleMovementComponent&) = delete;
	UChaosVehicleMovementComponent& operator=(const UChaosVehicleMovementComponent&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UChaosVehicleMovementComponent"); }

	float& MassField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.Mass")); }
	bool& bEnableCenterOfMassOverrideField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.bEnableCenterOfMassOverride")); }
	UE::Math::TVector<double>& CenterOfMassOverrideField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.CenterOfMassOverride")); }
	UE::Math::TVector<double>& CenterOfMassOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.CenterOfMassOffset")); }
	float& ChassisWidthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.ChassisWidth")); }
	float& ChassisHeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.ChassisHeight")); }
	float& DragCoefficientField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.DragCoefficient")); }
	float& DownforceCoefficientField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.DownforceCoefficient")); }
	float& DragAreaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.DragArea")); }
	float& DebugDragMagnitudeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.DebugDragMagnitude")); }
	UE::Math::TVector<double>& InertiaTensorScaleField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.InertiaTensorScale")); }
	float& SleepThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.SleepThreshold")); }
	float& SleepSlopeLimitField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.SleepSlopeLimit")); }
	FVehicleTorqueControlConfig& TorqueControlField() { return *GetNativePointerField<FVehicleTorqueControlConfig*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.TorqueControl")); }
	FVehicleTargetRotationControlConfig& TargetRotationControlField() { return *GetNativePointerField<FVehicleTargetRotationControlConfig*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.TargetRotationControl")); }
	FVehicleStabilizeControlConfig& StabilizeControlField() { return *GetNativePointerField<FVehicleStabilizeControlConfig*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.StabilizeControl")); }
	unsigned int& VehicleSetupTagField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.VehicleSetupTag")); }
	FChaosVehicleAsyncInput*& CurAsyncInputField() { return *GetNativePointerField<FChaosVehicleAsyncInput**>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.CurAsyncInput")); }
	FChaosVehicleAsyncOutput*& CurAsyncOutputField() { return *GetNativePointerField<FChaosVehicleAsyncOutput**>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.CurAsyncOutput")); }
	FChaosVehicleAsyncOutput*& NextAsyncOutputField() { return *GetNativePointerField<FChaosVehicleAsyncOutput**>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.NextAsyncOutput")); }
	float& OutputInterpAlphaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.OutputInterpAlpha")); }
	FVehicleReplicatedState& ReplicatedStateField() { return *GetNativePointerField<FVehicleReplicatedState*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.ReplicatedState")); }
	float& AngErrorAccumulatorField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.AngErrorAccumulator")); }
	float& RawSteeringInputField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.RawSteeringInput")); }
	float& RawThrottleInputField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.RawThrottleInput")); }
	float& RawThrustersInputField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.RawThrustersInput")); }
	float& RawBrakeInputField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.RawBrakeInput")); }
	float& RawPitchInputField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.RawPitchInput")); }
	float& RawRollInputField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.RawRollInput")); }
	float& RawYawInputField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.RawYawInput")); }
	float& SteeringInputField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.SteeringInput")); }
	float& ThrottleInputField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.ThrottleInput")); }
	bool& UseThrustersInputField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.UseThrustersInput")); }
	float& ThrustersInputField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.ThrustersInput")); }
	float& BrakeInputField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.BrakeInput")); }
	float& PitchInputField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.PitchInput")); }
	float& RollInputField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.RollInput")); }
	float& YawInputField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.YawInput")); }
	float& HandbrakeInputField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.HandbrakeInput")); }
	bool& bRequiresControllerForInputsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.bRequiresControllerForInputs")); }
	float& IdleBrakeInputField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.IdleBrakeInput")); }
	float& StopThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.StopThreshold")); }
	float& WrongDirectionThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.WrongDirectionThreshold")); }
	FVehicleInputRateConfig& ThrottleInputRateField() { return *GetNativePointerField<FVehicleInputRateConfig*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.ThrottleInputRate")); }
	bool& bUseThrustersInputField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.bUseThrustersInput")); }
	FVehicleInputRateConfig& ThrustersInputRateField() { return *GetNativePointerField<FVehicleInputRateConfig*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.ThrustersInputRate")); }
	FVehicleInputRateConfig& BrakeInputRateField() { return *GetNativePointerField<FVehicleInputRateConfig*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.BrakeInputRate")); }
	FVehicleInputRateConfig& SteeringInputRateField() { return *GetNativePointerField<FVehicleInputRateConfig*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.SteeringInputRate")); }
	FVehicleInputRateConfig& HandbrakeInputRateField() { return *GetNativePointerField<FVehicleInputRateConfig*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.HandbrakeInputRate")); }
	FVehicleInputRateConfig& PitchInputRateField() { return *GetNativePointerField<FVehicleInputRateConfig*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.PitchInputRate")); }
	FVehicleInputRateConfig& RollInputRateField() { return *GetNativePointerField<FVehicleInputRateConfig*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.RollInputRate")); }
	FVehicleInputRateConfig& YawInputRateField() { return *GetNativePointerField<FVehicleInputRateConfig*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.YawInputRate")); }
	FVehicleState& VehicleStateField() { return *GetNativePointerField<FVehicleState*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.VehicleState")); }
	FDelegateHandle& MeshOnPhysicsStateChangeHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.MeshOnPhysicsStateChangeHandle")); }
	int& TargetGearField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.TargetGear")); }
	float& PrevSteeringInputField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.PrevSteeringInput")); }
	float& PrevReplicatedSteeringInputField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.PrevReplicatedSteeringInput")); }
	UE::Math::TVector<double>& ExtraAerialGravityField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.ExtraAerialGravity")); }
	UE::Math::TVector<double>& ExtraGroundGravityField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.ExtraGroundGravity")); }
	bool& bUsingNetworkPhysicsPredictionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UChaosVehicleMovementComponent.bUsingNetworkPhysicsPrediction")); }
	BitFieldValue<bool, unsigned char> bReverseAsBrake() { return { this, ASAAPI_CACHED_BITFIELD("UChaosVehicleMovementComponent.bReverseAsBrake")}; }
	BitFieldValue<bool, unsigned char> bThrottleAsBrake() { return { this, ASAAPI_CACHED_BITFIELD("UChaosVehicleMovementComponent.bThrottleAsBrake")}; }
	BitFieldValue<bool, unsigned char> bRawHandbrakeInput() { return { this, ASAAPI_CACHED_BITFIELD("UChaosVehicleMovementComponent.bRawHandbrakeInput")}; }
	BitFieldValue<bool, unsigned char> bRawGearUpInput() { return { this, ASAAPI_CACHED_BITFIELD("UChaosVehicleMovementComponent.bRawGearUpInput")}; }
	BitFieldValue<bool, unsigned char> bRawGearDownInput() { return { this, ASAAPI_CACHED_BITFIELD("UChaosVehicleMovementComponent.bRawGearDownInput")}; }
	BitFieldValue<bool, unsigned __int32> bWasAvoidanceUpdated() { return { this, ASAAPI_CACHED_BITFIELD("UChaosVehicleMovementComponent.bWasAvoidanceUpdated")}; }
	BitFieldValue<bool, unsigned char> bParkEnabled() { return { this, ASAAPI_CACHED_BITFIELD("UChaosVehicleMovementComponent.bParkEnabled")}; }
	BitFieldValue<bool, unsigned char> bUseEngineHandbrake() { return { this, ASAAPI_CACHED_BITFIELD("UChaosVehicleMovementComponent.bUseEngineHandbrake")}; }
	void ServerUpdateState_Implementation(float InSteeringInput, float InThrottleInput, float InThrustersInput, float InBrakeInput, float InHandbrakeInput, int InCurrentGear, float InRollInput, float InPitchInput, float InYawInput) { NativeCall<void, float, float, float, float, float, int, float, float, float>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.ServerUpdateState_Implementation(float,float,float,float,float,int,float,float,float)"), InSteeringInput, InThrottleInput, InThrustersInput, InBrakeInput, InHandbrakeInput, InCurrentGear, InRollInput, InPitchInput, InYawInput); }
	void PreTickGT(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.PreTickGT(float)"), DeltaTime); }
	void SetCurrentAsyncInputOutputInternal(FChaosVehicleAsyncInput* CurInput, int InputIdx, FChaosVehicleManagerAsyncOutput* CurOutput, FChaosVehicleManagerAsyncOutput* NextOutput, float Alpha, int VehicleManagerTimestamp) { NativeCall<void, FChaosVehicleAsyncInput*, int, FChaosVehicleManagerAsyncOutput*, FChaosVehicleManagerAsyncOutput*, float, int>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.SetCurrentAsyncInputOutputInternal(FChaosVehicleAsyncInput*,int,FChaosVehicleManagerAsyncOutput*,FChaosVehicleManagerAsyncOutput*,float,int)"), CurInput, InputIdx, CurOutput, NextOutput, Alpha, VehicleManagerTimestamp); }
	void ComputeConstants() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.ComputeConstants()")); }
	void StopMovementImmediately() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.StopMovementImmediately()")); }
	void OnCreatePhysicsState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.OnCreatePhysicsState()")); }
	void ParallelUpdate(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.ParallelUpdate(float)"), DeltaSeconds); }
	void SetSleeping(bool bEnableSleep) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.SetSleeping(bool)"), bEnableSleep); }
	float GetForwardSpeed() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.GetForwardSpeed()")); }
	void Update(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.Update(float)"), DeltaTime); }
	bool CanCreateVehicle() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.CanCreateVehicle()")); }
	void CreateVehicle() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.CreateVehicle()")); }
	void ShowDebugInfo(AHUD* HUD, UCanvas* Canvas, const FDebugDisplayInfo& DisplayInfo, float& YL, float& YPos) { NativeCall<void, AHUD*, UCanvas*, const FDebugDisplayInfo&, float&, float&>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.ShowDebugInfo(AHUD*,UCanvas*,FDebugDisplayInfo&,float&,float&)"), HUD, Canvas, DisplayInfo, YL, YPos); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UChaosVehicleMovementComponent"); }
	void SetUpdatedComponent(USceneComponent* NewUpdatedComponent) { NativeCall<void, USceneComponent*>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.SetUpdatedComponent(USceneComponent*)"), NewUpdatedComponent); }
	AController* GetController() { return NativeCall<AController*>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.GetController()")); }
	void SetTargetGear(int GearNum, bool bImmediate) { NativeCall<void, int, bool>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.SetTargetGear(int,bool)"), GearNum, bImmediate); }
	void SetupVehicleMass() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.SetupVehicleMass()")); }
	void CalcThrottleBrakeInput(float& ThrottleOut, float& BrakeOut) { NativeCall<void, float&, float&>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.CalcThrottleBrakeInput(float&,float&)"), ThrottleOut, BrakeOut); }
	UE::Math::TVector<double>* LocateBoneOffset(UE::Math::TVector<double>* result, FName InBoneName, const UE::Math::TVector<double>& InExtraOffset) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, FName, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.LocateBoneOffset(FName,UE::Math::TVector<double>&)"), result, InBoneName, InExtraOffset); }
	void ResetVehicleState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.ResetVehicleState()")); }
	void OnDestroyPhysicsState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.OnDestroyPhysicsState()")); }
	bool HasValidPhysicsState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.HasValidPhysicsState()")); }
	void UpdateState(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.UpdateState(float)"), DeltaTime); }
	void ClearRawInput() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.ClearRawInput()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.Serialize(FArchive&)"), Ar); }
	void SetOverrideController(AController* InOverrideController) { NativeCall<void, AController*>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.SetOverrideController(AController*)"), InOverrideController); }
	bool ServerUpdateState_Validate(float InSteeringInput, float InThrottleInput, float InThrustersInput, float InBrakeInput, float InHandbrakeInput, int InCurrentGear, float InRollInput, float InPitchInput, float InYawInput) { return NativeCall<bool, float, float, float, float, float, int, float, float, float>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.ServerUpdateState_Validate(float,float,float,float,float,int,float,float,float)"), InSteeringInput, InThrottleInput, InThrustersInput, InBrakeInput, InHandbrakeInput, InCurrentGear, InRollInput, InPitchInput, InYawInput); }
	void UpdateSimulation_OnNonOwningClients(float DeltaTime, float LastReplicatedSteeringInput, float Speed, UWorld* World_Ref) { NativeCall<void, float, float, float, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.UpdateSimulation_OnNonOwningClients(float,float,float,UWorld*)"), DeltaTime, LastReplicatedSteeringInput, Speed, World_Ref); }
	void SetThrottleInput(float Throttle) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.SetThrottleInput(float)"), Throttle); }
	void ServerUpdateState(float InSteeringInput, float InThrottleInput, float InThrustersInput, float InBrakeInput, float InHandbrakeInput, int InCurrentGear, float InRollInput, float InPitchInput, float InYawInput) { NativeCall<void, float, float, float, float, float, int, float, float, float>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.ServerUpdateState(float,float,float,float,float,int,float,float,float)"), InSteeringInput, InThrottleInput, InThrustersInput, InBrakeInput, InHandbrakeInput, InCurrentGear, InRollInput, InPitchInput, InYawInput); }
	void DrawDebug(UCanvas* Canvas, float& YL, float& YPos) { NativeCall<void, UCanvas*, float&, float&>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.DrawDebug(UCanvas*,float&,float&)"), Canvas, YL, YPos); }
	float CalcSteeringInput() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.CalcSteeringInput()")); }
	void PostSetupVehicle() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.PostSetupVehicle()")); }
	void SetSteeringInput(float Steering) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.SetSteeringInput(float)"), Steering); }
	bool ShouldCreatePhysicsState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.ShouldCreatePhysicsState()")); }
	void FixupSkeletalMesh() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.FixupSkeletalMesh()")); }
	void SetBrakeInput(float Brake) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.SetBrakeInput(float)"), Brake); }
	float GetSuspensionOffset(int WheelIndex) { return NativeCall<float, int>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.GetSuspensionOffset(int)"), WheelIndex); }
	void ClearInput() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.ClearInput()")); }
	void ProcessSleeping(const FControlInputs& ControlInputs) { NativeCall<void, const FControlInputs&>(this, ASAAPI_CACHED_FUNCTION("UChaosVehicleMovementComponent.ProcessSleeping(FControlInputs&)"), ControlInputs); }
};
