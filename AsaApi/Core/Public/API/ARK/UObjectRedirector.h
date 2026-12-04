#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class UObjectRedirector : public UObject
{
public:
	UObjectRedirector() = delete;
	~UObjectRedirector() = delete;
	UObjectRedirector(const UObjectRedirector&) = delete;
	UObjectRedirector& operator=(const UObjectRedirector&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UObjectRedirector"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UObjectRedirector"); }
	UObject*& DestinationObjectField() { return *GetNativePointerField<UObject**>(this, ASAAPI_CACHED_FIELD("UObjectRedirector.DestinationObject")); }
	bool HasNonEditorOnlyReferences() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UObjectRedirector.HasNonEditorOnlyReferences()")); }
	static void StaticRegisterNativesUObjectRedirector() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("UObjectRedirector.StaticRegisterNativesUObjectRedirector()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UObjectRedirector.Serialize(FArchive&)"), Ar); }
	bool NeedsLoadForEditorGame() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UObjectRedirector.NeedsLoadForEditorGame()")); }
};
