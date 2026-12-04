#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct AWorldPartitionCustomHLOD : public AActor
{
public:
	AWorldPartitionCustomHLOD() = delete;
	~AWorldPartitionCustomHLOD() = delete;
	AWorldPartitionCustomHLOD(const AWorldPartitionCustomHLOD&) = delete;
	AWorldPartitionCustomHLOD& operator=(const AWorldPartitionCustomHLOD&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AWorldPartitionCustomHLOD"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AWorldPartitionCustomHLOD"); }

	FGuid& HLODInstanceGuidField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("AWorldPartitionCustomHLOD.HLODInstanceGuid")); }
	bool IsStandalone() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionCustomHLOD.IsStandalone()")); }
	const FGuid& GetCustomHLODGuid() { return NativeCall<const FGuid&>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionCustomHLOD.GetCustomHLODGuid()")); }
	ULevel* GetHLODLevel() { return NativeCall<ULevel*>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionCustomHLOD.GetHLODLevel()")); }
	FString* GetHLODNameOrLabel(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionCustomHLOD.GetHLODNameOrLabel()"), result); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionCustomHLOD.BeginPlay()")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionCustomHLOD.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	bool DoesRequireWarmup() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionCustomHLOD.DoesRequireWarmup()")); }
	bool IsCustomHLOD() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionCustomHLOD.IsCustomHLOD()")); }
	const FGuid& GetStandaloneHLODGuid() { return NativeCall<const FGuid&>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionCustomHLOD.GetStandaloneHLODGuid()")); }
	const FGuid& GetSourceCellGuid() { return NativeCall<const FGuid&>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionCustomHLOD.GetSourceCellGuid()")); }
	void SetVisibility(bool bInVisible) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionCustomHLOD.SetVisibility(bool)"), bInVisible); }
	UObject* GetUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("AWorldPartitionCustomHLOD.GetUObject()")); }
};
