#pragma once
#include "BulkForward.h"
#include "ADestructibleActor.h"

struct ADestroyedMeshActor : public ADestructibleActor
{
public:
	ADestroyedMeshActor() = delete;
	~ADestroyedMeshActor() = delete;
	ADestroyedMeshActor(const ADestroyedMeshActor&) = delete;
	ADestroyedMeshActor& operator=(const ADestroyedMeshActor&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ADestroyedMeshActor"); }

	float& TimeToSetNoCollisionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADestroyedMeshActor.TimeToSetNoCollision")); }
	FName& NoCollisionProfileNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("ADestroyedMeshActor.NoCollisionProfileName")); }
	FName& DefaultCollisionProfileNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("ADestroyedMeshActor.DefaultCollisionProfileName")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADestroyedMeshActor.BeginPlay()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("ADestroyedMeshActor"); }
	void SetNoCollisionProfile() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADestroyedMeshActor.SetNoCollisionProfile()")); }
};
