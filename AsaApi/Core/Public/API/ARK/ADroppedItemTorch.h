#pragma once
#include "BulkForward.h"


struct ADroppedItemTorch : ADroppedItem
{
	// Fields

	float& LifeTimeMeterField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADroppedItemTorch.LifeTimeMeter")); }
	float& PassiveDurabilityCostPerIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADroppedItemTorch.PassiveDurabilityCostPerInterval")); }
	float& PassiveDurabilityCostIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADroppedItemTorch.PassiveDurabilityCostInterval")); }
	long double& LastDurabilityConsumptionTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("ADroppedItemTorch.LastDurabilityConsumptionTime")); }
	float& LifeTimeMeterSinceDroppedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADroppedItemTorch.LifeTimeMeterSinceDropped")); }

	// Bitfields

	// Functions

	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static UClass* StaticClass();
	static UClass* StaticClass() { return AsaApi::ResolveClass("ADroppedItemTorch"); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesADroppedItemTorch();
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void ValidateGeneratedRepEnums(const TArray<FRepRecord, TSizedDefaultAllocator<32> >* ClassReps);
	void OnRep_FireIsOn() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADroppedItemTorch.OnRep_FireIsOn()")); }
	void GetLifetimeReplicatedProps(TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >* OutLifetimeProps) { NativeCall<void, TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("ADroppedItemTorch.GetLifetimeReplicatedProps(TArray<FLifetimeProperty,TSizedDefaultAllocator<32>>&)"), OutLifetimeProps); }
	void HandleCollisionWithObjects(FHitResult* aHit) { NativeCall<void, FHitResult*>(this, ASAAPI_CACHED_FUNCTION("ADroppedItemTorch.HandleCollisionWithObjects(FHitResult)"), aHit); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ADroppedItemTorch.Tick(float)"), DeltaSeconds); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADroppedItemTorch.BeginPlay()")); }
	float GetDroppedItemLifeTime() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("ADroppedItemTorch.GetDroppedItemLifeTime()")); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void LoadData();
	void SetDroppedItemLifeTime() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADroppedItemTorch.SetDroppedItemLifeTime()")); }

	bool& FireIsOnField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ADroppedItemTorch.FireIsOn")); }
	int GetFlameColorIndex() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("ADroppedItemTorch.GetFlameColorIndex()")); }
	void Suicide() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADroppedItemTorch.Suicide()")); }
	static void GetFireIsOn_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItemTorch.GetFireIsOn_WrapperImpl(void*,void*)"), Object, OutValue); }
	int GetFlameColorIndex_Implementation() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("ADroppedItemTorch.GetFlameColorIndex_Implementation()")); }
	static void SetFireIsOn_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItemTorch.SetFireIsOn_WrapperImpl(void*,void*)"), Object, InValue); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ADroppedItemTorch"); }
};