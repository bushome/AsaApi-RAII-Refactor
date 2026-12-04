#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "UObject.h"

struct UPrimalActorComponent : UObject
{
public:
	UPrimalActorComponent() = delete;
	~UPrimalActorComponent() = delete;
	UPrimalActorComponent(const UPrimalActorComponent&) = delete;
	UPrimalActorComponent& operator=(const UPrimalActorComponent&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalActorComponent"); }



	bool IsStasisComponent() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalActorComponent.IsStasisComponent()")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UPrimalActorComponent._getUObject()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalActorComponent"); }

	BitFieldValue<bool, unsigned __int32> bHasMultiUseEntries() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalActorComponent.bHasMultiUseEntries")}; }

	static void SetMultiUseEntryName(FMultiUseEntry& Entry, FName UseName) { NativeCall<void, FMultiUseEntry&, FName>(nullptr, ASAAPI_CACHED_FUNCTION("UPrimalActorComponent.SetMultiUseEntryName(FMultiUseEntry&,FName)"), Entry, UseName); }
};
