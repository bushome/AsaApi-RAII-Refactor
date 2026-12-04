#pragma once
#include "BulkForward.h"
#include "AInfo.h"

struct AWorldDataLayers : public AInfo
{
public:
	AWorldDataLayers() = delete;
	~AWorldDataLayers() = delete;
	AWorldDataLayers(const AWorldDataLayers&) = delete;
	AWorldDataLayers& operator=(const AWorldDataLayers&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AWorldDataLayers"); }

	FWorldDataLayersEffectiveStates& EffectiveStatesField() { return *GetNativePointerField<FWorldDataLayersEffectiveStates*>(this, ASAAPI_CACHED_FIELD("AWorldDataLayers.EffectiveStates")); }
	int& DataLayersStateEpochField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AWorldDataLayers.DataLayersStateEpoch")); }
	void ResolveEffectiveRuntimeState(const UDataLayerInstance* InDataLayerInstance, bool bInNotifyChange) { NativeCall<void, const UDataLayerInstance*, bool>(this, ASAAPI_CACHED_FUNCTION("AWorldDataLayers.ResolveEffectiveRuntimeState(UDataLayerInstance*,bool)"), InDataLayerInstance, bInNotifyChange); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("AWorldDataLayers._getUObject()")); }
	bool SetDataLayerRuntimeState(const UDataLayerInstance* InDataLayerInstance, EDataLayerRuntimeState InState, bool bInIsRecursive) { return NativeCall<bool, const UDataLayerInstance*, EDataLayerRuntimeState, bool>(this, ASAAPI_CACHED_FUNCTION("AWorldDataLayers.SetDataLayerRuntimeState(UDataLayerInstance*,EDataLayerRuntimeState,bool)"), InDataLayerInstance, InState, bInIsRecursive); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("AWorldDataLayers.Serialize(FArchive&)"), Ar); }
	TArray<UDataLayerInstance const*, TSizedDefaultAllocator<32> >* GetDataLayerInstances(TArray<UDataLayerInstance const*, TSizedDefaultAllocator<32> >* result, const TArray<FName, TSizedDefaultAllocator<32> >& InDataLayerInstanceNames) { return NativeCall<TArray<UDataLayerInstance const*, TSizedDefaultAllocator<32> >*, TArray<UDataLayerInstance const*, TSizedDefaultAllocator<32> >*, const TArray<FName, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("AWorldDataLayers.GetDataLayerInstances(TArray<FName,TSizedDefaultAllocator<32>>&)"), result, InDataLayerInstanceNames); }
	EDataLayerRuntimeState GetDataLayerRuntimeStateByName(FName InDataLayerName) { return NativeCall<EDataLayerRuntimeState, FName>(this, ASAAPI_CACHED_FUNCTION("AWorldDataLayers.GetDataLayerRuntimeStateByName(FName)"), InDataLayerName); }
	const UDataLayerInstance* GetDataLayerInstance(const FName& InDataLayerInstanceName) { return NativeCall<const UDataLayerInstance*, const FName&>(this, ASAAPI_CACHED_FUNCTION("AWorldDataLayers.GetDataLayerInstance(FName&)"), InDataLayerInstanceName); }
	const UDataLayerInstance* GetDataLayerInstance(const UDataLayerAsset* InDataLayerAsset) { return NativeCall<const UDataLayerInstance*, const UDataLayerAsset*>(this, ASAAPI_CACHED_FUNCTION("AWorldDataLayers.GetDataLayerInstance(UDataLayerAsset*)"), InDataLayerAsset); }
	bool AddExternalDataLayerInstance(UExternalDataLayerInstance* ExternalDataLayerInstance) { return NativeCall<bool, UExternalDataLayerInstance*>(this, ASAAPI_CACHED_FUNCTION("AWorldDataLayers.AddExternalDataLayerInstance(UExternalDataLayerInstance*)"), ExternalDataLayerInstance); }
	const UExternalDataLayerInstance* GetRootExternalDataLayerInstance() { return NativeCall<const UExternalDataLayerInstance*>(this, ASAAPI_CACHED_FUNCTION("AWorldDataLayers.GetRootExternalDataLayerInstance()")); }
	void UpdateAccelerationTable(const UDataLayerInstance* DataLayerInstance, bool bIsAdding) { NativeCall<void, const UDataLayerInstance*, bool>(this, ASAAPI_CACHED_FUNCTION("AWorldDataLayers.UpdateAccelerationTable(UDataLayerInstance*,bool)"), DataLayerInstance, bIsAdding); }
	bool RemoveExternalDataLayerInstance(UExternalDataLayerInstance* ExternalDataLayerInstance) { return NativeCall<bool, UExternalDataLayerInstance*>(this, ASAAPI_CACHED_FUNCTION("AWorldDataLayers.RemoveExternalDataLayerInstance(UExternalDataLayerInstance*)"), ExternalDataLayerInstance); }
	const FWorldDataLayersEffectiveStates& GetEffectiveStates() { return NativeCall<const FWorldDataLayersEffectiveStates&>(this, ASAAPI_CACHED_FUNCTION("AWorldDataLayers.GetEffectiveStates()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWorldDataLayers.PostLoad()")); }
	void OnDataLayerRuntimeStateChanged_Implementation(const UDataLayerInstance* InDataLayer, EDataLayerRuntimeState InState) { NativeCall<void, const UDataLayerInstance*, EDataLayerRuntimeState>(this, ASAAPI_CACHED_FUNCTION("AWorldDataLayers.OnDataLayerRuntimeStateChanged_Implementation(UDataLayerInstance*,EDataLayerRuntimeState)"), InDataLayer, InState); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("AWorldDataLayers"); }
};
