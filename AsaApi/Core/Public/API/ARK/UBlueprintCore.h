#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

struct UBlueprintCore : public UObject
{
public:
	UBlueprintCore() = delete;
	~UBlueprintCore() = delete;
	UBlueprintCore(const UBlueprintCore&) = delete;
	UBlueprintCore& operator=(const UBlueprintCore&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UBlueprintCore"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UBlueprintCore"); }
	bool& bLegacyNeedToPurgeSkelRefsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UBlueprintCore.bLegacyNeedToPurgeSkelRefs")); }
	FGuid& BlueprintGuidField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("UBlueprintCore.BlueprintGuid")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UBlueprintCore.Serialize(FArchive&)"), Ar); }
};
