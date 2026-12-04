#pragma once
#include "BulkForward.h"
#include "UWaterBodyMeshComponent.h"

struct UWaterBodyInfoMeshComponent : public UWaterBodyMeshComponent
{
public:
	UWaterBodyInfoMeshComponent() = delete;
	~UWaterBodyInfoMeshComponent() = delete;
	UWaterBodyInfoMeshComponent(const UWaterBodyInfoMeshComponent&) = delete;
	UWaterBodyInfoMeshComponent& operator=(const UWaterBodyInfoMeshComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UWaterBodyInfoMeshComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UWaterBodyInfoMeshComponent"); }

	bool& bIsDilatedMeshField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UWaterBodyInfoMeshComponent.bIsDilatedMesh")); }
	bool& bIsConservativeRasterCompatibleField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UWaterBodyInfoMeshComponent.bIsConservativeRasterCompatible")); }
	bool IsHLODRelevant() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyInfoMeshComponent.IsHLODRelevant()")); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyInfoMeshComponent.CreateSceneProxy()")); }
	bool UsePSOPrecacheRenderProxyDelay() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyInfoMeshComponent.UsePSOPrecacheRenderProxyDelay()")); }
};
