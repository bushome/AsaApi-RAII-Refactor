#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "UObject.h"

struct UPrimalWorldBuffCustomImplement : UObject
{
public:
	UPrimalWorldBuffCustomImplement() = delete;
	~UPrimalWorldBuffCustomImplement() = delete;
	UPrimalWorldBuffCustomImplement(const UPrimalWorldBuffCustomImplement&) = delete;
	UPrimalWorldBuffCustomImplement& operator=(const UPrimalWorldBuffCustomImplement&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalWorldBuffCustomImplement"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalWorldBuffCustomImplement"); }



	void PreDeconstruction() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorldBuffCustomImplement.PreDeconstruction()")); }
	void PostConstruction_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorldBuffCustomImplement.PostConstruction_Implementation()")); }
	void BuffStackIncreased_Implementation(int newStackCount) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorldBuffCustomImplement.BuffStackIncreased_Implementation(int)"), newStackCount); }
	void BuffStackDecrease_Implementation(int newStackCount) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorldBuffCustomImplement.BuffStackDecrease_Implementation(int)"), newStackCount); }
	void UpdateBuffCustomPersistantData_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorldBuffCustomImplement.UpdateBuffCustomPersistantData_Implementation()")); }
	void PreDeconstruction_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorldBuffCustomImplement.PreDeconstruction_Implementation()")); }
	void BuffTimerRefreshed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorldBuffCustomImplement.BuffTimerRefreshed()")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorldBuffCustomImplement.Tick(float)"), DeltaSeconds); }
	void BuffStackDecrease(int newStackCount) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorldBuffCustomImplement.BuffStackDecrease(int)"), newStackCount); }
	UObject* GetOwner() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorldBuffCustomImplement.GetOwner()")); }
	UWorld* GetWorld() { return NativeCall<UWorld*>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorldBuffCustomImplement.GetWorld()")); }
	void BuffStackIncreased(int newStackCount) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorldBuffCustomImplement.BuffStackIncreased(int)"), newStackCount); }
	void BuffTimerRefreshed_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorldBuffCustomImplement.BuffTimerRefreshed_Implementation()")); }
	void UpdateBuffCustomPersistantData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorldBuffCustomImplement.UpdateBuffCustomPersistantData()")); }
	void Tick_Implementation(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorldBuffCustomImplement.Tick_Implementation(float)"), DeltaSeconds); }
	void PostConstruction() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalWorldBuffCustomImplement.PostConstruction()")); }

	FName& WorldBuffIDField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalWorldBuffCustomImplement.WorldBuffID")); }
};
