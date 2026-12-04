#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct UGameplayCameraParameterSetterComponent : public UActorComponent
{
public:
	UGameplayCameraParameterSetterComponent() = delete;
	~UGameplayCameraParameterSetterComponent() = delete;
	UGameplayCameraParameterSetterComponent(const UGameplayCameraParameterSetterComponent&) = delete;
	UGameplayCameraParameterSetterComponent& operator=(const UGameplayCameraParameterSetterComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UGameplayCameraParameterSetterComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UGameplayCameraParameterSetterComponent"); }

	FCameraRigAssetReference& CameraRigReferenceField() { return *GetNativePointerField<FCameraRigAssetReference*>(this, ASAAPI_CACHED_FIELD("UGameplayCameraParameterSetterComponent.CameraRigReference")); }
	float& BlendInTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UGameplayCameraParameterSetterComponent.BlendInTime")); }
	float& BlendOutTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UGameplayCameraParameterSetterComponent.BlendOutTime")); }
	void StopParameterSetters(bool bImmediately) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraParameterSetterComponent.StopParameterSetters(bool)"), bImmediately); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraParameterSetterComponent.BeginPlay()")); }
	void StartParameterSetters() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraParameterSetterComponent.StartParameterSetters()")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("UGameplayCameraParameterSetterComponent.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
};
