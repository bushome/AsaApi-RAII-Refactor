#pragma once
#include "BulkForward.h"
#include "USceneComponent.h"

struct UHoldoutCompositeComponent : public USceneComponent
{
public:
	UHoldoutCompositeComponent() = delete;
	~UHoldoutCompositeComponent() = delete;
	UHoldoutCompositeComponent(const UHoldoutCompositeComponent&) = delete;
	UHoldoutCompositeComponent& operator=(const UHoldoutCompositeComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UHoldoutCompositeComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UHoldoutCompositeComponent"); }

	bool& bIsEnabledField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoldoutCompositeComponent.bIsEnabled")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoldoutCompositeComponent.BeginDestroy()")); }
	void DetachFromComponent(const FDetachmentTransformRules& DetachmentRules) { NativeCall<void, const FDetachmentTransformRules&>(this, ASAAPI_CACHED_FUNCTION("UHoldoutCompositeComponent.DetachFromComponent(FDetachmentTransformRules&)"), DetachmentRules); }
	void UnregisterCompositeImpl() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoldoutCompositeComponent.UnregisterCompositeImpl()")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoldoutCompositeComponent.OnUnregister()")); }
	void OnAttachmentChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoldoutCompositeComponent.OnAttachmentChanged()")); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UHoldoutCompositeComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	void RegisterCompositeImpl() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoldoutCompositeComponent.RegisterCompositeImpl()")); }
	void OnComponentCreated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoldoutCompositeComponent.OnComponentCreated()")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoldoutCompositeComponent.OnRegister()")); }
};
