#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class ULevelStreaming : public UObject
{
public:
	ULevelStreaming() = delete;
	~ULevelStreaming() = delete;
	ULevelStreaming(const ULevelStreaming&) = delete;
	ULevelStreaming& operator=(const ULevelStreaming&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ULevelStreaming"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ULevelStreaming"); }
	int& StreamingPriorityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULevelStreaming.StreamingPriority")); }
	FName& PackageNameToLoadField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("ULevelStreaming.PackageNameToLoad")); }
	TArray<FName, TSizedDefaultAllocator<32> >& LODPackageNamesField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ULevelStreaming.LODPackageNames")); }
	TArray<FName, TSizedDefaultAllocator<32> >& LODPackageNamesToLoadField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ULevelStreaming.LODPackageNamesToLoad")); }
	bool& bClientOnlyVisibleField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ULevelStreaming.bClientOnlyVisible")); }
	int& LevelLODIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULevelStreaming.LevelLODIndex")); }
	FPackagePath& LastAsyncLoadPackagePathField() { return *GetNativePointerField<FPackagePath*>(this, ASAAPI_CACHED_FIELD("ULevelStreaming.LastAsyncLoadPackagePath")); }
	TArray<int, TSizedDefaultAllocator<32> >& AsyncRequestIDsField() { return *GetNativePointerField<TArray<int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ULevelStreaming.AsyncRequestIDs")); }
	FLinearColor& LevelColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("ULevelStreaming.LevelColor")); }
	float& MinTimeBetweenVolumeUnloadRequestsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULevelStreaming.MinTimeBetweenVolumeUnloadRequests")); }
	double& LastVolumeUnloadRequestTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("ULevelStreaming.LastVolumeUnloadRequestTime")); }
	FLevelStreamingLoadedStatus& OnLevelLoadedField() { return *GetNativePointerField<FLevelStreamingLoadedStatus*>(this, ASAAPI_CACHED_FIELD("ULevelStreaming.OnLevelLoaded")); }
	FLevelStreamingLoadedStatus& OnLevelUnloadedField() { return *GetNativePointerField<FLevelStreamingLoadedStatus*>(this, ASAAPI_CACHED_FIELD("ULevelStreaming.OnLevelUnloaded")); }
	FLevelStreamingVisibilityStatus& OnLevelShownField() { return *GetNativePointerField<FLevelStreamingVisibilityStatus*>(this, ASAAPI_CACHED_FIELD("ULevelStreaming.OnLevelShown")); }
	FLevelStreamingVisibilityStatus& OnLevelHiddenField() { return *GetNativePointerField<FLevelStreamingVisibilityStatus*>(this, ASAAPI_CACHED_FIELD("ULevelStreaming.OnLevelHidden")); }
	bool& bEnableTileStreamingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ULevelStreaming.bEnableTileStreaming")); }
	FName& CachedWorldAssetPackageFNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("ULevelStreaming.CachedWorldAssetPackageFName")); }
	FName& CachedLoadedLevelPackageNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("ULevelStreaming.CachedLoadedLevelPackageName")); }
	FNetLevelVisibilityState& NetVisibilityStateField() { return *GetNativePointerField<FNetLevelVisibilityState*>(this, ASAAPI_CACHED_FIELD("ULevelStreaming.NetVisibilityState")); }
	bool& bHasHadMapActorsDestroyedByActorChannelField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ULevelStreaming.bHasHadMapActorsDestroyedByActorChannel")); }
	BitFieldValue<bool, unsigned __int32> bLevelStreamingVisibilityOnly() { return { this, ASAAPI_CACHED_BITFIELD("ULevelStreaming.bLevelStreamingVisibilityOnly")}; }
	BitFieldValue<bool, unsigned __int32> bLevelStreamingDesiredVisibility() { return { this, ASAAPI_CACHED_BITFIELD("ULevelStreaming.bLevelStreamingDesiredVisibility")}; }
	BitFieldValue<bool, unsigned __int32> bHasLoadRequestPending() { return { this, ASAAPI_CACHED_BITFIELD("ULevelStreaming.bHasLoadRequestPending")}; }
	BitFieldValue<bool, unsigned char> bIsRequestingUnloadAndRemoval() { return { this, ASAAPI_CACHED_BITFIELD("ULevelStreaming.bIsRequestingUnloadAndRemoval")}; }
	BitFieldValue<bool, unsigned char> bHasCachedWorldAssetPackageFName() { return { this, ASAAPI_CACHED_BITFIELD("ULevelStreaming.bHasCachedWorldAssetPackageFName")}; }
	BitFieldValue<bool, unsigned char> bHasCachedLoadedLevelPackageName() { return { this, ASAAPI_CACHED_BITFIELD("ULevelStreaming.bHasCachedLoadedLevelPackageName")}; }
	BitFieldValue<bool, unsigned char> bShouldBeVisible() { return { this, ASAAPI_CACHED_BITFIELD("ULevelStreaming.bShouldBeVisible")}; }
	BitFieldValue<bool, unsigned char> bShouldBeLoaded() { return { this, ASAAPI_CACHED_BITFIELD("ULevelStreaming.bShouldBeLoaded")}; }
	BitFieldValue<bool, unsigned char> bSkipClientUseMakingInvisibleTransactionRequest() { return { this, ASAAPI_CACHED_BITFIELD("ULevelStreaming.bSkipClientUseMakingInvisibleTransactionRequest")}; }
	BitFieldValue<bool, unsigned char> bSkipClientUseMakingVisibleTransactionRequest() { return { this, ASAAPI_CACHED_BITFIELD("ULevelStreaming.bSkipClientUseMakingVisibleTransactionRequest")}; }
	BitFieldValue<bool, unsigned char> bLocked() { return { this, ASAAPI_CACHED_BITFIELD("ULevelStreaming.bLocked")}; }
	BitFieldValue<bool, unsigned char> bIsStatic() { return { this, ASAAPI_CACHED_BITFIELD("ULevelStreaming.bIsStatic")}; }
	BitFieldValue<bool, unsigned char> bShouldBlockOnLoad() { return { this, ASAAPI_CACHED_BITFIELD("ULevelStreaming.bShouldBlockOnLoad")}; }
	BitFieldValue<bool, unsigned char> bShouldBlockOnUnload() { return { this, ASAAPI_CACHED_BITFIELD("ULevelStreaming.bShouldBlockOnUnload")}; }
	BitFieldValue<bool, unsigned char> bDisableDistanceStreaming() { return { this, ASAAPI_CACHED_BITFIELD("ULevelStreaming.bDisableDistanceStreaming")}; }
	BitFieldValue<bool, unsigned char> bDrawOnLevelStatusMap() { return { this, ASAAPI_CACHED_BITFIELD("ULevelStreaming.bDrawOnLevelStatusMap")}; }
	BitFieldValue<bool, unsigned char> bGarbageCollectionClusteringEnabled() { return { this, ASAAPI_CACHED_BITFIELD("ULevelStreaming.bGarbageCollectionClusteringEnabled")}; }
	bool ShouldRequireFullVisibilityToRender() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.ShouldRequireFullVisibilityToRender()")); }
	ULevelStreaming* CreateInstance(const FString& InstanceUniqueName) { return NativeCall<ULevelStreaming*, const FString&>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.CreateInstance(FString&)"), InstanceUniqueName); }
	const IWorldPartitionCell* GetWorldPartitionCell() { return NativeCall<const IWorldPartitionCell*>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.GetWorldPartitionCell()")); }
	bool ShouldClientUseMakingInvisibleTransactionRequest() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.ShouldClientUseMakingInvisibleTransactionRequest()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.Serialize(FArchive&)"), Ar); }
	void SetLevelVisibility(bool bVisible, bool bIsLowMemory) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.SetLevelVisibility(bool,bool)"), bVisible, bIsLowMemory); }
	static bool AllowIncrementalRemovalWhilePendingVisibility() { return NativeCall<bool>(nullptr, ASAAPI_CACHED_FUNCTION("ULevelStreaming.AllowIncrementalRemovalWhilePendingVisibility()")); }
	static bool DefaultAllowClientUseMakingInvisibleTransactionRequests() { return NativeCall<bool>(nullptr, ASAAPI_CACHED_FUNCTION("ULevelStreaming.DefaultAllowClientUseMakingInvisibleTransactionRequests()")); }
	bool CanReplicateStreamingStatus() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.CanReplicateStreamingStatus()")); }
	bool RequestVisibilityChange(bool bVisible) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.RequestVisibilityChange(bool)"), bVisible); }
	bool UpdateTargetState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.UpdateTargetState()")); }
	void SetPriorityOverride(int PriorityOverride) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.SetPriorityOverride(int)"), PriorityOverride); }
	void DiscardPendingUnloadLevel(UWorld* PersistentWorld) { NativeCall<void, UWorld*>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.DiscardPendingUnloadLevel(UWorld*)"), PersistentWorld); }
	static void BroadcastLevelVisibleStatus(UWorld* PersistentWorld, FName LevelPackageName, bool bVisible) { NativeCall<void, UWorld*, FName, bool>(nullptr, ASAAPI_CACHED_FUNCTION("ULevelStreaming.BroadcastLevelVisibleStatus(UWorld*,FName,bool)"), PersistentWorld, LevelPackageName, bVisible); }
	void SetIsRequestingUnloadAndRemoval(bool bInIsRequestingUnloadAndRemoval) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.SetIsRequestingUnloadAndRemoval(bool)"), bInIsRequestingUnloadAndRemoval); }
	FName GetWorldAssetPackageFName() { using AsaReturnType = FName; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.GetWorldAssetPackageFName()"), AsaReturnPointer); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	static ULevelStreaming* FindStreamingLevel(const ULevel* Level) { return NativeCall<ULevelStreaming*, const ULevel*>(nullptr, ASAAPI_CACHED_FUNCTION("ULevelStreaming.FindStreamingLevel(ULevel*)"), Level); }
	void SetWorldAssetByPackageName(FName InPackageName) { NativeCall<void, FName>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.SetWorldAssetByPackageName(FName)"), InPackageName); }
	FString* GetWorldAssetPackageName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.GetWorldAssetPackageName()"), result); }
	ALevelScriptActor* GetLevelScriptActor() { return NativeCall<ALevelScriptActor*>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.GetLevelScriptActor()")); }
	void ResetPriorityOverride() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.ResetPriorityOverride()")); }
	bool ShouldClientUseMakingVisibleTransactionRequest() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.ShouldClientUseMakingVisibleTransactionRequest()")); }
	bool IsDesiredLevelLoaded() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.IsDesiredLevelLoaded()")); }
	bool IsLevelVisible() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.IsLevelVisible()")); }
	void OnLevelLoadedChanged(ULevel* Level) { NativeCall<void, ULevel*>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.OnLevelLoadedChanged(ULevel*)"), Level); }
	static bool ShouldServerUseMakingVisibleTransactionRequest() { return NativeCall<bool>(nullptr, ASAAPI_CACHED_FUNCTION("ULevelStreaming.ShouldServerUseMakingVisibleTransactionRequest()")); }
	static bool DefaultAllowClientUseMakingVisibleTransactionRequests() { return NativeCall<bool>(nullptr, ASAAPI_CACHED_FUNCTION("ULevelStreaming.DefaultAllowClientUseMakingVisibleTransactionRequests()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.PostLoad()")); }
	void SetShouldBeLoaded(bool bInShouldBeLoaded) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.SetShouldBeLoaded(bool)"), bInShouldBeLoaded); }
	void OnLevelRemoved() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.OnLevelRemoved()")); }
	void SetShouldBeVisible(bool bInShouldBeVisible) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.SetShouldBeVisible(bool)"), bInShouldBeVisible); }
	void BeginClientNetVisibilityRequest(bool bInShouldBeVisible) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.BeginClientNetVisibilityRequest(bool)"), bInShouldBeVisible); }
	void PrepareLoadedLevel(ULevel* InLevel, UPackage* InLevelPackage, int InPIEInstanceID) { NativeCall<void, ULevel*, UPackage*, int>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.PrepareLoadedLevel(ULevel*,UPackage*,int)"), InLevel, InLevelPackage, InPIEInstanceID); }
	bool IsStreamingStatePending() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.IsStreamingStatePending()")); }
	bool ShouldBeAlwaysLoaded() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.ShouldBeAlwaysLoaded()")); }
	static void RemoveLevelAnnotation(const ULevel* Level) { NativeCall<void, const ULevel*>(nullptr, ASAAPI_CACHED_FUNCTION("ULevelStreaming.RemoveLevelAnnotation(ULevel*)"), Level); }
	static bool ShouldReuseUnloadedButStillAroundLevels(const ULevel* InLevel) { return NativeCall<bool, const ULevel*>(nullptr, ASAAPI_CACHED_FUNCTION("ULevelStreaming.ShouldReuseUnloadedButStillAroundLevels(ULevel*)"), InLevel); }
	void SetLoadedLevel(ULevel* Level) { NativeCall<void, ULevel*>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.SetLoadedLevel(ULevel*)"), Level); }
	bool ShouldBeVisible() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.ShouldBeVisible()")); }
	void OnLevelAdded() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.OnLevelAdded()")); }
	UWorld* GetStreamingWorld() { return NativeCall<UWorld*>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.GetStreamingWorld()")); }
	bool ShouldBeLoaded() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.ShouldBeLoaded()")); }
	UWorld* GetWorld() { return NativeCall<UWorld*>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.GetWorld()")); }
	void RenameForPIE(int PIEInstanceID, bool bKeepWorldAssetName) { NativeCall<void, int, bool>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.RenameForPIE(int,bool)"), PIEInstanceID, bKeepWorldAssetName); }
	bool ShouldBlockOnUnload() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.ShouldBlockOnUnload()")); }
	void SetLevelLODIndex(int LODIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("ULevelStreaming.SetLevelLODIndex(int)"), LODIndex); }
};
