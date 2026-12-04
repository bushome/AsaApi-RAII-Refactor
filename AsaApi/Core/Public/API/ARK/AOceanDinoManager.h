#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct AOceanDinoManager : public AActor
{
public:
	AOceanDinoManager() = delete;
	~AOceanDinoManager() = delete;
	AOceanDinoManager(const AOceanDinoManager&) = delete;
	AOceanDinoManager& operator=(const AOceanDinoManager&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AOceanDinoManager"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AOceanDinoManager"); }

	float& ViewerNumDinosGatherRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AOceanDinoManager.ViewerNumDinosGatherRadius")); }
	float& ViewerDinoSpawnRadiusMinField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AOceanDinoManager.ViewerDinoSpawnRadiusMin")); }
	float& ViewerDinoSpawnRadiusMaxField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AOceanDinoManager.ViewerDinoSpawnRadiusMax")); }
	float& ViewerDinoSpawnViewOffsetMinField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AOceanDinoManager.ViewerDinoSpawnViewOffsetMin")); }
	float& ViewerDinoSpawnViewOffsetMaxField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AOceanDinoManager.ViewerDinoSpawnViewOffsetMax")); }
	int& MaxValidSpawnPointAttemptsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AOceanDinoManager.MaxValidSpawnPointAttempts")); }
	int& MaxNumViewersToUpdatePerFrameField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AOceanDinoManager.MaxNumViewersToUpdatePerFrame")); }
	float& ViewerNumDinosTargetMinPlayersField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AOceanDinoManager.ViewerNumDinosTargetMinPlayers")); }
	float& ViewerNumDinosTargetMaxPlayersField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AOceanDinoManager.ViewerNumDinosTargetMaxPlayers")); }
	float& RaftMinViewerSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AOceanDinoManager.RaftMinViewerSpeed")); }
	float& NumDinosMinPlayersField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AOceanDinoManager.NumDinosMinPlayers")); }
	float& NumDinosMaxPlayersField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AOceanDinoManager.NumDinosMaxPlayers")); }
	TArray<FName, TSizedDefaultAllocator<32> >& OceanVolumeTagsField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AOceanDinoManager.OceanVolumeTags")); }
	TArray<FString, TSizedDefaultAllocator<32> >& BiomeZoneNamesToIncludeField() { return *GetNativePointerField<TArray<FString, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AOceanDinoManager.BiomeZoneNamesToInclude")); }
	TArray<FString, TSizedDefaultAllocator<32> >& BiomeZoneNamesToExcludeField() { return *GetNativePointerField<TArray<FString, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AOceanDinoManager.BiomeZoneNamesToExclude")); }
	float& NPCLerpToMaxRandomBaseLevelField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AOceanDinoManager.NPCLerpToMaxRandomBaseLevel")); }
	float& NPCLevelMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AOceanDinoManager.NPCLevelMultiplier")); }
	int& ForceOverrideNPCBaseLevelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AOceanDinoManager.ForceOverrideNPCBaseLevel")); }
	float& MinimumDistanceFromIslandForCreaturesField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AOceanDinoManager.MinimumDistanceFromIslandForCreatures")); }
	float& MinViewerDeltaDistanceToRefreshOceanSpawnsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AOceanDinoManager.MinViewerDeltaDistanceToRefreshOceanSpawns")); }
	BitFieldValue<bool, unsigned char> bEnabled() { return { this, ASAAPI_CACHED_BITFIELD("AOceanDinoManager.bEnabled")}; }
	BitFieldValue<bool, unsigned char> bForceInEditor() { return { this, ASAAPI_CACHED_BITFIELD("AOceanDinoManager.bForceInEditor")}; }
	BitFieldValue<bool, unsigned char> bIgnoreNPCRandomClassReplacements() { return { this, ASAAPI_CACHED_BITFIELD("AOceanDinoManager.bIgnoreNPCRandomClassReplacements")}; }
	BitFieldValue<bool, unsigned char> bEnableDebug() { return { this, ASAAPI_CACHED_BITFIELD("AOceanDinoManager.bEnableDebug")}; }
	void UpdateOceanDinosForViewer(APrimalCharacter* ForViewer, int NumDinosTarget) { NativeCall<void, APrimalCharacter*, int>(this, ASAAPI_CACHED_FUNCTION("AOceanDinoManager.UpdateOceanDinosForViewer(APrimalCharacter*,int)"), ForViewer, NumDinosTarget); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AOceanDinoManager.BeginPlay()")); }
	APrimalDinoCharacter* GetDinoToUseForOcean(APrimalCharacter* ForViewer, const UE::Math::TVector<double>& AtLocation, const FOceanDinoSpawnEntry& forSpawnEntry) { return NativeCall<APrimalDinoCharacter*, APrimalCharacter*, const UE::Math::TVector<double>&, const FOceanDinoSpawnEntry&>(this, ASAAPI_CACHED_FUNCTION("AOceanDinoManager.GetDinoToUseForOcean(APrimalCharacter*,UE::Math::TVector<double>&,FOceanDinoSpawnEntry&)"), ForViewer, AtLocation, forSpawnEntry); }
	UE::Math::TVector<double>* GetOceanDinoSpawnPointAroundViewer(UE::Math::TVector<double>* result, APrimalCharacter* ForViewer, const FOceanDinoSpawnEntry& forSpawnEntry) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, APrimalCharacter*, const FOceanDinoSpawnEntry&>(this, ASAAPI_CACHED_FUNCTION("AOceanDinoManager.GetOceanDinoSpawnPointAroundViewer(APrimalCharacter*,FOceanDinoSpawnEntry&)"), result, ForViewer, forSpawnEntry); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AOceanDinoManager.Tick(float)"), DeltaSeconds); }
};
