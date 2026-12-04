#pragma once
#include "BulkForward.h"
#include "UGameplayCameraComponentBase.h"

struct UGameplayCameraComponent : public UGameplayCameraComponentBase
{
public:
	UGameplayCameraComponent() = delete;
	~UGameplayCameraComponent() = delete;
	UGameplayCameraComponent(const UGameplayCameraComponent&) = delete;
	UGameplayCameraComponent& operator=(const UGameplayCameraComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UGameplayCameraComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UGameplayCameraComponent"); }

	FCameraAssetReference& CameraReferenceField() { return *GetNativePointerField<FCameraAssetReference*>(this, ASAAPI_CACHED_FIELD("UGameplayCameraComponent.CameraReference")); }
	FInstancedPropertyBag& CachedParameterOverridesField() { return *GetNativePointerField<FInstancedPropertyBag*>(this, ASAAPI_CACHED_FIELD("UGameplayCameraComponent.CachedParameterOverrides")); }
	UCameraAsset* OnCreateEvaluationContext() { return NativeCall<UCameraAsset*>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraComponent.OnCreateEvaluationContext()")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraComponent.OnRegister()")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraComponent.OnUnregister()")); }
	void OnUpdateEvaluationContext(bool bForceApplyParameterOverrides) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraComponent.OnUpdateEvaluationContext(bool)"), bForceApplyParameterOverrides); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraComponent.PostLoad()")); }
};
