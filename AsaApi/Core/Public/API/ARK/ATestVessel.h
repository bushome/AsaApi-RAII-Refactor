#pragma once
#include "BulkForward.h"
#include "AStaticMeshActor.h"

struct ATestVessel : public AStaticMeshActor
{
public:
	ATestVessel() = delete;
	~ATestVessel() = delete;
	ATestVessel(const ATestVessel&) = delete;
	ATestVessel& operator=(const ATestVessel&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ATestVessel"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ATestVessel"); }

	UVesselDynamicsComponent*& VesselDynamicsComponentField() { return *GetNativePointerField<UVesselDynamicsComponent**>(this, ASAAPI_CACHED_FIELD("ATestVessel.VesselDynamicsComponent")); }
	double& LastShipActionField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("ATestVessel.LastShipAction")); }
	bool& bIsControllingShipField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ATestVessel.bIsControllingShip")); }
	float& ThrottleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ATestVessel.Throttle")); }
	float& SteeringInputField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ATestVessel.SteeringInput")); }
	float& RudderSteeringAmountField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ATestVessel.RudderSteeringAmount")); }
	float& RudderAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ATestVessel.RudderAngle")); }
	float& FixedThrottleForceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ATestVessel.FixedThrottleForce")); }
	float& LinearDampingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ATestVessel.LinearDamping")); }
	float& AngularDampingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ATestVessel.AngularDamping")); }
	float& SteeringForceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ATestVessel.SteeringForce")); }
	float& ShipBowOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ATestVessel.ShipBowOffset")); }
	float& RudderAngleThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ATestVessel.RudderAngleThreshold")); }
	float& GlobalSteeringForceMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ATestVessel.GlobalSteeringForceMultiplier")); }
	float& RudderSteeringRateField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ATestVessel.RudderSteeringRate")); }
	float& RudderAutoBackAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ATestVessel.RudderAutoBackAngle")); }
	float& GlobalSteeringStandForceMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ATestVessel.GlobalSteeringStandForceMultiplier")); }
	float& DesiredCameraArmLengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ATestVessel.DesiredCameraArmLength")); }
	float& CurrentRotationAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ATestVessel.CurrentRotationAngle")); }
	TArray<UActorComponent*, TSizedDefaultAllocator<32> >& SailMeshesField() { return *GetNativePointerField<TArray<UActorComponent*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ATestVessel.SailMeshes")); }
	TArray<UActorComponent*, TSizedDefaultAllocator<32> >& SeatMeshesField() { return *GetNativePointerField<TArray<UActorComponent*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ATestVessel.SeatMeshes")); }
	bool& bFirstTickField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ATestVessel.bFirstTick")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ATestVessel.Tick(float)"), DeltaSeconds); }
	void SimulatePhysics(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ATestVessel.SimulatePhysics(float)"), DeltaSeconds); }
	void ActivateShipControl() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ATestVessel.ActivateShipControl()")); }
	void CalculateSteeringVelocity(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ATestVessel.CalculateSteeringVelocity(float)"), DeltaSeconds); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ATestVessel.BeginPlay()")); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ATestVessel.PostInitializeComponents()")); }
};
