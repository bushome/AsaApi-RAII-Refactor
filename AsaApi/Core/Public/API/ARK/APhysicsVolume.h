#pragma once
#include "BulkForward.h"


struct APhysicsVolume : AVolume
{
	// Fields

	float& TerminalVelocityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APhysicsVolume.TerminalVelocity")); }
	int& PriorityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APhysicsVolume.Priority")); }
	float& FluidFrictionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APhysicsVolume.FluidFriction")); }
	float& WaterDensityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APhysicsVolume.WaterDensity")); }
	float& WaterDampingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APhysicsVolume.WaterDamping")); }
	float& PhysicsMinWalkableFloorZField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APhysicsVolume.PhysicsMinWalkableFloorZ")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bWaterVolume() { return { this, ASAAPI_CACHED_BITFIELD("APhysicsVolume.bWaterVolume") }; }
	BitFieldValue<bool, unsigned __int32> bPhysicsOnContact() { return { this, ASAAPI_CACHED_BITFIELD("APhysicsVolume.bPhysicsOnContact") }; }
	BitFieldValue<bool, unsigned __int32> bOceanVolume() { return { this, ASAAPI_CACHED_BITFIELD("APhysicsVolume.bOceanVolume") }; }
	BitFieldValue<bool, unsigned __int32> bPreventWaterSubmersion() { return { this, ASAAPI_CACHED_BITFIELD("APhysicsVolume.bPreventWaterSubmersion") }; }
	BitFieldValue<bool, unsigned __int32> bDynamicWaterVolume() { return { this, ASAAPI_CACHED_BITFIELD("APhysicsVolume.bDynamicWaterVolume") }; }
	BitFieldValue<bool, unsigned __int32> bDontSetWaterNavCollision() { return { this, ASAAPI_CACHED_BITFIELD("APhysicsVolume.bDontSetWaterNavCollision") }; }

	// Functions

	static UClass* StaticClass() { return AsaApi::ResolveClass("APhysicsVolume"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APhysicsVolume"); }
	float GetVolumeZAtPosition(UE::Math::TVector2<double>* Position) { return NativeCall<float, UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FUNCTION("APhysicsVolume.GetVolumeZAtPosition(UE::Math::TVector2<double>)"), Position); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAPhysicsVolume();
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APhysicsVolume.PostInitializeComponents()")); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APhysicsVolume.Destroyed()")); }
	void EndPlay(const EEndPlayReason::Type EndPlayReason) { NativeCall<void, const EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("APhysicsVolume.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	bool IsOverlapInVolume(const USceneComponent* TestComponent) { return NativeCall<bool, const USceneComponent*>(this, ASAAPI_CACHED_FUNCTION("APhysicsVolume.IsOverlapInVolume(USceneComponent&)"), TestComponent); }
	float GetGravityZ() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APhysicsVolume.GetGravityZ()")); }
	float GetVolumeZAtPosition2D(UE::Math::TVector2<double>* Position) { return NativeCall<float, UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FUNCTION("APhysicsVolume.GetVolumeZAtPosition2D(UE::Math::TVector2<double>)"), Position); }

	void ActorEnteredVolume(AActor* Other) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("APhysicsVolume.ActorEnteredVolume(AActor*)"), Other); }
	void ApplyBuoyanceToBody(float WaterSurfaceLevel, FBodyInstance* Body) { NativeCall<void, float, FBodyInstance*>(this, ASAAPI_CACHED_FUNCTION("APhysicsVolume.ApplyBuoyanceToBody(float,FBodyInstance*)"), WaterSurfaceLevel, Body); }
	bool IsOceanVolume() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APhysicsVolume.IsOceanVolume()")); }
	void ActorLeavingVolume(AActor* Other) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("APhysicsVolume.ActorLeavingVolume(AActor*)"), Other); }
	bool IsPhysicsVolume() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APhysicsVolume.IsPhysicsVolume()")); }
};