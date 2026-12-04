#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class UClothingSimulationInteractor : public UObject
{
public:
	UClothingSimulationInteractor() = delete;
	~UClothingSimulationInteractor() = delete;
	UClothingSimulationInteractor(const UClothingSimulationInteractor&) = delete;
	UClothingSimulationInteractor& operator=(const UClothingSimulationInteractor&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UClothingSimulationInteractor"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UClothingSimulationInteractor"); }
	int& LastNumClothsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UClothingSimulationInteractor.LastNumCloths")); }
	int& LastNumKinematicParticlesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UClothingSimulationInteractor.LastNumKinematicParticles")); }
	int& LastNumDynamicParticlesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UClothingSimulationInteractor.LastNumDynamicParticles")); }
	int& LastNumIterationsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UClothingSimulationInteractor.LastNumIterations")); }
	int& LastNumSubstepsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UClothingSimulationInteractor.LastNumSubsteps")); }
	float& LastSimulationTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UClothingSimulationInteractor.LastSimulationTime")); }
	UClothingInteractor* CreateClothingInteractor() { return NativeCall<UClothingInteractor*>(this, ASAAPI_CACHED_FUNCTION("UClothingSimulationInteractor.CreateClothingInteractor()")); }
	void SetAnimDriveSpringStiffness(float InStiffness) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UClothingSimulationInteractor.SetAnimDriveSpringStiffness(float)"), InStiffness); }
	void CreateClothingInteractor(const UClothingAssetBase* ClothingAsset, int ClothingId) { NativeCall<void, const UClothingAssetBase*, int>(this, ASAAPI_CACHED_FUNCTION("UClothingSimulationInteractor.CreateClothingInteractor(UClothingAssetBase*,int)"), ClothingAsset, ClothingId); }
	void DisableGravityOverride() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UClothingSimulationInteractor.DisableGravityOverride()")); }
	void Sync(IClothingSimulation* Simulation, IClothingSimulationContext* __formal) { NativeCall<void, IClothingSimulation*, IClothingSimulationContext*>(this, ASAAPI_CACHED_FUNCTION("UClothingSimulationInteractor.Sync(IClothingSimulation*,IClothingSimulationContext*)"), Simulation, __formal); }
	void EnableGravityOverride(const UE::Math::TVector<double>& InVector) { NativeCall<void, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UClothingSimulationInteractor.EnableGravityOverride(UE::Math::TVector<double>&)"), InVector); }
	void Sync(IClothingSimulationInterface* Simulation, const IClothingSimulationContext* Context) { NativeCall<void, IClothingSimulationInterface*, const IClothingSimulationContext*>(this, ASAAPI_CACHED_FUNCTION("UClothingSimulationInteractor.Sync(IClothingSimulationInterface*,IClothingSimulationContext*)"), Simulation, Context); }
	void PhysicsAssetUpdated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UClothingSimulationInteractor.PhysicsAssetUpdated()")); }
	void SetNumIterations(int NumIterations) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UClothingSimulationInteractor.SetNumIterations(int)"), NumIterations); }
	void ClothConfigUpdated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UClothingSimulationInteractor.ClothConfigUpdated()")); }
	void SetNumSubsteps(int NumSubsteps) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UClothingSimulationInteractor.SetNumSubsteps(int)"), NumSubsteps); }
	void SetMaxNumIterations(int MaxNumIterations) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UClothingSimulationInteractor.SetMaxNumIterations(int)"), MaxNumIterations); }
};
