#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct ANavigationData : public AActor
{
public:
	ANavigationData() = delete;
	~ANavigationData() = delete;
	ANavigationData(const ANavigationData&) = delete;
	ANavigationData& operator=(const ANavigationData&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ANavigationData"); }

	FNavDataConfig& NavDataConfigField() { return *GetNativePointerField<FNavDataConfig*>(this, ASAAPI_CACHED_FIELD("ANavigationData.NavDataConfig")); }
	ERuntimeGenerationType& RuntimeGenerationField() { return *GetNativePointerField<ERuntimeGenerationType*>(this, ASAAPI_CACHED_FIELD("ANavigationData.RuntimeGeneration")); }
	float& ObservedPathsTickIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ANavigationData.ObservedPathsTickInterval")); }
	unsigned int& DataVersionField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("ANavigationData.DataVersion")); }
	float& NextObservedPathsTickInSecondsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ANavigationData.NextObservedPathsTickInSeconds")); }
	unsigned short& NavDataUniqueIDField() { return *GetNativePointerField<unsigned short*>(this, ASAAPI_CACHED_FIELD("ANavigationData.NavDataUniqueID")); }
	FNavAgentProperties& NavAgentPropertiesField() { return *GetNativePointerField<FNavAgentProperties*>(this, ASAAPI_CACHED_FIELD("ANavigationData.NavAgentProperties")); }
	BitFieldValue<bool, unsigned __int32> bEnableDrawing() { return { this, ASAAPI_CACHED_BITFIELD("ANavigationData.bEnableDrawing")}; }
	BitFieldValue<bool, unsigned __int32> bForceRebuildOnLoad() { return { this, ASAAPI_CACHED_BITFIELD("ANavigationData.bForceRebuildOnLoad")}; }
	BitFieldValue<bool, unsigned __int32> bAutoDestroyWhenNoNavigation() { return { this, ASAAPI_CACHED_BITFIELD("ANavigationData.bAutoDestroyWhenNoNavigation")}; }
	BitFieldValue<bool, unsigned __int32> bCanBeMainNavData() { return { this, ASAAPI_CACHED_BITFIELD("ANavigationData.bCanBeMainNavData")}; }
	BitFieldValue<bool, unsigned __int32> bCanSpawnOnRebuild() { return { this, ASAAPI_CACHED_BITFIELD("ANavigationData.bCanSpawnOnRebuild")}; }
	BitFieldValue<bool, unsigned __int32> bRebuildAtRuntime_DEPRECATED() { return { this, ASAAPI_CACHED_BITFIELD("ANavigationData.bRebuildAtRuntime_DEPRECATED")}; }
	BitFieldValue<bool, unsigned __int32> bRequiresInitialRebuild() { return { this, ASAAPI_CACHED_BITFIELD("ANavigationData.bRequiresInitialRebuild")}; }
	BitFieldValue<bool, unsigned __int32> bRegistered() { return { this, ASAAPI_CACHED_BITFIELD("ANavigationData.bRegistered")}; }
	BitFieldValue<bool, unsigned __int32> bSupportsDefaultAgent() { return { this, ASAAPI_CACHED_BITFIELD("ANavigationData.bSupportsDefaultAgent")}; }
	BitFieldValue<bool, unsigned __int32> bRebuildingSuspended() { return { this, ASAAPI_CACHED_BITFIELD("ANavigationData.bRebuildingSuspended")}; }
	BitFieldValue<bool, unsigned __int32> bReachedSuspendedAreasMaxCount() { return { this, ASAAPI_CACHED_BITFIELD("ANavigationData.bReachedSuspendedAreasMaxCount")}; }
	void CleanUpAndMarkPendingKill() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.CleanUpAndMarkPendingKill()")); }
	int GetNumSuspendedDirtyAreas() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.GetNumSuspendedDirtyAreas()")); }
	void OnStreamingLevelAdded(ULevel* InLevel, UWorld* InWorld) { NativeCall<void, ULevel*, UWorld*>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.OnStreamingLevelAdded(ULevel*,UWorld*)"), InLevel, InWorld); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.Destroyed()")); }
	void UpdateCustomLink(const INavLinkCustomInterface* CustomLink) { NativeCall<void, const INavLinkCustomInterface*>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.UpdateCustomLink(INavLinkCustomInterface*)"), CustomLink); }
	bool DoesSupportAgent(const FNavAgentProperties& AgentProps) { return NativeCall<bool, const FNavAgentProperties&>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.DoesSupportAgent(FNavAgentProperties&)"), AgentProps); }
	void CleanUp() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.CleanUp()")); }
	void OnRegistered() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.OnRegistered()")); }
	void TickActor(float DeltaTime, ELevelTick TickType, FActorTickFunction& ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorTickFunction&>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.TickActor(float,ELevelTick,FActorTickFunction&)"), DeltaTime, TickType, ThisTickFunction); }
	void LoadBeforeGeneratorRebuild() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.LoadBeforeGeneratorRebuild()")); }
	void OnNavigationBoundsChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.OnNavigationBoundsChanged()")); }
	void OnNavAreaRemoved(const UClass* NavAreaClass) { NativeCall<void, const UClass*>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.OnNavAreaRemoved(UClass*)"), NavAreaClass); }
	void RebuildAll() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.RebuildAll()")); }
	double GetWorldTimeStamp() { return NativeCall<double>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.GetWorldTimeStamp()")); }
	void SetSupportsDefaultAgent(bool bIsDefault) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.SetSupportsDefaultAgent(bool)"), bIsDefault); }
	void SetConfig(const FNavDataConfig& Src) { NativeCall<void, const FNavDataConfig&>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.SetConfig(FNavDataConfig&)"), Src); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.PostInitProperties()")); }
	bool SupportsRuntimeGeneration() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.SupportsRuntimeGeneration()")); }
	bool NeedsRebuild() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.NeedsRebuild()")); }
	void ConditionalConstructGenerator() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.ConditionalConstructGenerator()")); }
	void CancelBuild() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.CancelBuild()")); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.PostInitializeComponents()")); }
	void FillConfig(FNavDataConfig& Dest) { NativeCall<void, FNavDataConfig&>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.FillConfig(FNavDataConfig&)"), Dest); }
	UPrimitiveComponent* ConstructRenderingComponent() { return NativeCall<UPrimitiveComponent*>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.ConstructRenderingComponent()")); }
	void OnStreamingNavDataRemoved(ANavigationDataChunkActor& InActor) { NativeCall<void, ANavigationDataChunkActor&>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.OnStreamingNavDataRemoved(ANavigationDataChunkActor&)"), InActor); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.PostLoad()")); }
	void TickAsyncBuild(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.TickAsyncBuild(float)"), DeltaSeconds); }
	void OnStreamingLevelRemoved(ULevel* InLevel, UWorld* InWorld) { NativeCall<void, ULevel*, UWorld*>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.OnStreamingLevelRemoved(ULevel*,UWorld*)"), InLevel, InWorld); }
	const UClass* GetAreaClass(int AreaID) { return NativeCall<const UClass*, int>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.GetAreaClass(int)"), AreaID); }
	void SetRebuildingSuspended(bool bNewSuspend) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.SetRebuildingSuspended(bool)"), bNewSuspend); }
	unsigned int LogMemUsed() { return NativeCall<unsigned int>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.LogMemUsed()")); }
	void EnsureBuildCompletion() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.EnsureBuildCompletion()")); }
	void OnNavAreaAdded(const UClass* NavAreaClass, int AgentIndex) { NativeCall<void, const UClass*, int>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.OnNavAreaAdded(UClass*,int)"), NavAreaClass, AgentIndex); }
	void OnStreamingNavDataAdded(ANavigationDataChunkActor& InActor) { NativeCall<void, ANavigationDataChunkActor&>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.OnStreamingNavDataAdded(ANavigationDataChunkActor&)"), InActor); }
	bool DoesNodeContainLocation(unsigned __int64 NodeRef, const UE::Math::TVector<double>& WorldSpaceLocation) { return NativeCall<bool, unsigned __int64, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.DoesNodeContainLocation(unsigned__int64,UE::Math::TVector<double>&)"), NodeRef, WorldSpaceLocation); }
	void FinishBatchQuery() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.FinishBatchQuery()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("ANavigationData"); }
	int GetNewAreaID(const UClass* AreaClass) { return NativeCall<int, const UClass*>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.GetNewAreaID(UClass*)"), AreaClass); }
	void UnregisterAndCleanUp() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.UnregisterAndCleanUp()")); }
	void BeginBatchQuery() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.BeginBatchQuery()")); }
	void OnUnregistered() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.OnUnregistered()")); }
	void RestrictBuildingToActiveTiles(bool InRestrictBuildingToActiveTiles) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.RestrictBuildingToActiveTiles(bool)"), InRestrictBuildingToActiveTiles); }
	void OnNavAreaChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.OnNavAreaChanged()")); }
	void RequestRegistration() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.RequestRegistration()")); }
	bool SupportsStreaming() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.SupportsStreaming()")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	bool IsRebuildingSuspended() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.IsRebuildingSuspended()")); }
	void PostLoadPreRebuild() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.PostLoadPreRebuild()")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("ANavigationData._getUObject()")); }
	void ApplyWorldOffset(const UE::Math::TVector<double>& InOffset, bool bWorldShift) { NativeCall<void, const UE::Math::TVector<double>&, bool>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.ApplyWorldOffset(UE::Math::TVector<double>&,bool)"), InOffset, bWorldShift); }
	int GetMaxSupportedAreas() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.GetMaxSupportedAreas()")); }
	int GetAreaID(const UClass* AreaClass) { return NativeCall<int, const UClass*>(this, ASAAPI_CACHED_FUNCTION("ANavigationData.GetAreaID(UClass*)"), AreaClass); }
};
