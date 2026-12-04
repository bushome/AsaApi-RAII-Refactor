#pragma once
#include "BulkForward.h"
#include "AISMPartitionActor.h"

struct AInstancedFoliageActor : public AISMPartitionActor
{
public:
	AInstancedFoliageActor() = delete;
	~AInstancedFoliageActor() = delete;
	AInstancedFoliageActor(const AInstancedFoliageActor&) = delete;
	AInstancedFoliageActor& operator=(const AInstancedFoliageActor&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AInstancedFoliageActor"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AInstancedFoliageActor"); }

	TArray<FString, TSizedDefaultAllocator<32> >& BaseMeshLookupField() { return *GetNativePointerField<TArray<FString, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AInstancedFoliageActor.BaseMeshLookup")); }
	void ForceUpdateHack() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AInstancedFoliageActor.ForceUpdateHack()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AInstancedFoliageActor.BeginPlay()")); }
	ISMInstanceManager* GetSMInstanceManager(const FSMInstanceId& InstanceId) { return NativeCall<ISMInstanceManager*, const FSMInstanceId&>(this, ASAAPI_CACHED_FUNCTION("AInstancedFoliageActor.GetSMInstanceManager(FSMInstanceId&)"), InstanceId); }
	float InternalTakeRadialDamage(float Damage, const FRadialDamageEvent& RadialDamageEvent, AController* EventInstigator, AActor* DamageCauser) { return NativeCall<float, float, const FRadialDamageEvent&, AController*, AActor*>(this, ASAAPI_CACHED_FUNCTION("AInstancedFoliageActor.InternalTakeRadialDamage(float,FRadialDamageEvent&,AController*,AActor*)"), Damage, RadialDamageEvent, EventInstigator, DamageCauser); }
	bool TryMultiUse(APlayerController* ForPC, int UseIndex, int hitBodyIndex) { return NativeCall<bool, APlayerController*, int, int>(this, ASAAPI_CACHED_FUNCTION("AInstancedFoliageActor.TryMultiUse(APlayerController*,int,int)"), ForPC, UseIndex, hitBodyIndex); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("AInstancedFoliageActor.Serialize(FArchive&)"), Ar); }
	bool Primal_IncrementalUnregisterAllComponents(bool bForReregister) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("AInstancedFoliageActor.Primal_IncrementalUnregisterAllComponents(bool)"), bForReregister); }
	void EndPlay(EEndPlayReason::Type Reason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("AInstancedFoliageActor.EndPlay(EEndPlayReason::Type)"), Reason); }
	static void AddReferencedObjects(UObject* InThis, FReferenceCollector& Collector) { NativeCall<void, UObject*, FReferenceCollector&>(nullptr, ASAAPI_CACHED_FUNCTION("AInstancedFoliageActor.AddReferencedObjects(UObject*,FReferenceCollector&)"), InThis, Collector); }
	void GetAllFoliageTypesForSource(const UObject* InSource, TArray<UFoliageType const*, TSizedDefaultAllocator<32> >& OutFoliageTypes) { NativeCall<void, const UObject*, TArray<UFoliageType const*, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("AInstancedFoliageActor.GetAllFoliageTypesForSource(UObject*,TArray<UFoliageType*,TSizedDefaultAllocator<32>>&)"), InSource, OutFoliageTypes); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AInstancedFoliageActor.PostLoad()")); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AInstancedFoliageActor.PostInitializeComponents()")); }
};
