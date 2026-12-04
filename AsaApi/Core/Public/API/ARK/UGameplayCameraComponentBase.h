#pragma once
#include "BulkForward.h"
#include "USceneComponent.h"

struct UGameplayCameraComponentBase : public USceneComponent
{
public:
	UGameplayCameraComponentBase() = delete;
	~UGameplayCameraComponentBase() = delete;
	UGameplayCameraComponentBase(const UGameplayCameraComponentBase&) = delete;
	UGameplayCameraComponentBase& operator=(const UGameplayCameraComponentBase&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UGameplayCameraComponentBase"); }

	TEnumAsByte<EAutoReceiveInput::Type>& DefaultPlayerField() { return *GetNativePointerField<TEnumAsByte<EAutoReceiveInput::Type>*>(this, ASAAPI_CACHED_FIELD("UGameplayCameraComponentBase.DefaultPlayer")); }
	bool& bRunStandaloneCameraSystemField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGameplayCameraComponentBase.bRunStandaloneCameraSystem")); }
	bool& bSetControlRotationWhenViewTargetField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGameplayCameraComponentBase.bSetControlRotationWhenViewTarget")); }
	bool& bPlaybackModeField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGameplayCameraComponentBase.bPlaybackMode")); }
	bool& bIsOwnedOutputCameraComponentField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGameplayCameraComponentBase.bIsOwnedOutputCameraComponent")); }
	bool& bIsCameraCutNextFrameField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGameplayCameraComponentBase.bIsCameraCutNextFrame")); }
	UCameraAsset* OnCreateEvaluationContext() { return NativeCall<UCameraAsset*>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraComponentBase.OnCreateEvaluationContext()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UGameplayCameraComponentBase"); }
	bool EnsureCameraSystemHostIfNeeded() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraComponentBase.EnsureCameraSystemHostIfNeeded()")); }
	static void AddReferencedObjects(UObject* InThis, FReferenceCollector& Collector) { NativeCall<void, UObject*, FReferenceCollector&>(nullptr, ASAAPI_CACHED_FUNCTION("UGameplayCameraComponentBase.AddReferencedObjects(UObject*,FReferenceCollector&)"), InThis, Collector); }
	void ActivateCameraForPlayerController(APlayerController* PlayerController, bool bSetAsViewTarget) { NativeCall<void, APlayerController*, bool>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraComponentBase.ActivateCameraForPlayerController(APlayerController*,bool)"), PlayerController, bSetAsViewTarget); }
	void OnUpdateEvaluationContext(bool bForceApplyParameterOverrides) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraComponentBase.OnUpdateEvaluationContext(bool)"), bForceApplyParameterOverrides); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraComponentBase.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	void UpdateOutputCameraComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraComponentBase.UpdateOutputCameraComponent()")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraComponentBase.OnRegister()")); }
	void DestroyCameraSystemHost() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraComponentBase.DestroyCameraSystemHost()")); }
	void GetChangedParameterOverrides(const FInstancedPropertyBag& InParameterOverrides, FInstancedPropertyBag& InOutCachedParameterOverrides, TArray<FGuid, TSizedDefaultAllocator<32> >& OutChangedParameterGuids) { NativeCall<void, const FInstancedPropertyBag&, FInstancedPropertyBag&, TArray<FGuid, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraComponentBase.GetChangedParameterOverrides(FInstancedPropertyBag&,FInstancedPropertyBag&,TArray<FGuid,TSizedDefaultAllocator<32>>&)"), InParameterOverrides, InOutCachedParameterOverrides, OutChangedParameterGuids); }
	void EnsureEvaluationContext(APlayerController* PlayerController) { NativeCall<void, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraComponentBase.EnsureEvaluationContext(APlayerController*)"), PlayerController); }
	void Deactivate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraComponentBase.Deactivate()")); }
	void OnComponentDestroyed(bool bDestroyingHierarchy) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraComponentBase.OnComponentDestroyed(bool)"), bDestroyingHierarchy); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraComponentBase.BeginPlay()")); }
	void Activate(bool bReset) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraComponentBase.Activate(bool)"), bReset); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraComponentBase._getUObject()")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraComponentBase.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void EnsureOutputCameraComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraComponentBase.EnsureOutputCameraComponent()")); }
	void UpdateEvaluationContext(bool bForceApplyParameterOverrides) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraComponentBase.UpdateEvaluationContext(bool)"), bForceApplyParameterOverrides); }
	UObject* GetAsObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraComponentBase.GetAsObject()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraComponentBase.BeginDestroy()")); }
};
