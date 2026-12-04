#pragma once


struct FAddressInfoResult
{
	// Fields

	FString& QueryHostNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FAddressInfoResult.QueryHostName")); }
	FString& QueryServiceNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FAddressInfoResult.QueryServiceName")); }
	FString& CanonicalNameResultField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FAddressInfoResult.CanonicalNameResult")); }
	ESocketErrors& ReturnCodeField() { return *GetNativePointerField<ESocketErrors*>(this, ASAAPI_CACHED_FIELD("FAddressInfoResult.ReturnCode")); }
	TArray<FAddressInfoResultData, TSizedDefaultAllocator<32> >& ResultsField() { return *GetNativePointerField<TArray<FAddressInfoResultData, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FAddressInfoResult.Results")); }

	// Bitfields

	// Functions
};