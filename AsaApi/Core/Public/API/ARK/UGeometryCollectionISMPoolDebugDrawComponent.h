#pragma once
#include "BulkForward.h"
#include "UDebugDrawComponent.h"

struct UGeometryCollectionISMPoolDebugDrawComponent : public UDebugDrawComponent
{
public:
	UGeometryCollectionISMPoolDebugDrawComponent() = delete;
	~UGeometryCollectionISMPoolDebugDrawComponent() = delete;
	UGeometryCollectionISMPoolDebugDrawComponent(const UGeometryCollectionISMPoolDebugDrawComponent&) = delete;
	UGeometryCollectionISMPoolDebugDrawComponent& operator=(const UGeometryCollectionISMPoolDebugDrawComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UGeometryCollectionISMPoolDebugDrawComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UGeometryCollectionISMPoolDebugDrawComponent"); }

	bool& bShowGlobalStatsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionISMPoolDebugDrawComponent.bShowGlobalStats")); }
	bool& bShowStatsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionISMPoolDebugDrawComponent.bShowStats")); }
	bool& bShowBoundsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionISMPoolDebugDrawComponent.bShowBounds")); }
	float& SelectTimerField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionISMPoolDebugDrawComponent.SelectTimer")); }
	static void UpdateAllTickEnabled() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("UGeometryCollectionISMPoolDebugDrawComponent.UpdateAllTickEnabled()")); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionISMPoolDebugDrawComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	void UpdateTickEnabled() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionISMPoolDebugDrawComponent.UpdateTickEnabled()")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionISMPoolDebugDrawComponent.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionISMPoolDebugDrawComponent.BeginPlay()")); }
};
