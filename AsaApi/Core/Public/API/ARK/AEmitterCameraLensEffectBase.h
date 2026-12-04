#pragma once
#include "BulkForward.h"
#include "AEmitter.h"

struct AEmitterCameraLensEffectBase : public AEmitter
{
public:
	AEmitterCameraLensEffectBase() = delete;
	~AEmitterCameraLensEffectBase() = delete;
	AEmitterCameraLensEffectBase(const AEmitterCameraLensEffectBase&) = delete;
	AEmitterCameraLensEffectBase& operator=(const AEmitterCameraLensEffectBase&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AEmitterCameraLensEffectBase"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AEmitterCameraLensEffectBase"); }

	float& BaseFOVField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AEmitterCameraLensEffectBase.BaseFOV")); }
	float& DistFromCamera_DEPRECATEDField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AEmitterCameraLensEffectBase.DistFromCamera_DEPRECATED")); }
	BitFieldValue<bool, unsigned char> bAllowMultipleInstances() { return { this, ASAAPI_CACHED_BITFIELD("AEmitterCameraLensEffectBase.bAllowMultipleInstances")}; }
	BitFieldValue<bool, unsigned char> bResetWhenRetriggered() { return { this, ASAAPI_CACHED_BITFIELD("AEmitterCameraLensEffectBase.bResetWhenRetriggered")}; }
	bool ShouldAllowMultipleInstances() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AEmitterCameraLensEffectBase.ShouldAllowMultipleInstances()")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("AEmitterCameraLensEffectBase.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void RegisterCamera(APlayerCameraManager* C) { NativeCall<void, APlayerCameraManager*>(this, ASAAPI_CACHED_FUNCTION("AEmitterCameraLensEffectBase.RegisterCamera(APlayerCameraManager*)"), C); }
	bool ResetWhenTriggered() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AEmitterCameraLensEffectBase.ResetWhenTriggered()")); }
	void ActivateLensEffect() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AEmitterCameraLensEffectBase.ActivateLensEffect()")); }
	float GetBaseFOV() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AEmitterCameraLensEffectBase.GetBaseFOV()")); }
	void UpdateLocation(const UE::Math::TVector<double>& CamLoc, const UE::Math::TRotator<double>& CamRot, float CamFOVDeg) { NativeCall<void, const UE::Math::TVector<double>&, const UE::Math::TRotator<double>&, float>(this, ASAAPI_CACHED_FUNCTION("AEmitterCameraLensEffectBase.UpdateLocation(UE::Math::TVector<double>&,UE::Math::TRotator<double>&,float)"), CamLoc, CamRot, CamFOVDeg); }
	void NotifyRetriggered() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AEmitterCameraLensEffectBase.NotifyRetriggered()")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("AEmitterCameraLensEffectBase._getUObject()")); }
	void AdjustBaseFOV(float NewFOV) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AEmitterCameraLensEffectBase.AdjustBaseFOV(float)"), NewFOV); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AEmitterCameraLensEffectBase.PostLoad()")); }
	void DeactivateLensEffect() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AEmitterCameraLensEffectBase.DeactivateLensEffect()")); }
	bool IsLooping() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AEmitterCameraLensEffectBase.IsLooping()")); }
	void NotifyWillBePooled() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AEmitterCameraLensEffectBase.NotifyWillBePooled()")); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AEmitterCameraLensEffectBase.PostInitializeComponents()")); }
};
