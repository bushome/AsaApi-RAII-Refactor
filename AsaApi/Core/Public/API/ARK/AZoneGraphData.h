#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct AZoneGraphData : public AActor
{
public:
	AZoneGraphData() = delete;
	~AZoneGraphData() = delete;
	AZoneGraphData(const AZoneGraphData&) = delete;
	AZoneGraphData& operator=(const AZoneGraphData&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AZoneGraphData"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AZoneGraphData"); }

	bool& bRegisteredField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AZoneGraphData.bRegistered")); }
	bool& bEnableDrawingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AZoneGraphData.bEnableDrawing")); }
	FZoneGraphStorage& ZoneStorageField() { return *GetNativePointerField<FZoneGraphStorage*>(this, ASAAPI_CACHED_FIELD("AZoneGraphData.ZoneStorage")); }
	unsigned int& CombinedShapeHashField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("AZoneGraphData.CombinedShapeHash")); }
	void PreRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AZoneGraphData.PreRegisterAllComponents()")); }
	bool UnregisterWithSubsystem() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AZoneGraphData.UnregisterWithSubsystem()")); }
	void PostActorCreated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AZoneGraphData.PostActorCreated()")); }
	void PostUnregisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AZoneGraphData.PostUnregisterAllComponents()")); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AZoneGraphData.Destroyed()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AZoneGraphData.PostLoad()")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("AZoneGraphData.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	bool RegisterWithSubsystem() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AZoneGraphData.RegisterWithSubsystem()")); }
};
