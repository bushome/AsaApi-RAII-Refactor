#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct UNavRelevantComponent : public UActorComponent
{
public:
	UNavRelevantComponent() = delete;
	~UNavRelevantComponent() = delete;
	UNavRelevantComponent(const UNavRelevantComponent&) = delete;
	UNavRelevantComponent& operator=(const UNavRelevantComponent&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UNavRelevantComponent"); }

	BitFieldValue<bool, unsigned __int32> bAttachToOwnersRoot() { return { this, ASAAPI_CACHED_BITFIELD("UNavRelevantComponent.bAttachToOwnersRoot")}; }
	BitFieldValue<bool, unsigned __int32> bBoundsInitialized() { return { this, ASAAPI_CACHED_BITFIELD("UNavRelevantComponent.bBoundsInitialized")}; }
	BitFieldValue<bool, unsigned __int32> bNavParentCacheInitialized() { return { this, ASAAPI_CACHED_BITFIELD("UNavRelevantComponent.bNavParentCacheInitialized")}; }
	void SetNavigationRelevancy(bool bRelevant) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UNavRelevantComponent.SetNavigationRelevancy(bool)"), bRelevant); }
	void CalcAndCacheBounds() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNavRelevantComponent.CalcAndCacheBounds()")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNavRelevantComponent.OnRegister()")); }
	UObject* GetNavigationParent() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UNavRelevantComponent.GetNavigationParent()")); }
	bool IsNavigationRelevant() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UNavRelevantComponent.IsNavigationRelevant()")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UNavRelevantComponent._getUObject()")); }
	void UpdateNavigationBounds() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNavRelevantComponent.UpdateNavigationBounds()")); }
	void RefreshNavigationModifiers() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNavRelevantComponent.RefreshNavigationModifiers()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UNavRelevantComponent"); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNavRelevantComponent.OnUnregister()")); }
};
