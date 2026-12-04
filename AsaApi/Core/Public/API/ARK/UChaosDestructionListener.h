#pragma once
#include "BulkForward.h"
#include "USceneComponent.h"

struct UChaosDestructionListener : public USceneComponent
{
public:
	UChaosDestructionListener() = delete;
	~UChaosDestructionListener() = delete;
	UChaosDestructionListener(const UChaosDestructionListener&) = delete;
	UChaosDestructionListener& operator=(const UChaosDestructionListener&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UChaosDestructionListener"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UChaosDestructionListener"); }

	FChaosCollisionEventRequestSettings& CollisionEventRequestSettingsField() { return *GetNativePointerField<FChaosCollisionEventRequestSettings*>(this, ASAAPI_CACHED_FIELD("UChaosDestructionListener.CollisionEventRequestSettings")); }
	FChaosBreakingEventRequestSettings& BreakingEventRequestSettingsField() { return *GetNativePointerField<FChaosBreakingEventRequestSettings*>(this, ASAAPI_CACHED_FIELD("UChaosDestructionListener.BreakingEventRequestSettings")); }
	FChaosTrailingEventRequestSettings& TrailingEventRequestSettingsField() { return *GetNativePointerField<FChaosTrailingEventRequestSettings*>(this, ASAAPI_CACHED_FIELD("UChaosDestructionListener.TrailingEventRequestSettings")); }
	FChaosRemovalEventRequestSettings& RemovalEventRequestSettingsField() { return *GetNativePointerField<FChaosRemovalEventRequestSettings*>(this, ASAAPI_CACHED_FIELD("UChaosDestructionListener.RemovalEventRequestSettings")); }
	FOnChaosCollisionEvents& OnCollisionEventsField() { return *GetNativePointerField<FOnChaosCollisionEvents*>(this, ASAAPI_CACHED_FIELD("UChaosDestructionListener.OnCollisionEvents")); }
	FOnChaosBreakingEvents& OnBreakingEventsField() { return *GetNativePointerField<FOnChaosBreakingEvents*>(this, ASAAPI_CACHED_FIELD("UChaosDestructionListener.OnBreakingEvents")); }
	FOnChaosTrailingEvents& OnTrailingEventsField() { return *GetNativePointerField<FOnChaosTrailingEvents*>(this, ASAAPI_CACHED_FIELD("UChaosDestructionListener.OnTrailingEvents")); }
	FOnChaosRemovalEvents& OnRemovalEventsField() { return *GetNativePointerField<FOnChaosRemovalEvents*>(this, ASAAPI_CACHED_FIELD("UChaosDestructionListener.OnRemovalEvents")); }
	FThreadSafeCounter& TaskStateField() { return *GetNativePointerField<FThreadSafeCounter*>(this, ASAAPI_CACHED_FIELD("UChaosDestructionListener.TaskState")); }
	FThreadSafeBool& bChangedField() { return *GetNativePointerField<FThreadSafeBool*>(this, ASAAPI_CACHED_FIELD("UChaosDestructionListener.bChanged")); }
	float& LastCollisionDataTimeStampField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosDestructionListener.LastCollisionDataTimeStamp")); }
	float& LastBreakingDataTimeStampField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosDestructionListener.LastBreakingDataTimeStamp")); }
	float& LastTrailingDataTimeStampField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosDestructionListener.LastTrailingDataTimeStamp")); }
	float& LastRemovalDataTimeStampField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosDestructionListener.LastRemovalDataTimeStamp")); }
	TArray<FGeometryCollectionPhysicsProxy const*, TSizedDefaultAllocator<32> >& GeometryCollectionPhysicsProxiesField() { return *GetNativePointerField<TArray<FGeometryCollectionPhysicsProxy const*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UChaosDestructionListener.GeometryCollectionPhysicsProxies")); }
	BitFieldValue<bool, unsigned char> bIsCollisionEventListeningEnabled() { return { this, ASAAPI_CACHED_BITFIELD("UChaosDestructionListener.bIsCollisionEventListeningEnabled")}; }
	BitFieldValue<bool, unsigned char> bIsBreakingEventListeningEnabled() { return { this, ASAAPI_CACHED_BITFIELD("UChaosDestructionListener.bIsBreakingEventListeningEnabled")}; }
	BitFieldValue<bool, unsigned char> bIsTrailingEventListeningEnabled() { return { this, ASAAPI_CACHED_BITFIELD("UChaosDestructionListener.bIsTrailingEventListeningEnabled")}; }
	BitFieldValue<bool, unsigned char> bIsRemovalEventListeningEnabled() { return { this, ASAAPI_CACHED_BITFIELD("UChaosDestructionListener.bIsRemovalEventListeningEnabled")}; }
	void ClearEvents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosDestructionListener.ClearEvents()")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("UChaosDestructionListener.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void RegisterChaosEvents(FPhysScene_Chaos* Scene) { NativeCall<void, FPhysScene_Chaos*>(this, ASAAPI_CACHED_FUNCTION("UChaosDestructionListener.RegisterChaosEvents(FPhysScene_Chaos*)"), Scene); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosDestructionListener.BeginPlay()")); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UChaosDestructionListener.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	void UpdateEvents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosDestructionListener.UpdateEvents()")); }
	void UpdateTransformSettings() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UChaosDestructionListener.UpdateTransformSettings()")); }
};
