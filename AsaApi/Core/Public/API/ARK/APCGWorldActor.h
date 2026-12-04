#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct APCGWorldActor : public AActor
{
public:
	APCGWorldActor() = delete;
	~APCGWorldActor() = delete;
	APCGWorldActor(const APCGWorldActor&) = delete;
	APCGWorldActor& operator=(const APCGWorldActor&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("APCGWorldActor"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APCGWorldActor"); }

	unsigned int& PartitionGridSizeField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("APCGWorldActor.PartitionGridSize")); }
	bool& bTreatPlayerControllersAsGenerationSourcesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APCGWorldActor.bTreatPlayerControllersAsGenerationSources")); }
	bool& bEnableWorldPartitionGenerationSourcesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APCGWorldActor.bEnableWorldPartitionGenerationSources")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("APCGWorldActor.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APCGWorldActor.PostInitProperties()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APCGWorldActor.BeginDestroy()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APCGWorldActor.BeginPlay()")); }
	void Serialize(FArchive& Archive) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("APCGWorldActor.Serialize(FArchive&)"), Archive); }
};
