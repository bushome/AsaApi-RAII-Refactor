#pragma once
#include "BulkForward.h"
#include "ADefaultPawn.h"

struct AAbilitySystemTestPawn : public ADefaultPawn
{
public:
	AAbilitySystemTestPawn() = delete;
	~AAbilitySystemTestPawn() = delete;
	AAbilitySystemTestPawn(const AAbilitySystemTestPawn&) = delete;
	AAbilitySystemTestPawn& operator=(const AAbilitySystemTestPawn&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AAbilitySystemTestPawn"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AAbilitySystemTestPawn"); }

	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AAbilitySystemTestPawn.PostInitializeComponents()")); }
	UAbilitySystemComponent* GetAbilitySystemComponent() { return NativeCall<UAbilitySystemComponent*>(this, ASAAPI_CACHED_FUNCTION("AAbilitySystemTestPawn.GetAbilitySystemComponent()")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("AAbilitySystemTestPawn._getUObject()")); }
};
