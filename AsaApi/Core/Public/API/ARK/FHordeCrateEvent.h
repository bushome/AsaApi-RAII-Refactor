#pragma once


struct FHordeCrateEvent
{
	// Fields

	long double& EventStartTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("FHordeCrateEvent.EventStartTime")); }
	TWeakObjectPtr<AActor>& HordeSpawnNetworkField() { return *GetNativePointerField<TWeakObjectPtr<AActor>*>(this, ASAAPI_CACHED_FIELD("FHordeCrateEvent.HordeSpawnNetwork")); }
	TWeakObjectPtr<AActor>& HordeModeCrateField() { return *GetNativePointerField<TWeakObjectPtr<AActor>*>(this, ASAAPI_CACHED_FIELD("FHordeCrateEvent.HordeModeCrate")); }
	unsigned __int8& EventTypeField() { return *GetNativePointerField<unsigned __int8*>(this, ASAAPI_CACHED_FIELD("FHordeCrateEvent.EventType")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FHordeCrateEvent>(); }
};