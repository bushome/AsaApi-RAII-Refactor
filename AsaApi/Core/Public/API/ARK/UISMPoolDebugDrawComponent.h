#pragma once
#include "BulkForward.h"
#include "UDebugDrawComponent.h"

struct UISMPoolDebugDrawComponent : public UDebugDrawComponent
{
public:
	UISMPoolDebugDrawComponent() = delete;
	~UISMPoolDebugDrawComponent() = delete;
	UISMPoolDebugDrawComponent(const UISMPoolDebugDrawComponent&) = delete;
	UISMPoolDebugDrawComponent& operator=(const UISMPoolDebugDrawComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UISMPoolDebugDrawComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UISMPoolDebugDrawComponent"); }

	bool& bShowGlobalStatsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UISMPoolDebugDrawComponent.bShowGlobalStats")); }
	bool& bShowStatsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UISMPoolDebugDrawComponent.bShowStats")); }
	bool& bShowBoundsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UISMPoolDebugDrawComponent.bShowBounds")); }
	float& SelectTimerField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UISMPoolDebugDrawComponent.SelectTimer")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UISMPoolDebugDrawComponent.BeginPlay()")); }
	void UpdateTickEnabled() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UISMPoolDebugDrawComponent.UpdateTickEnabled()")); }
	static void UpdateAllTickEnabled() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("UISMPoolDebugDrawComponent.UpdateAllTickEnabled()")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("UISMPoolDebugDrawComponent.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UISMPoolDebugDrawComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
};
