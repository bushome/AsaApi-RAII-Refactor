#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct AConstraintsActor : public AActor
{
public:
	AConstraintsActor() = delete;
	~AConstraintsActor() = delete;
	AConstraintsActor(const AConstraintsActor&) = delete;
	AConstraintsActor& operator=(const AConstraintsActor&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AConstraintsActor"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AConstraintsActor"); }

	void Tick(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AConstraintsActor.Tick(float)"), DeltaTime); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AConstraintsActor.BeginPlay()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AConstraintsActor.BeginDestroy()")); }
	void PostRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AConstraintsActor.PostRegisterAllComponents()")); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AConstraintsActor.Destroyed()")); }
};
