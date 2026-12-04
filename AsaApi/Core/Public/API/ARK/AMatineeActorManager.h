#pragma once
#include "BulkForward.h"
#include "AInfo.h"

struct AMatineeActorManager : public AInfo
{
public:
	AMatineeActorManager() = delete;
	~AMatineeActorManager() = delete;
	AMatineeActorManager(const AMatineeActorManager&) = delete;
	AMatineeActorManager& operator=(const AMatineeActorManager&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AMatineeActorManager"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AMatineeActorManager"); }

	bool& bPriorityToFloatSetsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AMatineeActorManager.bPriorityToFloatSets")); }
	bool& bPriorityToVectorSetsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AMatineeActorManager.bPriorityToVectorSets")); }
	bool& bTickedOrderField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AMatineeActorManager.bTickedOrder")); }
	TArray<AShooterMatineeActor*, TSizedDefaultAllocator<32> >& MatineeActorListField() { return *GetNativePointerField<TArray<AShooterMatineeActor*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AMatineeActorManager.MatineeActorList")); }
	void PreInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMatineeActorManager.PreInitializeComponents()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMatineeActorManager.PostLoad()")); }
	void Tick(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AMatineeActorManager.Tick(float)"), DeltaTime); }
};
