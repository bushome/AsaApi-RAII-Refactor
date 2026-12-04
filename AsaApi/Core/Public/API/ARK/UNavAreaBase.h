#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class UNavAreaBase : public UObject
{
public:
	UNavAreaBase() = delete;
	~UNavAreaBase() = delete;
	UNavAreaBase(const UNavAreaBase&) = delete;
	UNavAreaBase& operator=(const UNavAreaBase&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UNavAreaBase"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UNavAreaBase"); }
	int& NavAreaPriorityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UNavAreaBase.NavAreaPriority")); }
	BitFieldValue<bool, unsigned char> bIsMetaArea() { return { this, ASAAPI_CACHED_BITFIELD("UNavAreaBase.bIsMetaArea")}; }
	bool IsLowArea() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UNavAreaBase.IsLowArea()")); }
	bool IsMetaArea() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UNavAreaBase.IsMetaArea()")); }
};
