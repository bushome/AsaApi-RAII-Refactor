#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct AWorldPartitionHLODOnlyLevelInstance : public AActor
{
public:
	AWorldPartitionHLODOnlyLevelInstance() = delete;
	~AWorldPartitionHLODOnlyLevelInstance() = delete;
	AWorldPartitionHLODOnlyLevelInstance(const AWorldPartitionHLODOnlyLevelInstance&) = delete;
	AWorldPartitionHLODOnlyLevelInstance& operator=(const AWorldPartitionHLODOnlyLevelInstance&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AWorldPartitionHLODOnlyLevelInstance"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AWorldPartitionHLODOnlyLevelInstance"); }

	FGuid& LevelInstanceSpawnGuidField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("AWorldPartitionHLODOnlyLevelInstance.LevelInstanceSpawnGuid")); }
	FLevelInstanceActorGuid& LevelInstanceActorGuidField() { return *GetNativePointerField<FLevelInstanceActorGuid*>(this, ASAAPI_CACHED_FIELD("AWorldPartitionHLODOnlyLevelInstance.LevelInstanceActorGuid")); }
	FLevelInstanceActorImpl& LevelInstanceActorImplField() { return *GetNativePointerField<FLevelInstanceActorImpl*>(this, ASAAPI_CACHED_FIELD("AWorldPartitionHLODOnlyLevelInstance.LevelInstanceActorImpl")); }
	bool IsLoadingEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLODOnlyLevelInstance.IsLoadingEnabled()")); }
	void PostUnregisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLODOnlyLevelInstance.PostUnregisterAllComponents()")); }
	const FLevelInstanceID& GetLevelInstanceID() { return NativeCall<const FLevelInstanceID&>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLODOnlyLevelInstance.GetLevelInstanceID()")); }
	bool HasValidLevelInstanceID() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLODOnlyLevelInstance.HasValidLevelInstanceID()")); }
	const FGuid& GetLevelInstanceGuid() { return NativeCall<const FGuid&>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLODOnlyLevelInstance.GetLevelInstanceGuid()")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLODOnlyLevelInstance._getUObject()")); }
	void PostRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionHLODOnlyLevelInstance.PostRegisterAllComponents()")); }
};
