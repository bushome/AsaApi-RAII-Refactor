#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct AWorldPartitionHLOD : public AActor
{
public:
	AWorldPartitionHLOD() = delete;
	~AWorldPartitionHLOD() = delete;
	AWorldPartitionHLOD(const AWorldPartitionHLOD&) = delete;
	AWorldPartitionHLOD& operator=(const AWorldPartitionHLOD&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AWorldPartitionHLOD"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AWorldPartitionHLOD"); }

	unsigned int& LODLevelField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AWorldPartitionHLOD.LODLevel")); }
	bool& bRequireWarmupField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AWorldPartitionHLOD.bRequireWarmup")); }
	bool& bDisableLumenCardsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AWorldPartitionHLOD.bDisableLumenCards")); }
	bool& bDisableIfPlatformAllowsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AWorldPartitionHLOD.bDisableIfPlatformAllows")); }
	FGuid& SourceCellGuidField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("AWorldPartitionHLOD.SourceCellGuid")); }
	FGuid& StandaloneHLODGuidField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("AWorldPartitionHLOD.StandaloneHLODGuid")); }
	bool SupportsIncrementalPreUnregisterComponents() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLOD.SupportsIncrementalPreUnregisterComponents()")); }
	void SetVisibility(bool bInVisible) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLOD.SetVisibility(bool)"), bInVisible); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLOD.Serialize(FArchive&)"), Ar); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLOD.BeginDestroy()")); }
	FString* GetHLODNameOrLabel(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLOD.GetHLODNameOrLabel()"), result); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLOD.BeginPlay()")); }
	void PostUnregisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLOD.PostUnregisterAllComponents()")); }
	bool IsRuntimeOnly() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLOD.IsRuntimeOnly()")); }
	void ApplyCastShadowToComponents(bool bInShouldCastShadows) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLOD.ApplyCastShadowToComponents(bool)"), bInShouldCastShadows); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLOD.PostLoad()")); }
	bool NeedsLoadForServer() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLOD.NeedsLoadForServer()")); }
	bool IsCustomHLOD() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLOD.IsCustomHLOD()")); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLOD.PostInitProperties()")); }
	bool SupportsIncrementalPreRegisterComponents() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLOD.SupportsIncrementalPreRegisterComponents()")); }
	bool DoesRequireWarmup() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLOD.DoesRequireWarmup()")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLOD.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	UObject* GetUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLOD.GetUObject()")); }
	ULevel* GetHLODLevel() { return NativeCall<ULevel*>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLOD.GetHLODLevel()")); }
	const FGuid& GetCustomHLODGuid() { return NativeCall<const FGuid&>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLOD.GetCustomHLODGuid()")); }
	bool IsComponentRelevantForNavigation(UActorComponent* Component) { return NativeCall<bool, UActorComponent*>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLOD.IsComponentRelevantForNavigation(UActorComponent*)"), Component); }
	bool IsStandalone() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLOD.IsStandalone()")); }
	const FGuid& GetSourceCellGuid() { return NativeCall<const FGuid&>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLOD.GetSourceCellGuid()")); }
	void OnForceDisableShadowsCVarChanged(IConsoleVariable* CVar) { NativeCall<void, IConsoleVariable*>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLOD.OnForceDisableShadowsCVarChanged(IConsoleVariable*)"), CVar); }
	bool IsEditorOnly() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLOD.IsEditorOnly()")); }
	const FGuid& GetStandaloneHLODGuid() { return NativeCall<const FGuid&>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLOD.GetStandaloneHLODGuid()")); }
	void PreRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLOD.PreRegisterAllComponents()")); }
	bool IsHLODRelevant() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLOD.IsHLODRelevant()")); }
	void PostRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLOD.PostRegisterAllComponents()")); }
};
