#pragma once
#include "BulkForward.h"
#include "ANiagaraActor.h"

struct ANiagaraLensEffectBase : public ANiagaraActor
{
public:
	ANiagaraLensEffectBase() = delete;
	~ANiagaraLensEffectBase() = delete;
	ANiagaraLensEffectBase(const ANiagaraLensEffectBase&) = delete;
	ANiagaraLensEffectBase& operator=(const ANiagaraLensEffectBase&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ANiagaraLensEffectBase"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ANiagaraLensEffectBase"); }

	float& BaseAuthoredFOVField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ANiagaraLensEffectBase.BaseAuthoredFOV")); }
	BitFieldValue<bool, unsigned char> bAllowMultipleInstances() { return { this, ASAAPI_CACHED_BITFIELD("ANiagaraLensEffectBase.bAllowMultipleInstances")}; }
	BitFieldValue<bool, unsigned char> bResetWhenRetriggered() { return { this, ASAAPI_CACHED_BITFIELD("ANiagaraLensEffectBase.bResetWhenRetriggered")}; }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("ANiagaraLensEffectBase._getUObject()")); }
	void NotifyRetriggered() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANiagaraLensEffectBase.NotifyRetriggered()")); }
	float GetBaseFOV() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("ANiagaraLensEffectBase.GetBaseFOV()")); }
	void ActivateLensEffect() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANiagaraLensEffectBase.ActivateLensEffect()")); }
	bool ResetWhenTriggered() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ANiagaraLensEffectBase.ResetWhenTriggered()")); }
	bool ShouldAllowMultipleInstances() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ANiagaraLensEffectBase.ShouldAllowMultipleInstances()")); }
	void NotifyWillBePooled() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANiagaraLensEffectBase.NotifyWillBePooled()")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("ANiagaraLensEffectBase.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void AdjustBaseFOV(float NewFOV) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ANiagaraLensEffectBase.AdjustBaseFOV(float)"), NewFOV); }
	void RegisterCamera(APlayerCameraManager* CameraManager) { NativeCall<void, APlayerCameraManager*>(this, ASAAPI_CACHED_FUNCTION("ANiagaraLensEffectBase.RegisterCamera(APlayerCameraManager*)"), CameraManager); }
	void DeactivateLensEffect() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANiagaraLensEffectBase.DeactivateLensEffect()")); }
	bool IsLooping() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ANiagaraLensEffectBase.IsLooping()")); }
};
