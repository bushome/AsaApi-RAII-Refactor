#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

struct USoundClass : public UObject
{
public:
	USoundClass() = delete;
	~USoundClass() = delete;
	USoundClass(const USoundClass&) = delete;
	USoundClass& operator=(const USoundClass&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("USoundClass"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("USoundClass"); }
	FSoundClassProperties& PropertiesField() { return *GetNativePointerField<FSoundClassProperties*>(this, ASAAPI_CACHED_FIELD("USoundClass.Properties")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("USoundClass.Serialize(FArchive&)"), Ar); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USoundClass.BeginDestroy()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USoundClass.PostLoad()")); }
	FString* GetDesc(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("USoundClass.GetDesc()"), result); }
};
