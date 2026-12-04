#pragma once
#include "BulkForward.h"
#include "AInfo.h"

struct ASpatialHashRuntimeGridInfo : public AInfo
{
public:
	ASpatialHashRuntimeGridInfo() = delete;
	~ASpatialHashRuntimeGridInfo() = delete;
	ASpatialHashRuntimeGridInfo(const ASpatialHashRuntimeGridInfo&) = delete;
	ASpatialHashRuntimeGridInfo& operator=(const ASpatialHashRuntimeGridInfo&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ASpatialHashRuntimeGridInfo"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ASpatialHashRuntimeGridInfo"); }

	FSpatialHashRuntimeGrid& GridSettingsField() { return *GetNativePointerField<FSpatialHashRuntimeGrid*>(this, ASAAPI_CACHED_FIELD("ASpatialHashRuntimeGridInfo.GridSettings")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("ASpatialHashRuntimeGridInfo.Serialize(FArchive&)"), Ar); }
};
