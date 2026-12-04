#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "UActorComponent.h"

struct UPrimalWindSourceComponent : UActorComponent
{
public:
	UPrimalWindSourceComponent() = delete;
	~UPrimalWindSourceComponent() = delete;
	UPrimalWindSourceComponent(const UPrimalWindSourceComponent&) = delete;
	UPrimalWindSourceComponent& operator=(const UPrimalWindSourceComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalWindSourceComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalWindSourceComponent"); }

	float& RadiusInnerField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.RadiusInner")); }
	float& RadiusOuterField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.RadiusOuter")); }
	int& PriorityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.Priority")); }
	float& MinimumFoliageInteractionRadiusForBabiesField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.MinimumFoliageInteractionRadiusForBabies")); }
	float& StrengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.Strength")); }
	float& VelStrengthMultiplierXYField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.VelStrengthMultiplierXY")); }
	float& VelStrengthMultiplierZField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.VelStrengthMultiplierZ")); }
	float& PlasticityAmountField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.PlasticityAmount")); }
	float& PlasticityAmountAbsoluteField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.PlasticityAmountAbsolute")); }
	float& OscillationSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.OscillationSpeed")); }
	float& BendAmountField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.BendAmount")); }
	float& MinVelocityThresholdSquaredField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.MinVelocityThresholdSquared")); }
	float& WindSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.WindSpeed")); }
	float& WindHeadingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.WindHeading")); }
	float& WindFrequencyField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.WindFrequency")); }
	float& WindStrengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.WindStrength")); }
	float& TriggerPeriodicIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.TriggerPeriodicInterval")); }
	double& LastTriggeredPeriodicTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.LastTriggeredPeriodicTime")); }
	double& BeginPlayTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.BeginPlayTime")); }
	int& CollectionIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.CollectionIndex")); }
	unsigned __int64& LastFrameBelowFluidSurfaceField() { return *GetNativePointerField<unsigned __int64*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.LastFrameBelowFluidSurface")); }
	unsigned __int64& LastFrameAboveFluidSurfaceField() { return *GetNativePointerField<unsigned __int64*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.LastFrameAboveFluidSurface")); }
	bool& SpecialCheck_IsInnerSphereAboveWaterField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.SpecialCheck_IsInnerSphereAboveWater")); }
	unsigned __int64& LastFrameAppliedBySolverField() { return *GetNativePointerField<unsigned __int64*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.LastFrameAppliedBySolver")); }
	float& expirationTimeRandomOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.expirationTimeRandomOffset")); }

	void SetupAttachment() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalWindSourceComponent.SetupAttachment()")); }
	bool AllowRegisterWithWorld(UWorld* InWorld) { return NativeCall<bool, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UPrimalWindSourceComponent.AllowRegisterWithWorld(UWorld*)"), InWorld); }
	bool ShouldDestroy() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalWindSourceComponent.ShouldDestroy()")); }
	bool IsAttachedToPrimalCharacter() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalWindSourceComponent.IsAttachedToPrimalCharacter()")); }
	float GetPlasticity() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UPrimalWindSourceComponent.GetPlasticity()")); }
	void SetAttachment(UPrimitiveComponent* newAttachmentComponent, int attachmentCollectionIndex) { NativeCall<void, UPrimitiveComponent*, int>(this, ASAAPI_CACHED_FUNCTION("UPrimalWindSourceComponent.SetAttachment(UPrimitiveComponent*,int)"), newAttachmentComponent, attachmentCollectionIndex); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalWindSourceComponent.BeginPlay()")); }
	void UpdateSourceVelocityAndAcceleration(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalWindSourceComponent.UpdateSourceVelocityAndAcceleration(float)"), DeltaTime); }
	void RefreshAttachment() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalWindSourceComponent.RefreshAttachment()")); }
	bool IsAttachedToPrimalStructure() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalWindSourceComponent.IsAttachedToPrimalStructure()")); }
	void DrawWindSourceDebug() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalWindSourceComponent.DrawWindSourceDebug()")); }
	bool IsInteractionEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalWindSourceComponent.IsInteractionEnabled()")); }
	void BPHandleCreatingBubbles() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalWindSourceComponent.BPHandleCreatingBubbles()")); }
	void BPDeactivateBubbleComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalWindSourceComponent.BPDeactivateBubbleComponent()")); }

	BitFieldValue<bool, unsigned char> bEnableFluidInteraction() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalWindSourceComponent.bEnableFluidInteraction")}; }
	BitFieldValue<bool, unsigned char> bEnableFoliageInteraction() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalWindSourceComponent.bEnableFoliageInteraction")}; }
	BitFieldValue<bool, unsigned char> bEnableSnowInteraction() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalWindSourceComponent.bEnableSnowInteraction")}; }
	BitFieldValue<bool, unsigned char> bEnableBubbleSpawnWhenUnderwaterIfWaterInteractionIsEnabled() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalWindSourceComponent.bEnableBubbleSpawnWhenUnderwaterIfWaterInteractionIsEnabled")}; }
	BitFieldValue<bool, unsigned char> bFluidInteractionWasThrottled() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalWindSourceComponent.bFluidInteractionWasThrottled")}; }
	BitFieldValue<bool, unsigned char> bFoliageInteractionWasThrottled() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalWindSourceComponent.bFoliageInteractionWasThrottled")}; }
	BitFieldValue<bool, unsigned char> bSnowInteractionWasThrottled() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalWindSourceComponent.bSnowInteractionWasThrottled")}; }
	BitFieldValue<bool, unsigned char> bEnableFoliageInteractionOnBabies() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalWindSourceComponent.bEnableFoliageInteractionOnBabies")}; }
	BitFieldValue<bool, unsigned char> bEnableFluidEmissionTexture() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalWindSourceComponent.bEnableFluidEmissionTexture")}; }
	BitFieldValue<bool, unsigned char> bEnabled() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalWindSourceComponent.bEnabled")}; }
	BitFieldValue<bool, unsigned char> bUsedOnPlayerCamera() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalWindSourceComponent.bUsedOnPlayerCamera")}; }
	BitFieldValue<bool, unsigned char> bUseVolumetricDispatcher() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalWindSourceComponent.bUseVolumetricDispatcher")}; }
	BitFieldValue<bool, unsigned char> bTriggerConstant() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalWindSourceComponent.bTriggerConstant")}; }
	BitFieldValue<bool, unsigned char> bTriggerPeriodically() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalWindSourceComponent.bTriggerPeriodically")}; }
	BitFieldValue<bool, unsigned char> bTriggerManual() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalWindSourceComponent.bTriggerManual")}; }
	BitFieldValue<bool, unsigned char> bUseActorVelForStrength() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalWindSourceComponent.bUseActorVelForStrength")}; }
	BitFieldValue<bool, unsigned char> bUseActorVelForDirection() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalWindSourceComponent.bUseActorVelForDirection")}; }
	BitFieldValue<bool, unsigned char> bUseBPExitedFluidSurface() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalWindSourceComponent.bUseBPExitedFluidSurface")}; }
	BitFieldValue<bool, unsigned char> bUseBPImpactedFluidSurface() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalWindSourceComponent.bUseBPImpactedFluidSurface")}; }
	BitFieldValue<bool, unsigned char> bUseBPImpactingFluidSurfaceTick() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalWindSourceComponent.bUseBPImpactingFluidSurfaceTick")}; }
	BitFieldValue<bool, unsigned char> bEnableDebug() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalWindSourceComponent.bEnableDebug")}; }
	BitFieldValue<bool, unsigned char> SelectThisComponent() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalWindSourceComponent.SelectThisComponent")}; }
	BitFieldValue<bool, unsigned char> SpecialCheck_DetermineInnerSphereImpactsFluid() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalWindSourceComponent.SpecialCheck_DetermineInnerSphereImpactsFluid")}; }
	BitFieldValue<bool, unsigned char> bClearedParameters() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalWindSourceComponent.bClearedParameters")}; }
	BitFieldValue<bool, unsigned char> bWasEnabled() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalWindSourceComponent.bWasEnabled")}; }
	BitFieldValue<bool, unsigned char> BubbleComponentIsActive() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalWindSourceComponent.BubbleComponentIsActive")}; }

	APrimalFoliageSolver*& MyFoliageSolverField() { return *GetNativePointerField<APrimalFoliageSolver**>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.MyFoliageSolver")); }
	AVolumetricDispatcher*& MyDispatcherField() { return *GetNativePointerField<AVolumetricDispatcher**>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.MyDispatcher")); }
	UPrimitiveComponent*& AttachmentComponentField() { return *GetNativePointerField<UPrimitiveComponent**>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.AttachmentComponent")); }

	EWindSourceMode& WindSourceModeField() { return *GetNativePointerField<EWindSourceMode*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.WindSourceMode")); }
	UE::Math::TVector<double>& WindSourceRelativeOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.WindSourceRelativeOffset")); }
	UE::Math::TVector<double>& ExtraCapsuleWindSourceRelativeOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.ExtraCapsuleWindSourceRelativeOffset")); }
	EEffectScope& EffectScopeField() { return *GetNativePointerField<EEffectScope*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.EffectScope")); }
	FName& CharacterAttachmentSocketField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.CharacterAttachmentSocket")); }
	UE::Math::TVector<float>& SourceScaleField() { return *GetNativePointerField<UE::Math::TVector<float>*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.SourceScale")); }
	UE::Math::TVector<float>& DirectionalRadialField() { return *GetNativePointerField<UE::Math::TVector<float>*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.DirectionalRadial")); }
	UE::Math::TVector<float>& CurrentVelocityField() { return *GetNativePointerField<UE::Math::TVector<float>*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.CurrentVelocity")); }
	UE::Math::TVector<float>& CurrentAccelerationField() { return *GetNativePointerField<UE::Math::TVector<float>*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.CurrentAcceleration")); }
	UE::Math::TVector<float>& ExtraCapsuleCurrentVelocityField() { return *GetNativePointerField<UE::Math::TVector<float>*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.ExtraCapsuleCurrentVelocity")); }
	UE::Math::TVector<float>& ExtraCapsuleCurrentAccelerationField() { return *GetNativePointerField<UE::Math::TVector<float>*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.ExtraCapsuleCurrentAcceleration")); }
	UE::Math::TVector<double>& PreviousLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.PreviousLocation")); }
	UE::Math::TVector<float>& PreviousVelocityField() { return *GetNativePointerField<UE::Math::TVector<float>*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.PreviousVelocity")); }
	UE::Math::TVector<double>& ExtraCapsulePreviousLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.ExtraCapsulePreviousLocation")); }
	UE::Math::TVector<float>& ExtraCapsulePreviousVelocityField() { return *GetNativePointerField<UE::Math::TVector<float>*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.ExtraCapsulePreviousVelocity")); }
	FName& ExtraCapsuleAttachmentSocketField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.ExtraCapsuleAttachmentSocket")); }
	FName& AttachmentSocketField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UPrimalWindSourceComponent.AttachmentSocket")); }
	void AttachWindSourceToMeshComponent(UMeshComponent* AttachMeshComp, FName AttachSocket) { NativeCall<void, UMeshComponent*, FName>(this, ASAAPI_CACHED_FUNCTION("UPrimalWindSourceComponent.AttachWindSourceToMeshComponent(UMeshComponent*,FName)"), AttachMeshComp, AttachSocket); }
	void GetScaledRadiiForFoliageInteraction(UPrimalWindSourceComponent* WindSource, float& inner, float& outer) { NativeCall<void, UPrimalWindSourceComponent*, float&, float&>(this, ASAAPI_CACHED_FUNCTION("UPrimalWindSourceComponent.GetScaledRadiiForFoliageInteraction(UPrimalWindSourceComponent*,float&,float&)"), WindSource, inner, outer); }
	void BPExitedFluidSurface(const UE::Math::TVector<double>& impactLocation, float penetrationScalar) { NativeCall<void, const UE::Math::TVector<double>&, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalWindSourceComponent.BPExitedFluidSurface(UE::Math::TVector<double>&,float)"), impactLocation, penetrationScalar); }
	UE::Math::TVector<double>* GetCurrentWindSourceLocation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UPrimalWindSourceComponent.GetCurrentWindSourceLocation()"), result); }
	UE::Math::TVector<double>* GetCurrentExtraCapsuleWindSourceLocation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UPrimalWindSourceComponent.GetCurrentExtraCapsuleWindSourceLocation()"), result); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UPrimalWindSourceComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	void BPImpactingFluidSurfaceTick(const UE::Math::TVector<double>& impactLocation, float penetrationScalar) { NativeCall<void, const UE::Math::TVector<double>&, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalWindSourceComponent.BPImpactingFluidSurfaceTick(UE::Math::TVector<double>&,float)"), impactLocation, penetrationScalar); }
	void BPImpactedFluidSurface(const UE::Math::TVector<double>& impactLocation, float penetrationScalar) { NativeCall<void, const UE::Math::TVector<double>&, float>(this, ASAAPI_CACHED_FUNCTION("UPrimalWindSourceComponent.BPImpactedFluidSurface(UE::Math::TVector<double>&,float)"), impactLocation, penetrationScalar); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("UPrimalWindSourceComponent.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
};
