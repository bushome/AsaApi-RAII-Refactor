#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "APrimalPlayerController.h"

struct ADebugCameraController : APrimalPlayerController
{
public:
	ADebugCameraController() = delete;
	~ADebugCameraController() = delete;
	ADebugCameraController(const ADebugCameraController&) = delete;
	ADebugCameraController& operator=(const ADebugCameraController&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ADebugCameraController"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ADebugCameraController"); }

	float& SpeedScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADebugCameraController.SpeedScale")); }
	float& InitialMaxSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADebugCameraController.InitialMaxSpeed")); }
	float& InitialAccelField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADebugCameraController.InitialAccel")); }
	float& InitialDecelField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADebugCameraController.InitialDecel")); }
	float& OrbitRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADebugCameraController.OrbitRadius")); }
	int& LastViewModeSettingsIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ADebugCameraController.LastViewModeSettingsIndex")); }

	void UpdateRotation(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ADebugCameraController.UpdateRotation(float)"), DeltaTime); }
	void IncreaseCameraSpeed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADebugCameraController.IncreaseCameraSpeed()")); }
	void ToggleOrbitCenter() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADebugCameraController.ToggleOrbitCenter()")); }
	void Unselect() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADebugCameraController.Unselect()")); }
	void ToggleFreezeRendering() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADebugCameraController.ToggleFreezeRendering()")); }
	void ToggleOrbitHitPoint() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADebugCameraController.ToggleOrbitHitPoint()")); }
	void UpdateRotationForOrbit(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ADebugCameraController.UpdateRotationForOrbit(float)"), DeltaTime); }
	void SelectTargetedObject() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADebugCameraController.SelectTargetedObject()")); }
	void PreProcessInput(float DeltaTime, bool bGamePaused) { NativeCall<void, float, bool>(this, ASAAPI_CACHED_FUNCTION("ADebugCameraController.PreProcessInput(float,bool)"), DeltaTime, bGamePaused); }
	void IncreaseFOV() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADebugCameraController.IncreaseFOV()")); }
	void ApplySpeedScale() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADebugCameraController.ApplySpeedScale()")); }
	ASpectatorPawn* SpawnSpectatorPawn() { return NativeCall<ASpectatorPawn*>(this, ASAAPI_CACHED_FUNCTION("ADebugCameraController.SpawnSpectatorPawn()")); }
	void OnDeactivate(APlayerController* RestoredPC) { NativeCall<void, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("ADebugCameraController.OnDeactivate(APlayerController*)"), RestoredPC); }
	void ToggleDisplay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADebugCameraController.ToggleDisplay()")); }
	void SetSpectatorPawn(ASpectatorPawn* NewSpectatorPawn) { NativeCall<void, ASpectatorPawn*>(this, ASAAPI_CACHED_FUNCTION("ADebugCameraController.SetSpectatorPawn(ASpectatorPawn*)"), NewSpectatorPawn); }
	void DecreaseFOV() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADebugCameraController.DecreaseFOV()")); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADebugCameraController.PostInitializeComponents()")); }
	void SetupInputComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADebugCameraController.SetupInputComponent()")); }
	void ShowDebugSelectedInfo() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADebugCameraController.ShowDebugSelectedInfo()")); }
	void DecreaseCameraSpeed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADebugCameraController.DecreaseCameraSpeed()")); }
	void OnActivate(APlayerController* OriginalPC) { NativeCall<void, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("ADebugCameraController.OnActivate(APlayerController*)"), OriginalPC); }
	void EndSpectatingState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADebugCameraController.EndSpectatingState()")); }
	void Exit() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADebugCameraController.Exit()")); }
	void ToggleOrbit(bool bOrbitCenter) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ADebugCameraController.ToggleOrbit(bool)"), bOrbitCenter); }
	void AddCheats(bool bForce) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ADebugCameraController.AddCheats(bool)"), bForce); }

	BitFieldValue<bool, unsigned __int32> bShowSelectedInfo() { return { this, ASAAPI_CACHED_BITFIELD("ADebugCameraController.bShowSelectedInfo")}; }
	BitFieldValue<bool, unsigned __int32> bIsFrozenRendering() { return { this, ASAAPI_CACHED_BITFIELD("ADebugCameraController.bIsFrozenRendering")}; }
	BitFieldValue<bool, unsigned __int32> bIsOrbitingSelectedActor() { return { this, ASAAPI_CACHED_BITFIELD("ADebugCameraController.bIsOrbitingSelectedActor")}; }
	BitFieldValue<bool, unsigned __int32> bOrbitPivotUseCenter() { return { this, ASAAPI_CACHED_BITFIELD("ADebugCameraController.bOrbitPivotUseCenter")}; }
	BitFieldValue<bool, unsigned __int32> bEnableBufferVisualization() { return { this, ASAAPI_CACHED_BITFIELD("ADebugCameraController.bEnableBufferVisualization")}; }
	BitFieldValue<bool, unsigned __int32> bEnableBufferVisualizationFullMode() { return { this, ASAAPI_CACHED_BITFIELD("ADebugCameraController.bEnableBufferVisualizationFullMode")}; }
	BitFieldValue<bool, unsigned __int32> bIsBufferVisualizationInputSetup() { return { this, ASAAPI_CACHED_BITFIELD("ADebugCameraController.bIsBufferVisualizationInputSetup")}; }
	BitFieldValue<bool, unsigned __int32> bLastDisplayEnabled() { return { this, ASAAPI_CACHED_BITFIELD("ADebugCameraController.bLastDisplayEnabled")}; }

	TWeakObjectPtr<AActor, FWeakObjectPtr>& SelectedActorField() { return *GetNativePointerField<TWeakObjectPtr<AActor, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("ADebugCameraController.SelectedActor")); }
	TWeakObjectPtr<UPrimitiveComponent, FWeakObjectPtr>& SelectedComponentField() { return *GetNativePointerField<TWeakObjectPtr<UPrimitiveComponent, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("ADebugCameraController.SelectedComponent")); }
	FHitResult& SelectedHitPointField() { return *GetNativePointerField<FHitResult*>(this, ASAAPI_CACHED_FIELD("ADebugCameraController.SelectedHitPoint")); }
	UE::Math::TVector2<double>& LastTouchDragLocationField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("ADebugCameraController.LastTouchDragLocation")); }
	UE::Math::TVector<double>& LastOrbitPawnLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("ADebugCameraController.LastOrbitPawnLocation")); }
	UE::Math::TVector<double>& OrbitPivotField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("ADebugCameraController.OrbitPivot")); }
	FString& CurrSelectedBufferField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("ADebugCameraController.CurrSelectedBuffer")); }
	void Select(const FHitResult& Hit) { NativeCall<void, const FHitResult&>(this, ASAAPI_CACHED_FUNCTION("ADebugCameraController.Select(FHitResult&)"), Hit); }
	bool GetPivotForOrbit(UE::Math::TVector<double>& PivotLocation) { return NativeCall<bool, UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("ADebugCameraController.GetPivotForOrbit(UE::Math::TVector<double>&)"), PivotLocation); }
	void OnTouchEnd(ETouchIndex::Type FingerIndex, UE::Math::TVector<double>* Location) { if (!Location) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, ETouchIndex :: Type, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("ADebugCameraController.OnTouchEnd(ETouchIndex::Type,UE::Math::TVector<double>)"), FingerIndex, *Location); }
	FString* ConsoleCommand(FString* result, const FString& Cmd, bool bWriteToLog) { return NativeCall<FString*, FString*, const FString&, bool>(this, ASAAPI_CACHED_FUNCTION("ADebugCameraController.ConsoleCommand(FString&,bool)"), result, Cmd, bWriteToLog); }
	void OnTouchBegin(ETouchIndex::Type FingerIndex, UE::Math::TVector<double>* Location) { if (!Location) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, ETouchIndex :: Type, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("ADebugCameraController.OnTouchBegin(ETouchIndex::Type,UE::Math::TVector<double>)"), FingerIndex, *Location); }
	void OnFingerMove(ETouchIndex::Type FingerIndex, UE::Math::TVector<double>* Location) { if (!Location) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, ETouchIndex :: Type, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("ADebugCameraController.OnFingerMove(ETouchIndex::Type,UE::Math::TVector<double>)"), FingerIndex, *Location); }
};
