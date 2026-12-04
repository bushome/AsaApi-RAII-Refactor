#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class UNavLinkDefinition : public UObject
{
public:
	UNavLinkDefinition() = delete;
	~UNavLinkDefinition() = delete;
	UNavLinkDefinition(const UNavLinkDefinition&) = delete;
	UNavLinkDefinition& operator=(const UNavLinkDefinition&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UNavLinkDefinition"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UNavLinkDefinition"); }
	BitFieldValue<bool, unsigned __int32> bHasInitializedAreaClasses() { return { this, ASAAPI_CACHED_BITFIELD("UNavLinkDefinition.bHasInitializedAreaClasses")}; }
	BitFieldValue<bool, unsigned __int32> bHasDeterminedMetaAreaClass() { return { this, ASAAPI_CACHED_BITFIELD("UNavLinkDefinition.bHasDeterminedMetaAreaClass")}; }
	BitFieldValue<bool, unsigned __int32> bHasMetaAreaClass() { return { this, ASAAPI_CACHED_BITFIELD("UNavLinkDefinition.bHasMetaAreaClass")}; }
	BitFieldValue<bool, unsigned __int32> bHasDeterminedAdjustableLinks() { return { this, ASAAPI_CACHED_BITFIELD("UNavLinkDefinition.bHasDeterminedAdjustableLinks")}; }
	BitFieldValue<bool, unsigned __int32> bHasAdjustableLinks() { return { this, ASAAPI_CACHED_BITFIELD("UNavLinkDefinition.bHasAdjustableLinks")}; }
	void InitializeAreaClass() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNavLinkDefinition.InitializeAreaClass()")); }
};
