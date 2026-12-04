#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class USoundSubmixBase : public UObject
{
public:
	USoundSubmixBase() = delete;
	~USoundSubmixBase() = delete;
	USoundSubmixBase(const USoundSubmixBase&) = delete;
	USoundSubmixBase& operator=(const USoundSubmixBase&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("USoundSubmixBase"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("USoundSubmixBase"); }
	bool& bAutoDisableField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("USoundSubmixBase.bAutoDisable")); }
	float& AutoDisableTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USoundSubmixBase.AutoDisableTime")); }
	void IncrementLoadRefCount() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USoundSubmixBase.IncrementLoadRefCount()")); }
	FString* GetDesc(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("USoundSubmixBase.GetDesc()"), result); }
	bool IsDynamic(bool bIncludeAncestors) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("USoundSubmixBase.IsDynamic(bool)"), bIncludeAncestors); }
	USoundSubmixBase* FindDynamicAncestor() { return NativeCall<USoundSubmixBase*>(this, ASAAPI_CACHED_FUNCTION("USoundSubmixBase.FindDynamicAncestor()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USoundSubmixBase.BeginDestroy()")); }
	bool DynamicConnect(const UObject* WorldContextObject, USoundSubmixBase* InParent) { return NativeCall<bool, const UObject*, USoundSubmixBase*>(this, ASAAPI_CACHED_FUNCTION("USoundSubmixBase.DynamicConnect(UObject*,USoundSubmixBase*)"), WorldContextObject, InParent); }
	bool DynamicDisconnect(const UObject* WorldContextObject) { return NativeCall<bool, const UObject*>(this, ASAAPI_CACHED_FUNCTION("USoundSubmixBase.DynamicDisconnect(UObject*)"), WorldContextObject); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USoundSubmixBase.PostLoad()")); }
	void DecrementLoadRefCount() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USoundSubmixBase.DecrementLoadRefCount()")); }
};
