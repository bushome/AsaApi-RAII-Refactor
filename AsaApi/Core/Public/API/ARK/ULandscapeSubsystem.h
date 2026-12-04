#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UTickableWorldSubsystem.h"

class ULandscapeSubsystem : public UTickableWorldSubsystem
{
public:
	ULandscapeSubsystem() = delete;
	~ULandscapeSubsystem() = delete;
	ULandscapeSubsystem(const ULandscapeSubsystem&) = delete;
	ULandscapeSubsystem& operator=(const ULandscapeSubsystem&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ULandscapeSubsystem"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ULandscapeSubsystem"); }
	bool& bIsGrassCreationPrioritizedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ULandscapeSubsystem.bIsGrassCreationPrioritized")); }
	FDelegateHandle& OnNaniteWorldSettingsChangedHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("ULandscapeSubsystem.OnNaniteWorldSettingsChangedHandle")); }
	FLandscapeTextureStreamingManager*& TextureStreamingManagerField() { return *GetNativePointerField<FLandscapeTextureStreamingManager**>(this, ASAAPI_CACHED_FIELD("ULandscapeSubsystem.TextureStreamingManager")); }
	FLandscapeGrassMapsBuilder*& GrassMapsBuilderField() { return *GetNativePointerField<FLandscapeGrassMapsBuilder**>(this, ASAAPI_CACHED_FIELD("ULandscapeSubsystem.GrassMapsBuilder")); }
	int& LastVisualTickFrameNumberField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULandscapeSubsystem.LastVisualTickFrameNumber")); }
	FDelegateHandle& OnScalabilityChangedHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("ULandscapeSubsystem.OnScalabilityChangedHandle")); }
	void Initialize(FSubsystemCollectionBase& Collection) { NativeCall<void, FSubsystemCollectionBase&>(this, ASAAPI_CACHED_FUNCTION("ULandscapeSubsystem.Initialize(FSubsystemCollectionBase&)"), Collection); }
	void TickEdgeFixup() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULandscapeSubsystem.TickEdgeFixup()")); }
	bool DoesSupportWorldType(EWorldType::Type WorldType) { return NativeCall<bool, EWorldType::Type>(this, ASAAPI_CACHED_FUNCTION("ULandscapeSubsystem.DoesSupportWorldType(EWorldType::Type)"), WorldType); }
	void OnLevelRemovedFromWorld(ULevel* InLevel, UWorld* InWorld) { NativeCall<void, ULevel*, UWorld*>(this, ASAAPI_CACHED_FUNCTION("ULandscapeSubsystem.OnLevelRemovedFromWorld(ULevel*,UWorld*)"), InLevel, InWorld); }
	void UnregisterActor(ALandscapeProxy* Proxy) { NativeCall<void, ALandscapeProxy*>(this, ASAAPI_CACHED_FUNCTION("ULandscapeSubsystem.UnregisterActor(ALandscapeProxy*)"), Proxy); }
	void RegisterComponent(ULandscapeComponent* Component) { NativeCall<void, ULandscapeComponent*>(this, ASAAPI_CACHED_FUNCTION("ULandscapeSubsystem.RegisterComponent(ULandscapeComponent*)"), Component); }
	void Deinitialize() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULandscapeSubsystem.Deinitialize()")); }
	void HandlePostGarbageCollect() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULandscapeSubsystem.HandlePostGarbageCollect()")); }
	void OnNaniteWorldSettingsChanged(AWorldSettings* WorldSettings) { NativeCall<void, AWorldSettings*>(this, ASAAPI_CACHED_FUNCTION("ULandscapeSubsystem.OnNaniteWorldSettingsChanged(AWorldSettings*)"), WorldSettings); }
	void UnregisterComponent(ULandscapeComponent* Component) { NativeCall<void, ULandscapeComponent*>(this, ASAAPI_CACHED_FUNCTION("ULandscapeSubsystem.UnregisterComponent(ULandscapeComponent*)"), Component); }
	void RegisterActor(ALandscapeProxy* Proxy) { NativeCall<void, ALandscapeProxy*>(this, ASAAPI_CACHED_FUNCTION("ULandscapeSubsystem.RegisterActor(ALandscapeProxy*)"), Proxy); }
	void OnNaniteEnabledChanged(IConsoleVariable* __formal) { NativeCall<void, IConsoleVariable*>(this, ASAAPI_CACHED_FUNCTION("ULandscapeSubsystem.OnNaniteEnabledChanged(IConsoleVariable*)"), __formal); }
	static void AddReferencedObjects(UObject* InThis, FReferenceCollector& Collector) { NativeCall<void, UObject*, FReferenceCollector&>(nullptr, ASAAPI_CACHED_FUNCTION("ULandscapeSubsystem.AddReferencedObjects(UObject*,FReferenceCollector&)"), InThis, Collector); }
};
