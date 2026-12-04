#pragma once
#include "BulkForward.h"
#include "AWindBooster.h"

struct AWindBoosterTunnel : public AWindBooster
{
public:
	AWindBoosterTunnel() = delete;
	~AWindBoosterTunnel() = delete;
	AWindBoosterTunnel(const AWindBoosterTunnel&) = delete;
	AWindBoosterTunnel& operator=(const AWindBoosterTunnel&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AWindBoosterTunnel"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AWindBoosterTunnel"); }

	USplineComponent*& TunnelSplineField() { return *GetNativePointerField<USplineComponent**>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.TunnelSpline")); }
	UBoxComponent*& TunnelVolumeField() { return *GetNativePointerField<UBoxComponent**>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.TunnelVolume")); }
	float& TunnelSpeedMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.TunnelSpeedMultiplier")); }
	float& TunnelAccelerationRateField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.TunnelAccelerationRate")); }
	float& TunnelMinEntrySpeedRatioField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.TunnelMinEntrySpeedRatio")); }
	float& EntryBlendTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.EntryBlendTime")); }
	float& TunnelTurnRateField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.TunnelTurnRate")); }
	float& BodyTurnSmoothingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.BodyTurnSmoothing")); }
	float& DragonLookaheadField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.DragonLookahead")); }
	float& MagnetStrengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.MagnetStrength")); }
	float& TunnelReleaseTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.TunnelReleaseTime")); }
	float& EscapeLookAngleStartField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.EscapeLookAngleStart")); }
	float& EscapeLookAngleFullField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.EscapeLookAngleFull")); }
	float& EscapeBrakeInputRatioField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.EscapeBrakeInputRatio")); }
	float& DriftRadiusRatioField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.DriftRadiusRatio")); }
	float& DriftWavelengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.DriftWavelength")); }
	float& CameraAssistLookaheadField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.CameraAssistLookahead")); }
	float& CameraTurnSmoothingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.CameraTurnSmoothing")); }
	float& CameraAssistSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.CameraAssistSpeed")); }
	float& CameraAssistYieldRateField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.CameraAssistYieldRate")); }
	float& CameraAssistResumeDelayField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.CameraAssistResumeDelay")); }
	float& CameraTubeRadiusRatioField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.CameraTubeRadiusRatio")); }
	float& CameraLateralFollowField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.CameraLateralFollow")); }
	float& CameraBlendTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.CameraBlendTime")); }
	float& CameraSmoothSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.CameraSmoothSpeed")); }
	UStaticMesh*& TubeMeshField() { return *GetNativePointerField<UStaticMesh**>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.TubeMesh")); }
	UMaterialInterface*& TubeMaterialField() { return *GetNativePointerField<UMaterialInterface**>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.TubeMaterial")); }
	UMaterialInterface*& TubeDisabledMaterialField() { return *GetNativePointerField<UMaterialInterface**>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.TubeDisabledMaterial")); }
	TEnumAsByte<ESplineMeshAxis::Type>& TubeMeshForwardAxisField() { return *GetNativePointerField<TEnumAsByte<ESplineMeshAxis::Type>*>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.TubeMeshForwardAxis")); }
	float& TubeRadiusScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.TubeRadiusScale")); }
	float& TubePieceLengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.TubePieceLength")); }
	float& TubeMaxDrawDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.TubeMaxDrawDistance")); }
	FDelegateHandle& PlayerDataUpdatedHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.PlayerDataUpdatedHandle")); }
	bool& bTubeShowsActiveField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.bTubeShowsActive")); }
	TArray<TWeakObjectPtr<APrimalDinoCharacter, FWeakObjectPtr>, TSizedDefaultAllocator<32> >& DragonsInVolumeField() { return *GetNativePointerField<TArray<TWeakObjectPtr<APrimalDinoCharacter, FWeakObjectPtr>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.DragonsInVolume")); }
	TWeakObjectPtr<AWindBoosterTunnel, FWeakObjectPtr>& NextTunnelField() { return *GetNativePointerField<TWeakObjectPtr<AWindBoosterTunnel, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.NextTunnel")); }
	TWeakObjectPtr<AWindBoosterTunnel, FWeakObjectPtr>& PreviousTunnelField() { return *GetNativePointerField<TWeakObjectPtr<AWindBoosterTunnel, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("AWindBoosterTunnel.PreviousTunnel")); }
	float GetSplineLength() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AWindBoosterTunnel.GetSplineLength()")); }
	float GetMaxLateralDeviation() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("AWindBoosterTunnel.GetMaxLateralDeviation()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWindBoosterTunnel.BeginPlay()")); }
	void BuildTubeMesh() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWindBoosterTunnel.BuildTubeMesh()")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AWindBoosterTunnel.Tick(float)"), DeltaSeconds); }
	void ApplyTubeMaterial() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWindBoosterTunnel.ApplyTubeMaterial()")); }
	void HandleReachedTunnelEndBP(APrimalDinoCharacter* Dragon) { NativeCall<void, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("AWindBoosterTunnel.HandleReachedTunnelEndBP(APrimalDinoCharacter*)"), Dragon); }
	void HandlePlayerDataUpdated(AShooterPlayerController* PC) { NativeCall<void, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("AWindBoosterTunnel.HandlePlayerDataUpdated(AShooterPlayerController*)"), PC); }
	UE::Math::TVector<double>* GetSplineWorldLocationAtDistance(UE::Math::TVector<double>* result, float Distance) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, float>(this, ASAAPI_CACHED_FUNCTION("AWindBoosterTunnel.GetSplineWorldLocationAtDistance(float)"), result, Distance); }
	void SetTubeMaterial(UMaterialInterface* NewMaterial) { NativeCall<void, UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("AWindBoosterTunnel.SetTubeMaterial(UMaterialInterface*)"), NewMaterial); }
	void OnTunnelVolumeBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) { NativeCall<void, UPrimitiveComponent*, AActor*, UPrimitiveComponent*, int, bool, const FHitResult&>(this, ASAAPI_CACHED_FUNCTION("AWindBoosterTunnel.OnTunnelVolumeBeginOverlap(UPrimitiveComponent*,AActor*,UPrimitiveComponent*,int,bool,FHitResult&)"), OverlappedComponent, OtherActor, OtherComp, OtherBodyIndex, bFromSweep, SweepResult); }
	void OnTunnelVolumeEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int OtherBodyIndex) { NativeCall<void, UPrimitiveComponent*, AActor*, UPrimitiveComponent*, int>(this, ASAAPI_CACHED_FUNCTION("AWindBoosterTunnel.OnTunnelVolumeEndOverlap(UPrimitiveComponent*,AActor*,UPrimitiveComponent*,int)"), OverlappedComponent, OtherActor, OtherComp, OtherBodyIndex); }
	UE::Math::TVector<double>* GetSplineWorldTangentAtDistance(UE::Math::TVector<double>* result, float Distance) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, float>(this, ASAAPI_CACHED_FUNCTION("AWindBoosterTunnel.GetSplineWorldTangentAtDistance(float)"), result, Distance); }
	void LinkChainNeighbors() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWindBoosterTunnel.LinkChainNeighbors()")); }
	void ApplyBoostToDragon(APrimalDinoCharacter* Dragon) { NativeCall<void, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("AWindBoosterTunnel.ApplyBoostToDragon(APrimalDinoCharacter*)"), Dragon); }
	void RefreshTubeActivation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWindBoosterTunnel.RefreshTubeActivation()")); }
	void HandleReachedTunnelEnd(APrimalDinoCharacter* Dragon) { NativeCall<void, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("AWindBoosterTunnel.HandleReachedTunnelEnd(APrimalDinoCharacter*)"), Dragon); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("AWindBoosterTunnel.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
};
