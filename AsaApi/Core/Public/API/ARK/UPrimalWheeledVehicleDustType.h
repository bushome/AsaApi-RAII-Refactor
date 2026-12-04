#pragma once
#include "BulkForward.h"
#include "UDataAsset.h"

struct UPrimalWheeledVehicleDustType : public UDataAsset
{
public:
	UPrimalWheeledVehicleDustType() = delete;
	~UPrimalWheeledVehicleDustType() = delete;
	UPrimalWheeledVehicleDustType(const UPrimalWheeledVehicleDustType&) = delete;
	UPrimalWheeledVehicleDustType& operator=(const UPrimalWheeledVehicleDustType&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalWheeledVehicleDustType"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalWheeledVehicleDustType"); }

	UParticleSystem*& DefaultFXField() { return *GetNativePointerField<UParticleSystem**>(this, ASAAPI_CACHED_FIELD("UPrimalWheeledVehicleDustType.DefaultFX")); }
	UParticleSystem*& ConcreteFXField() { return *GetNativePointerField<UParticleSystem**>(this, ASAAPI_CACHED_FIELD("UPrimalWheeledVehicleDustType.ConcreteFX")); }
	UParticleSystem*& DirtFXField() { return *GetNativePointerField<UParticleSystem**>(this, ASAAPI_CACHED_FIELD("UPrimalWheeledVehicleDustType.DirtFX")); }
	UParticleSystem*& WaterFXField() { return *GetNativePointerField<UParticleSystem**>(this, ASAAPI_CACHED_FIELD("UPrimalWheeledVehicleDustType.WaterFX")); }
	UParticleSystem*& MetalFXField() { return *GetNativePointerField<UParticleSystem**>(this, ASAAPI_CACHED_FIELD("UPrimalWheeledVehicleDustType.MetalFX")); }
	UParticleSystem*& WoodFXField() { return *GetNativePointerField<UParticleSystem**>(this, ASAAPI_CACHED_FIELD("UPrimalWheeledVehicleDustType.WoodFX")); }
	UParticleSystem*& GrassFXField() { return *GetNativePointerField<UParticleSystem**>(this, ASAAPI_CACHED_FIELD("UPrimalWheeledVehicleDustType.GrassFX")); }
	UParticleSystem*& FleshFXField() { return *GetNativePointerField<UParticleSystem**>(this, ASAAPI_CACHED_FIELD("UPrimalWheeledVehicleDustType.FleshFX")); }
	UParticleSystem*& LeavesFXField() { return *GetNativePointerField<UParticleSystem**>(this, ASAAPI_CACHED_FIELD("UPrimalWheeledVehicleDustType.LeavesFX")); }
	UParticleSystem*& RockFXField() { return *GetNativePointerField<UParticleSystem**>(this, ASAAPI_CACHED_FIELD("UPrimalWheeledVehicleDustType.RockFX")); }
	UParticleSystem*& SandFXField() { return *GetNativePointerField<UParticleSystem**>(this, ASAAPI_CACHED_FIELD("UPrimalWheeledVehicleDustType.SandFX")); }
	UParticleSystem*& SnowFXField() { return *GetNativePointerField<UParticleSystem**>(this, ASAAPI_CACHED_FIELD("UPrimalWheeledVehicleDustType.SnowFX")); }
	float& DefaultMinSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWheeledVehicleDustType.DefaultMinSpeed")); }
	float& ConcreteMinSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWheeledVehicleDustType.ConcreteMinSpeed")); }
	float& DirtMinSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWheeledVehicleDustType.DirtMinSpeed")); }
	float& WaterMinSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWheeledVehicleDustType.WaterMinSpeed")); }
	float& MetalMinSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWheeledVehicleDustType.MetalMinSpeed")); }
	float& WoodMinSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWheeledVehicleDustType.WoodMinSpeed")); }
	float& GrassMinSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWheeledVehicleDustType.GrassMinSpeed")); }
	float& FleshMinSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWheeledVehicleDustType.FleshMinSpeed")); }
	float& LeavesMinSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWheeledVehicleDustType.LeavesMinSpeed")); }
	float& RockMinSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWheeledVehicleDustType.RockMinSpeed")); }
	float& SandMinSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWheeledVehicleDustType.SandMinSpeed")); }
	float& SnowMinSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWheeledVehicleDustType.SnowMinSpeed")); }
	UParticleSystem* GetDustFX(UPhysicalMaterial* PhysMaterial, float CurrentSpeed) { return NativeCall<UParticleSystem*, UPhysicalMaterial*, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalWheeledVehicleDustType.GetDustFX(UPhysicalMaterial*,float)"), PhysMaterial, CurrentSpeed); }
};
