#pragma once
#include "BulkForward.h"
#include "UChaosVehicleMovementComponent.h"

struct UChaosWheeledVehicleMovementComponent : public UChaosVehicleMovementComponent
{
public:
	UChaosWheeledVehicleMovementComponent() = delete;
	~UChaosWheeledVehicleMovementComponent() = delete;
	UChaosWheeledVehicleMovementComponent(const UChaosWheeledVehicleMovementComponent&) = delete;
	UChaosWheeledVehicleMovementComponent& operator=(const UChaosWheeledVehicleMovementComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UChaosWheeledVehicleMovementComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UChaosWheeledVehicleMovementComponent"); }

	bool& bSuspensionEnabledField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UChaosWheeledVehicleMovementComponent.bSuspensionEnabled")); }
	bool& bWheelFrictionEnabledField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UChaosWheeledVehicleMovementComponent.bWheelFrictionEnabled")); }
	bool& bLegacyWheelFrictionPositionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UChaosWheeledVehicleMovementComponent.bLegacyWheelFrictionPosition")); }
	FCollisionResponseContainer& WheelTraceCollisionResponsesField() { return *GetNativePointerField<FCollisionResponseContainer*>(this, ASAAPI_CACHED_FIELD("UChaosWheeledVehicleMovementComponent.WheelTraceCollisionResponses")); }
	bool& bMechanicalSimEnabledField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UChaosWheeledVehicleMovementComponent.bMechanicalSimEnabled")); }
	bool& bUsingMechanicalSimField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UChaosWheeledVehicleMovementComponent.bUsingMechanicalSim")); }
	FVehicleEngineConfig& EngineSetupField() { return *GetNativePointerField<FVehicleEngineConfig*>(this, ASAAPI_CACHED_FIELD("UChaosWheeledVehicleMovementComponent.EngineSetup")); }
	FVehicleDifferentialConfig& DifferentialSetupField() { return *GetNativePointerField<FVehicleDifferentialConfig*>(this, ASAAPI_CACHED_FIELD("UChaosWheeledVehicleMovementComponent.DifferentialSetup")); }
	FVehicleTransmissionConfig& TransmissionSetupField() { return *GetNativePointerField<FVehicleTransmissionConfig*>(this, ASAAPI_CACHED_FIELD("UChaosWheeledVehicleMovementComponent.TransmissionSetup")); }
	FVehicleSteeringConfig& SteeringSetupField() { return *GetNativePointerField<FVehicleSteeringConfig*>(this, ASAAPI_CACHED_FIELD("UChaosWheeledVehicleMovementComponent.SteeringSetup")); }
	unsigned int& NumDrivenWheelsField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UChaosWheeledVehicleMovementComponent.NumDrivenWheels")); }
	UE::Math::TVector2<double>& WheelTrackDimensionsField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("UChaosWheeledVehicleMovementComponent.WheelTrackDimensions")); }
	void SetSnapshot(const FWheeledSnaphotData& SnapshotIn) { NativeCall<void, const FWheeledSnaphotData&>(this, ASAAPI_CACHED_FUNCTION("UChaosWheeledVehicleMovementComponent.SetSnapshot(FWheeledSnaphotData&)"), SnapshotIn); }
	void SetupVehicleShapes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosWheeledVehicleMovementComponent.SetupVehicleShapes()")); }
	void ResetVehicleState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosWheeledVehicleMovementComponent.ResetVehicleState()")); }
	bool CanCreateVehicle() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UChaosWheeledVehicleMovementComponent.CanCreateVehicle()")); }
	void CreateVehicle() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosWheeledVehicleMovementComponent.CreateVehicle()")); }
	void DrawDebug(UCanvas* Canvas, float& YL, float& YPos) { NativeCall<void, UCanvas*, float&, float&>(this, ASAAPI_CACHED_FUNCTION("UChaosWheeledVehicleMovementComponent.DrawDebug(UCanvas*,float&,float&)"), Canvas, YL, YPos); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosWheeledVehicleMovementComponent.PostLoad()")); }
	void ParallelUpdate(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UChaosWheeledVehicleMovementComponent.ParallelUpdate(float)"), DeltaSeconds); }
	float GetEngineRotationSpeed() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UChaosWheeledVehicleMovementComponent.GetEngineRotationSpeed()")); }
	void OnDestroyPhysicsState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosWheeledVehicleMovementComponent.OnDestroyPhysicsState()")); }
	UE::Math::TVector<double>* GetWheelRestingPosition(UE::Math::TVector<double>* result, const FChaosWheelSetup& WheelSetup) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, const FChaosWheelSetup&>(this, ASAAPI_CACHED_FUNCTION("UChaosWheeledVehicleMovementComponent.GetWheelRestingPosition(FChaosWheelSetup&)"), result, WheelSetup); }
	static void PrevDebugPage() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("UChaosWheeledVehicleMovementComponent.PrevDebugPage()")); }
	void RecalculateAxles() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosWheeledVehicleMovementComponent.RecalculateAxles()")); }
	static void NextDebugPage() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("UChaosWheeledVehicleMovementComponent.NextDebugPage()")); }
	void DestroyWheels() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosWheeledVehicleMovementComponent.DestroyWheels()")); }
	void Update(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UChaosWheeledVehicleMovementComponent.Update(float)"), DeltaTime); }
	void CreateWheels() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosWheeledVehicleMovementComponent.CreateWheels()")); }
	float GetSuspensionOffset(int WheelIndex) { return NativeCall<float, int>(this, ASAAPI_CACHED_FUNCTION("UChaosWheeledVehicleMovementComponent.GetSuspensionOffset(int)"), WheelIndex); }
	void FixupSkeletalMesh() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosWheeledVehicleMovementComponent.FixupSkeletalMesh()")); }
	void OnCreatePhysicsState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosWheeledVehicleMovementComponent.OnCreatePhysicsState()")); }
	void ReSetupVehicle() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosWheeledVehicleMovementComponent.ReSetupVehicle()")); }
	void ComputeConstants() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosWheeledVehicleMovementComponent.ComputeConstants()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UChaosWheeledVehicleMovementComponent.Serialize(FArchive&)"), Ar); }
};
