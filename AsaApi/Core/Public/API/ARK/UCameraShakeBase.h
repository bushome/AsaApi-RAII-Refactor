#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class UCameraShakeBase : public UObject
{
public:
	UCameraShakeBase() = delete;
	~UCameraShakeBase() = delete;
	UCameraShakeBase(const UCameraShakeBase&) = delete;
	UCameraShakeBase& operator=(const UCameraShakeBase&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UCameraShakeBase"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UCameraShakeBase"); }
	bool& bSingleInstanceField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UCameraShakeBase.bSingleInstance")); }
	float& ShakeScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCameraShakeBase.ShakeScale")); }
	ECameraShakePlaySpace& PlaySpaceField() { return *GetNativePointerField<ECameraShakePlaySpace*>(this, ASAAPI_CACHED_FIELD("UCameraShakeBase.PlaySpace")); }
	bool& bIsActiveField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UCameraShakeBase.bIsActive")); }
	float& SpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCameraShakeBase.Speed")); }
	BitFieldValue<bool, unsigned __int32> bIgnoreWhenBasedOnDino() { return { this, ASAAPI_CACHED_BITFIELD("UCameraShakeBase.bIgnoreWhenBasedOnDino")}; }
	BitFieldValue<bool, unsigned __int32> bIgnoreWorldShakeScaling() { return { this, ASAAPI_CACHED_BITFIELD("UCameraShakeBase.bIgnoreWorldShakeScaling")}; }
	BitFieldValue<bool, unsigned __int32> bForceUseCameraShakeScale() { return { this, ASAAPI_CACHED_BITFIELD("UCameraShakeBase.bForceUseCameraShakeScale")}; }
	static void ApplyLimits(const FMinimalViewInfo& InPOV, FCameraShakePatternUpdateResult& InOutResult) { NativeCall<void, const FMinimalViewInfo&, FCameraShakePatternUpdateResult&>(nullptr, ASAAPI_CACHED_FUNCTION("UCameraShakeBase.ApplyLimits(FMinimalViewInfo&,FCameraShakePatternUpdateResult&)"), InPOV, InOutResult); }
	void ScrubAndApplyCameraShake(float AbsoluteTime, float Alpha, FMinimalViewInfo& InOutPOV) { NativeCall<void, float, float, FMinimalViewInfo&>(this, ASAAPI_CACHED_FUNCTION("UCameraShakeBase.ScrubAndApplyCameraShake(float,float,FMinimalViewInfo&)"), AbsoluteTime, Alpha, InOutPOV); }
	static void ApplyScale(float Scale, FCameraShakePatternUpdateResult& InOutResult) { NativeCall<void, float, FCameraShakePatternUpdateResult&>(nullptr, ASAAPI_CACHED_FUNCTION("UCameraShakeBase.ApplyScale(float,FCameraShakePatternUpdateResult&)"), Scale, InOutResult); }
	void ApplyPlaySpace(const FCameraShakePatternUpdateParams& Params, FCameraShakePatternUpdateResult& InOutResult) { NativeCall<void, const FCameraShakePatternUpdateParams&, FCameraShakePatternUpdateResult&>(this, ASAAPI_CACHED_FUNCTION("UCameraShakeBase.ApplyPlaySpace(FCameraShakePatternUpdateParams&,FCameraShakePatternUpdateResult&)"), Params, InOutResult); }
	bool IsFinished() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UCameraShakeBase.IsFinished()")); }
	void StopShake(bool bImmediately) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UCameraShakeBase.StopShake(bool)"), bImmediately); }
	static void ApplyResult(const FCameraShakeApplyResultParams& ApplyParams, const FCameraShakePatternUpdateResult& InResult, FMinimalViewInfo& InOutPOV) { NativeCall<void, const FCameraShakeApplyResultParams&, const FCameraShakePatternUpdateResult&, FMinimalViewInfo&>(nullptr, ASAAPI_CACHED_FUNCTION("UCameraShakeBase.ApplyResult(FCameraShakeApplyResultParams&,FCameraShakePatternUpdateResult&,FMinimalViewInfo&)"), ApplyParams, InResult, InOutPOV); }
	void StartShake(const FCameraShakeBaseStartParams& Params) { NativeCall<void, const FCameraShakeBaseStartParams&>(this, ASAAPI_CACHED_FUNCTION("UCameraShakeBase.StartShake(FCameraShakeBaseStartParams&)"), Params); }
	void TeardownShake() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCameraShakeBase.TeardownShake()")); }
};
