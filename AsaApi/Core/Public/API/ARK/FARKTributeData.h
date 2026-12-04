#pragma once


struct FARKTributeData
{
	// Fields

	FGuid& IDField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("FARKTributeData.ID")); }
	TArray<unsigned char, TSizedDefaultAllocator<32> >& DataBytesField() { return *GetNativePointerField<TArray<unsigned char, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FARKTributeData.DataBytes")); }
	FString& DataClassNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FARKTributeData.DataClassName")); }
	FString& DataTagNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FARKTributeData.DataTagName")); }
	FString& NameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FARKTributeData.Name")); }
	TArray<FString, TSizedDefaultAllocator<32> >& DataStatsField() { return *GetNativePointerField<TArray<FString, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FARKTributeData.DataStats")); }
	long double& LastReceiveDataTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("FARKTributeData.LastReceiveDataTime")); }
	unsigned int& DataID1Field() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("FARKTributeData.DataID1")); }
	unsigned int& DataID2Field() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("FARKTributeData.DataID2")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FARKTributeData>(); }
};