#pragma once
#include "BulkForward.h"
#include "UCameraComponent.h"

struct UCineCameraComponent : public UCameraComponent
{
public:
	UCineCameraComponent() = delete;
	~UCineCameraComponent() = delete;
	UCineCameraComponent(const UCineCameraComponent&) = delete;
	UCineCameraComponent& operator=(const UCineCameraComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UCineCameraComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UCineCameraComponent"); }

	FCameraFilmbackSettings& FilmbackSettings_DEPRECATEDField() { return *GetNativePointerField<FCameraFilmbackSettings*>(this, ASAAPI_CACHED_FIELD("UCineCameraComponent.FilmbackSettings_DEPRECATED")); }
	FCameraFilmbackSettings& FilmbackField() { return *GetNativePointerField<FCameraFilmbackSettings*>(this, ASAAPI_CACHED_FIELD("UCineCameraComponent.Filmback")); }
	FCameraLensSettings& LensSettingsField() { return *GetNativePointerField<FCameraLensSettings*>(this, ASAAPI_CACHED_FIELD("UCineCameraComponent.LensSettings")); }
	FCameraFocusSettings& FocusSettingsField() { return *GetNativePointerField<FCameraFocusSettings*>(this, ASAAPI_CACHED_FIELD("UCineCameraComponent.FocusSettings")); }
	FPlateCropSettings& CropSettingsField() { return *GetNativePointerField<FPlateCropSettings*>(this, ASAAPI_CACHED_FIELD("UCineCameraComponent.CropSettings")); }
	float& CurrentFocalLengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCineCameraComponent.CurrentFocalLength")); }
	float& CurrentApertureField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCineCameraComponent.CurrentAperture")); }
	float& CurrentFocusDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCineCameraComponent.CurrentFocusDistance")); }
	float& CustomNearClippingPlaneField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCineCameraComponent.CustomNearClippingPlane")); }
	float& LastFocusDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCineCameraComponent.LastFocusDistance")); }
	FString& DefaultFilmbackPresetName_DEPRECATEDField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UCineCameraComponent.DefaultFilmbackPresetName_DEPRECATED")); }
	FString& DefaultFilmbackPresetField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UCineCameraComponent.DefaultFilmbackPreset")); }
	FString& DefaultLensPresetNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UCineCameraComponent.DefaultLensPresetName")); }
	float& DefaultLensFocalLengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCineCameraComponent.DefaultLensFocalLength")); }
	float& DefaultLensFStopField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UCineCameraComponent.DefaultLensFStop")); }
	BitFieldValue<bool, unsigned __int32> bOverride_CustomNearClippingPlane() { return { this, ASAAPI_CACHED_BITFIELD("UCineCameraComponent.bOverride_CustomNearClippingPlane")}; }
	BitFieldValue<bool, unsigned char> bResetInterpolation() { return { this, ASAAPI_CACHED_BITFIELD("UCineCameraComponent.bResetInterpolation")}; }
	void SetFilmbackPresetByNameInternal(const FString& InPresetName, FCameraFilmbackSettings& InOutFilmbackSettings) { NativeCall<void, const FString&, FCameraFilmbackSettings&>(this, ASAAPI_CACHED_FUNCTION("UCineCameraComponent.SetFilmbackPresetByNameInternal(FString&,FCameraFilmbackSettings&)"), InPresetName, InOutFilmbackSettings); }
	void UpdateCameraLens(float DeltaTime, FMinimalViewInfo& DesiredView) { NativeCall<void, float, FMinimalViewInfo&>(this, ASAAPI_CACHED_FUNCTION("UCineCameraComponent.UpdateCameraLens(float,FMinimalViewInfo&)"), DeltaTime, DesiredView); }
	void SetCurrentFocalLength(float InFocalLength) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UCineCameraComponent.SetCurrentFocalLength(float)"), InFocalLength); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UCineCameraComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	float GetVerticalProjectionOffset() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UCineCameraComponent.GetVerticalProjectionOffset()")); }
	void GetCameraView(float DeltaTime, FMinimalViewInfo& DesiredView) { NativeCall<void, float, FMinimalViewInfo&>(this, ASAAPI_CACHED_FUNCTION("UCineCameraComponent.GetCameraView(float,FMinimalViewInfo&)"), DeltaTime, DesiredView); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCineCameraComponent.PostLoad()")); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCineCameraComponent.PostInitProperties()")); }
	void SetLensPresetByNameInternal(const FString& InPresetName) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UCineCameraComponent.SetLensPresetByNameInternal(FString&)"), InPresetName); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCineCameraComponent.OnRegister()")); }
	void SetCurrentAperture(float NewCurrentAperture) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UCineCameraComponent.SetCurrentAperture(float)"), NewCurrentAperture); }
	float GetHorizontalFieldOfViewInternal(bool bIncludeOverscan) { return NativeCall<float, bool>(this, ASAAPI_CACHED_FUNCTION("UCineCameraComponent.GetHorizontalFieldOfViewInternal(bool)"), bIncludeOverscan); }
	void NotifyCameraCut() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCineCameraComponent.NotifyCameraCut()")); }
	void RecalcDerivedData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCineCameraComponent.RecalcDerivedData()")); }
	void SetCropPresetByNameInternal(const FString& InPresetName) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UCineCameraComponent.SetCropPresetByNameInternal(FString&)"), InPresetName); }
	float GetHorizontalProjectionOffset() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UCineCameraComponent.GetHorizontalProjectionOffset()")); }
	void SetFieldOfView(float InFieldOfView) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UCineCameraComponent.SetFieldOfView(float)"), InFieldOfView); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UCineCameraComponent.Serialize(FArchive&)"), Ar); }
	float GetDesiredFocusDistance(const UE::Math::TVector<double>& InLocation) { return NativeCall<float, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UCineCameraComponent.GetDesiredFocusDistance(UE::Math::TVector<double>&)"), InLocation); }
};
