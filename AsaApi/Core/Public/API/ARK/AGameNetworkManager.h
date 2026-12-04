#pragma once
#include "BulkForward.h"


struct AGameNetworkManager : AInfo
{
	// Fields

	float& BadPacketLossThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.BadPacketLossThreshold")); }
	float& SeverePacketLossThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.SeverePacketLossThreshold")); }
	int& BadPingThresholdField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.BadPingThreshold")); }
	int& SeverePingThresholdField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.SeverePingThreshold")); }
	int& AdjustedNetSpeedField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.AdjustedNetSpeed")); }
	long double& LastNetSpeedUpdateTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.LastNetSpeedUpdateTime")); }
	int& TotalNetBandwidthField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.TotalNetBandwidth")); }
	int& MinDynamicBandwidthField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.MinDynamicBandwidth")); }
	int& MaxDynamicBandwidthField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.MaxDynamicBandwidth")); }
	float& StandbyRxCheatTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.StandbyRxCheatTime")); }
	float& StandbyTxCheatTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.StandbyTxCheatTime")); }
	float& PercentMissingForRxStandbyField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.PercentMissingForRxStandby")); }
	float& PercentMissingForTxStandbyField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.PercentMissingForTxStandby")); }
	float& PercentForBadPingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.PercentForBadPing")); }
	float& JoinInProgressStandbyWaitTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.JoinInProgressStandbyWaitTime")); }
	float& MoveRepSizeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.MoveRepSize")); }
	float& MAXPOSITIONERRORSQUAREDField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.MAXPOSITIONERRORSQUARED")); }
	float& MAXNEARZEROVELOCITYSQUAREDField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.MAXNEARZEROVELOCITYSQUARED")); }
	float& CLIENTADJUSTUPDATECOSTField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.CLIENTADJUSTUPDATECOST")); }
	float& MAXCLIENTUPDATEINTERVALField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.MAXCLIENTUPDATEINTERVAL")); }
	float& MaxClientForcedUpdateDurationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.MaxClientForcedUpdateDuration")); }
	float& ServerForcedUpdateHitchThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.ServerForcedUpdateHitchThreshold")); }
	float& ServerForcedUpdateHitchCooldownField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.ServerForcedUpdateHitchCooldown")); }
	float& MaxMoveDeltaTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.MaxMoveDeltaTime")); }
	float& MaxClientSmoothingDeltaTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.MaxClientSmoothingDeltaTime")); }
	float& ClientNetSendMoveDeltaTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.ClientNetSendMoveDeltaTime")); }
	float& ClientNetSendMoveDeltaTimeThrottledField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.ClientNetSendMoveDeltaTimeThrottled")); }
	float& ClientNetSendMoveDeltaTimeStationaryField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.ClientNetSendMoveDeltaTimeStationary")); }
	int& ClientNetSendMoveThrottleAtNetSpeedField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.ClientNetSendMoveThrottleAtNetSpeed")); }
	int& ClientNetSendMoveThrottleOverPlayerCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.ClientNetSendMoveThrottleOverPlayerCount")); }
	float& ClientErrorUpdateRateLimitField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.ClientErrorUpdateRateLimit")); }
	float& ClientNetCamUpdateDeltaTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.ClientNetCamUpdateDeltaTime")); }
	float& ClientNetCamUpdatePositionLimitField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.ClientNetCamUpdatePositionLimit")); }
	bool& bMovementTimeDiscrepancyDetectionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.bMovementTimeDiscrepancyDetection")); }
	float& MovementTimeDiscrepancyMaxTimeMarginField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.MovementTimeDiscrepancyMaxTimeMargin")); }
	float& MovementTimeDiscrepancyMinTimeMarginField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.MovementTimeDiscrepancyMinTimeMargin")); }
	float& MovementTimeDiscrepancyResolutionRateField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.MovementTimeDiscrepancyResolutionRate")); }
	float& MovementTimeDiscrepancyDriftAllowanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.MovementTimeDiscrepancyDriftAllowance")); }
	bool& bUseDistanceBasedRelevancyField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.bUseDistanceBasedRelevancy")); }
	FTimerHandle& TimerHandle_UpdateNetSpeedsTimerField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.TimerHandle_UpdateNetSpeedsTimer")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bIsStandbyCheckingEnabled() { return { this, ASAAPI_CACHED_BITFIELD("AGameNetworkManager.bIsStandbyCheckingEnabled") }; }
	BitFieldValue<bool, unsigned __int32> bHasStandbyCheatTriggered() { return { this, ASAAPI_CACHED_BITFIELD("AGameNetworkManager.bHasStandbyCheatTriggered") }; }

	// Functions

	// Unavailable in UE 5.8.3: dependent class factory unavailable
	// static UClass* StaticClass();
	static UClass* StaticClass() { return AsaApi::ResolveClass("AGameNetworkManager"); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static UClass* GetPrivateStaticClass();
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AGameNetworkManager"); }
	void EnableStandbyCheatDetection(bool bIsEnabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AGameNetworkManager.EnableStandbyCheatDetection(bool)"), bIsEnabled); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameNetworkManager.PostInitializeComponents()")); }
	void UpdateNetSpeedsTimer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameNetworkManager.UpdateNetSpeedsTimer()")); }
	void UpdateNetSpeeds(bool bIsLanMatch) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AGameNetworkManager.UpdateNetSpeeds(bool)"), bIsLanMatch); }
	int CalculatedNetSpeed() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("AGameNetworkManager.CalculatedNetSpeed()")); }
	bool WithinUpdateDelayBounds(APlayerController* PC, long double LastUpdateTime) { return NativeCall<bool, APlayerController*, long double>(this, ASAAPI_CACHED_FUNCTION("AGameNetworkManager.WithinUpdateDelayBounds(APlayerController*,double)"), PC, LastUpdateTime); }
	bool ExceedsAllowablePositionError(UE::Math::TVector<double>* LocDiff) { return NativeCall<bool, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AGameNetworkManager.ExceedsAllowablePositionError(UE::Math::TVector<double>)"), LocDiff); }
	bool NetworkVelocityNearZero(UE::Math::TVector<double>* InVelocity) { return NativeCall<bool, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("AGameNetworkManager.NetworkVelocityNearZero(UE::Math::TVector<double>)"), InVelocity); }

	bool& ClientAuthorativePositionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.ClientAuthorativePosition")); }
	bool& bMovementTimeDiscrepancyResolutionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.bMovementTimeDiscrepancyResolution")); }
	bool& bMovementTimeDiscrepancyForceCorrectionsDuringResolutionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AGameNetworkManager.bMovementTimeDiscrepancyForceCorrectionsDuringResolution")); }
	bool IsInLowBandwidthMode() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AGameNetworkManager.IsInLowBandwidthMode()")); }
	void StandbyCheatDetected(EStandbyType StandbyType) { NativeCall<void, EStandbyType>(this, ASAAPI_CACHED_FUNCTION("AGameNetworkManager.StandbyCheatDetected(EStandbyType)"), StandbyType); }
};