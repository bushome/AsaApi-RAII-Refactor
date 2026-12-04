#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class UWorldPartitionRuntimeCellData : public UObject
{
public:
	UWorldPartitionRuntimeCellData() = delete;
	~UWorldPartitionRuntimeCellData() = delete;
	UWorldPartitionRuntimeCellData(const UWorldPartitionRuntimeCellData&) = delete;
	UWorldPartitionRuntimeCellData& operator=(const UWorldPartitionRuntimeCellData&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UWorldPartitionRuntimeCellData"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UWorldPartitionRuntimeCellData"); }
	unsigned char& CachedMinSourcePriorityField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionRuntimeCellData.CachedMinSourcePriority")); }
	bool& bCachedWasRequestedByBlockingSourceField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionRuntimeCellData.bCachedWasRequestedByBlockingSource")); }
	double& CachedMinSquareDistanceToBlockingSourceField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionRuntimeCellData.CachedMinSquareDistanceToBlockingSource")); }
	float& CachedMinBlockOnSlowStreamingRatioField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionRuntimeCellData.CachedMinBlockOnSlowStreamingRatio")); }
	double& CachedMinSquareDistanceToSourceField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionRuntimeCellData.CachedMinSquareDistanceToSource")); }
	float& CachedMinSlowStreamingRatioField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionRuntimeCellData.CachedMinSlowStreamingRatio")); }
	double& CachedMinSpatialSortingPriorityField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionRuntimeCellData.CachedMinSpatialSortingPriority")); }
	int& CachedSourceInfoEpochField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionRuntimeCellData.CachedSourceInfoEpoch")); }
	FName& GridNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionRuntimeCellData.GridName")); }
	int& PriorityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionRuntimeCellData.Priority")); }
	int& HierarchicalLevelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionRuntimeCellData.HierarchicalLevel")); }
	FString& Primal_HumanReadableNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionRuntimeCellData.Primal_HumanReadableName")); }
	void AppendStreamingSourceInfo(const FWorldPartitionStreamingSource& Source, const FSphericalSector& SourceShape, const FWorldPartitionStreamingContext& Context, bool bBlockOnSlowLoading) { NativeCall<void, const FWorldPartitionStreamingSource&, const FSphericalSector&, const FWorldPartitionStreamingContext&, bool>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionRuntimeCellData.AppendStreamingSourceInfo(FWorldPartitionStreamingSource&,FSphericalSector&,FWorldPartitionStreamingContext&,bool)"), Source, SourceShape, Context, bBlockOnSlowLoading); }
	void MergeStreamingSourceInfo() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionRuntimeCellData.MergeStreamingSourceInfo()")); }
	void ResetStreamingSourceInfo(const FWorldPartitionStreamingContext& Context) { NativeCall<void, const FWorldPartitionStreamingContext&>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionRuntimeCellData.ResetStreamingSourceInfo(FWorldPartitionStreamingContext&)"), Context); }
	bool IsDebugShown() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionRuntimeCellData.IsDebugShown()")); }
	int SortCompare(const UWorldPartitionRuntimeCellData* InOther) { return NativeCall<int, const UWorldPartitionRuntimeCellData*>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionRuntimeCellData.SortCompare(UWorldPartitionRuntimeCellData*)"), InOther); }
	FString* Primal_GetHumanReadableName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionRuntimeCellData.Primal_GetHumanReadableName()"), result); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionRuntimeCellData.Serialize(FArchive&)"), Ar); }
};
