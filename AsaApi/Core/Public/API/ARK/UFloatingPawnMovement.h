#pragma once
#include "BulkForward.h"
#include "UPawnMovementComponent.h"

struct UFloatingPawnMovement : public UPawnMovementComponent
{
public:
	UFloatingPawnMovement() = delete;
	~UFloatingPawnMovement() = delete;
	UFloatingPawnMovement(const UFloatingPawnMovement&) = delete;
	UFloatingPawnMovement& operator=(const UFloatingPawnMovement&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UFloatingPawnMovement"); }

	float& MaxSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UFloatingPawnMovement.MaxSpeed")); }
	float& AccelerationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UFloatingPawnMovement.Acceleration")); }
	float& DecelerationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UFloatingPawnMovement.Deceleration")); }
	float& TurningBoostField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UFloatingPawnMovement.TurningBoost")); }
	BitFieldValue<bool, unsigned __int32> bPositionCorrected() { return { this, ASAAPI_CACHED_BITFIELD("UFloatingPawnMovement.bPositionCorrected")}; }
	void ApplyControlInputToVelocity(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UFloatingPawnMovement.ApplyControlInputToVelocity(float)"), DeltaTime); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UFloatingPawnMovement.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UFloatingPawnMovement"); }
	bool LimitWorldBounds() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UFloatingPawnMovement.LimitWorldBounds()")); }
	float GetMaxSpeed() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UFloatingPawnMovement.GetMaxSpeed()")); }
};
