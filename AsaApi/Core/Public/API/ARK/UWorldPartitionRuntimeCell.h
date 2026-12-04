#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class UWorldPartitionRuntimeCell : public UObject
{
public:
	UWorldPartitionRuntimeCell() = delete;
	~UWorldPartitionRuntimeCell() = delete;
	UWorldPartitionRuntimeCell(const UWorldPartitionRuntimeCell&) = delete;
	UWorldPartitionRuntimeCell& operator=(const UWorldPartitionRuntimeCell&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UWorldPartitionRuntimeCell"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UWorldPartitionRuntimeCell"); }
	bool& bIsAlwaysLoadedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionRuntimeCell.bIsAlwaysLoaded")); }
	bool& bIsSpatiallyLoadedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionRuntimeCell.bIsSpatiallyLoaded")); }
	FDataLayerInstanceNames& DataLayersField() { return *GetNativePointerField<FDataLayerInstanceNames*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionRuntimeCell.DataLayers")); }
	bool& bClientOnlyVisibleField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionRuntimeCell.bClientOnlyVisible")); }
	bool& bIsHLODField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionRuntimeCell.bIsHLOD")); }
	bool& bIsCustomHLODPlaceholderCellField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionRuntimeCell.bIsCustomHLODPlaceholderCell")); }
	bool& bBlockOnSlowLoadingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionRuntimeCell.bBlockOnSlowLoading")); }
	FGuid& ContentBundleIDField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionRuntimeCell.ContentBundleID")); }
	FLinearColor& CellDebugColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionRuntimeCell.CellDebugColor")); }
	FGuid& CellGuidField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionRuntimeCell.CellGuid")); }
	FGuid& SourceCellGuidField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionRuntimeCell.SourceCellGuid")); }
	EDataLayerRuntimeState& EffectiveWantedStateField() { return *GetNativePointerField<EDataLayerRuntimeState*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionRuntimeCell.EffectiveWantedState")); }
	int& EffectiveWantedStateEpochField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionRuntimeCell.EffectiveWantedStateEpoch")); }
	void SetIsAlwaysLoaded(bool bInIsAlwaysLoaded) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionRuntimeCell.SetIsAlwaysLoaded(bool)"), bInIsAlwaysLoaded); }
	bool IsSpatiallyLoaded() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionRuntimeCell.IsSpatiallyLoaded()")); }
	void Deactivate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionRuntimeCell.Deactivate()")); }
	const FGuid& GetContentBundleID() { return NativeCall<const FGuid&>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionRuntimeCell.GetContentBundleID()")); }
	bool IsDebugShown() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionRuntimeCell.IsDebugShown()")); }
	bool ShouldServerWaitForClientLevelVisibility() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionRuntimeCell.ShouldServerWaitForClientLevelVisibility()")); }
	void Unload() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionRuntimeCell.Unload()")); }
	bool CanUnload() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionRuntimeCell.CanUnload()")); }
	bool IsAlwaysLoaded() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionRuntimeCell.IsAlwaysLoaded()")); }
	void SetStreamingPriority(int InStreamingPriority) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionRuntimeCell.SetStreamingPriority(int)"), InStreamingPriority); }
	void Activate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionRuntimeCell.Activate()")); }
	bool IsVisible() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionRuntimeCell.IsVisible()")); }
	void Load() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionRuntimeCell.Load()")); }
	void SetIsSpatiallyLoaded(bool bInIsSpatiallyLoaded) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionRuntimeCell.SetIsSpatiallyLoaded(bool)"), bInIsSpatiallyLoaded); }
	TArray<FName, TSizedDefaultAllocator<32> >* GetActors(TArray<FName, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<FName, TSizedDefaultAllocator<32> >*, TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionRuntimeCell.GetActors()"), result); }
	ULevel* GetLevel() { return NativeCall<ULevel*>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionRuntimeCell.GetLevel()")); }
	EDataLayerRuntimeState GetCellEffectiveWantedState(const FWorldPartitionStreamingContext& Context) { return NativeCall<EDataLayerRuntimeState, const FWorldPartitionStreamingContext&>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionRuntimeCell.GetCellEffectiveWantedState(FWorldPartitionStreamingContext&)"), Context); }
};
