#pragma once
#include "BulkForward.h"
#include "USceneComponent.h"

struct UForceFeedbackComponent : public USceneComponent
{
public:
	UForceFeedbackComponent() = delete;
	~UForceFeedbackComponent() = delete;
	UForceFeedbackComponent(const UForceFeedbackComponent&) = delete;
	UForceFeedbackComponent& operator=(const UForceFeedbackComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UForceFeedbackComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UForceFeedbackComponent"); }

	float& IntensityMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UForceFeedbackComponent.IntensityMultiplier")); }
	FForceFeedbackAttenuationSettings& AttenuationOverridesField() { return *GetNativePointerField<FForceFeedbackAttenuationSettings*>(this, ASAAPI_CACHED_FIELD("UForceFeedbackComponent.AttenuationOverrides")); }
	FOnForceFeedbackFinished& OnForceFeedbackFinishedField() { return *GetNativePointerField<FOnForceFeedbackFinished*>(this, ASAAPI_CACHED_FIELD("UForceFeedbackComponent.OnForceFeedbackFinished")); }
	float& PlayTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UForceFeedbackComponent.PlayTime")); }
	BitFieldValue<bool, unsigned char> bAutoDestroy() { return { this, ASAAPI_CACHED_BITFIELD("UForceFeedbackComponent.bAutoDestroy")}; }
	BitFieldValue<bool, unsigned char> bStopWhenOwnerDestroyed() { return { this, ASAAPI_CACHED_BITFIELD("UForceFeedbackComponent.bStopWhenOwnerDestroyed")}; }
	BitFieldValue<bool, unsigned char> bLooping() { return { this, ASAAPI_CACHED_BITFIELD("UForceFeedbackComponent.bLooping")}; }
	BitFieldValue<bool, unsigned char> bIgnoreTimeDilation() { return { this, ASAAPI_CACHED_BITFIELD("UForceFeedbackComponent.bIgnoreTimeDilation")}; }
	BitFieldValue<bool, unsigned char> bOverrideAttenuation() { return { this, ASAAPI_CACHED_BITFIELD("UForceFeedbackComponent.bOverrideAttenuation")}; }
	void Play(float StartTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UForceFeedbackComponent.Play(float)"), StartTime); }
	void StopInternal(bool bRemoveFromManager) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UForceFeedbackComponent.StopInternal(bool)"), bRemoveFromManager); }
	bool IsReadyForOwnerToAutoDestroy() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UForceFeedbackComponent.IsReadyForOwnerToAutoDestroy()")); }
	void Stop() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UForceFeedbackComponent.Stop()")); }
	const UObject* AdditionalStatObject() { return NativeCall<const UObject*>(this, ASAAPI_CACHED_FUNCTION("UForceFeedbackComponent.AdditionalStatObject()")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UForceFeedbackComponent.OnUnregister()")); }
	void Activate(bool bReset) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UForceFeedbackComponent.Activate(bool)"), bReset); }
	void Deactivate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UForceFeedbackComponent.Deactivate()")); }
};
