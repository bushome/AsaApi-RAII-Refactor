#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct UGameplayControlRotationComponent : public UActorComponent
{
public:
	UGameplayControlRotationComponent() = delete;
	~UGameplayControlRotationComponent() = delete;
	UGameplayControlRotationComponent(const UGameplayControlRotationComponent&) = delete;
	UGameplayControlRotationComponent& operator=(const UGameplayControlRotationComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UGameplayControlRotationComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UGameplayControlRotationComponent"); }

	float& AxisActionAngularSpeedThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UGameplayControlRotationComponent.AxisActionAngularSpeedThreshold")); }
	float& AxisActionMagnitudeThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UGameplayControlRotationComponent.AxisActionMagnitudeThreshold")); }
	TEnumAsByte<EAutoReceiveInput::Type>& AutoActivateForPlayerField() { return *GetNativePointerField<TEnumAsByte<EAutoReceiveInput::Type>*>(this, ASAAPI_CACHED_FIELD("UGameplayControlRotationComponent.AutoActivateForPlayer")); }
	void TeardownControlRotationService(bool bAllowUninitialized) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UGameplayControlRotationComponent.TeardownControlRotationService(bool)"), bAllowUninitialized); }
	void InitializeControlRotationService(APlayerController* InPlayerController) { NativeCall<void, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("UGameplayControlRotationComponent.InitializeControlRotationService(APlayerController*)"), InPlayerController); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UGameplayControlRotationComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("UGameplayControlRotationComponent.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGameplayControlRotationComponent.BeginPlay()")); }
};
