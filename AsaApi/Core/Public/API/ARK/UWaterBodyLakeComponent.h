#pragma once
#include "BulkForward.h"
#include "UWaterBodyComponent.h"

struct UWaterBodyLakeComponent : public UWaterBodyComponent
{
public:
	UWaterBodyLakeComponent() = delete;
	~UWaterBodyLakeComponent() = delete;
	UWaterBodyLakeComponent(const UWaterBodyLakeComponent&) = delete;
	UWaterBodyLakeComponent& operator=(const UWaterBodyLakeComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UWaterBodyLakeComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UWaterBodyLakeComponent"); }

	void Reset() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyLakeComponent.Reset()")); }
	TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >* GetCollisionComponents(TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >* result, bool bInOnlyEnabledComponents) { return NativeCall<TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >*, TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >*, bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyLakeComponent.GetCollisionComponents(bool)"), result, bInOnlyEnabledComponents); }
	TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >* GetStandardRenderableComponents(TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >*, TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyLakeComponent.GetStandardRenderableComponents()"), result); }
	void OnUpdateBody(bool bWithExclusionVolumes) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyLakeComponent.OnUpdateBody(bool)"), bWithExclusionVolumes); }
};
