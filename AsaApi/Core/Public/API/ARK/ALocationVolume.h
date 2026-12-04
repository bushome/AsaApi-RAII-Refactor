#pragma once
#include "BulkForward.h"
#include "AVolume.h"

struct ALocationVolume : public AVolume
{
public:
	ALocationVolume() = delete;
	~ALocationVolume() = delete;
	ALocationVolume(const ALocationVolume&) = delete;
	ALocationVolume& operator=(const ALocationVolume&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ALocationVolume"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ALocationVolume"); }

	FColor& DebugColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("ALocationVolume.DebugColor")); }
	bool IsEditorOnly() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ALocationVolume.IsEditorOnly()")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("ALocationVolume._getUObject()")); }
};
