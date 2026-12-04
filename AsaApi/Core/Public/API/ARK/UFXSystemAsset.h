#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class UFXSystemAsset : public UObject
{
public:
	UFXSystemAsset() = delete;
	~UFXSystemAsset() = delete;
	UFXSystemAsset(const UFXSystemAsset&) = delete;
	UFXSystemAsset& operator=(const UFXSystemAsset&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UFXSystemAsset"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UFXSystemAsset"); }
	unsigned int& MaxPoolSizeField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UFXSystemAsset.MaxPoolSize")); }
	unsigned int& PoolPrimeSizeField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UFXSystemAsset.PoolPrimeSize")); }
	bool& PSOPrecachingLaunchedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UFXSystemAsset.PSOPrecachingLaunched")); }
	TArray<unsigned int, TSizedDefaultAllocator<32> >& MaterialPSOPrecacheRequestIDsField() { return *GetNativePointerField<TArray<unsigned int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UFXSystemAsset.MaterialPSOPrecacheRequestIDs")); }
	void PrecacheAssetPSOs() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UFXSystemAsset.PrecacheAssetPSOs()")); }
};
