#pragma once
#include "BulkForward.h"
#include "USceneComponent.h"

struct UChildActorComponent : public USceneComponent
{
public:
	UChildActorComponent() = delete;
	~UChildActorComponent() = delete;
	UChildActorComponent(const UChildActorComponent&) = delete;
	UChildActorComponent& operator=(const UChildActorComponent&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UChildActorComponent"); }

	FName& ChildActorNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UChildActorComponent.ChildActorName")); }
	UObject*& ActorOuterField() { return *GetNativePointerField<UObject**>(this, ASAAPI_CACHED_FIELD("UChildActorComponent.ActorOuter")); }
	FChildActorComponentInstanceData*& CachedInstanceDataField() { return *GetNativePointerField<FChildActorComponentInstanceData**>(this, ASAAPI_CACHED_FIELD("UChildActorComponent.CachedInstanceData")); }
	BitFieldValue<bool, unsigned char> bChildActorIsTransient() { return { this, ASAAPI_CACHED_BITFIELD("UChildActorComponent.bChildActorIsTransient")}; }
	BitFieldValue<bool, unsigned char> bSetOwner() { return { this, ASAAPI_CACHED_BITFIELD("UChildActorComponent.bSetOwner")}; }
	BitFieldValue<bool, unsigned char> bNeedsRecreate() { return { this, ASAAPI_CACHED_BITFIELD("UChildActorComponent.bNeedsRecreate")}; }
	BitFieldValue<bool, unsigned char> bChildActorNameIsExact() { return { this, ASAAPI_CACHED_BITFIELD("UChildActorComponent.bChildActorNameIsExact")}; }
	void ApplyComponentInstanceData(FChildActorComponentInstanceData* ChildActorInstanceData, ECacheApplyPhase CacheApplyPhase) { NativeCall<void, FChildActorComponentInstanceData*, ECacheApplyPhase>(this, ASAAPI_CACHED_FUNCTION("UChildActorComponent.ApplyComponentInstanceData(FChildActorComponentInstanceData*,ECacheApplyPhase)"), ChildActorInstanceData, CacheApplyPhase); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UChildActorComponent"); }
	void TearOffChildActor() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChildActorComponent.TearOffChildActor()")); }
	static void AddReferencedObjects(UObject* InThis, FReferenceCollector& Collector) { NativeCall<void, UObject*, FReferenceCollector&>(nullptr, ASAAPI_CACHED_FUNCTION("UChildActorComponent.AddReferencedObjects(UObject*,FReferenceCollector&)"), InThis, Collector); }
	void PostRepNotifies() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChildActorComponent.PostRepNotifies()")); }
	bool IsHLODRelevant() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UChildActorComponent.IsHLODRelevant()")); }
	void CreateChildActor() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChildActorComponent.CreateChildActor()")); }
	void OnComponentDestroyed(bool bDestroyingHierarchy) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UChildActorComponent.OnComponentDestroyed(bool)"), bDestroyingHierarchy); }
	static bool ExperimentalAllowPerInstanceChildActorProperties() { return NativeCall<bool>(nullptr, ASAAPI_CACHED_FUNCTION("UChildActorComponent.ExperimentalAllowPerInstanceChildActorProperties()")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChildActorComponent.OnUnregister()")); }
	AActor* GetSpawnableChildActorTemplate() { return NativeCall<AActor*>(this, ASAAPI_CACHED_FUNCTION("UChildActorComponent.GetSpawnableChildActorTemplate()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChildActorComponent.BeginPlay()")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChildActorComponent.OnRegister()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UChildActorComponent.Serialize(FArchive&)"), Ar); }
	void DestroyChildActor() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChildActorComponent.DestroyChildActor()")); }
	bool IsChildActorReplicated() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UChildActorComponent.IsChildActorReplicated()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChildActorComponent.BeginDestroy()")); }
};
