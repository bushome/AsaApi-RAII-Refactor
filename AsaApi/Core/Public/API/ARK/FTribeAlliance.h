#pragma once

struct FTribeAlliance
{
	// Fields

	FString& AllianceNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FTribeAlliance.AllianceName")); }
	unsigned int& AllianceIDField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("FTribeAlliance.AllianceID")); }
	TArray<FString, TSizedDefaultAllocator<32> >& MembersTribeNameField() { return *GetNativePointerField<TArray<FString, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FTribeAlliance.MembersTribeName")); }
	TArray<unsigned int, TSizedDefaultAllocator<32> >& MembersTribeIDField() { return *GetNativePointerField<TArray<unsigned int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FTribeAlliance.MembersTribeID")); }
	TArray<unsigned int, TSizedDefaultAllocator<32> >& AdminsTribeIDField() { return *GetNativePointerField<TArray<unsigned int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FTribeAlliance.AdminsTribeID")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FTribeAlliance>(); }
};