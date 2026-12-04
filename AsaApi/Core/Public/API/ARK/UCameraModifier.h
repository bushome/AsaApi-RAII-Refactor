#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class UCameraModifier : public UObject
{
public:
	UCameraModifier() = delete;
	~UCameraModifier() = delete;
	UCameraModifier(const UCameraModifier&) = delete;
	UCameraModifier& operator=(const UCameraModifier&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UCameraModifier"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UCameraModifier"); }
	unsigned char& PriorityField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("UCameraModifier.Priority")); }
	float& AlphaInTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCameraModifier.AlphaInTime")); }
	float& AlphaOutTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCameraModifier.AlphaOutTime")); }
	float& AlphaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCameraModifier.Alpha")); }
	BitFieldValue<bool, unsigned __int32> bDebug() { return { this, ASAAPI_CACHED_BITFIELD("UCameraModifier.bDebug")}; }
	BitFieldValue<bool, unsigned __int32> bExclusive() { return { this, ASAAPI_CACHED_BITFIELD("UCameraModifier.bExclusive")}; }
	BitFieldValue<bool, unsigned __int32> bDisabled() { return { this, ASAAPI_CACHED_BITFIELD("UCameraModifier.bDisabled")}; }
	BitFieldValue<bool, unsigned __int32> bPendingDisable() { return { this, ASAAPI_CACHED_BITFIELD("UCameraModifier.bPendingDisable")}; }
	void DisplayDebug(UCanvas* Canvas, const FDebugDisplayInfo& DebugDisplay, float& YL, float& YPos) { NativeCall<void, UCanvas*, const FDebugDisplayInfo&, float&, float&>(this, ASAAPI_CACHED_FUNCTION("UCameraModifier.DisplayDebug(UCanvas*,FDebugDisplayInfo&,float&,float&)"), Canvas, DebugDisplay, YL, YPos); }
	bool IsPendingDisable() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UCameraModifier.IsPendingDisable()")); }
	bool ModifyCamera(float DeltaTime, FMinimalViewInfo& InOutPOV, bool IgnoredBasedOnModifiers) { return NativeCall<bool, float, FMinimalViewInfo&, bool>(this, ASAAPI_CACHED_FUNCTION("UCameraModifier.ModifyCamera(float,FMinimalViewInfo&,bool)"), DeltaTime, InOutPOV, IgnoredBasedOnModifiers); }
	bool IsDisabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UCameraModifier.IsDisabled()")); }
	void EnableModifier() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCameraModifier.EnableModifier()")); }
	void UpdateAlpha(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UCameraModifier.UpdateAlpha(float)"), DeltaTime); }
	void DisableModifier(bool bImmediate) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UCameraModifier.DisableModifier(bool)"), bImmediate); }
	void ModifyCamera(float DeltaTime, UE::Math::TVector<double>* ViewLocation, UE::Math::TRotator<double>* ViewRotation, float FOV, UE::Math::TVector<double>& NewViewLocation, UE::Math::TRotator<double>& NewViewRotation, float& NewFOV) { if (!ViewLocation) throw std::invalid_argument("Null native value parameter"); if (!ViewRotation) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, float, UE :: Math :: TVector < double >, UE :: Math :: TRotator < double >, float, UE :: Math :: TVector < double > &, UE :: Math :: TRotator < double > &, float &>(this, ASAAPI_CACHED_FUNCTION("UCameraModifier.ModifyCamera(float,UE::Math::TVector<double>,UE::Math::TRotator<double>,float,UE::Math::TVector<double>&,UE::Math::TRotator<double>&,float&)"), DeltaTime, *ViewLocation, *ViewRotation, FOV, NewViewLocation, NewViewRotation, NewFOV); }
	float GetTargetAlpha() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UCameraModifier.GetTargetAlpha()")); }
	void ToggleModifier() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCameraModifier.ToggleModifier()")); }
	UWorld* GetWorld() { return NativeCall<UWorld*>(this, ASAAPI_CACHED_FUNCTION("UCameraModifier.GetWorld()")); }
	void AddedToCamera(APlayerCameraManager* Camera) { NativeCall<void, APlayerCameraManager*>(this, ASAAPI_CACHED_FUNCTION("UCameraModifier.AddedToCamera(APlayerCameraManager*)"), Camera); }
	AActor* GetViewTarget() { return NativeCall<AActor*>(this, ASAAPI_CACHED_FUNCTION("UCameraModifier.GetViewTarget()")); }
	void ModifyPostProcess(float DeltaTime, float& PostProcessBlendWeight, FPostProcessSettings& PostProcessSettings) { NativeCall<void, float, float&, FPostProcessSettings&>(this, ASAAPI_CACHED_FUNCTION("UCameraModifier.ModifyPostProcess(float,float&,FPostProcessSettings&)"), DeltaTime, PostProcessBlendWeight, PostProcessSettings); }
	bool ProcessViewRotation(AActor* ViewTarget, float DeltaTime, UE::Math::TRotator<double>& OutViewRotation, UE::Math::TRotator<double>& OutDeltaRot) { return NativeCall<bool, AActor*, float, UE::Math::TRotator<double>&, UE::Math::TRotator<double>&>(this, ASAAPI_CACHED_FUNCTION("UCameraModifier.ProcessViewRotation(AActor*,float,UE::Math::TRotator<double>&,UE::Math::TRotator<double>&)"), ViewTarget, DeltaTime, OutViewRotation, OutDeltaRot); }
};
