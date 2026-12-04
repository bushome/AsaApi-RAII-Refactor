#pragma once
#include "BulkForward.h"
#include "ASpectatorPawn.h"

struct AShooterSpectatorPawn : public ASpectatorPawn
{
public:
	AShooterSpectatorPawn() = delete;
	~AShooterSpectatorPawn() = delete;
	AShooterSpectatorPawn(const AShooterSpectatorPawn&) = delete;
	AShooterSpectatorPawn& operator=(const AShooterSpectatorPawn&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AShooterSpectatorPawn"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AShooterSpectatorPawn"); }

	bool& bIsAutoCyclingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterSpectatorPawn.bIsAutoCycling")); }
	double& LastAutoCycleTargetAliveTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("AShooterSpectatorPawn.LastAutoCycleTargetAliveTime")); }
	FTimerHandle& DoAutoCycleHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AShooterSpectatorPawn.DoAutoCycleHandle")); }
	float& MaxOrbitRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterSpectatorPawn.MaxOrbitRadius")); }
	float& MinOrbitRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterSpectatorPawn.MinOrbitRadius")); }
	UE::Math::TRotator<double>& OrbitCamRotField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("AShooterSpectatorPawn.OrbitCamRot")); }
	float& OrbitCamZoomField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterSpectatorPawn.OrbitCamZoom")); }
	bool& bUseRealGimbalField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AShooterSpectatorPawn.bUseRealGimbal")); }
	TWeakObjectPtr<AActor, FWeakObjectPtr>& CurrentOrbitCamTargetField() { return *GetNativePointerField<TWeakObjectPtr<AActor, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("AShooterSpectatorPawn.CurrentOrbitCamTarget")); }
	double& LastOrbitCamTargetAliveTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("AShooterSpectatorPawn.LastOrbitCamTargetAliveTime")); }
	float& DefaultBaseSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterSpectatorPawn.DefaultBaseSpeed")); }
	float& DefaultBaseSpeedMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterSpectatorPawn.DefaultBaseSpeedMultiplier")); }
	float& BaseSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterSpectatorPawn.BaseSpeed")); }
	float& BaseSpeedAccelField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AShooterSpectatorPawn.BaseSpeedAccel")); }
	double& LastTeleportTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("AShooterSpectatorPawn.LastTeleportTime")); }
	double& LastOrbitCamOffField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("AShooterSpectatorPawn.LastOrbitCamOff")); }
	BitFieldValue<bool, unsigned char> bOrbitCamera() { return { this, ASAAPI_CACHED_BITFIELD("AShooterSpectatorPawn.bOrbitCamera")}; }
	BitFieldValue<bool, unsigned char> bActiveWorldCollisions() { return { this, ASAAPI_CACHED_BITFIELD("AShooterSpectatorPawn.bActiveWorldCollisions")}; }
	void MoveForward(float Val) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.MoveForward(float)"), Val); }
	void MoveUp(float Val) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.MoveUp(float)"), Val); }
	void SpectatorDecreaseBaseSpeed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.SpectatorDecreaseBaseSpeed()")); }
	void LoadSpectatorPositionFromIndex(int Index) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.LoadSpectatorPositionFromIndex(int)"), Index); }
	void SpectatorNextPlayer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.SpectatorNextPlayer()")); }
	void BPOrbitCamOn(AActor* OrbitTarget) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.BPOrbitCamOn(AActor*)"), OrbitTarget); }
	void AutoCycle(float Duration) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.AutoCycle(float)"), Duration); }
	void OrbitCamOn(TWeakObjectPtr<AActor, FWeakObjectPtr> OrbitTarget) { NativeCall<void, TWeakObjectPtr<AActor, FWeakObjectPtr>>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.OrbitCamOn(TWeakObjectPtr<AActor,FWeakObjectPtr>)"), OrbitTarget); }
	void LookUpAtRate(float Val) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.LookUpAtRate(float)"), Val); }
	void DoAutoCycle() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.DoAutoCycle()")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.Tick(float)"), DeltaSeconds); }
	void SpectatorDecreaseBaseSpeedEnd() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.SpectatorDecreaseBaseSpeedEnd()")); }
	void SpectatorIncreaseBaseSpeedEnd_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.SpectatorIncreaseBaseSpeedEnd_Implementation()")); }
	void TeleportSpectatorTo(UE::Math::TVector<double>* Location) { if (!Location) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.TeleportSpectatorTo(UE::Math::TVector<double>)"), *Location); }
	void PawnClientRestart() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.PawnClientRestart()")); }
	void SpectatorIncreaseBaseSpeedEnd() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.SpectatorIncreaseBaseSpeedEnd()")); }
	void SpectatorIncreaseBaseSpeedStart_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.SpectatorIncreaseBaseSpeedStart_Implementation()")); }
	void TurnAtRate(float Val) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.TurnAtRate(float)"), Val); }
	void TryOrbitCamOnMousePosition() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.TryOrbitCamOnMousePosition()")); }
	void SpectatorDecreaseBaseSpeedEnd_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.SpectatorDecreaseBaseSpeedEnd_Implementation()")); }
	void SpectatorIncreaseBaseSpeedStart() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.SpectatorIncreaseBaseSpeedStart()")); }
	void GetSavedSpectatorPositions(TArray<UE::Math::TVector<double>, TSizedDefaultAllocator<32> >& Positions, TArray<UE::Math::TRotator<double>, TSizedDefaultAllocator<32> >& Rotations) { NativeCall<void, TArray<UE::Math::TVector<double>, TSizedDefaultAllocator<32> >&, TArray<UE::Math::TRotator<double>, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.GetSavedSpectatorPositions(TArray<UE::Math::TVector<double>,TSizedDefaultAllocator<32>>&,TArray<UE::Math::TRotator<double>,TSizedDefaultAllocator<32>>&)"), Positions, Rotations); }
	float GetCurrentSpeed(float Val) { return NativeCall<float, float>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.GetCurrentSpeed(float)"), Val); }
	void SaveSpectatorPositionForIndex(int Index) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.SaveSpectatorPositionForIndex(int)"), Index); }
	void SpectatorFire(bool bStart) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.SpectatorFire(bool)"), bStart); }
	void SpectatorPreviousPlayer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.SpectatorPreviousPlayer()")); }
	void OrbitCamOff() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.OrbitCamOff()")); }
	void SpectatorResetBaseSpeed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.SpectatorResetBaseSpeed()")); }
	void SpectatorTargeting(bool bStart) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.SpectatorTargeting(bool)"), bStart); }
	void LookInput(float Val) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.LookInput(float)"), Val); }
	void SetSavedSpectatorPositionForIndex(int Index, UE::Math::TVector<double>* Position, UE::Math::TRotator<double>* Rotation) { if (!Position) throw std::invalid_argument("Null native value parameter"); if (!Rotation) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, int, UE :: Math :: TVector < double >, UE :: Math :: TRotator < double >>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.SetSavedSpectatorPositionForIndex(int,UE::Math::TVector<double>,UE::Math::TRotator<double>)"), Index, *Position, *Rotation); }
	void SpectatorDecreaseBaseSpeedStart_Implementation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.SpectatorDecreaseBaseSpeedStart_Implementation()")); }
	void MoveRight(float Val) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.MoveRight(float)"), Val); }
	void SpectatorDecreaseBaseSpeedStart() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.SpectatorDecreaseBaseSpeedStart()")); }
	void SpectatorIncreaseBaseSpeed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.SpectatorIncreaseBaseSpeed()")); }
	void TurnInput(float Val) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.TurnInput(float)"), Val); }
	void SetupPlayerInputComponent(UInputComponent* WithInputComponent) { NativeCall<void, UInputComponent*>(this, ASAAPI_CACHED_FUNCTION("AShooterSpectatorPawn.SetupPlayerInputComponent(UInputComponent*)"), WithInputComponent); }
};
