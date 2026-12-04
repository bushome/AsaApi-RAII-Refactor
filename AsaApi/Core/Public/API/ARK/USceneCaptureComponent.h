#pragma once
#include "BulkForward.h"
#include "USceneComponent.h"

struct USceneCaptureComponent : public USceneComponent
{
public:
	USceneCaptureComponent() = delete;
	~USceneCaptureComponent() = delete;
	USceneCaptureComponent(const USceneCaptureComponent&) = delete;
	USceneCaptureComponent& operator=(const USceneCaptureComponent&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("USceneCaptureComponent"); }

	ESceneCapturePrimitiveRenderMode& PrimitiveRenderModeField() { return *GetNativePointerField<ESceneCapturePrimitiveRenderMode*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent.PrimitiveRenderMode")); }
	bool& bAlwaysPersistRenderingStateField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent.bAlwaysPersistRenderingState")); }
	TArray<TWeakObjectPtr<UPrimitiveComponent, FWeakObjectPtr>, TSizedDefaultAllocator<32> >& HiddenComponentsField() { return *GetNativePointerField<TArray<TWeakObjectPtr<UPrimitiveComponent, FWeakObjectPtr>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent.HiddenComponents")); }
	TArray<TWeakObjectPtr<UPrimitiveComponent, FWeakObjectPtr>, TSizedDefaultAllocator<32> >& ShowOnlyComponentsField() { return *GetNativePointerField<TArray<TWeakObjectPtr<UPrimitiveComponent, FWeakObjectPtr>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent.ShowOnlyComponents")); }
	float& LODDistanceFactorField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent.LODDistanceFactor")); }
	float& MaxViewDistanceOverrideField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent.MaxViewDistanceOverride")); }
	int& CaptureSortPriorityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent.CaptureSortPriority")); }
	bool& bUseRayTracingIfEnabledField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent.bUseRayTracingIfEnabled")); }
	FName& CollectionTransformWorldToLocalField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent.CollectionTransformWorldToLocal")); }
	FName& CollectionTransformProjectionField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent.CollectionTransformProjection")); }
	FViewLightingChannels& ViewLightingChannelsField() { return *GetNativePointerField<FViewLightingChannels*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent.ViewLightingChannels")); }
	FEngineShowFlags& ShowFlagsField() { return *GetNativePointerField<FEngineShowFlags*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent.ShowFlags")); }
	FString& ProfilingEventNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent.ProfilingEventName")); }
	FLinearColor& SkylightScaleField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent.SkylightScale")); }
	unsigned int& CaptureCountField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("USceneCaptureComponent.CaptureCount")); }
	BitFieldValue<bool, unsigned char> bCaptureEveryFrame() { return { this, ASAAPI_CACHED_BITFIELD("USceneCaptureComponent.bCaptureEveryFrame")}; }
	BitFieldValue<bool, unsigned char> bCaptureOnMovement() { return { this, ASAAPI_CACHED_BITFIELD("USceneCaptureComponent.bCaptureOnMovement")}; }
	BitFieldValue<bool, unsigned char> bOverrideVirtualTextureThrottle() { return { this, ASAAPI_CACHED_BITFIELD("USceneCaptureComponent.bOverrideVirtualTextureThrottle")}; }
	BitFieldValue<bool, unsigned char> bCaptureGpuNextRender() { return { this, ASAAPI_CACHED_BITFIELD("USceneCaptureComponent.bCaptureGpuNextRender")}; }
	BitFieldValue<bool, unsigned char> bDumpGpuNextRender() { return { this, ASAAPI_CACHED_BITFIELD("USceneCaptureComponent.bDumpGpuNextRender")}; }
	BitFieldValue<bool, unsigned char> bSuppressGpuCaptureOrDump() { return { this, ASAAPI_CACHED_BITFIELD("USceneCaptureComponent.bSuppressGpuCaptureOrDump")}; }
	BitFieldValue<bool, unsigned char> bExcludeFromSceneTextureExtents() { return { this, ASAAPI_CACHED_BITFIELD("USceneCaptureComponent.bExcludeFromSceneTextureExtents")}; }
	BitFieldValue<bool, unsigned char> bFiniteFarPlane() { return { this, ASAAPI_CACHED_BITFIELD("USceneCaptureComponent.bFiniteFarPlane")}; }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponent.PostLoad()")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponent.OnUnregister()")); }
	bool Is2D() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponent.Is2D()")); }
	void ReleaseGarbageReferences() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponent.ReleaseGarbageReferences()")); }
	void OnComponentDestroyed(bool bDestroyingHierarchy) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponent.OnComponentDestroyed(bool)"), bDestroyingHierarchy); }
	static void AddReferencedObjects(UObject* InThis, FReferenceCollector& Collector) { NativeCall<void, UObject*, FReferenceCollector&>(nullptr, ASAAPI_CACHED_FUNCTION("USceneCaptureComponent.AddReferencedObjects(UObject*,FReferenceCollector&)"), InThis, Collector); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponent.OnRegister()")); }
	bool IsCube() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponent.IsCube()")); }
	void UpdateShowFlags() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponent.UpdateShowFlags()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponent.BeginDestroy()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponent.Serialize(FArchive&)"), Ar); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("USceneCaptureComponent"); }
	const AActor* GetViewOwner() { return NativeCall<const AActor*>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponent.GetViewOwner()")); }
	void RegisterDelegates() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponent.RegisterDelegates()")); }
	bool IsCulledByDetailMode() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponent.IsCulledByDetailMode()")); }
	void UpdateSceneCaptureContents(FSceneInterface* Scene) { NativeCall<void, FSceneInterface*>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponent.UpdateSceneCaptureContents(FSceneInterface*)"), Scene); }
	void UpdateSceneCaptureContents(FSceneInterface* Scene, ISceneRenderBuilder& SceneRenderBuilder) { NativeCall<void, FSceneInterface*, ISceneRenderBuilder&>(this, ASAAPI_CACHED_FUNCTION("USceneCaptureComponent.UpdateSceneCaptureContents(FSceneInterface*,ISceneRenderBuilder&)"), Scene, SceneRenderBuilder); }
};
