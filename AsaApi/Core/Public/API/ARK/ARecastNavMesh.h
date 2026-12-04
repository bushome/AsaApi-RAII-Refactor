#pragma once
#include "BulkForward.h"
#include "ANavigationData.h"

struct ARecastNavMesh : public ANavigationData
{
public:
	ARecastNavMesh() = delete;
	~ARecastNavMesh() = delete;
	ARecastNavMesh(const ARecastNavMesh&) = delete;
	ARecastNavMesh& operator=(const ARecastNavMesh&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ARecastNavMesh"); }

	float& DrawOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.DrawOffset")); }
	FRecastNavMeshTileGenerationDebug& TileGenerationDebugField() { return *GetNativePointerField<FRecastNavMeshTileGenerationDebug*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.TileGenerationDebug")); }
	int& TilePoolSizeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.TilePoolSize")); }
	float& TileSizeUUField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.TileSizeUU")); }
	float& AverageLayersPerTileField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.AverageLayersPerTile")); }
	float& CellSizeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.CellSize")); }
	float& CellHeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.CellHeight")); }
	float& AgentMaxStepHeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.AgentMaxStepHeight")); }
	float& AgentRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.AgentRadius")); }
	float& AgentHeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.AgentHeight")); }
	float& AgentMaxSlopeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.AgentMaxSlope")); }
	float& MinRegionAreaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.MinRegionArea")); }
	float& MergeRegionSizeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.MergeRegionSize")); }
	int& MaxVerticalMergeErrorField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.MaxVerticalMergeError")); }
	float& MaxSimplificationErrorField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.MaxSimplificationError")); }
	float& SimplificationElevationRatioField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.SimplificationElevationRatio")); }
	int& MaxSimultaneousTileGenerationJobsCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.MaxSimultaneousTileGenerationJobsCount")); }
	int& TileNumberHardLimitField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.TileNumberHardLimit")); }
	int& ExpectedMaxLayersPerTileField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.ExpectedMaxLayersPerTile")); }
	int& PolyRefTileBitsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.PolyRefTileBits")); }
	int& PolyRefNavPolyBitsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.PolyRefNavPolyBits")); }
	int& PolyRefSaltBitsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.PolyRefSaltBits")); }
	UE::Math::TVector<double>& NavMeshOriginOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.NavMeshOriginOffset")); }
	float& DefaultDrawDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.DefaultDrawDistance")); }
	float& DefaultMaxSearchNodesField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.DefaultMaxSearchNodes")); }
	float& DefaultMaxHierarchicalSearchNodesField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.DefaultMaxHierarchicalSearchNodes")); }
	TEnumAsByte<ERecastPartitioning::Type>& RegionPartitioningField() { return *GetNativePointerField<TEnumAsByte<ERecastPartitioning::Type>*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.RegionPartitioning")); }
	TEnumAsByte<ERecastPartitioning::Type>& LayerPartitioningField() { return *GetNativePointerField<TEnumAsByte<ERecastPartitioning::Type>*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.LayerPartitioning")); }
	int& RegionChunkSplitsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.RegionChunkSplits")); }
	int& LayerChunkSplitsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.LayerChunkSplits")); }
	int& TimeSliceFilterLedgeSpansMaxYProcessField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.TimeSliceFilterLedgeSpansMaxYProcess")); }
	double& TimeSliceLongDurationDebugField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.TimeSliceLongDurationDebug")); }
	unsigned int& InvokerTilePriorityBumpDistanceThresholdInTileUnitsField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.InvokerTilePriorityBumpDistanceThresholdInTileUnits")); }
	unsigned char& InvokerTilePriorityBumpIncreaseField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.InvokerTilePriorityBumpIncrease")); }
	float& TileSetUpdateIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.TileSetUpdateInterval")); }
	float& HeuristicScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.HeuristicScale")); }
	float& VerticalDeviationFromGroundCompensationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.VerticalDeviationFromGroundCompensation")); }
	unsigned int& NavMeshVersionField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.NavMeshVersion")); }
	FPImplRecastNavMesh*& RecastNavMeshImplField() { return *GetNativePointerField<FPImplRecastNavMesh**>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.RecastNavMeshImpl")); }
	int& BatchQueryCounterField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ARecastNavMesh.BatchQueryCounter")); }
	BitFieldValue<bool, unsigned __int32> bDrawTriangleEdges() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bDrawTriangleEdges")}; }
	BitFieldValue<bool, unsigned __int32> bDrawPolyEdges() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bDrawPolyEdges")}; }
	BitFieldValue<bool, unsigned __int32> bDrawFilledPolys() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bDrawFilledPolys")}; }
	BitFieldValue<bool, unsigned __int32> bDrawNavMeshEdges() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bDrawNavMeshEdges")}; }
	BitFieldValue<bool, unsigned __int32> bDrawTileBounds() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bDrawTileBounds")}; }
	BitFieldValue<bool, unsigned __int32> bDrawTileResolutions() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bDrawTileResolutions")}; }
	BitFieldValue<bool, unsigned __int32> bDrawPathCollidingGeometry() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bDrawPathCollidingGeometry")}; }
	BitFieldValue<bool, unsigned __int32> bDrawTileLabels() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bDrawTileLabels")}; }
	BitFieldValue<bool, unsigned __int32> bDrawTileBuildTimes() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bDrawTileBuildTimes")}; }
	BitFieldValue<bool, unsigned __int32> bDrawTileBuildTimesHeatMap() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bDrawTileBuildTimesHeatMap")}; }
	BitFieldValue<bool, unsigned __int32> bDrawPolygonLabels() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bDrawPolygonLabels")}; }
	BitFieldValue<bool, unsigned __int32> bDrawDefaultPolygonCost() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bDrawDefaultPolygonCost")}; }
	BitFieldValue<bool, unsigned __int32> bDrawPolygonFlags() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bDrawPolygonFlags")}; }
	BitFieldValue<bool, unsigned __int32> bDrawPolygonAreaIDs() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bDrawPolygonAreaIDs")}; }
	BitFieldValue<bool, unsigned __int32> bDrawLabelsOnPathNodes() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bDrawLabelsOnPathNodes")}; }
	BitFieldValue<bool, unsigned __int32> bDrawNavLinks() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bDrawNavLinks")}; }
	BitFieldValue<bool, unsigned __int32> bDrawFailedNavLinks() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bDrawFailedNavLinks")}; }
	BitFieldValue<bool, unsigned __int32> bDrawClusters() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bDrawClusters")}; }
	BitFieldValue<bool, unsigned __int32> bDrawOctree() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bDrawOctree")}; }
	BitFieldValue<bool, unsigned __int32> bDrawOctreeDetails() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bDrawOctreeDetails")}; }
	BitFieldValue<bool, unsigned __int32> bDrawMarkedForbiddenPolys() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bDrawMarkedForbiddenPolys")}; }
	BitFieldValue<bool, unsigned __int32> bDrawOnScreenInformation() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bDrawOnScreenInformation")}; }
	BitFieldValue<bool, unsigned __int32> bDistinctlyDrawTilesBeingBuilt() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bDistinctlyDrawTilesBeingBuilt")}; }
	BitFieldValue<bool, unsigned __int32> bFixedTilePoolSize() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bFixedTilePoolSize")}; }
	BitFieldValue<bool, unsigned __int32> bMinimizeLinkPoolSize() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bMinimizeLinkPoolSize")}; }
	BitFieldValue<bool, unsigned __int32> bSortNavigationAreasByCost() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bSortNavigationAreasByCost")}; }
	BitFieldValue<bool, unsigned __int32> bIsWorldPartitioned() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bIsWorldPartitioned")}; }
	BitFieldValue<bool, unsigned __int32> bGenerateNavLinks() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bGenerateNavLinks")}; }
	BitFieldValue<bool, unsigned __int32> bPerformVoxelFiltering() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bPerformVoxelFiltering")}; }
	BitFieldValue<bool, unsigned __int32> bMarkLowHeightAreas() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bMarkLowHeightAreas")}; }
	BitFieldValue<bool, unsigned __int32> bUseExtraTopCellWhenMarkingAreas() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bUseExtraTopCellWhenMarkingAreas")}; }
	BitFieldValue<bool, unsigned __int32> bFilterLowSpanSequences() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bFilterLowSpanSequences")}; }
	BitFieldValue<bool, unsigned __int32> bFilterLowSpanFromTileCache() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bFilterLowSpanFromTileCache")}; }
	BitFieldValue<bool, unsigned __int32> bDoFullyAsyncNavDataGathering() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bDoFullyAsyncNavDataGathering")}; }
	BitFieldValue<bool, unsigned __int32> bUseBetterOffsetsFromCorners() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bUseBetterOffsetsFromCorners")}; }
	BitFieldValue<bool, unsigned __int32> bStoreEmptyTileLayers() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bStoreEmptyTileLayers")}; }
	BitFieldValue<bool, unsigned __int32> bUseVirtualFilters() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bUseVirtualFilters")}; }
	BitFieldValue<bool, unsigned __int32> bUseVirtualGeometryFilteringAndDirtying() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bUseVirtualGeometryFilteringAndDirtying")}; }
	BitFieldValue<bool, unsigned __int32> bAllowNavLinkAsPathEnd() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bAllowNavLinkAsPathEnd")}; }
	BitFieldValue<bool, unsigned char> bHasNoTileData() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bHasNoTileData")}; }
	BitFieldValue<bool, unsigned __int32> bUseVoxelCache() { return { this, ASAAPI_CACHED_BITFIELD("ARecastNavMesh.bUseVoxelCache")}; }
	void OnNavAreaAdded(const UClass* NavAreaClass, int AgentIndex) { NativeCall<void, const UClass*, int>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.OnNavAreaAdded(UClass*,int)"), NavAreaClass, AgentIndex); }
	void OnNavMeshGenerationFinished() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.OnNavMeshGenerationFinished()")); }
	void PostUnregisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.PostUnregisterAllComponents()")); }
	void OnStreamingLevelAdded(ULevel* InLevel, UWorld* InWorld) { NativeCall<void, ULevel*, UWorld*>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.OnStreamingLevelAdded(ULevel*,UWorld*)"), InLevel, InWorld); }
	void RemoveTileCacheLayers(int TileX, int TileY) { NativeCall<void, int, int>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.RemoveTileCacheLayers(int,int)"), TileX, TileY); }
	void CheckToDiscardSubLevelNavData(const UNavigationSystemBase& BaseNavSys) { NativeCall<void, const UNavigationSystemBase&>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.CheckToDiscardSubLevelNavData(UNavigationSystemBase&)"), BaseNavSys); }
	int GetNewAreaID(const UClass* AreaClass) { return NativeCall<int, const UClass*>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.GetNewAreaID(UClass*)"), AreaClass); }
	void CleanUp() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.CleanUp()")); }
	void EnsureBuildCompletion() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.EnsureBuildCompletion()")); }
	bool GetClosestPointOnPoly(unsigned __int64 PolyID, const UE::Math::TVector<double>& TestPt, UE::Math::TVector<double>& PointOnPoly) { return NativeCall<bool, unsigned __int64, const UE::Math::TVector<double>&, UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.GetClosestPointOnPoly(unsigned__int64,UE::Math::TVector<double>&,UE::Math::TVector<double>&)"), PolyID, TestPt, PointOnPoly); }
	void FinishBatchQuery() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.FinishBatchQuery()")); }
	bool IsResizable() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.IsResizable()")); }
	void SetConfig(const FNavDataConfig& Src) { NativeCall<void, const FNavDataConfig&>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.SetConfig(FNavDataConfig&)"), Src); }
	dtNavMesh* GetRecastMesh() { return NativeCall<dtNavMesh*>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.GetRecastMesh()")); }
	void DestroyRecastPImpl() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.DestroyRecastPImpl()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.PostLoad()")); }
	void AttachNavMeshDataChunk(URecastNavMeshDataChunk& NavDataChunk) { NativeCall<void, URecastNavMeshDataChunk&>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.AttachNavMeshDataChunk(URecastNavMeshDataChunk&)"), NavDataChunk); }
	bool IsGeneratingLinks() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.IsGeneratingLinks()")); }
	void OnNavAreaRemoved(const UClass* NavAreaClass) { NativeCall<void, const UClass*>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.OnNavAreaRemoved(UClass*)"), NavAreaClass); }
	bool SupportsRuntimeGeneration() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.SupportsRuntimeGeneration()")); }
	bool NeedsRebuild() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.NeedsRebuild()")); }
	bool GetLinkEndPoints(unsigned __int64 LinkPolyID, UE::Math::TVector<double>& PointA, UE::Math::TVector<double>& PointB) { return NativeCall<bool, unsigned __int64, UE::Math::TVector<double>&, UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.GetLinkEndPoints(unsigned__int64,UE::Math::TVector<double>&,UE::Math::TVector<double>&)"), LinkPolyID, PointA, PointB); }
	bool SupportsStreaming() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.SupportsStreaming()")); }
	void SerializeRecastNavMesh(FArchive& Ar, FPImplRecastNavMesh*& NavMesh, int InNavMeshVersion) { NativeCall<void, FArchive&, FPImplRecastNavMesh*&, int>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.SerializeRecastNavMesh(FArchive&,FPImplRecastNavMesh*&,int)"), Ar, NavMesh, InNavMeshVersion); }
	void LoadBeforeGeneratorRebuild() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.LoadBeforeGeneratorRebuild()")); }
	bool IsUsingActiveTilesGeneration(const UNavigationSystemV1& NavSys) { return NativeCall<bool, const UNavigationSystemV1&>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.IsUsingActiveTilesGeneration(UNavigationSystemV1&)"), NavSys); }
	void RegisterGeneratedLinksProxy(FNavLinkGenerationJumpConfig& InOutNavLinkJumpConfig) { NativeCall<void, FNavLinkGenerationJumpConfig&>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.RegisterGeneratedLinksProxy(FNavLinkGenerationJumpConfig&)"), InOutNavLinkJumpConfig); }
	UPrimitiveComponent* ConstructRenderingComponent() { return NativeCall<UPrimitiveComponent*>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.ConstructRenderingComponent()")); }
	void DetachNavMeshDataChunk(URecastNavMeshDataChunk& NavDataChunk) { NativeCall<void, URecastNavMeshDataChunk&>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.DetachNavMeshDataChunk(URecastNavMeshDataChunk&)"), NavDataChunk); }
	void OnUnregistered() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.OnUnregistered()")); }
	URecastNavMeshDataChunk* GetNavigationDataChunk(const TArray<UNavigationDataChunk*, TSizedDefaultAllocator<32> >& InChunks) { return NativeCall<URecastNavMeshDataChunk*, const TArray<UNavigationDataChunk*, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.GetNavigationDataChunk(TArray<UNavigationDataChunk*,TSizedDefaultAllocator<32>>&)"), InChunks); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("ARecastNavMesh"); }
	bool IsNodeRefValid(unsigned __int64 NodeRef) { return NativeCall<bool, unsigned __int64>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.IsNodeRefValid(unsigned__int64)"), NodeRef); }
	void OnNavAreaChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.OnNavAreaChanged()")); }
	static bool IsVoxelCacheEnabled() { return NativeCall<bool>(nullptr, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.IsVoxelCacheEnabled()")); }
	void OnRegistered() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.OnRegistered()")); }
	static const FRecastQueryFilter* GetNamedFilter(ERecastNamedFilter::Type FilterType) { return NativeCall<const FRecastQueryFilter*, ERecastNamedFilter::Type>(nullptr, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.GetNamedFilter(ERecastNamedFilter::Type)"), FilterType); }
	void RequestDrawingUpdate(bool bForce) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.RequestDrawingUpdate(bool)"), bForce); }
	static bool TestPath(const FNavAgentProperties& AgentProperties, const FPathFindingQuery& Query, int* NumVisitedNodes) { return NativeCall<bool, const FNavAgentProperties&, const FPathFindingQuery&, int*>(nullptr, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.TestPath(FNavAgentProperties&,FPathFindingQuery&,int*)"), AgentProperties, Query, NumVisitedNodes); }
	void UpdateNavVersion() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.UpdateNavVersion()")); }
	bool HasValidNavmesh() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.HasValidNavmesh()")); }
	void OnStreamingNavDataAdded(ANavigationDataChunkActor& InActor) { NativeCall<void, ANavigationDataChunkActor&>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.OnStreamingNavDataAdded(ANavigationDataChunkActor&)"), InActor); }
	bool DoesNodeContainLocation(unsigned __int64 NodeRef, const UE::Math::TVector<double>& WorldSpaceLocation) { return NativeCall<bool, unsigned __int64, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.DoesNodeContainLocation(unsigned__int64,UE::Math::TVector<double>&)"), NodeRef, WorldSpaceLocation); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.BeginDestroy()")); }
	void OnStreamingNavDataRemoved(ANavigationDataChunkActor& InActor) { NativeCall<void, ANavigationDataChunkActor&>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.OnStreamingNavDataRemoved(ANavigationDataChunkActor&)"), InActor); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.Serialize(FArchive&)"), Ar); }
	void MarkEmptyTileCacheLayers(int TileX, int TileY) { NativeCall<void, int, int>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.MarkEmptyTileCacheLayers(int,int)"), TileX, TileY); }
	void FillConfig(FNavDataConfig& Dest) { NativeCall<void, FNavDataConfig&>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.FillConfig(FNavDataConfig&)"), Dest); }
	bool CheckTileIndicesInValidRange(const UE::Math::TVector<double>& Point, bool& bOutInRange) { return NativeCall<bool, const UE::Math::TVector<double>&, bool&>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.CheckTileIndicesInValidRange(UE::Math::TVector<double>&,bool&)"), Point, bOutInRange); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.PostInitProperties()")); }
	void UpdateCustomLink(const INavLinkCustomInterface* CustomLink) { NativeCall<void, const INavLinkCustomInterface*>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.UpdateCustomLink(INavLinkCustomInterface*)"), CustomLink); }
	FRecastNavMeshGenerator* CreateGeneratorInstance() { return NativeCall<FRecastNavMeshGenerator*>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.CreateGeneratorInstance()")); }
	void UpdateNavMeshDrawing() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.UpdateNavMeshDrawing()")); }
	bool GetPolyCenter(unsigned __int64 PolyID, UE::Math::TVector<double>& OutCenter) { return NativeCall<bool, unsigned __int64, UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.GetPolyCenter(unsigned__int64,UE::Math::TVector<double>&)"), PolyID, OutCenter); }
	unsigned int GetPolyAreaID(unsigned __int64 PolyID) { return NativeCall<unsigned int, unsigned __int64>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.GetPolyAreaID(unsigned__int64)"), PolyID); }
	void PostRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.PostRegisterAllComponents()")); }
	int GetMaxSupportedAreas() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.GetMaxSupportedAreas()")); }
	void LogRecastTile(const wchar_t* Caller, const FName& Prefix, const FName& OperationName, const dtNavMesh& DetourMesh, int TileX, int TileY, int LayerIndex, unsigned __int64 TileRef) { NativeCall<void, const wchar_t*, const FName&, const FName&, const dtNavMesh&, int, int, int, unsigned __int64>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.LogRecastTile(wchar_t*,FName&,FName&,dtNavMesh&,int,int,int,unsigned__int64)"), Caller, Prefix, OperationName, DetourMesh, TileX, TileY, LayerIndex, TileRef); }
	void SetMaxSimultaneousTileGenerationJobsCount(int NewJobsCountLimit) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.SetMaxSimultaneousTileGenerationJobsCount(int)"), NewJobsCountLimit); }
	void BeginBatchQuery() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.BeginBatchQuery()")); }
	void PostLoadPreRebuild() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.PostLoadPreRebuild()")); }
	void ConditionalConstructGenerator() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.ConditionalConstructGenerator()")); }
	bool IsWorldPartitionedDynamicNavmesh() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.IsWorldPartitionedDynamicNavmesh()")); }
	void ApplyWorldOffset(const UE::Math::TVector<double>& InOffset, bool bWorldShift) { NativeCall<void, const UE::Math::TVector<double>&, bool>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.ApplyWorldOffset(UE::Math::TVector<double>&,bool)"), InOffset, bWorldShift); }
	void OnStreamingLevelRemoved(ULevel* InLevel, UWorld* InWorld) { NativeCall<void, ULevel*, UWorld*>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.OnStreamingLevelRemoved(ULevel*,UWorld*)"), InLevel, InWorld); }
	void RestrictBuildingToActiveTiles(bool InRestrictBuildingToActiveTiles) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.RestrictBuildingToActiveTiles(bool)"), InRestrictBuildingToActiveTiles); }
	static bool TestHierarchicalPath(const FNavAgentProperties& AgentProperties, const FPathFindingQuery& Query, int* NumVisitedNodes) { return NativeCall<bool, const FNavAgentProperties&, const FPathFindingQuery&, int*>(nullptr, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.TestHierarchicalPath(FNavAgentProperties&,FPathFindingQuery&,int*)"), AgentProperties, Query, NumVisitedNodes); }
	void RecreateDefaultFilter() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ARecastNavMesh.RecreateDefaultFilter()")); }
};
