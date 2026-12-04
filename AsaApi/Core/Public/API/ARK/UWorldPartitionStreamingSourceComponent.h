#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct UWorldPartitionStreamingSourceComponent : public UActorComponent
{
public:
	UWorldPartitionStreamingSourceComponent() = delete;
	~UWorldPartitionStreamingSourceComponent() = delete;
	UWorldPartitionStreamingSourceComponent(const UWorldPartitionStreamingSourceComponent&) = delete;
	UWorldPartitionStreamingSourceComponent& operator=(const UWorldPartitionStreamingSourceComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UWorldPartitionStreamingSourceComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UWorldPartitionStreamingSourceComponent"); }

	EStreamingSourceTargetBehavior& TargetBehaviorField() { return *GetNativePointerField<EStreamingSourceTargetBehavior*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionStreamingSourceComponent.TargetBehavior")); }
	TArray<FName, TSizedDefaultAllocator<32> >& TargetGridsField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionStreamingSourceComponent.TargetGrids")); }
	FName& TargetGrid_DEPRECATEDField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionStreamingSourceComponent.TargetGrid_DEPRECATED")); }
	FColor& DebugColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionStreamingSourceComponent.DebugColor")); }
	EStreamingSourcePriority& PriorityField() { return *GetNativePointerField<EStreamingSourcePriority*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionStreamingSourceComponent.Priority")); }
	EStreamingSourceTargetState& TargetStateField() { return *GetNativePointerField<EStreamingSourceTargetState*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionStreamingSourceComponent.TargetState")); }
	bool& bStreamingSourceEnabledField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UWorldPartitionStreamingSourceComponent.bStreamingSourceEnabled")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionStreamingSourceComponent.PostLoad()")); }
	bool GetStreamingSource(FWorldPartitionStreamingSource& OutStreamingSource) { return NativeCall<bool, FWorldPartitionStreamingSource&>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionStreamingSourceComponent.GetStreamingSource(FWorldPartitionStreamingSource&)"), OutStreamingSource); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionStreamingSourceComponent.Serialize(FArchive&)"), Ar); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionStreamingSourceComponent.OnRegister()")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionStreamingSourceComponent.OnUnregister()")); }
	const UObject* GetStreamingSourceOwner() { return NativeCall<const UObject*>(this, ASAAPI_CACHED_FUNCTION("UWorldPartitionStreamingSourceComponent.GetStreamingSourceOwner()")); }
};
