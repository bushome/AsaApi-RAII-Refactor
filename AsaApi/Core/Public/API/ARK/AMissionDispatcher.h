#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "APrimalStructureItemContainer.h"

struct AMissionDispatcher : APrimalStructureItemContainer
{
public:
	AMissionDispatcher() = delete;
	~AMissionDispatcher() = delete;
	AMissionDispatcher(const AMissionDispatcher&) = delete;
	AMissionDispatcher& operator=(const AMissionDispatcher&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AMissionDispatcher"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AMissionDispatcher"); }

	int& AutoStartMissionTypesIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AMissionDispatcher.AutoStartMissionTypesIndex")); }
	float& MaxDistanceAllowToStartMissionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AMissionDispatcher.MaxDistanceAllowToStartMission")); }

	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMissionDispatcher.PostInitializeComponents()")); }
	void MultiActivateMissionActors() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMissionDispatcher.MultiActivateMissionActors()")); }
	UObject* GetObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("AMissionDispatcher.GetObject()")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AMissionDispatcher.Tick(float)"), DeltaSeconds); }
	void MultiDeactivateMissionActors_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMissionDispatcher.MultiDeactivateMissionActors_Implementation()")); }
	void MultiSetParticleSystemActive(bool bIsActive) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AMissionDispatcher.MultiSetParticleSystemActive(bool)"), bIsActive); }
	void BPOnRunningMissionDeactivated(AMissionType* Mission) { NativeCall<void, AMissionType*>(this, ASAAPI_CACHED_FUNCTION("AMissionDispatcher.BPOnRunningMissionDeactivated(AMissionType*)"), Mission); }
	void ActivateMissionActors(bool bIsActive) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AMissionDispatcher.ActivateMissionActors(bool)"), bIsActive); }
	void GenerateFallbackSeeds() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMissionDispatcher.GenerateFallbackSeeds()")); }
	void ClientMultiUse(APlayerController* ForPC, int UseIndex, int hitBodyIndex) { NativeCall<void, APlayerController*, int, int>(this, ASAAPI_CACHED_FUNCTION("AMissionDispatcher.ClientMultiUse(APlayerController*,int,int)"), ForPC, UseIndex, hitBodyIndex); }
	void MultiSetParticleSystemActive_Implementation(bool bIsActive) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AMissionDispatcher.MultiSetParticleSystemActive_Implementation(bool)"), bIsActive); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMissionDispatcher.Destroyed()")); }
	void BPActivateMissionActors() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMissionDispatcher.BPActivateMissionActors()")); }
	void MultiActivateMissionActors_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMissionDispatcher.MultiActivateMissionActors_Implementation()")); }
	void BPOnMissionStarted(AMissionType* NewMission, AShooterCharacter* StartingCharacter) { NativeCall<void, AMissionType*, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("AMissionDispatcher.BPOnMissionStarted(AMissionType*,AShooterCharacter*)"), NewMission, StartingCharacter); }
	bool TryMultiUse(APlayerController* ForPC, int UseIndex, int hitBodyIndex) { return NativeCall<bool, APlayerController*, int, int>(this, ASAAPI_CACHED_FUNCTION("AMissionDispatcher.TryMultiUse(APlayerController*,int,int)"), ForPC, UseIndex, hitBodyIndex); }
	void OnRunningMissionDeactivated(AMissionType* Mission) { NativeCall<void, AMissionType*>(this, ASAAPI_CACHED_FUNCTION("AMissionDispatcher.OnRunningMissionDeactivated(AMissionType*)"), Mission); }
	void BPDeactivateMissionActors() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMissionDispatcher.BPDeactivateMissionActors()")); }
	void MultiDeactivateMissionActors() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMissionDispatcher.MultiDeactivateMissionActors()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AMissionDispatcher.BeginPlay()")); }

	BitFieldValue<bool, unsigned __int32> bAllowConcurrentMissions() { return { this, ASAAPI_CACHED_BITFIELD("AMissionDispatcher.bAllowConcurrentMissions")}; }
	BitFieldValue<bool, unsigned __int32> bAllowJoinMissionInProgress() { return { this, ASAAPI_CACHED_BITFIELD("AMissionDispatcher.bAllowJoinMissionInProgress")}; }
	BitFieldValue<bool, unsigned __int32> bForceStartMission() { return { this, ASAAPI_CACHED_BITFIELD("AMissionDispatcher.bForceStartMission")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPCanSpawnMission() { return { this, ASAAPI_CACHED_BITFIELD("AMissionDispatcher.bUseBPCanSpawnMission")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPGetMissionStartLocation() { return { this, ASAAPI_CACHED_BITFIELD("AMissionDispatcher.bUseBPGetMissionStartLocation")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPOnMissionStarted() { return { this, ASAAPI_CACHED_BITFIELD("AMissionDispatcher.bUseBPOnMissionStarted")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPActivateMissionActors() { return { this, ASAAPI_CACHED_BITFIELD("AMissionDispatcher.bUseBPActivateMissionActors")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPDeactivateMissionActors() { return { this, ASAAPI_CACHED_BITFIELD("AMissionDispatcher.bUseBPDeactivateMissionActors")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPOnRunningMissionDeactivated() { return { this, ASAAPI_CACHED_BITFIELD("AMissionDispatcher.bUseBPOnRunningMissionDeactivated")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPOverrideMultiUseMissionList() { return { this, ASAAPI_CACHED_BITFIELD("AMissionDispatcher.bUseBPOverrideMultiUseMissionList")}; }
	BitFieldValue<bool, unsigned __int32> bParticleSystemActiveOnlyWhenMissionNotRunning() { return { this, ASAAPI_CACHED_BITFIELD("AMissionDispatcher.bParticleSystemActiveOnlyWhenMissionNotRunning")}; }
	BitFieldValue<bool, unsigned __int32> bUseMissionMetaTags() { return { this, ASAAPI_CACHED_BITFIELD("AMissionDispatcher.bUseMissionMetaTags")}; }

	UStaticMeshComponent*& StaticMeshComponentField() { return *GetNativePointerField<UStaticMeshComponent**>(this, ASAAPI_CACHED_FIELD("AMissionDispatcher.StaticMeshComponent")); }
	UParticleSystemComponent*& ParticleSystemComponentField() { return *GetNativePointerField<UParticleSystemComponent**>(this, ASAAPI_CACHED_FIELD("AMissionDispatcher.ParticleSystemComponent")); }
	UPrimalInventoryComponent*& TheInventoryComponentField() { return *GetNativePointerField<UPrimalInventoryComponent**>(this, ASAAPI_CACHED_FIELD("AMissionDispatcher.TheInventoryComponent")); }
	AMissionType*& RunningMissionField() { return *GetNativePointerField<AMissionType**>(this, ASAAPI_CACHED_FIELD("AMissionDispatcher.RunningMission")); }
	AMissionType*& MultiUseSelectedMissionCDOField() { return *GetNativePointerField<AMissionType**>(this, ASAAPI_CACHED_FIELD("AMissionDispatcher.MultiUseSelectedMissionCDO")); }

	TArray<AActor*, TSizedDefaultAllocator<32> >& MissionActorsField() { return *GetNativePointerField<TArray<AActor*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AMissionDispatcher.MissionActors")); }
	TEnumAsByte<EMissionDispatcherTriggerMode::Type>& MissionDispatcherTriggerModeField() { return *GetNativePointerField<TEnumAsByte<EMissionDispatcherTriggerMode::Type>*>(this, ASAAPI_CACHED_FIELD("AMissionDispatcher.MissionDispatcherTriggerMode")); }
	TArray<FName, TSizedDefaultAllocator<32> >& AdditionalMissionTriggerKeysField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AMissionDispatcher.AdditionalMissionTriggerKeys")); }
	void DrawMultiUseTooltip(AShooterHUD* HUD, const FMultiUseEntry& selectedMultiUseEntry) { NativeCall<void, AShooterHUD*, const FMultiUseEntry&>(this, ASAAPI_CACHED_FUNCTION("AMissionDispatcher.DrawMultiUseTooltip(AShooterHUD*,FMultiUseEntry&)"), HUD, selectedMultiUseEntry); }
	bool GetMultiUseCenterText(APlayerController* ForPC, int UseIndex, FString& OutCenterText, FLinearColor& OutCenterTextColor) { return NativeCall<bool, APlayerController*, int, FString&, FLinearColor&>(this, ASAAPI_CACHED_FUNCTION("AMissionDispatcher.GetMultiUseCenterText(APlayerController*,int,FString&,FLinearColor&)"), ForPC, UseIndex, OutCenterText, OutCenterTextColor); }
	FString* GetMissionDurationString(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("AMissionDispatcher.GetMissionDurationString()"), result); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("AMissionDispatcher.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("AMissionDispatcher.Serialize(FArchive&)"), Ar); }
};
