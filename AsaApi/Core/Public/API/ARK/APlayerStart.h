#pragma once
#include "BulkForward.h"
#include "ANavigationObjectBase.h"

struct APlayerStart : public ANavigationObjectBase
{
public:
	APlayerStart() = delete;
	~APlayerStart() = delete;
	APlayerStart(const APlayerStart&) = delete;
	APlayerStart& operator=(const APlayerStart&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APlayerStart"); }

	FName& PlayerStartTagField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("APlayerStart.PlayerStartTag")); }
	int& SpawnPointRegionField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APlayerStart.SpawnPointRegion")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("APlayerStart"); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerStart.PostInitializeComponents()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerStart.BeginPlay()")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("APlayerStart.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void PostUnregisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerStart.PostUnregisterAllComponents()")); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APlayerStart.Destroyed()")); }
};
