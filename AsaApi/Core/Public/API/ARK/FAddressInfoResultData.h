#pragma once


struct FAddressInfoResultData
{
	// Fields

	FieldArray<char, 1> AddressProtocolField() { return { this, ASAAPI_CACHED_FIELD("FAddressInfoResultData.AddressProtocol") }; }
	FName& AddressProtocolNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FAddressInfoResultData.AddressProtocolName")); }
	ESocketType& SocketConfigurationField() { return *GetNativePointerField<ESocketType*>(this, ASAAPI_CACHED_FIELD("FAddressInfoResultData.SocketConfiguration")); }
	unsigned __int64& AddressLenField() { return *GetNativePointerField<unsigned __int64*>(this, ASAAPI_CACHED_FIELD("FAddressInfoResultData.AddressLen")); }
	//TSharedRef<FInternetAddr, 1>& AddressField() { return *GetNativePointerField<TSharedRef<FInternetAddr, 1>*>(this, "FAddressInfoResultData.Address"); }

	// Bitfields

	// Functions
};