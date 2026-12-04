#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "APrimalBuff.h"

struct ALooseCameraSpringBuff : APrimalBuff
{
public:
	ALooseCameraSpringBuff() = delete;
	~ALooseCameraSpringBuff() = delete;
	ALooseCameraSpringBuff(const ALooseCameraSpringBuff&) = delete;
	ALooseCameraSpringBuff& operator=(const ALooseCameraSpringBuff&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ALooseCameraSpringBuff"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ALooseCameraSpringBuff"); }

	float& HoldDurationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ALooseCameraSpringBuff.HoldDuration")); }
	float& BlendTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ALooseCameraSpringBuff.BlendTime")); }
	float& ForwardAlignStrengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ALooseCameraSpringBuff.ForwardAlignStrength")); }

	void Stop() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALooseCameraSpringBuff.Stop()")); }
	void SetupForInstigator() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALooseCameraSpringBuff.SetupForInstigator()")); }
	void Start() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALooseCameraSpringBuff.Start()")); }
	void NetDeactivate_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALooseCameraSpringBuff.NetDeactivate_Implementation()")); }
	void OnOwnerTeleported() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALooseCameraSpringBuff.OnOwnerTeleported()")); }
	APlayerController* GetPlayerController() { return NativeCall<APlayerController*>(this, ASAAPI_CACHED_FUNCTION("ALooseCameraSpringBuff.GetPlayerController()")); }

	FPrimalCameraInterpParams& LooseSpringParamsField() { return *GetNativePointerField<FPrimalCameraInterpParams*>(this, ASAAPI_CACHED_FIELD("ALooseCameraSpringBuff.LooseSpringParams")); }
	FCameraEffectHandle& CameraEffectHandleField() { return *GetNativePointerField<FCameraEffectHandle*>(this, ASAAPI_CACHED_FIELD("ALooseCameraSpringBuff.CameraEffectHandle")); }
	UE::Math::TVector<double>& TargetAlignmentDirectionField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("ALooseCameraSpringBuff.TargetAlignmentDirection")); }
};
