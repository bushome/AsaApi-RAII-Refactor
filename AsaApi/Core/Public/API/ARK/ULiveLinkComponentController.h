#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct ULiveLinkComponentController : public UActorComponent
{
public:
	ULiveLinkComponentController() = delete;
	~ULiveLinkComponentController() = delete;
	ULiveLinkComponentController(const ULiveLinkComponentController&) = delete;
	ULiveLinkComponentController& operator=(const ULiveLinkComponentController&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ULiveLinkComponentController"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ULiveLinkComponentController"); }

	FLiveLinkSubjectRepresentation& SubjectRepresentationField() { return *GetNativePointerField<FLiveLinkSubjectRepresentation*>(this, ASAAPI_CACHED_FIELD("ULiveLinkComponentController.SubjectRepresentation")); }
	bool& bUpdateInEditorField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ULiveLinkComponentController.bUpdateInEditor")); }
	FLiveLinkTickDelegate& OnLiveLinkUpdatedField() { return *GetNativePointerField<FLiveLinkTickDelegate*>(this, ASAAPI_CACHED_FIELD("ULiveLinkComponentController.OnLiveLinkUpdated")); }
	FOnControllerMapUpdatedDelegate& OnControllerMapUpdatedDelegateField() { return *GetNativePointerField<FOnControllerMapUpdatedDelegate*>(this, ASAAPI_CACHED_FIELD("ULiveLinkComponentController.OnControllerMapUpdatedDelegate")); }
	bool& bDisableEvaluateLiveLinkWhenSpawnableField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ULiveLinkComponentController.bDisableEvaluateLiveLinkWhenSpawnable")); }
	bool& bEvaluateLiveLinkField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ULiveLinkComponentController.bEvaluateLiveLink")); }
	bool& bUpdateInPreviewEditorField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ULiveLinkComponentController.bUpdateInPreviewEditor")); }
	bool& bIsDirtyField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ULiveLinkComponentController.bIsDirty")); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("ULiveLinkComponentController.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	void OnSubjectRoleChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULiveLinkComponentController.OnSubjectRoleChanged()")); }
	void DestroyComponent(bool bPromoteChildren) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ULiveLinkComponentController.DestroyComponent(bool)"), bPromoteChildren); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULiveLinkComponentController.PostLoad()")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULiveLinkComponentController.OnRegister()")); }
	void CleanupControllersInMap() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULiveLinkComponentController.CleanupControllersInMap()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("ULiveLinkComponentController.Serialize(FArchive&)"), Ar); }
};
