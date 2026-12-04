#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct UPawnSensingComponent : public UActorComponent
{
public:
	UPawnSensingComponent() = delete;
	~UPawnSensingComponent() = delete;
	UPawnSensingComponent(const UPawnSensingComponent&) = delete;
	UPawnSensingComponent& operator=(const UPawnSensingComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPawnSensingComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPawnSensingComponent"); }

	float& HearingThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPawnSensingComponent.HearingThreshold")); }
	float& LOSHearingThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPawnSensingComponent.LOSHearingThreshold")); }
	float& SightRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPawnSensingComponent.SightRadius")); }
	float& SensingIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPawnSensingComponent.SensingInterval")); }
	float& HearingMaxSoundAgeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPawnSensingComponent.HearingMaxSoundAge")); }
	FTimerHandle& TimerHandle_OnTimerField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("UPawnSensingComponent.TimerHandle_OnTimer")); }
	float& PeripheralVisionAngleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPawnSensingComponent.PeripheralVisionAngle")); }
	float& PeripheralVisionCosineField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPawnSensingComponent.PeripheralVisionCosine")); }
	BitFieldValue<bool, unsigned __int32> bEnableSensingUpdates() { return { this, ASAAPI_CACHED_BITFIELD("UPawnSensingComponent.bEnableSensingUpdates")}; }
	BitFieldValue<bool, unsigned __int32> bOnlySensePlayers() { return { this, ASAAPI_CACHED_BITFIELD("UPawnSensingComponent.bOnlySensePlayers")}; }
	BitFieldValue<bool, unsigned __int32> bSeePawns() { return { this, ASAAPI_CACHED_BITFIELD("UPawnSensingComponent.bSeePawns")}; }
	BitFieldValue<bool, unsigned __int32> bHearNoises() { return { this, ASAAPI_CACHED_BITFIELD("UPawnSensingComponent.bHearNoises")}; }
	void InitializeComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPawnSensingComponent.InitializeComponent()")); }
	UE::Math::TRotator<double>* GetSensorRotation(UE::Math::TRotator<double>* result) { return NativeCall<UE::Math::TRotator<double>*, UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FUNCTION("UPawnSensingComponent.GetSensorRotation()"), result); }
	UE::Math::TVector<double>* GetSensorLocation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UPawnSensingComponent.GetSensorLocation()"), result); }
	AController* GetSensorController() { return NativeCall<AController*>(this, ASAAPI_CACHED_FUNCTION("UPawnSensingComponent.GetSensorController()")); }
	bool CanSenseAnything() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPawnSensingComponent.CanSenseAnything()")); }
	void UpdateAISensing() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPawnSensingComponent.UpdateAISensing()")); }
	bool HasLineOfSightTo(const AActor* Other) { return NativeCall<bool, const AActor*>(this, ASAAPI_CACHED_FUNCTION("UPawnSensingComponent.HasLineOfSightTo(AActor*)"), Other); }
	void OnTimer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPawnSensingComponent.OnTimer()")); }
	void SetPeripheralVisionAngle(float NewPeripheralVisionAngle) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPawnSensingComponent.SetPeripheralVisionAngle(float)"), NewPeripheralVisionAngle); }
	void BroadcastOnHearLocalNoise(APawn& Instigator, const UE::Math::TVector<double>& Location, float Volume) { NativeCall<void, APawn&, const UE::Math::TVector<double>&, float>(this, ASAAPI_CACHED_FUNCTION("UPawnSensingComponent.BroadcastOnHearLocalNoise(APawn&,UE::Math::TVector<double>&,float)"), Instigator, Location, Volume); }
	void SetSensingUpdatesEnabled(bool bEnabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPawnSensingComponent.SetSensingUpdatesEnabled(bool)"), bEnabled); }
	bool ShouldCheckVisibilityOf(APawn* Pawn) { return NativeCall<bool, APawn*>(this, ASAAPI_CACHED_FUNCTION("UPawnSensingComponent.ShouldCheckVisibilityOf(APawn*)"), Pawn); }
	void SetTimer(float TimeInterval) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPawnSensingComponent.SetTimer(float)"), TimeInterval); }
	bool ShouldCheckAudibilityOf(APawn* Pawn) { return NativeCall<bool, APawn*>(this, ASAAPI_CACHED_FUNCTION("UPawnSensingComponent.ShouldCheckAudibilityOf(APawn*)"), Pawn); }
	bool IsSensorActor(const AActor* Actor) { return NativeCall<bool, const AActor*>(this, ASAAPI_CACHED_FUNCTION("UPawnSensingComponent.IsSensorActor(AActor*)"), Actor); }
	bool IsNoiseRelevant(const APawn& Pawn, const UPawnNoiseEmitterComponent& NoiseEmitterComponent, bool bSourceWithinNoiseEmitter) { return NativeCall<bool, const APawn&, const UPawnNoiseEmitterComponent&, bool>(this, ASAAPI_CACHED_FUNCTION("UPawnSensingComponent.IsNoiseRelevant(APawn&,UPawnNoiseEmitterComponent&,bool)"), Pawn, NoiseEmitterComponent, bSourceWithinNoiseEmitter); }
	void SensePawn(APawn& Pawn) { NativeCall<void, APawn&>(this, ASAAPI_CACHED_FUNCTION("UPawnSensingComponent.SensePawn(APawn&)"), Pawn); }
	void BroadcastOnHearRemoteNoise(APawn& Instigator, const UE::Math::TVector<double>& Location, float Volume) { NativeCall<void, APawn&, const UE::Math::TVector<double>&, float>(this, ASAAPI_CACHED_FUNCTION("UPawnSensingComponent.BroadcastOnHearRemoteNoise(APawn&,UE::Math::TVector<double>&,float)"), Instigator, Location, Volume); }
	AActor* GetSensorActor() { return NativeCall<AActor*>(this, ASAAPI_CACHED_FUNCTION("UPawnSensingComponent.GetSensorActor()")); }
	bool CanHear(const UE::Math::TVector<double>& NoiseLoc, float Loudness, bool bFailedLOS) { return NativeCall<bool, const UE::Math::TVector<double>&, float, bool>(this, ASAAPI_CACHED_FUNCTION("UPawnSensingComponent.CanHear(UE::Math::TVector<double>&,float,bool)"), NoiseLoc, Loudness, bFailedLOS); }
	void BroadcastOnSeePawn(APawn& Pawn) { NativeCall<void, APawn&>(this, ASAAPI_CACHED_FUNCTION("UPawnSensingComponent.BroadcastOnSeePawn(APawn&)"), Pawn); }
	void SetSensingInterval(float NewSensingInterval) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPawnSensingComponent.SetSensingInterval(float)"), NewSensingInterval); }
	bool CouldSeePawn(const APawn* Other, bool bMaySkipChecks) { return NativeCall<bool, const APawn*, bool>(this, ASAAPI_CACHED_FUNCTION("UPawnSensingComponent.CouldSeePawn(APawn*,bool)"), Other, bMaySkipChecks); }
};
