#pragma once
#include "BulkForward.h"


struct APrimalWeaponElectronicBinoculars : AShooterWeapon_Melee
{
	// Fields

	float& YPosDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.YPosDistance")); }
	float& XPosDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.XPosDistance")); }
	float& CompSizeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.CompSize")); }
	float& DistanceXField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.DistanceX")); }
	float& DistanceYField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.DistanceY")); }
	float& DistanceSizeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.DistanceSize")); }
	TSubclassOf<APrimalBuff>& NightVisionBuffField() { return *GetNativePointerField<TSubclassOf<APrimalBuff>*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.NightVisionBuff")); }
	USceneComponent*& AudioListenerField() { return *GetNativePointerField<USceneComponent**>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.AudioListener")); }
	UMaterialInterface*& ScopeCompassMIField() { return *GetNativePointerField<UMaterialInterface**>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.ScopeCompassMI")); }
	UMaterialInstanceDynamic*& ScopeCompassMIDField() { return *GetNativePointerField<UMaterialInstanceDynamic**>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.ScopeCompassMID")); }
	UMaterialInterface*& LatitudeMIField() { return *GetNativePointerField<UMaterialInterface**>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.LatitudeMI")); }
	UMaterialInstanceDynamic*& LatitudeMIDField() { return *GetNativePointerField<UMaterialInstanceDynamic**>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.LatitudeMID")); }
	UMaterialInterface*& LongitudeMIField() { return *GetNativePointerField<UMaterialInterface**>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.LongitudeMI")); }
	UMaterialInstanceDynamic*& LongitudeMIDField() { return *GetNativePointerField<UMaterialInstanceDynamic**>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.LongitudeMID")); }
	float& LatLongInterpSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.LatLongInterpSpeed")); }
	float& CurrentLatField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.CurrentLat")); }
	float& CurrentLongField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.CurrentLong")); }
	UE::Math::TRotator<double>& CurrentCompassAngleField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.CurrentCompassAngle")); }
	float& CompassNorthAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.CompassNorthAngle")); }
	float& CompassInterpSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.CompassInterpSpeed")); }
	float& LatitudeOriginField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.LatitudeOrigin")); }
	float& LatitudeScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.LatitudeScale")); }
	float& LongitudeOriginField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.LongitudeOrigin")); }
	float& LongitudeScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.LongitudeScale")); }
	float& SoundFadeInSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.SoundFadeInSpeed")); }
	float& MinTargetingFOVField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.MinTargetingFOV")); }
	float& MaxTargetingFOVField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.MaxTargetingFOV")); }
	AShooterPlayerController*& PCField() { return *GetNativePointerField<AShooterPlayerController**>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.PC")); }
	float& LatitudeNumberField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.LatitudeNumber")); }
	float& LongitudeNumberField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.LongitudeNumber")); }
	bool& bFromGamepadLeftField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.bFromGamepadLeft")); }
	bool& bZoomOutField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.bZoomOut")); }

	// Bitfields

	// Functions

	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static UClass* StaticClass();
	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalWeaponElectronicBinoculars"); }
	void ClientSetActivateNightVision(char bActive) { NativeCall<void, char>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponElectronicBinoculars.ClientSetActivateNightVision(signedchar)"), bActive); }
	void ServerSetActivateNightVision(char bActive) { NativeCall<void, char>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponElectronicBinoculars.ServerSetActivateNightVision(signedchar)"), bActive); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAPrimalWeaponElectronicBinoculars();
	AShooterPlayerController* GetPC() { return NativeCall<AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponElectronicBinoculars.GetPC()")); }
	void SetOwningPawn(AShooterCharacter* ShooterCharacter) { NativeCall<void, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponElectronicBinoculars.SetOwningPawn(AShooterCharacter*)"), ShooterCharacter); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponElectronicBinoculars.BeginPlay()")); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponElectronicBinoculars.PostInitializeComponents()")); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponElectronicBinoculars.Destroyed()")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponElectronicBinoculars.Tick(float)"), DeltaSeconds); }
	void DrawHUD(AShooterHUD* HUD) { NativeCall<void, AShooterHUD*>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponElectronicBinoculars.DrawHUD(AShooterHUD*)"), HUD); }
	void StartAltFire() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponElectronicBinoculars.StartAltFire()")); }
	void ZoomIn() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponElectronicBinoculars.ZoomIn()")); }
	void ZoomOut() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponElectronicBinoculars.ZoomOut()")); }
	void OnStartTargeting(bool bInFromGamepadLeft) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponElectronicBinoculars.OnStartTargeting(bool)"), bInFromGamepadLeft); }
	void OnStopTargeting(bool bInFromGamepadLeft) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponElectronicBinoculars.OnStopTargeting(bool)"), bInFromGamepadLeft); }
	void StartSecondaryAction() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponElectronicBinoculars.StartSecondaryAction()")); }
	void StopSecondaryAction() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponElectronicBinoculars.StopSecondaryAction()")); }
	void ServerSetActivateNightVision_Implementation(char bActive) { NativeCall<void, char>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponElectronicBinoculars.ServerSetActivateNightVision_Implementation(signedchar)"), bActive); }
	void ClientSetActivateNightVision_Implementation(char bActive) { NativeCall<void, char>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponElectronicBinoculars.ClientSetActivateNightVision_Implementation(signedchar)"), bActive); }

	bool& bHasApplyedNightVisionBuffField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.bHasApplyedNightVisionBuff")); }
	bool& bZoomInField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.bZoomIn")); }
	bool& bIsNightVisionOnField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalWeaponElectronicBinoculars.bIsNightVisionOn")); }

	float GetZoomFloat() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponElectronicBinoculars.GetZoomFloat()")); }
	void SetBinocularsTargeting(bool SetTargeting) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalWeaponElectronicBinoculars.SetBinocularsTargeting(bool)"), SetTargeting); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalWeaponElectronicBinoculars"); }
};