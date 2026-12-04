#pragma once
#include "BulkForward.h"

struct APrimalEmitterSpawnable : AEmitter {
	float& CameraShakeInnerRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalEmitterSpawnable.CameraShakeInnerRadius")); }
	float& CameraShakeOuterRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalEmitterSpawnable.CameraShakeOuterRadius")); }
	float& CameraShakeFalloffField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalEmitterSpawnable.CameraShakeFalloff")); }
	float& CameraShakeScaleMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalEmitterSpawnable.CameraShakeScaleMultiplier")); }
	float& ShallowEmitterDontSpawnOutOfViewCheckRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalEmitterSpawnable.ShallowEmitterDontSpawnOutOfViewCheckRadius")); }
	float& ShallowEmitterOverrideSecondsBeforeInactiveField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalEmitterSpawnable.ShallowEmitterOverrideSecondsBeforeInactive")); }
	float& ActivateSoundFadeInDurationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalEmitterSpawnable.ActivateSoundFadeInDuration")); }
	float& DeactivateSoundFadeOutDurationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalEmitterSpawnable.DeactivateSoundFadeOutDuration")); }
	float& ShallowEmitterSpawnableMaxDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalEmitterSpawnable.ShallowEmitterSpawnableMaxDistance")); }
	bool& bUseNiagaraComponentField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalEmitterSpawnable.bUseNiagaraComponent")); }
	bool& bEnableDistanceBasedVfxField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalEmitterSpawnable.bEnableDistanceBasedVfx")); }
	bool& bEmitterVfxActiveField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalEmitterSpawnable.bEmitterVfxActive")); }
	bool& bDelayedDeactivationField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("APrimalEmitterSpawnable.bDelayedDeactivation")); }
	float& WarmupSecondsPerFrameCapField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalEmitterSpawnable.WarmupSecondsPerFrameCap")); }
	int& MaxConcurrentActivatedVfxField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalEmitterSpawnable.MaxConcurrentActivatedVfx")); }

	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalEmitterSpawnable"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalEmitterSpawnable"); }

	USceneComponent*& RootTransformCompField() { return *GetNativePointerField<USceneComponent**>(this, ASAAPI_CACHED_FIELD("APrimalEmitterSpawnable.RootTransformComp")); }
	UAudioComponent*& SoundToPlayField() { return *GetNativePointerField<UAudioComponent**>(this, ASAAPI_CACHED_FIELD("APrimalEmitterSpawnable.SoundToPlay")); }
	FDecalData& DecalToSpawnField() { return *GetNativePointerField<FDecalData*>(this, ASAAPI_CACHED_FIELD("APrimalEmitterSpawnable.DecalToSpawn")); }
	FLinearColor& ColorParameterField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("APrimalEmitterSpawnable.ColorParameter")); }
	UNiagaraComponent*& NiagaraComponentField() { return *GetNativePointerField<UNiagaraComponent**>(this, ASAAPI_CACHED_FIELD("APrimalEmitterSpawnable.NiagaraComponent")); }
	AActor*& SpawnedForActorField() { return *GetNativePointerField<AActor**>(this, ASAAPI_CACHED_FIELD("APrimalEmitterSpawnable.SpawnedForActor")); }
	UE::Math::TVector<double>& ImpulseDataField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalEmitterSpawnable.ImpulseData")); }
	UE::Math::TVector<double>& HitLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("APrimalEmitterSpawnable.HitLocation")); }
	UNiagaraComponent*& EmitterNiagaraComponentField() { return *GetNativePointerField<UNiagaraComponent**>(this, ASAAPI_CACHED_FIELD("APrimalEmitterSpawnable.EmitterNiagaraComponent")); }
	TWeakObjectPtr<UAnimNotifyState_SpawnProp const , FWeakObjectPtr>& SourceNotifyField() { return *GetNativePointerField<TWeakObjectPtr<UAnimNotifyState_SpawnProp const , FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("APrimalEmitterSpawnable.SourceNotify")); }
	BitFieldValue<bool, unsigned __int32> bCameraShakeOrientTowardsEpicenter() { return { this, ASAAPI_CACHED_BITFIELD("APrimalEmitterSpawnable.bCameraShakeOrientTowardsEpicenter")}; }
	BitFieldValue<bool, unsigned __int32> bHighPrioritySound() { return { this, ASAAPI_CACHED_BITFIELD("APrimalEmitterSpawnable.bHighPrioritySound")}; }
	BitFieldValue<bool, unsigned __int32> bShallowEmitterSpawnable() { return { this, ASAAPI_CACHED_BITFIELD("APrimalEmitterSpawnable.bShallowEmitterSpawnable")}; }
	BitFieldValue<bool, unsigned __int32> bShallowEmitterDontSpawnOutOfView() { return { this, ASAAPI_CACHED_BITFIELD("APrimalEmitterSpawnable.bShallowEmitterDontSpawnOutOfView")}; }
	BitFieldValue<bool, unsigned __int32> bAllowLoopingEmitter() { return { this, ASAAPI_CACHED_BITFIELD("APrimalEmitterSpawnable.bAllowLoopingEmitter")}; }
	BitFieldValue<bool, unsigned __int32> bForceNoRotation() { return { this, ASAAPI_CACHED_BITFIELD("APrimalEmitterSpawnable.bForceNoRotation")}; }
	BitFieldValue<bool, unsigned __int32> bTickSoundInRangePlayback() { return { this, ASAAPI_CACHED_BITFIELD("APrimalEmitterSpawnable.bTickSoundInRangePlayback")}; }
	BitFieldValue<bool, unsigned __int32> bWasActivated() { return { this, ASAAPI_CACHED_BITFIELD("APrimalEmitterSpawnable.bWasActivated")}; }
	BitFieldValue<bool, unsigned __int32> bAddedToArray() { return { this, ASAAPI_CACHED_BITFIELD("APrimalEmitterSpawnable.bAddedToArray")}; }
	BitFieldValue<bool, unsigned __int32> bHasImpulseDataAvailable() { return { this, ASAAPI_CACHED_BITFIELD("APrimalEmitterSpawnable.bHasImpulseDataAvailable")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPCustomApplyColor() { return { this, ASAAPI_CACHED_BITFIELD("APrimalEmitterSpawnable.bUseBPCustomApplyColor")}; }
	BitFieldValue<bool, unsigned __int32> bUseNiagaraDestroyOnSystemFinish() { return { this, ASAAPI_CACHED_BITFIELD("APrimalEmitterSpawnable.bUseNiagaraDestroyOnSystemFinish")}; }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("APrimalEmitterSpawnable.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void DeactivateEmitter() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalEmitterSpawnable.DeactivateEmitter()")); }
	void Deactivate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalEmitterSpawnable.Deactivate()")); }
	void UpdateAmbientSound() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalEmitterSpawnable.UpdateAmbientSound()")); }
	void ToggleActivation(bool DoActivate) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalEmitterSpawnable.ToggleActivation(bool)"), DoActivate); }
	void SetImpulseData(const FDamageEvent& DamageEvent, APawn* InstigatingPawn) { NativeCall<void, const FDamageEvent&, APawn*>(this, ASAAPI_CACHED_FUNCTION("APrimalEmitterSpawnable.SetImpulseData(FDamageEvent&,APawn*)"), DamageEvent, InstigatingPawn); }
	void Activate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalEmitterSpawnable.Activate()")); }
	void BPOnSetEmitterInstigatorFromSpawn(APawn* NewInstigator) { NativeCall<void, APawn*>(this, ASAAPI_CACHED_FUNCTION("APrimalEmitterSpawnable.BPOnSetEmitterInstigatorFromSpawn(APawn*)"), NewInstigator); }
	void UpdateEmitter(float DeltaTime, float Alpha, AActor* FromActor) { NativeCall<void, float, float, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalEmitterSpawnable.UpdateEmitter(float,float,AActor*)"), DeltaTime, Alpha, FromActor); }
	void SetupEmitter(AActor* FromActor) { NativeCall<void, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalEmitterSpawnable.SetupEmitter(AActor*)"), FromActor); }
	void ActivateEmitter() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalEmitterSpawnable.ActivateEmitter()")); }
	void PreActivation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalEmitterSpawnable.PreActivation()")); }
	void SetSourceNotify(const UAnimNotifyState_SpawnProp* Notify) { NativeCall<void, const UAnimNotifyState_SpawnProp*>(this, ASAAPI_CACHED_FUNCTION("APrimalEmitterSpawnable.SetSourceNotify(UAnimNotifyState_SpawnProp*)"), Notify); }
	void SetEmitterVfxActive(bool bActive) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalEmitterSpawnable.SetEmitterVfxActive(bool)"), bActive); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalEmitterSpawnable.BeginPlay()")); }
	void StartDeactivation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalEmitterSpawnable.StartDeactivation()")); }
	void Unstasis() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalEmitterSpawnable.Unstasis()")); }
	void OnNiagaraSystemFinished(UNiagaraComponent* FinishedComponent) { NativeCall<void, UNiagaraComponent*>(this, ASAAPI_CACHED_FUNCTION("APrimalEmitterSpawnable.OnNiagaraSystemFinished(UNiagaraComponent*)"), FinishedComponent); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalEmitterSpawnable.PostInitializeComponents()")); }
	bool IsSameSourceNotify(const UAnimNotifyState_SpawnProp* Notify) { return NativeCall<bool, const UAnimNotifyState_SpawnProp*>(this, ASAAPI_CACHED_FUNCTION("APrimalEmitterSpawnable.IsSameSourceNotify(UAnimNotifyState_SpawnProp*)"), Notify); }
	bool TemplateAllowActorSpawn(UWorld* World, const UE::Math::TVector<double>& AtLocation, const UE::Math::TRotator<double>& AtRotation, const FActorSpawnParameters& SpawnParameters) { return NativeCall<bool, UWorld*, const UE::Math::TVector<double>&, const UE::Math::TRotator<double>&, const FActorSpawnParameters&>(this, ASAAPI_CACHED_FUNCTION("APrimalEmitterSpawnable.TemplateAllowActorSpawn(UWorld*,UE::Math::TVector<double>&,UE::Math::TRotator<double>&,FActorSpawnParameters&)"), World, AtLocation, AtRotation, SpawnParameters); }
	void PreInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalEmitterSpawnable.PreInitializeComponents()")); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalEmitterSpawnable.Destroyed()")); }
	void StartActivation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalEmitterSpawnable.StartActivation()")); }
};