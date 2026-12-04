#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct AWorldPartitionStandaloneHLOD : public AActor
{
public:
	AWorldPartitionStandaloneHLOD() = delete;
	~AWorldPartitionStandaloneHLOD() = delete;
	AWorldPartitionStandaloneHLOD(const AWorldPartitionStandaloneHLOD&) = delete;
	AWorldPartitionStandaloneHLOD& operator=(const AWorldPartitionStandaloneHLOD&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AWorldPartitionStandaloneHLOD"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AWorldPartitionStandaloneHLOD"); }

	FGuid& LevelInstanceSpawnGuidField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("AWorldPartitionStandaloneHLOD.LevelInstanceSpawnGuid")); }
	FLevelInstanceActorGuid& LevelInstanceActorGuidField() { return *GetNativePointerField<FLevelInstanceActorGuid*>(this, ASAAPI_CACHED_FIELD("AWorldPartitionStandaloneHLOD.LevelInstanceActorGuid")); }
	FLevelInstanceActorImpl& LevelInstanceActorImplField() { return *GetNativePointerField<FLevelInstanceActorImpl*>(this, ASAAPI_CACHED_FIELD("AWorldPartitionStandaloneHLOD.LevelInstanceActorImpl")); }
	bool IsLoadingEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionStandaloneHLOD.IsLoadingEnabled()")); }
	const FGuid& GetLevelInstanceGuid() { return NativeCall<const FGuid&>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionStandaloneHLOD.GetLevelInstanceGuid()")); }
	const FLevelInstanceID& GetLevelInstanceID() { return NativeCall<const FLevelInstanceID&>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionStandaloneHLOD.GetLevelInstanceID()")); }
	bool HasValidLevelInstanceID() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionStandaloneHLOD.HasValidLevelInstanceID()")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionStandaloneHLOD._getUObject()")); }
	void PostRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionStandaloneHLOD.PostRegisterAllComponents()")); }
	void PostUnregisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionStandaloneHLOD.PostUnregisterAllComponents()")); }
};
