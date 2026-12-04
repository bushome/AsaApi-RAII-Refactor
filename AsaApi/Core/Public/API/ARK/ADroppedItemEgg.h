#pragma once
#include "BulkForward.h"


struct ADroppedItemEgg : ADroppedItem
{
	// Fields

	TSubclassOf<APrimalEmitterSpawnable>& SpawnDinoEmitterField() { return *GetNativePointerField<TSubclassOf<APrimalEmitterSpawnable>*>(this, ASAAPI_CACHED_FIELD("ADroppedItemEgg.SpawnDinoEmitter")); }
	float& IndoorsHypoThermalInsulationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADroppedItemEgg.IndoorsHypoThermalInsulation")); }
	float& IndoorsHyperThermalInsulationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADroppedItemEgg.IndoorsHyperThermalInsulation")); }
	float& EggThermalInsulationTemperatureMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADroppedItemEgg.EggThermalInsulationTemperatureMultiplier")); }
	ABiomeZoneVolume*& MyBiomeZoneField() { return *GetNativePointerField<ABiomeZoneVolume**>(this, ASAAPI_CACHED_FIELD("ADroppedItemEgg.MyBiomeZone")); }
	long double& LastInsulationCalcTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("ADroppedItemEgg.LastInsulationCalcTime")); }
	float& HyperThermalInsulationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADroppedItemEgg.HyperThermalInsulation")); }
	float& HypoThermalInsulationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADroppedItemEgg.HypoThermalInsulation")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bIsEggTooHot() { return { this, ASAAPI_CACHED_BITFIELD("ADroppedItemEgg.bIsEggTooHot") }; }
	BitFieldValue<bool, unsigned __int32> bIsEggTooCold() { return { this, ASAAPI_CACHED_BITFIELD("ADroppedItemEgg.bIsEggTooCold") }; }

	// Functions

	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static UClass* GetPrivateStaticClass();
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ADroppedItemEgg"); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesADroppedItemEgg();
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void ValidateGeneratedRepEnums(const TArray<FRepRecord, TSizedDefaultAllocator<32> >* ClassReps);
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ADroppedItemEgg.Tick(float)"), DeltaSeconds); }
	void GetLifetimeReplicatedProps(TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >* OutLifetimeProps) { NativeCall<void, TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("ADroppedItemEgg.GetLifetimeReplicatedProps(TArray<FLifetimeProperty,TSizedDefaultAllocator<32>>&)"), OutLifetimeProps); }
	void NetSpawnDinoEmitter_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADroppedItemEgg.NetSpawnDinoEmitter_Implementation()")); }
	void UpdateEgg(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ADroppedItemEgg.UpdateEgg(float)"), DeltaSeconds); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADroppedItemEgg.BeginPlay()")); }
	void CalcInsulation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADroppedItemEgg.CalcInsulation()")); }

	static UClass* StaticClass() { return AsaApi::ResolveClass("ADroppedItemEgg"); }

	float& EggVFXScaleMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADroppedItemEgg.EggVFXScaleMultiplier")); }
	float& LastEggTemperatureAlphaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADroppedItemEgg.LastEggTemperatureAlpha")); }
	float& DelayHatchingTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADroppedItemEgg.DelayHatchingTime")); }
	static void SetbIsEggTooCold_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItemEgg.SetbIsEggTooCold_WrapperImpl(void*,void*)"), Object, InValue); }
	void TryHatchEgg_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADroppedItemEgg.TryHatchEgg_Implementation()")); }
	static void SetbIsEggTooHot_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItemEgg.SetbIsEggTooHot_WrapperImpl(void*,void*)"), Object, InValue); }
	void NetSpawnDinoEmitter() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADroppedItemEgg.NetSpawnDinoEmitter()")); }
	void TryHatchEgg() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADroppedItemEgg.TryHatchEgg()")); }
	static void GetbIsEggTooHot_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItemEgg.GetbIsEggTooHot_WrapperImpl(void*,void*)"), Object, OutValue); }
	void DoHatchEgg() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADroppedItemEgg.DoHatchEgg()")); }
	static void GetbIsEggTooCold_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItemEgg.GetbIsEggTooCold_WrapperImpl(void*,void*)"), Object, OutValue); }
	void Stasis() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADroppedItemEgg.Stasis()")); }
};