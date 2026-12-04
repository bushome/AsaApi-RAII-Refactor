#pragma once
#include "BulkForward.h"
#include "UFXSystemComponent.h"

struct UNiagaraComponent : public UFXSystemComponent
{
public:
	UNiagaraComponent() = delete;
	~UNiagaraComponent() = delete;
	UNiagaraComponent(const UNiagaraComponent&) = delete;
	UNiagaraComponent& operator=(const UNiagaraComponent&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UNiagaraComponent"); }

	int& RandomSeedOffsetField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UNiagaraComponent.RandomSeedOffset")); }
	FNiagaraUserRedirectionParameterStore& OverrideParametersField() { return *GetNativePointerField<FNiagaraUserRedirectionParameterStore*>(this, ASAAPI_CACHED_FIELD("UNiagaraComponent.OverrideParameters")); }
	int& WarmupTickCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UNiagaraComponent.WarmupTickCount")); }
	float& WarmupTickDeltaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UNiagaraComponent.WarmupTickDelta")); }
	float& DesiredAgeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UNiagaraComponent.DesiredAge")); }
	float& LastHandledDesiredAgeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UNiagaraComponent.LastHandledDesiredAge")); }
	bool& bCanRenderWhileSeekingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UNiagaraComponent.bCanRenderWhileSeeking")); }
	float& SeekDeltaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UNiagaraComponent.SeekDelta")); }
	bool& bLockDesiredAgeDeltaTimeToSeekDeltaField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UNiagaraComponent.bLockDesiredAgeDeltaTimeToSeekDelta")); }
	float& MaxSimTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UNiagaraComponent.MaxSimTime")); }
	bool& bIsSeekingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UNiagaraComponent.bIsSeeking")); }
	float& MaxTimeBeforeForceUpdateTransformField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UNiagaraComponent.MaxTimeBeforeForceUpdateTransform")); }
	ENCPoolMethod& PoolingMethodField() { return *GetNativePointerField<ENCPoolMethod*>(this, ASAAPI_CACHED_FIELD("UNiagaraComponent.PoolingMethod")); }
	FOnNiagaraSystemFinished& OnSystemFinishedField() { return *GetNativePointerField<FOnNiagaraSystemFinished*>(this, ASAAPI_CACHED_FIELD("UNiagaraComponent.OnSystemFinished")); }
	TWeakObjectPtr<USceneComponent, FWeakObjectPtr>& AutoAttachParentField() { return *GetNativePointerField<TWeakObjectPtr<USceneComponent, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UNiagaraComponent.AutoAttachParent")); }
	FName& AutoAttachSocketNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UNiagaraComponent.AutoAttachSocketName")); }
	EAttachmentRule& AutoAttachLocationRuleField() { return *GetNativePointerField<EAttachmentRule*>(this, ASAAPI_CACHED_FIELD("UNiagaraComponent.AutoAttachLocationRule")); }
	EAttachmentRule& AutoAttachRotationRuleField() { return *GetNativePointerField<EAttachmentRule*>(this, ASAAPI_CACHED_FIELD("UNiagaraComponent.AutoAttachRotationRule")); }
	EAttachmentRule& AutoAttachScaleRuleField() { return *GetNativePointerField<EAttachmentRule*>(this, ASAAPI_CACHED_FIELD("UNiagaraComponent.AutoAttachScaleRule")); }
	float& PreviewLODDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UNiagaraComponent.PreviewLODDistance")); }
	float& PreviewMaxDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UNiagaraComponent.PreviewMaxDistance")); }
	UE::Math::TVector<double>& SavedAutoAttachRelativeLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UNiagaraComponent.SavedAutoAttachRelativeLocation")); }
	UE::Math::TRotator<double>& SavedAutoAttachRelativeRotationField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("UNiagaraComponent.SavedAutoAttachRelativeRotation")); }
	UE::Math::TVector<double>& SavedAutoAttachRelativeScale3DField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UNiagaraComponent.SavedAutoAttachRelativeScale3D")); }
	FDelegateHandle& AssetExposedParametersChangedHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("UNiagaraComponent.AssetExposedParametersChangedHandle")); }
	UNiagaraEffectType*& ScalabilityEffectTypeField() { return *GetNativePointerField<UNiagaraEffectType**>(this, ASAAPI_CACHED_FIELD("UNiagaraComponent.ScalabilityEffectType")); }
	int& ScalabilityManagerHandleField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UNiagaraComponent.ScalabilityManagerHandle")); }
	float& ForceUpdateTransformTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UNiagaraComponent.ForceUpdateTransformTime")); }
	float& CustomTimeDilationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UNiagaraComponent.CustomTimeDilation")); }
	BitFieldValue<bool, unsigned __int32> bForceSolo() { return { this, ASAAPI_CACHED_BITFIELD("UNiagaraComponent.bForceSolo")}; }
	BitFieldValue<bool, unsigned __int32> bEnableGpuComputeDebug() { return { this, ASAAPI_CACHED_BITFIELD("UNiagaraComponent.bEnableGpuComputeDebug")}; }
	BitFieldValue<bool, unsigned __int32> bOverrideWarmupSettings() { return { this, ASAAPI_CACHED_BITFIELD("UNiagaraComponent.bOverrideWarmupSettings")}; }
	BitFieldValue<bool, unsigned __int32> bAutoManageNiagaraHiddenState() { return { this, ASAAPI_CACHED_BITFIELD("UNiagaraComponent.bAutoManageNiagaraHiddenState")}; }
	BitFieldValue<bool, unsigned __int32> bAutoDestroy() { return { this, ASAAPI_CACHED_BITFIELD("UNiagaraComponent.bAutoDestroy")}; }
	BitFieldValue<bool, unsigned __int32> bRenderingEnabled() { return { this, ASAAPI_CACHED_BITFIELD("UNiagaraComponent.bRenderingEnabled")}; }
	BitFieldValue<bool, unsigned __int32> bAutoManageAttachment() { return { this, ASAAPI_CACHED_BITFIELD("UNiagaraComponent.bAutoManageAttachment")}; }
	BitFieldValue<bool, unsigned __int32> bAutoAttachWeldSimulatedBodies() { return { this, ASAAPI_CACHED_BITFIELD("UNiagaraComponent.bAutoAttachWeldSimulatedBodies")}; }
	BitFieldValue<bool, unsigned __int32> bEnablePreviewLODDistance() { return { this, ASAAPI_CACHED_BITFIELD("UNiagaraComponent.bEnablePreviewLODDistance")}; }
	BitFieldValue<bool, unsigned __int32> bAwaitingActivationDueToNotReady() { return { this, ASAAPI_CACHED_BITFIELD("UNiagaraComponent.bAwaitingActivationDueToNotReady")}; }
	BitFieldValue<bool, unsigned __int32> bActivateShouldResetWhenReady() { return { this, ASAAPI_CACHED_BITFIELD("UNiagaraComponent.bActivateShouldResetWhenReady")}; }
	BitFieldValue<bool, unsigned __int32> bDidAutoAttach() { return { this, ASAAPI_CACHED_BITFIELD("UNiagaraComponent.bDidAutoAttach")}; }
	BitFieldValue<bool, unsigned __int32> bAllowScalability() { return { this, ASAAPI_CACHED_BITFIELD("UNiagaraComponent.bAllowScalability")}; }
	BitFieldValue<bool, unsigned __int32> bForceLocalPlayerEffect() { return { this, ASAAPI_CACHED_BITFIELD("UNiagaraComponent.bForceLocalPlayerEffect")}; }
	BitFieldValue<bool, unsigned __int32> bOwnerAllowsScalabiltiy() { return { this, ASAAPI_CACHED_BITFIELD("UNiagaraComponent.bOwnerAllowsScalabiltiy")}; }
	BitFieldValue<bool, unsigned __int32> bIsCulledByScalability() { return { this, ASAAPI_CACHED_BITFIELD("UNiagaraComponent.bIsCulledByScalability")}; }
	BitFieldValue<bool, unsigned __int32> bIsFullyComplete() { return { this, ASAAPI_CACHED_BITFIELD("UNiagaraComponent.bIsFullyComplete")}; }
	BitFieldValue<bool, unsigned __int32> bDuringUpdateContextReset() { return { this, ASAAPI_CACHED_BITFIELD("UNiagaraComponent.bDuringUpdateContextReset")}; }
	BitFieldValue<bool, unsigned __int32> bDesiredPauseState() { return { this, ASAAPI_CACHED_BITFIELD("UNiagaraComponent.bDesiredPauseState")}; }
	BitFieldValue<bool, unsigned __int32> bRecachePSOs() { return { this, ASAAPI_CACHED_BITFIELD("UNiagaraComponent.bRecachePSOs")}; }
	void DestroyInstance() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.DestroyInstance()")); }
	bool IsComplete() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.IsComplete()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.Serialize(FArchive&)"), Ar); }
	bool IsReadyForOwnerToAutoDestroy() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.IsReadyForOwnerToAutoDestroy()")); }
	void SetBoolParameter(FName Parametername, bool Param) { NativeCall<void, FName, bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SetBoolParameter(FName,bool)"), Parametername, Param); }
	void SetVariableMaterial(FName InVariableName, UMaterialInterface* InValue) { NativeCall<void, FName, UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SetVariableMaterial(FName,UMaterialInterface*)"), InVariableName, InValue); }
	void PostSystemTick_GameThread() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.PostSystemTick_GameThread()")); }
	void RemoveParameterCollectionOverride(UNiagaraParameterCollectionInstance* OverrideCollection) { NativeCall<void, UNiagaraParameterCollectionInstance*>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.RemoveParameterCollectionOverride(UNiagaraParameterCollectionInstance*)"), OverrideCollection); }
	void SetVariableFloat(FName InVariableName, float InValue) { NativeCall<void, FName, float>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SetVariableFloat(FName,float)"), InVariableName, InValue); }
	void SendRenderDynamicData_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SendRenderDynamicData_Concurrent()")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.OnRegister()")); }
	void OnComponentCreated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.OnComponentCreated()")); }
	UFXSystemAsset* GetFXSystemAsset() { return NativeCall<UFXSystemAsset*>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.GetFXSystemAsset()")); }
	void TickComponent(float DeltaSeconds, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaSeconds, TickType, ThisTickFunction); }
	void Activate(bool bReset) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.Activate(bool)"), bReset); }
	void OnAttachmentChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.OnAttachmentChanged()")); }
	float GetSeekDelta() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.GetSeekDelta()")); }
	void OnEndOfFrameUpdateDuringTick() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.OnEndOfFrameUpdateDuringTick()")); }
	void SetAllowScalability(bool bAllow) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SetAllowScalability(bool)"), bAllow); }
	void CopyParametersFromAsset(bool bResetExistingOverrideParameters) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.CopyParametersFromAsset(bool)"), bResetExistingOverrideParameters); }
	const UObject* AdditionalStatObject() { return NativeCall<const UObject*>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.AdditionalStatObject()")); }
	void SetVariablePosition(FName InVariableName, UE::Math::TVector<double>* InValue) { if (!InValue) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, FName, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SetVariablePosition(FName,UE::Math::TVector<double>)"), InVariableName, *InValue); }
	void DeactivateInternal(bool bIsScalabilityCull) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.DeactivateInternal(bool)"), bIsScalabilityCull); }
	UNiagaraSimCache* GetSimCache() { return NativeCall<UNiagaraSimCache*>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.GetSimCache()")); }
	void DeactivateImmediateInternal(bool bIsScalabilityCull) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.DeactivateImmediateInternal(bool)"), bIsScalabilityCull); }
	void OnChildDetached(USceneComponent* ChildComponent) { NativeCall<void, USceneComponent*>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.OnChildDetached(USceneComponent*)"), ChildComponent); }
	void SetVariableVec3(FName InVariableName, UE::Math::TVector<double>* InValue) { if (!InValue) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, FName, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SetVariableVec3(FName,UE::Math::TVector<double>)"), InVariableName, *InValue); }
	void ReleaseToPool() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.ReleaseToPool()")); }
	void SetSimCache(UNiagaraSimCache* InSimCache, bool bResetSystem) { NativeCall<void, UNiagaraSimCache*, bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SetSimCache(UNiagaraSimCache*,bool)"), InSimCache, bResetSystem); }
	void SetVariableInt(FName InVariableName, int InValue) { NativeCall<void, FName, int>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SetVariableInt(FName,int)"), InVariableName, InValue); }
	void GetUsedMaterials(TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >& OutMaterials, bool bGetDebugMaterials) { NativeCall<void, TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >&, bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.GetUsedMaterials(TArray<UMaterialInterface*,TSizedDefaultAllocator<32>>&,bool)"), OutMaterials, bGetDebugMaterials); }
	bool IsVisible() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.IsVisible()")); }
	void ApplyWorldOffset(const UE::Math::TVector<double>& InOffset, bool bWorldShift) { NativeCall<void, const UE::Math::TVector<double>&, bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.ApplyWorldOffset(UE::Math::TVector<double>&,bool)"), InOffset, bWorldShift); }
	unsigned int GetApproxMemoryUsage() { return NativeCall<unsigned int>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.GetApproxMemoryUsage()")); }
	void SetVariableLinearColor(FName InVariableName, const FLinearColor& InValue) { NativeCall<void, FName, const FLinearColor&>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SetVariableLinearColor(FName,FLinearColor&)"), InVariableName, InValue); }
	void DeactivateImmediate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.DeactivateImmediate()")); }
	void CreateRenderState_Concurrent(FRegisterComponentContext* Context) { NativeCall<void, FRegisterComponentContext*>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.CreateRenderState_Concurrent(FRegisterComponentContext*)"), Context); }
	void SetEmitterEnable(FName EmitterName, bool bNewEnableState) { NativeCall<void, FName, bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SetEmitterEnable(FName,bool)"), EmitterName, bNewEnableState); }
	void GetResourceSizeEx(FResourceSizeEx& CumulativeResourceSize) { NativeCall<void, FResourceSizeEx&>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.GetResourceSizeEx(FResourceSizeEx&)"), CumulativeResourceSize); }
	void ReinitializeSystem() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.ReinitializeSystem()")); }
	void SetAutoDestroy(bool bInAutoDestroy) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SetAutoDestroy(bool)"), bInAutoDestroy); }
	void RegisterWithScalabilityManager() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.RegisterWithScalabilityManager()")); }
	void SetSeekDelta(float InSeekDelta) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SetSeekDelta(float)"), InSeekDelta); }
	void PrecachePSOs() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.PrecachePSOs()")); }
	bool GetAllowScalability() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.GetAllowScalability()")); }
	void ActivateSystem(bool bFlagAsJustAttached) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.ActivateSystem(bool)"), bFlagAsJustAttached); }
	void CancelAutoAttachment(bool bDetachFromParent) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.CancelAutoAttachment(bool)"), bDetachFromParent); }
	void SetVectorParameter(FName ParameterName, UE::Math::TVector<double>* Param) { if (!Param) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, FName, UE :: Math :: TVector < double >>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SetVectorParameter(FName,UE::Math::TVector<double>)"), ParameterName, *Param); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UNiagaraComponent"); }
	int GetNumMaterials() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.GetNumMaterials()")); }
	void SetAsset(UNiagaraSystem* InAsset, bool bResetExistingOverrideParameters) { NativeCall<void, UNiagaraSystem*, bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SetAsset(UNiagaraSystem*,bool)"), InAsset, bResetExistingOverrideParameters); }
	void DestroyCullProxy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.DestroyCullProxy()")); }
	bool RequiresGameThreadEndOfFrameRecreate() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.RequiresGameThreadEndOfFrameRecreate()")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.OnUnregister()")); }
	void SetIntParameter(FName ParameterName, int Param) { NativeCall<void, FName, int>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SetIntParameter(FName,int)"), ParameterName, Param); }
	void PostApplyToComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.PostApplyToComponent()")); }
	void SetPausedInternal(bool bInPaused, bool bIsScalabilityCull) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SetPausedInternal(bool,bool)"), bInPaused, bIsScalabilityCull); }
	void SetVariableVec2(FName InVariableName, UE::Math::TVector2<double>* InValue) { if (!InValue) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, FName, UE :: Math :: TVector2 < double >>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SetVariableVec2(FName,UE::Math::TVector2<double>)"), InVariableName, *InValue); }
	void ResetSystem() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.ResetSystem()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.BeginDestroy()")); }
	void OnComponentDestroyed(bool bDestroyingHierarchy) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.OnComponentDestroyed(bool)"), bDestroyingHierarchy); }
	void SetSystemSignificanceIndex(int InIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SetSystemSignificanceIndex(int)"), InIndex); }
	const FNiagaraReadinessSettings& GetReadinessSettings() { return NativeCall<const FNiagaraReadinessSettings&>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.GetReadinessSettings()")); }
	void SetForceSolo(bool bInForceSolo) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SetForceSolo(bool)"), bInForceSolo); }
	void SetPreviewLODDistance(bool bInEnablePreviewLODDistance, float InPreviewLODDistance, float InPreviewMaxDistance) { NativeCall<void, bool, float, float>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SetPreviewLODDistance(bool,float,float)"), bInEnablePreviewLODDistance, InPreviewLODDistance, InPreviewMaxDistance); }
	void DestroyRenderState_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.DestroyRenderState_Concurrent()")); }
	void AdvanceSimulation(int TickCount, float TickDeltaSeconds) { NativeCall<void, int, float>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.AdvanceSimulation(int,float)"), TickCount, TickDeltaSeconds); }
	float GetDesiredAge() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.GetDesiredAge()")); }
	void SetLODDistance(float InLODDistance, float InMaxLODDistance) { NativeCall<void, float, float>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SetLODDistance(float,float)"), InLODDistance, InMaxLODDistance); }
	void SetLockDesiredAgeDeltaTimeToSeekDelta(bool bLock) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SetLockDesiredAgeDeltaTimeToSeekDelta(bool)"), bLock); }
	void SetRenderingEnabled(bool bInRenderingEnabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SetRenderingEnabled(bool)"), bInRenderingEnabled); }
	UNiagaraParameterCollectionInstance* GetParameterCollectionOverride(UNiagaraParameterCollection* ParameterCollection) { return NativeCall<UNiagaraParameterCollectionInstance*, UNiagaraParameterCollection*>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.GetParameterCollectionOverride(UNiagaraParameterCollection*)"), ParameterCollection); }
	void OnSystemComplete(bool bExternalCompletion) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.OnSystemComplete(bool)"), bExternalCompletion); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.PostLoad()")); }
	void UpdateInstanceSoloMode() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.UpdateInstanceSoloMode()")); }
	void SetAutoAttachmentParameters(USceneComponent* Parent, FName SocketName, EAttachmentRule LocationRule, EAttachmentRule RotationRule, EAttachmentRule ScaleRule) { NativeCall<void, USceneComponent*, FName, EAttachmentRule, EAttachmentRule, EAttachmentRule>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SetAutoAttachmentParameters(USceneComponent*,FName,EAttachmentRule,EAttachmentRule,EAttachmentRule)"), Parent, SocketName, LocationRule, RotationRule, ScaleRule); }
	FName GetFNameForStatID() { using AsaReturnType = FName; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.GetFNameForStatID()"), AsaReturnPointer); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	bool ResolveOwnerAllowsScalability(bool bRegister) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.ResolveOwnerAllowsScalability(bool)"), bRegister); }
	void Deactivate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.Deactivate()")); }
	INiagaraSceneComponentUtils* CreateSceneComponentUtils() { return NativeCall<INiagaraSceneComponentUtils*>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.CreateSceneComponentUtils()")); }
	void SetPaused(bool bInPaused) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SetPaused(bool)"), bInPaused); }
	void SetFXSystemAsset(UFXSystemAsset* NewAsset) { NativeCall<void, UFXSystemAsset*>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SetFXSystemAsset(UFXSystemAsset*)"), NewAsset); }
	void CreateCullProxy(bool bForce) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.CreateCullProxy(bool)"), bForce); }
	void UnregisterWithScalabilityManager() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.UnregisterWithScalabilityManager()")); }
	bool InitializeSystem() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.InitializeSystem()")); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.CreateSceneProxy()")); }
	void OnChildAttached(USceneComponent* ChildComponent) { NativeCall<void, USceneComponent*>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.OnChildAttached(USceneComponent*)"), ChildComponent); }
	void SetVariableBool(FName InVariableName, bool InValue) { NativeCall<void, FName, bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SetVariableBool(FName,bool)"), InVariableName, InValue); }
	void SetFloatParameter(FName ParameterName, float Param) { NativeCall<void, FName, float>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SetFloatParameter(FName,float)"), ParameterName, Param); }
	void SetUseAutoManageAttachment(bool bAutoManage) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SetUseAutoManageAttachment(bool)"), bAutoManage); }
	void SetCustomTimeDilation(float Dilation) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SetCustomTimeDilation(float)"), Dilation); }
	void DestroyInstanceNotComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.DestroyInstanceNotComponent()")); }
	void ActivateInternal(bool bReset, bool bIsScalabilityCull) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.ActivateInternal(bool,bool)"), bReset, bIsScalabilityCull); }
	void SetDesiredAge(float InDesiredAge) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SetDesiredAge(float)"), InDesiredAge); }
	bool IsActiveForUpdateContext() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.IsActiveForUpdateContext()")); }
	bool RequiresSoloMode() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.RequiresSoloMode()")); }
	bool GetLockDesiredAgeDeltaTimeToSeekDelta() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.GetLockDesiredAgeDeltaTimeToSeekDelta()")); }
	bool GetRenderingEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.GetRenderingEnabled()")); }
	void SetActorParameter(FName ParameterName, AActor* Param) { NativeCall<void, FName, AActor*>(this, ASAAPI_CACHED_FUNCTION("UNiagaraComponent.SetActorParameter(FName,AActor*)"), ParameterName, Param); }
};
