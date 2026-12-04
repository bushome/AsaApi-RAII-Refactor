#pragma once
#include "BulkForward.h"
#include "AVolume.h"

struct ATileStreamingVolume : public AVolume
{
public:
	ATileStreamingVolume() = delete;
	~ATileStreamingVolume() = delete;
	ATileStreamingVolume(const ATileStreamingVolume&) = delete;
	ATileStreamingVolume& operator=(const ATileStreamingVolume&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ATileStreamingVolume"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ATileStreamingVolume"); }

	TArray<FName, TSizedDefaultAllocator<32> >& StreamingLevelNamesField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ATileStreamingVolume.StreamingLevelNames")); }
	TArray<FName, TSizedDefaultAllocator<32> >& ExcludeLevelNamesField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ATileStreamingVolume.ExcludeLevelNames")); }
	BitFieldValue<bool, unsigned __int32> bDisabled() { return { this, ASAAPI_CACHED_BITFIELD("ATileStreamingVolume.bDisabled")}; }
	BitFieldValue<bool, unsigned __int32> bAllowOnlySpecifiedLevels() { return { this, ASAAPI_CACHED_BITFIELD("ATileStreamingVolume.bAllowOnlySpecifiedLevels")}; }
	BitFieldValue<bool, unsigned __int32> bForceDoNotTriggerBlockLoading() { return { this, ASAAPI_CACHED_BITFIELD("ATileStreamingVolume.bForceDoNotTriggerBlockLoading")}; }
	BitFieldValue<bool, unsigned __int32> bHideOtherLevels() { return { this, ASAAPI_CACHED_BITFIELD("ATileStreamingVolume.bHideOtherLevels")}; }
	BitFieldValue<bool, unsigned __int32> bBlockOnLoading() { return { this, ASAAPI_CACHED_BITFIELD("ATileStreamingVolume.bBlockOnLoading")}; }
	BitFieldValue<bool, unsigned __int32> bEnableUpdatesWorldComp() { return { this, ASAAPI_CACHED_BITFIELD("ATileStreamingVolume.bEnableUpdatesWorldComp")}; }
	BitFieldValue<bool, unsigned __int32> bDestroyContainedPawnsOnStartup() { return { this, ASAAPI_CACHED_BITFIELD("ATileStreamingVolume.bDestroyContainedPawnsOnStartup")}; }
	BitFieldValue<bool, unsigned __int32> bForceLevelsAsDistanceStreamingEnabled() { return { this, ASAAPI_CACHED_BITFIELD("ATileStreamingVolume.bForceLevelsAsDistanceStreamingEnabled")}; }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ATileStreamingVolume.PostLoad()")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("ATileStreamingVolume.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ATileStreamingVolume.BeginPlay()")); }
	void PostDuplicate(bool bDuplicateForPIE) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ATileStreamingVolume.PostDuplicate(bool)"), bDuplicateForPIE); }
	void PostUnregisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ATileStreamingVolume.PostUnregisterAllComponents()")); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ATileStreamingVolume.PostInitializeComponents()")); }
};
