#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class UDEPRECATED_DataLayer : public UObject
{
public:
	UDEPRECATED_DataLayer() = delete;
	~UDEPRECATED_DataLayer() = delete;
	UDEPRECATED_DataLayer(const UDEPRECATED_DataLayer&) = delete;
	UDEPRECATED_DataLayer& operator=(const UDEPRECATED_DataLayer&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UDEPRECATED_DataLayer"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UDEPRECATED_DataLayer"); }
	FName& DataLayerLabelField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UDEPRECATED_DataLayer.DataLayerLabel")); }
	EDataLayerRuntimeState& InitialRuntimeStateField() { return *GetNativePointerField<EDataLayerRuntimeState*>(this, ASAAPI_CACHED_FIELD("UDEPRECATED_DataLayer.InitialRuntimeState")); }
	FColor& DebugColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("UDEPRECATED_DataLayer.DebugColor")); }
	BitFieldValue<bool, unsigned __int32> bIsRuntime() { return { this, ASAAPI_CACHED_BITFIELD("UDEPRECATED_DataLayer.bIsRuntime")}; }
};
