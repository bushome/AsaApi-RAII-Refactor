#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class UWorldPartitionStreamingPolicy : public UObject
{
public:
	UWorldPartitionStreamingPolicy() = delete;
	~UWorldPartitionStreamingPolicy() = delete;
	UWorldPartitionStreamingPolicy(const UWorldPartitionStreamingPolicy&) = delete;
	UWorldPartitionStreamingPolicy& operator=(const UWorldPartitionStreamingPolicy&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UWorldPartitionStreamingPolicy"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UWorldPartitionStreamingPolicy"); }
	const UWorldPartition*& WorldPartitionField() { return *GetNativePointerField<const UWorldPartition**>(this, ASAAPI_CACHED_FIELD("UWorldPartitionStreamingPolicy.WorldPartition")); }
	bool& bShouldMergeStreamingSourceInfoField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionStreamingPolicy.bShouldMergeStreamingSourceInfo")); }
	const FWorldPartitionUpdateStreamingCurrentState& CurrentStateField() { return *GetNativePointerField<const FWorldPartitionUpdateStreamingCurrentState*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionStreamingPolicy.CurrentState")); }
	bool& bCurrentBlockOnSlowStreamingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionStreamingPolicy.bCurrentBlockOnSlowStreaming")); }
	FWorldPartitionUpdateStreamingTargetState& TargetStateField() { return *GetNativePointerField<FWorldPartitionUpdateStreamingTargetState*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionStreamingPolicy.TargetState")); }
	FWorldPartitionUpdateStreamingCurrentState& AsyncTaskCurrentStateField() { return *GetNativePointerField<FWorldPartitionUpdateStreamingCurrentState*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionStreamingPolicy.AsyncTaskCurrentState")); }
	FWorldPartitionUpdateStreamingTargetState& AsyncTaskTargetStateField() { return *GetNativePointerField<FWorldPartitionUpdateStreamingTargetState*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionStreamingPolicy.AsyncTaskTargetState")); }
	bool& bCriticalPerformanceRequestedBlockTillOnWorldField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionStreamingPolicy.bCriticalPerformanceRequestedBlockTillOnWorld")); }
	int& CriticalPerformanceBlockTillLevelStreamingCompletedEpochField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionStreamingPolicy.CriticalPerformanceBlockTillLevelStreamingCompletedEpoch")); }
	int& ProcessedToLoadCellsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionStreamingPolicy.ProcessedToLoadCells")); }
	int& ProcessedToActivateCellsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionStreamingPolicy.ProcessedToActivateCells")); }
	int& ServerStreamingStateEpochField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionStreamingPolicy.ServerStreamingStateEpoch")); }
	int& ServerStreamingEnabledEpochField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionStreamingPolicy.ServerStreamingEnabledEpoch")); }
	unsigned int& UpdateStreamingHashField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionStreamingPolicy.UpdateStreamingHash")); }
	unsigned int& UpdateStreamingSourcesHashField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionStreamingPolicy.UpdateStreamingSourcesHash")); }
	unsigned int& UpdateStreamingStateCounterField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionStreamingPolicy.UpdateStreamingStateCounter")); }
	int& AsyncShouldSkipUpdateCounterField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionStreamingPolicy.AsyncShouldSkipUpdateCounter")); }
	void UpdateStreamingSources(bool bCanOptimizeUpdate) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionStreamingPolicy.UpdateStreamingSources(bool)"), bCanOptimizeUpdate); }
	bool ConvertEditorPathToRuntimePath(const FSoftObjectPath& InPath, FSoftObjectPath& OutPath) { return NativeCall<bool, const FSoftObjectPath&, FSoftObjectPath&>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionStreamingPolicy.ConvertEditorPathToRuntimePath(FSoftObjectPath&,FSoftObjectPath&)"), InPath, OutPath); }
	void UpdateStreamingState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionStreamingPolicy.UpdateStreamingState()")); }
	bool RemoveExternalStreamingObject(URuntimeHashExternalStreamingObjectBase* ExternalStreamingObject) { return NativeCall<bool, URuntimeHashExternalStreamingObjectBase*>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionStreamingPolicy.RemoveExternalStreamingObject(URuntimeHashExternalStreamingObjectBase*)"), ExternalStreamingObject); }
	unsigned int ComputeUpdateStreamingHash(bool bCanOptimizeUpdate) { return NativeCall<unsigned int, bool>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionStreamingPolicy.ComputeUpdateStreamingHash(bool)"), bCanOptimizeUpdate); }
	void OnCellShown(const UWorldPartitionRuntimeCell* InCell) { NativeCall<void, const UWorldPartitionRuntimeCell*>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionStreamingPolicy.OnCellShown(UWorldPartitionRuntimeCell*)"), InCell); }
	void OnStreamingStateUpdated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionStreamingPolicy.OnStreamingStateUpdated()")); }
	void OnPreChangeStreamingContent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionStreamingPolicy.OnPreChangeStreamingContent()")); }
	UObject* GetSubObject(const wchar_t* SubObjectPath) { return NativeCall<UObject*, const wchar_t*>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionStreamingPolicy.GetSubObject(wchar_t*)"), SubObjectPath); }
	bool InjectExternalStreamingObject(URuntimeHashExternalStreamingObjectBase* ExternalStreamingObject) { return NativeCall<bool, URuntimeHashExternalStreamingObjectBase*>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionStreamingPolicy.InjectExternalStreamingObject(URuntimeHashExternalStreamingObjectBase*)"), ExternalStreamingObject); }
	void OnCellHidden(const UWorldPartitionRuntimeCell* InCell) { NativeCall<void, const UWorldPartitionRuntimeCell*>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionStreamingPolicy.OnCellHidden(UWorldPartitionRuntimeCell*)"), InCell); }
	void PostUpdateStreamingStateInternal_GameThread(FWorldPartitionUpdateStreamingTargetState& InOutTargetState) { NativeCall<void, FWorldPartitionUpdateStreamingTargetState&>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionStreamingPolicy.PostUpdateStreamingStateInternal_GameThread(FWorldPartitionUpdateStreamingTargetState&)"), InOutTargetState); }
	void DrawRuntimeHash3D() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionStreamingPolicy.DrawRuntimeHash3D()")); }
	bool CanAddCellToWorld(const UWorldPartitionRuntimeCell* InCell) { return NativeCall<bool, const UWorldPartitionRuntimeCell*>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionStreamingPolicy.CanAddCellToWorld(UWorldPartitionRuntimeCell*)"), InCell); }
	bool DrawRuntimeHash2D(FWorldPartitionDraw2DContext& DrawContext) { return NativeCall<bool, FWorldPartitionDraw2DContext&>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionStreamingPolicy.DrawRuntimeHash2D(FWorldPartitionDraw2DContext&)"), DrawContext); }
	void SetCellStateToLoaded(const UWorldPartitionRuntimeCell* InCell, int& InOutMaxCellsToLoad) { NativeCall<void, const UWorldPartitionRuntimeCell*, int&>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionStreamingPolicy.SetCellStateToLoaded(UWorldPartitionRuntimeCell*,int&)"), InCell, InOutMaxCellsToLoad); }
	void SetShouldMergeStreamingSourceInfo(bool bInShouldMergeStreamingSourceInfo) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionStreamingPolicy.SetShouldMergeStreamingSourceInfo(bool)"), bInShouldMergeStreamingSourceInfo); }
	void SetCellStateToActivated(const UWorldPartitionRuntimeCell* InCell, int& InOutMaxCellsToLoad) { NativeCall<void, const UWorldPartitionRuntimeCell*, int&>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionStreamingPolicy.SetCellStateToActivated(UWorldPartitionRuntimeCell*,int&)"), InCell, InOutMaxCellsToLoad); }
	void DrawRuntimeCellsDetails(UCanvas* Canvas, UE::Math::TVector2<double>& Offset) { NativeCall<void, UCanvas*, UE::Math::TVector2<double>&>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionStreamingPolicy.DrawRuntimeCellsDetails(UCanvas*,UE::Math::TVector2<double>&)"), Canvas, Offset); }
};
