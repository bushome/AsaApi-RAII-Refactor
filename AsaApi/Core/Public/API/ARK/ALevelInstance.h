#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct ALevelInstance : public AActor
{
public:
	ALevelInstance() = delete;
	~ALevelInstance() = delete;
	ALevelInstance(const ALevelInstance&) = delete;
	ALevelInstance& operator=(const ALevelInstance&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ALevelInstance"); }

	FGuid& LevelInstanceSpawnGuidField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("ALevelInstance.LevelInstanceSpawnGuid")); }
	FLevelInstanceActorGuid& LevelInstanceActorGuidField() { return *GetNativePointerField<FLevelInstanceActorGuid*>(this, ASAAPI_CACHED_FIELD("ALevelInstance.LevelInstanceActorGuid")); }
	FLevelInstanceActorImpl& LevelInstanceActorImplField() { return *GetNativePointerField<FLevelInstanceActorImpl*>(this, ASAAPI_CACHED_FIELD("ALevelInstance.LevelInstanceActorImpl")); }
	float& MinDistanceForMergedLumenProxyField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ALevelInstance.MinDistanceForMergedLumenProxy")); }
	const FLevelInstanceID& GetLevelInstanceID() { return NativeCall<const FLevelInstanceID&>(this, ASAAPI_CACHED_FUNCTION("ALevelInstance.GetLevelInstanceID()")); }
	bool HasValidLevelInstanceID() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ALevelInstance.HasValidLevelInstanceID()")); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALevelInstance.PostInitializeComponents()")); }
	bool IsLoadingEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ALevelInstance.IsLoadingEnabled()")); }
	void OnLevelInstanceLoaded() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALevelInstance.OnLevelInstanceLoaded()")); }
	void PostUnregisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALevelInstance.PostUnregisterAllComponents()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("ALevelInstance.Serialize(FArchive&)"), Ar); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("ALevelInstance._getUObject()")); }
	void ForceUpdateHack() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALevelInstance.ForceUpdateHack()")); }
	const FGuid& GetLevelInstanceGuid() { return NativeCall<const FGuid&>(this, ASAAPI_CACHED_FUNCTION("ALevelInstance.GetLevelInstanceGuid()")); }
	void PostNetInit() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALevelInstance.PostNetInit()")); }
	void PostRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALevelInstance.PostRegisterAllComponents()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("ALevelInstance"); }
};
