#pragma once
#include "BulkForward.h"
#include "UDebugDrawComponent.h"

struct UZoneGraphAnnotationComponent : public UDebugDrawComponent
{
public:
	UZoneGraphAnnotationComponent() = delete;
	~UZoneGraphAnnotationComponent() = delete;
	UZoneGraphAnnotationComponent(const UZoneGraphAnnotationComponent&) = delete;
	UZoneGraphAnnotationComponent& operator=(const UZoneGraphAnnotationComponent&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UZoneGraphAnnotationComponent"); }

	FDelegateHandle& OnPostZoneGraphDataAddedHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("UZoneGraphAnnotationComponent.OnPostZoneGraphDataAddedHandle")); }
	FDelegateHandle& OnPreZoneGraphDataRemovedHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("UZoneGraphAnnotationComponent.OnPreZoneGraphDataRemovedHandle")); }
	FDelegateHandle& OnPostWorldInitDelegateHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("UZoneGraphAnnotationComponent.OnPostWorldInitDelegateHandle")); }
	bool& bEnableDebugDrawingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UZoneGraphAnnotationComponent.bEnableDebugDrawing")); }
	void OnPreZoneGraphDataRemoved(const AZoneGraphData* ZoneGraphData) { NativeCall<void, const AZoneGraphData*>(this, ASAAPI_CACHED_FUNCTION("UZoneGraphAnnotationComponent.OnPreZoneGraphDataRemoved(AZoneGraphData*)"), ZoneGraphData); }
	void PostZoneGraphDataAdded(const AZoneGraphData& ZoneGraphData) { NativeCall<void, const AZoneGraphData&>(this, ASAAPI_CACHED_FUNCTION("UZoneGraphAnnotationComponent.PostZoneGraphDataAdded(AZoneGraphData&)"), ZoneGraphData); }
	void TickAnnotation(float DeltaTime, FZoneGraphAnnotationTagContainer& AnnotationTagContainer) { NativeCall<void, float, FZoneGraphAnnotationTagContainer&>(this, ASAAPI_CACHED_FUNCTION("UZoneGraphAnnotationComponent.TickAnnotation(float,FZoneGraphAnnotationTagContainer&)"), DeltaTime, AnnotationTagContainer); }
	void HandleEvents(const FInstancedStructContainer& Events) { NativeCall<void, const FInstancedStructContainer&>(this, ASAAPI_CACHED_FUNCTION("UZoneGraphAnnotationComponent.HandleEvents(FInstancedStructContainer&)"), Events); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UZoneGraphAnnotationComponent.OnRegister()")); }
	void OnPostZoneGraphDataAdded(const AZoneGraphData* ZoneGraphData) { NativeCall<void, const AZoneGraphData*>(this, ASAAPI_CACHED_FUNCTION("UZoneGraphAnnotationComponent.OnPostZoneGraphDataAdded(AZoneGraphData*)"), ZoneGraphData); }
	void PreZoneGraphDataRemoved(const AZoneGraphData& ZoneGraphData) { NativeCall<void, const AZoneGraphData&>(this, ASAAPI_CACHED_FUNCTION("UZoneGraphAnnotationComponent.PreZoneGraphDataRemoved(AZoneGraphData&)"), ZoneGraphData); }
	void PostSubsystemsInitialized() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UZoneGraphAnnotationComponent.PostSubsystemsInitialized()")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UZoneGraphAnnotationComponent.OnUnregister()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UZoneGraphAnnotationComponent"); }
};
