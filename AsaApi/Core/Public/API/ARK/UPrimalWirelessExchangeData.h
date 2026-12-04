#pragma once
#include "BulkForward.h"
#include "UDataAsset.h"

struct UPrimalWirelessExchangeData : public UDataAsset
{
public:
	UPrimalWirelessExchangeData() = delete;
	~UPrimalWirelessExchangeData() = delete;
	UPrimalWirelessExchangeData(const UPrimalWirelessExchangeData&) = delete;
	UPrimalWirelessExchangeData& operator=(const UPrimalWirelessExchangeData&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalWirelessExchangeData"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalWirelessExchangeData"); }

	EWirelessTransmissionType& WirelessTypeField() { return *GetNativePointerField<EWirelessTransmissionType*>(this, ASAAPI_CACHED_FIELD("UPrimalWirelessExchangeData.WirelessType")); }
	FName& WirelessTagField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalWirelessExchangeData.WirelessTag")); }
	TArray<FName, TSizedDefaultAllocator<32> >& WirelessTagOverridesField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalWirelessExchangeData.WirelessTagOverrides")); }
	float& SupplyRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWirelessExchangeData.SupplyRange")); }
	float& SupplyLinkRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWirelessExchangeData.SupplyLinkRange")); }
	float& ConsumeRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWirelessExchangeData.ConsumeRange")); }
	bool& bShowPlacementPreviewField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalWirelessExchangeData.bShowPlacementPreview")); }
	int& MaxConnectedSourcesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPrimalWirelessExchangeData.MaxConnectedSources")); }
	int& MaxConnectedConsumersField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPrimalWirelessExchangeData.MaxConnectedConsumers")); }
	bool& bIsManualConnectionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalWirelessExchangeData.bIsManualConnection")); }
	UPrimalWirelessExchangeData* GetMatchingExchange(const TArray<UPrimalWirelessExchangeData*, TSizedDefaultAllocator<32> >& ExchangeList) { return NativeCall<UPrimalWirelessExchangeData*, const TArray<UPrimalWirelessExchangeData*, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UPrimalWirelessExchangeData.GetMatchingExchange(TArray<UPrimalWirelessExchangeData*,TSizedDefaultAllocator<32>>&)"), ExchangeList); }
	bool IsAtMaxNumConnectedConsumers(const FPrimalWirelessReferences& WirelessRef) { return NativeCall<bool, const FPrimalWirelessReferences&>(this, ASAAPI_CACHED_FUNCTION("UPrimalWirelessExchangeData.IsAtMaxNumConnectedConsumers(FPrimalWirelessReferences&)"), WirelessRef); }
	bool IsAtMaxNumConnectedSources(const FPrimalWirelessReferences& WirelessRef) { return NativeCall<bool, const FPrimalWirelessReferences&>(this, ASAAPI_CACHED_FUNCTION("UPrimalWirelessExchangeData.IsAtMaxNumConnectedSources(FPrimalWirelessReferences&)"), WirelessRef); }
};
