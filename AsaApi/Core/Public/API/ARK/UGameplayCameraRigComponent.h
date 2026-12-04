#pragma once
#include "BulkForward.h"
#include "UGameplayCameraComponentBase.h"

struct UGameplayCameraRigComponent : public UGameplayCameraComponentBase
{
public:
	UGameplayCameraRigComponent() = delete;
	~UGameplayCameraRigComponent() = delete;
	UGameplayCameraRigComponent(const UGameplayCameraRigComponent&) = delete;
	UGameplayCameraRigComponent& operator=(const UGameplayCameraRigComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UGameplayCameraRigComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UGameplayCameraRigComponent"); }

	FCameraRigAssetReference& CameraRigReferenceField() { return *GetNativePointerField<FCameraRigAssetReference*>(this, ASAAPI_CACHED_FIELD("UGameplayCameraRigComponent.CameraRigReference")); }
	FInstancedPropertyBag& CachedParameterOverridesField() { return *GetNativePointerField<FInstancedPropertyBag*>(this, ASAAPI_CACHED_FIELD("UGameplayCameraRigComponent.CachedParameterOverrides")); }
	bool& bIsBuildingGeneratedCameraAssetField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGameplayCameraRigComponent.bIsBuildingGeneratedCameraAsset")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraRigComponent.OnRegister()")); }
	UCameraAsset* OnCreateEvaluationContext() { return NativeCall<UCameraAsset*>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraRigComponent.OnCreateEvaluationContext()")); }
	void OnUpdateEvaluationContext(bool bForceApplyParameterOverrides) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraRigComponent.OnUpdateEvaluationContext(bool)"), bForceApplyParameterOverrides); }
	void ApplyChangedParameterOverrides() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraRigComponent.ApplyChangedParameterOverrides()")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraRigComponent.OnUnregister()")); }
};
