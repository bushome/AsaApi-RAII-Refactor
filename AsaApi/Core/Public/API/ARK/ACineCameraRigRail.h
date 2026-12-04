#pragma once
#include "BulkForward.h"
#include "ACameraRig_Rail.h"

struct ACineCameraRigRail : public ACameraRig_Rail
{
public:
	ACineCameraRigRail() = delete;
	~ACineCameraRigRail() = delete;
	ACineCameraRigRail(const ACineCameraRigRail&) = delete;
	ACineCameraRigRail& operator=(const ACineCameraRigRail&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ACineCameraRigRail"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ACineCameraRigRail"); }

	bool& bUseAbsolutePositionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ACineCameraRigRail.bUseAbsolutePosition")); }
	float& AbsolutePositionOnRailField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ACineCameraRigRail.AbsolutePositionOnRail")); }
	bool& bUsePointRotationField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ACineCameraRigRail.bUsePointRotation")); }
	bool& bDisplaySpeedHeatmapField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ACineCameraRigRail.bDisplaySpeedHeatmap")); }
	int& SpeedSampleCountPerSegmentField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ACineCameraRigRail.SpeedSampleCountPerSegment")); }
	bool& bAttachLocationXField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ACineCameraRigRail.bAttachLocationX")); }
	bool& bAttachLocationYField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ACineCameraRigRail.bAttachLocationY")); }
	bool& bAttachLocationZField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ACineCameraRigRail.bAttachLocationZ")); }
	bool& bAttachRotationXField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ACineCameraRigRail.bAttachRotationX")); }
	bool& bAttachRotationYField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ACineCameraRigRail.bAttachRotationY")); }
	bool& bAttachRotationZField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ACineCameraRigRail.bAttachRotationZ")); }
	bool& bInheritFocalLengthField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ACineCameraRigRail.bInheritFocalLength")); }
	bool& bInheritApertureField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ACineCameraRigRail.bInheritAperture")); }
	bool& bInheritFocusDistanceField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ACineCameraRigRail.bInheritFocusDistance")); }
	float& SpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ACineCameraRigRail.Speed")); }
	bool& bPlayField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ACineCameraRigRail.bPlay")); }
	bool& bReverseField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ACineCameraRigRail.bReverse")); }
	bool& bLoopField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ACineCameraRigRail.bLoop")); }
	bool& bCompensateTimeScaleField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ACineCameraRigRail.bCompensateTimeScale")); }
	float& SpeedProgressField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ACineCameraRigRail.SpeedProgress")); }
	bool& bBounceForwardField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ACineCameraRigRail.bBounceForward")); }
	void UpdateSpeedHeatmap() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACineCameraRigRail.UpdateSpeedHeatmap()")); }
	void UpdateSplineMeshMID() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACineCameraRigRail.UpdateSplineMeshMID()")); }
	void DriveByParam(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ACineCameraRigRail.DriveByParam(float)"), DeltaTime); }
	void SetMIDParameters() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACineCameraRigRail.SetMIDParameters()")); }
	float LastPositionValue() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("ACineCameraRigRail.LastPositionValue()")); }
	void Tick(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ACineCameraRigRail.Tick(float)"), DeltaTime); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACineCameraRigRail.PostLoad()")); }
	void UpdateRailComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACineCameraRigRail.UpdateRailComponents()")); }
	void UpdateSpeedProgress() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACineCameraRigRail.UpdateSpeedProgress()")); }
	void OnSplineEdited() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACineCameraRigRail.OnSplineEdited()")); }
	UE::Math::TVector<double>* GetVelocityAtPosition(UE::Math::TVector<double>* result, float InPosition, float delta) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, float, float>(this, ASAAPI_CACHED_FUNCTION("ACineCameraRigRail.GetVelocityAtPosition(float,float)"), result, InPosition, delta); }
};
