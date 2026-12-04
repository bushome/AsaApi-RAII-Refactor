#pragma once
#include "BulkForward.h"
#include "UHierarchicalInstancedStaticMeshComponent.h"

struct UFoliageInstancedStaticMeshComponent : public UHierarchicalInstancedStaticMeshComponent
{
public:
	UFoliageInstancedStaticMeshComponent() = delete;
	~UFoliageInstancedStaticMeshComponent() = delete;
	UFoliageInstancedStaticMeshComponent(const UFoliageInstancedStaticMeshComponent&) = delete;
	UFoliageInstancedStaticMeshComponent& operator=(const UFoliageInstancedStaticMeshComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UFoliageInstancedStaticMeshComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UFoliageInstancedStaticMeshComponent"); }

	FInstancePointDamageSignature& OnInstanceTakePointDamageField() { return *GetNativePointerField<FInstancePointDamageSignature*>(this, ASAAPI_CACHED_FIELD("UFoliageInstancedStaticMeshComponent.OnInstanceTakePointDamage")); }
	FInstanceRadialDamageSignature& OnInstanceTakeRadialDamageField() { return *GetNativePointerField<FInstanceRadialDamageSignature*>(this, ASAAPI_CACHED_FIELD("UFoliageInstancedStaticMeshComponent.OnInstanceTakeRadialDamage")); }
	bool& bEnableDiscardOnLoadField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UFoliageInstancedStaticMeshComponent.bEnableDiscardOnLoad")); }
	FGuid& GenerationGuidField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("UFoliageInstancedStaticMeshComponent.GenerationGuid")); }
	void OnDestroyPhysicsState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UFoliageInstancedStaticMeshComponent.OnDestroyPhysicsState()")); }
	bool RequiresCPUAccess() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UFoliageInstancedStaticMeshComponent.RequiresCPUAccess()")); }
	void ReceiveComponentDamage(float DamageAmount, const FDamageEvent& DamageEvent, AController* EventInstigator, AActor* DamageCauser) { NativeCall<void, float, const FDamageEvent&, AController*, AActor*>(this, ASAAPI_CACHED_FUNCTION("UFoliageInstancedStaticMeshComponent.ReceiveComponentDamage(float,FDamageEvent&,AController*,AActor*)"), DamageAmount, DamageEvent, EventInstigator, DamageCauser); }
};
