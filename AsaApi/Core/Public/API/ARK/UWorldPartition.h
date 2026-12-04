#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

struct UWorldPartition : public UObject
{
public:
	UWorldPartition() = delete;
	~UWorldPartition() = delete;
	UWorldPartition(const UWorldPartition&) = delete;
	UWorldPartition& operator=(const UWorldPartition&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UWorldPartition"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UWorldPartition"); }
	bool& bEnableStreamingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UWorldPartition.bEnableStreaming")); }
	bool& bStreamingInEnabledField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UWorldPartition.bStreamingInEnabled")); }
	int& StreamingStateEpochField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UWorldPartition.StreamingStateEpoch")); }
	AWorldPartitionReplay*& ReplayField() { return *GetNativePointerField<AWorldPartitionReplay**>(this, ASAAPI_CACHED_FIELD("UWorldPartition.Replay")); }
	bool& bHasHadNonZeroUpdateField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UWorldPartition.bHasHadNonZeroUpdate")); }
	UE::Math::TVector<double>& BigJumpLastLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UWorldPartition.BigJumpLastLocation")); }
	BitFieldValue<bool, unsigned char> bHasStandaloneHLOD() { return { this, ASAAPI_CACHED_BITFIELD("UWorldPartition.bHasStandaloneHLOD")}; }
	BitFieldValue<bool, unsigned char> bExternalizeHLODAssets() { return { this, ASAAPI_CACHED_BITFIELD("UWorldPartition.bExternalizeHLODAssets")}; }
	BitFieldValue<bool, unsigned char> bIsStandaloneHLODWorld() { return { this, ASAAPI_CACHED_BITFIELD("UWorldPartition.bIsStandaloneHLODWorld")}; }
	BitFieldValue<bool, unsigned char> bDisableContentBundles() { return { this, ASAAPI_CACHED_BITFIELD("UWorldPartition.bDisableContentBundles")}; }
	void OnStreamingStateUpdated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.OnStreamingStateUpdated()")); }
	void OnWorldPreBeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.OnWorldPreBeginPlay()")); }
	bool CanInitialize(UWorld* InWorld) { return NativeCall<bool, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.CanInitialize(UWorld*)"), InWorld); }
	bool InjectExternalStreamingObject(URuntimeHashExternalStreamingObjectBase* InExternalStreamingObject) { return NativeCall<bool, URuntimeHashExternalStreamingObjectBase*>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.InjectExternalStreamingObject(URuntimeHashExternalStreamingObjectBase*)"), InExternalStreamingObject); }
	bool CanStream() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.CanStream()")); }
	void OnCellHidden(const UWorldPartitionRuntimeCell* InCell) { NativeCall<void, const UWorldPartitionRuntimeCell*>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.OnCellHidden(UWorldPartitionRuntimeCell*)"), InCell); }
	UWorld* GetWorld() { return NativeCall<UWorld*>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.GetWorld()")); }
	bool ResolveSubobject(const wchar_t* SubObjectPath, UObject*& OutObject, bool bLoadIfExists) { return NativeCall<bool, const wchar_t*, UObject*&, bool>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.ResolveSubobject(wchar_t*,UObject*&,bool)"), SubObjectPath, OutObject, bLoadIfExists); }
	bool IsInitialized() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.IsInitialized()")); }
	bool CanAddCellToWorld(const IWorldPartitionCell* InCell) { return NativeCall<bool, const IWorldPartitionCell*>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.CanAddCellToWorld(IWorldPartitionCell*)"), InCell); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.BeginDestroy()")); }
	void Uninitialize() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.Uninitialize()")); }
	bool IsServerStreamingOutEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.IsServerStreamingOutEnabled()")); }
	bool UseMakingInvisibleTransactionRequests() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.UseMakingInvisibleTransactionRequests()")); }
	bool RemoveExternalStreamingObject(URuntimeHashExternalStreamingObjectBase* InExternalStreamingObject) { return NativeCall<bool, URuntimeHashExternalStreamingObjectBase*>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.RemoveExternalStreamingObject(URuntimeHashExternalStreamingObjectBase*)"), InExternalStreamingObject); }
	void DrawRuntimeCellsDetails(UCanvas* Canvas, UE::Math::TVector2<double>& Offset) { NativeCall<void, UCanvas*, UE::Math::TVector2<double>&>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.DrawRuntimeCellsDetails(UCanvas*,UE::Math::TVector2<double>&)"), Canvas, Offset); }
	bool IsStreamingInEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.IsStreamingInEnabled()")); }
	void DrawRuntimeHash3D() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.DrawRuntimeHash3D()")); }
	bool DrawRuntimeHash2D(FWorldPartitionDraw2DContext& DrawContext) { return NativeCall<bool, FWorldPartitionDraw2DContext&>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.DrawRuntimeHash2D(FWorldPartitionDraw2DContext&)"), DrawContext); }
	bool UseMakingVisibleTransactionRequests() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.UseMakingVisibleTransactionRequests()")); }
	void UpdateTileVolumes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.UpdateTileVolumes()")); }
	void OnBeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.OnBeginPlay()")); }
	bool IsServerStreamingEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.IsServerStreamingEnabled()")); }
	UDataLayerManager* GetDataLayerManager() { return NativeCall<UDataLayerManager*>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.GetDataLayerManager()")); }
	int GetUpdateStreamingStateEpoch() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.GetUpdateStreamingStateEpoch()")); }
	static void AddReferencedObjects(UObject* InThis, FReferenceCollector& Collector) { NativeCall<void, UObject*, FReferenceCollector&>(nullptr, ASAAPI_CACHED_FUNCTION("UWorldPartition.AddReferencedObjects(UObject*,FReferenceCollector&)"), InThis, Collector); }
	static bool IsSimulating(bool bIncludeTestEnableSimulationStreamingSource) { return NativeCall<bool, bool>(nullptr, ASAAPI_CACHED_FUNCTION("UWorldPartition.IsSimulating(bool)"), bIncludeTestEnableSimulationStreamingSource); }
	void OnCellShown(const UWorldPartitionRuntimeCell* InCell) { NativeCall<void, const UWorldPartitionRuntimeCell*>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.OnCellShown(UWorldPartitionRuntimeCell*)"), InCell); }
	int GetStreamingStateEpoch() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.GetStreamingStateEpoch()")); }
	void InvalidateVisiblityTransactionRequestCachedVariables() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.InvalidateVisiblityTransactionRequestCachedVariables()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.PostLoad()")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.Tick(float)"), DeltaSeconds); }
	bool IsServer() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.IsServer()")); }
	bool IsExternalStreamingObjectInjected(URuntimeHashExternalStreamingObjectBase* InExternalStreamingObject) { return NativeCall<bool, URuntimeHashExternalStreamingObjectBase*>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.IsExternalStreamingObjectInjected(URuntimeHashExternalStreamingObjectBase*)"), InExternalStreamingObject); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.Serialize(FArchive&)"), Ar); }
	void OnCleanupLevel() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.OnCleanupLevel()")); }
	bool IsStreamingEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.IsStreamingEnabled()")); }
	void OnWorldMatchStarting() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWorldPartition.OnWorldMatchStarting()")); }
};
