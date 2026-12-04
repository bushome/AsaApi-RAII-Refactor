#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "AActor.h"

struct APrimalFoliageSolver : AActor
{
public:
	APrimalFoliageSolver() = delete;
	~APrimalFoliageSolver() = delete;
	APrimalFoliageSolver(const APrimalFoliageSolver&) = delete;
	APrimalFoliageSolver& operator=(const APrimalFoliageSolver&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalFoliageSolver"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalFoliageSolver"); }

	float& FluidRadiusScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalFoliageSolver.FluidRadiusScale")); }
	float& FluidRadiusBiasField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalFoliageSolver.FluidRadiusBias")); }
	bool& bUseVolumetricDispatcherField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalFoliageSolver.bUseVolumetricDispatcher")); }
	int& MinEvaluationsForOneTimeFoliageInteractionField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalFoliageSolver.MinEvaluationsForOneTimeFoliageInteraction")); }
	bool& bEnabledField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalFoliageSolver.bEnabled")); }
	unsigned int& LastValidSourceCountField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("APrimalFoliageSolver.LastValidSourceCount")); }

	void UnRegisterWindSource(UPrimalWindSourceComponent* WindSource) { NativeCall<void, UPrimalWindSourceComponent*>(this, ASAAPI_CACHED_FUNCTION("APrimalFoliageSolver.UnRegisterWindSource(UPrimalWindSourceComponent*)"), WindSource); }
	void SetEnabled(bool bEnable) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalFoliageSolver.SetEnabled(bool)"), bEnable); }
	void Tick(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalFoliageSolver.Tick(float)"), DeltaTime); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalFoliageSolver.BeginPlay()")); }
	void RegisterWindSource(UPrimalWindSourceComponent* WindSource) { NativeCall<void, UPrimalWindSourceComponent*>(this, ASAAPI_CACHED_FUNCTION("APrimalFoliageSolver.RegisterWindSource(UPrimalWindSourceComponent*)"), WindSource); }
	void ApplyParameters(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalFoliageSolver.ApplyParameters(float)"), DeltaTime); }

	TArray<UPrimalWindSourceComponent*, TSizedDefaultAllocator<32> >& WindSourceComponentsField() { return *GetNativePointerField<TArray<UPrimalWindSourceComponent*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalFoliageSolver.WindSourceComponents")); }
	FName& ComputeSplatDataSourceIdField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("APrimalFoliageSolver.ComputeSplatDataSourceId")); }
};
