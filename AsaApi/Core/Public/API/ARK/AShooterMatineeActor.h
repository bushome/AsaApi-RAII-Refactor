#pragma once
#include "BulkForward.h"
#include "AMatineeActor.h"

struct AShooterMatineeActor : public AMatineeActor
{
public:
	AShooterMatineeActor() = delete;
	~AShooterMatineeActor() = delete;
	AShooterMatineeActor(const AShooterMatineeActor&) = delete;
	AShooterMatineeActor& operator=(const AShooterMatineeActor&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AShooterMatineeActor"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AShooterMatineeActor"); }

	bool& bUseMatineeManagerField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterMatineeActor.bUseMatineeManager")); }
	int& MatineeManagerPriorityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AShooterMatineeActor.MatineeManagerPriority")); }
	AMatineeActorManager*& MyMatineeManagerField() { return *GetNativePointerField<AMatineeActorManager**>(this, ASAAPI_CACHED_FIELD("AShooterMatineeActor.MyMatineeManager")); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterMatineeActor.PostInitializeComponents()")); }
	void Tick(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AShooterMatineeActor.Tick(float)"), DeltaTime); }
};
