#pragma once
#include "BulkForward.h"
#include "UPrimitiveComponent.h"

struct UWaterBodyComponent : public UPrimitiveComponent
{
public:
	UWaterBodyComponent() = delete;
	~UWaterBodyComponent() = delete;
	UWaterBodyComponent(const UWaterBodyComponent&) = delete;
	UWaterBodyComponent& operator=(const UWaterBodyComponent&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UWaterBodyComponent"); }

	float& TargetWaveMaskDepthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UWaterBodyComponent.TargetWaveMaskDepth")); }
	float& MaxWaveHeightOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UWaterBodyComponent.MaxWaveHeightOffset")); }
	FUnderwaterPostProcessSettings& UnderwaterPostProcessSettingsField() { return *GetNativePointerField<FUnderwaterPostProcessSettings*>(this, ASAAPI_CACHED_FIELD("UWaterBodyComponent.UnderwaterPostProcessSettings")); }
	FWaterCurveSettings& CurveSettingsField() { return *GetNativePointerField<FWaterCurveSettings*>(this, ASAAPI_CACHED_FIELD("UWaterBodyComponent.CurveSettings")); }
	FWaterBodyHeightmapSettings& WaterHeightmapSettingsField() { return *GetNativePointerField<FWaterBodyHeightmapSettings*>(this, ASAAPI_CACHED_FIELD("UWaterBodyComponent.WaterHeightmapSettings")); }
	float& ShapeDilationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UWaterBodyComponent.ShapeDilation")); }
	float& CollisionHeightOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UWaterBodyComponent.CollisionHeightOffset")); }
	bool& bAffectsLandscapeField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UWaterBodyComponent.bAffectsLandscape")); }
	FWaterBodyStaticMeshSettings& StaticMeshSettingsField() { return *GetNativePointerField<FWaterBodyStaticMeshSettings*>(this, ASAAPI_CACHED_FIELD("UWaterBodyComponent.StaticMeshSettings")); }
	int& WaterBodyIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UWaterBodyComponent.WaterBodyIndex")); }
	bool& bAlwaysGenerateWaterMeshTilesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UWaterBodyComponent.bAlwaysGenerateWaterMeshTiles")); }
	int& OverlapMaterialPriorityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UWaterBodyComponent.OverlapMaterialPriority")); }
	TWeakObjectPtr<ALandscapeProxy, FWeakObjectPtr>& LandscapeField() { return *GetNativePointerField<TWeakObjectPtr<ALandscapeProxy, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UWaterBodyComponent.Landscape")); }
	FPostProcessSettings& CurrentPostProcessSettingsField() { return *GetNativePointerField<FPostProcessSettings*>(this, ASAAPI_CACHED_FIELD("UWaterBodyComponent.CurrentPostProcessSettings")); }
	double& FixedWaterDepthField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UWaterBodyComponent.FixedWaterDepth")); }
	TWeakObjectPtr<UBakedShallowWaterSimulationComponent, FWeakObjectPtr>& BakedShallowWaterSimField() { return *GetNativePointerField<TWeakObjectPtr<UBakedShallowWaterSimulationComponent, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UWaterBodyComponent.BakedShallowWaterSim")); }
	bool& bUseBakedSimForQueriesAndPhysicsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UWaterBodyComponent.bUseBakedSimForQueriesAndPhysics")); }
	bool& bIsRenderedByWaterMeshAndVisibleField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UWaterBodyComponent.bIsRenderedByWaterMeshAndVisible")); }
	TArray<AWaterBodyIsland*, TSizedDefaultAllocator<32> >* GetIslands(TArray<AWaterBodyIsland*, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<AWaterBodyIsland*, TSizedDefaultAllocator<32> >*, TArray<AWaterBodyIsland*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.GetIslands()"), result); }
	void GetNavigationData(FNavigationRelevantData& Data) { NativeCall<void, FNavigationRelevantData&>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.GetNavigationData(FNavigationRelevantData&)"), Data); }
	void UpdateWaterZones(bool bAllowChangesDuringCook) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.UpdateWaterZones(bool)"), bAllowChangesDuringCook); }
	bool AffectsWaterMesh() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.AffectsWaterMesh()")); }
	float GetWaveReferenceTime() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.GetWaveReferenceTime()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.Serialize(FArchive&)"), Ar); }
	bool AffectsWaterInfo() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.AffectsWaterInfo()")); }
	void OnComponentDestroyed(bool bDestroyingHierarchy) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.OnComponentDestroyed(bool)"), bDestroyingHierarchy); }
	bool HasWaves() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.HasWaves()")); }
	void GetResourceSizeEx(FResourceSizeEx& CumulativeResourceSize) { NativeCall<void, FResourceSizeEx&>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.GetResourceSizeEx(FResourceSizeEx&)"), CumulativeResourceSize); }
	void OnHiddenInGameChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.OnHiddenInGameChanged()")); }
	void OnWaterBodyChanged(const FOnWaterBodyChangedParams& InParams) { NativeCall<void, const FOnWaterBodyChangedParams&>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.OnWaterBodyChanged(FOnWaterBodyChangedParams&)"), InParams); }
	void CreateOrUpdateWaterStaticMeshMID() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.CreateOrUpdateWaterStaticMeshMID()")); }
	bool CanEverAffectWaterInfo() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.CanEverAffectWaterInfo()")); }
	TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >* GetCollisionComponents(TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >* result, bool bInOnlyEnabledComponents) { return NativeCall<TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >*, TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >*, bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.GetCollisionComponents(bool)"), result, bInOnlyEnabledComponents); }
	void PostDuplicate(bool bDuplicateForPie) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.PostDuplicate(bool)"), bDuplicateForPie); }
	void Reset() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.Reset()")); }
	void OnUpdateBody(bool bWithExclusionVolumes) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.OnUpdateBody(bool)"), bWithExclusionVolumes); }
	void BeginUpdateWaterBody() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.BeginUpdateWaterBody()")); }
	bool CanEverAffectWaterMesh() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.CanEverAffectWaterMesh()")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.OnRegister()")); }
	void AddExclusionVolume(AWaterBodyExclusionVolume* InExclusionVolume) { NativeCall<void, AWaterBodyExclusionVolume*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.AddExclusionVolume(AWaterBodyExclusionVolume*)"), InExclusionVolume); }
	float GetAudioIntensityAtSplineInputKey(float InKey) { return NativeCall<float, float>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.GetAudioIntensityAtSplineInputKey(float)"), InKey); }
	void OnPostActorCreated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.OnPostActorCreated()")); }
	void GetSurfaceMinMaxZ(float& OutMinZ, float& OutMaxZ) { NativeCall<void, float&, float&>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.GetSurfaceMinMaxZ(float&,float&)"), OutMinZ, OutMaxZ); }
	UWaterWavesBase* GetWaterWaves() { return NativeCall<UWaterWavesBase*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.GetWaterWaves()")); }
	static void GetWaterMeshOverride_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.GetWaterMeshOverride_WrapperImpl(void*,void*)"), Object, OutValue); }
	float GetConstantSurfaceZ() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.GetConstantSurfaceZ()")); }
	bool SetDynamicParametersOnUnderwaterPostProcessMID(UMaterialInstanceDynamic* InMID) { return NativeCall<bool, UMaterialInstanceDynamic*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.SetDynamicParametersOnUnderwaterPostProcessMID(UMaterialInstanceDynamic*)"), InMID); }
	void CopySharedNavigationSettingsToComponent(UPrimitiveComponent* InComponent) { NativeCall<void, UPrimitiveComponent*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.CopySharedNavigationSettingsToComponent(UPrimitiveComponent*)"), InComponent); }
	UWaterSplineComponent* GetWaterSpline() { return NativeCall<UWaterSplineComponent*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.GetWaterSpline()")); }
	bool SetDynamicParametersOnWaterInfoMID(UMaterialInstanceDynamic* InMID) { return NativeCall<bool, UMaterialInstanceDynamic*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.SetDynamicParametersOnWaterInfoMID(UMaterialInstanceDynamic*)"), InMID); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.PostLoad()")); }
	void UpdateAll(const FOnWaterBodyChangedParams& InParams) { NativeCall<void, const FOnWaterBodyChangedParams&>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.UpdateAll(FOnWaterBodyChangedParams&)"), InParams); }
	UMaterialInstanceDynamic* GetRiverToOceanTransitionMaterialInstance() { return NativeCall<UMaterialInstanceDynamic*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.GetRiverToOceanTransitionMaterialInstance()")); }
	UMaterialInterface* GetRiverToOceanTransitionMaterial() { return NativeCall<UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.GetRiverToOceanTransitionMaterial()")); }
	TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >* GetStandardRenderableComponents(TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >*, TArray<UPrimitiveComponent*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.GetStandardRenderableComponents()"), result); }
	UWaterBodyInfoMeshComponent* GetDilatedWaterInfoMeshComponent() { return NativeCall<UWaterBodyInfoMeshComponent*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.GetDilatedWaterInfoMeshComponent()")); }
	void RemoveExclusionVolume(AWaterBodyExclusionVolume* InExclusionVolume) { NativeCall<void, AWaterBodyExclusionVolume*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.RemoveExclusionVolume(AWaterBodyExclusionVolume*)"), InExclusionVolume); }
	float GetWaveHeightAtPosition(const UE::Math::TVector<double>& InPosition, float InWaterDepth, float InTime, UE::Math::TVector<double>& OutNormal) { return NativeCall<float, const UE::Math::TVector<double>&, float, float, UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.GetWaveHeightAtPosition(UE::Math::TVector<double>&,float,float,UE::Math::TVector<double>&)"), InPosition, InWaterDepth, InTime, OutNormal); }
	bool SetDynamicParametersOnMID(UMaterialInstanceDynamic* InMID) { return NativeCall<bool, UMaterialInstanceDynamic*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.SetDynamicParametersOnMID(UMaterialInstanceDynamic*)"), InMID); }
	void OnVisibilityChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.OnVisibilityChanged()")); }
	UE::Math::TVector<double>* GetCollisionExtents(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.GetCollisionExtents()"), result); }
	float GetMaxWaveHeight() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.GetMaxWaveHeight()")); }
	UMaterialInterface* GetRiverToLakeTransitionMaterial() { return NativeCall<UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.GetRiverToLakeTransitionMaterial()")); }
	float GetConstantDepth() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.GetConstantDepth()")); }
	void SetWaterMeshOverride(UStaticMesh* InMesh) { NativeCall<void, UStaticMesh*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.SetWaterMeshOverride(UStaticMesh*)"), InMesh); }
	AWaterZone* GetWaterZone() { return NativeCall<AWaterZone*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.GetWaterZone()")); }
	void CreateOrUpdateWaterMID() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.CreateOrUpdateWaterMID()")); }
	void UpdateVisibility() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.UpdateVisibility()")); }
	void UpdateExclusionVolumes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.UpdateExclusionVolumes()")); }
	UE::Math::TVector<double>* GetConstantVelocity(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.GetConstantVelocity()"), result); }
	UWaterBodyInfoMeshComponent* GetWaterInfoMeshComponent() { return NativeCall<UWaterBodyInfoMeshComponent*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.GetWaterInfoMeshComponent()")); }
	float FindInputKeyClosestToWorldLocation(const UE::Math::TVector<double>& WorldLocation) { return NativeCall<float, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.FindInputKeyClosestToWorldLocation(UE::Math::TVector<double>&)"), WorldLocation); }
	void OnPostRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.OnPostRegisterAllComponents()")); }
	bool IsWaveSupported() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.IsWaveSupported()")); }
	void UpdateMaterialInstances() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.UpdateMaterialInstances()")); }
	ALandscapeProxy* FindLandscape() { return NativeCall<ALandscapeProxy*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.FindLandscape()")); }
	float GetHeightOffset() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.GetHeightOffset()")); }
	void CreateOrUpdateUnderwaterPostProcessMID() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.CreateOrUpdateUnderwaterPostProcessMID()")); }
	TArray<AWaterBodyExclusionVolume*, TSizedDefaultAllocator<32> >* GetExclusionVolumes(TArray<AWaterBodyExclusionVolume*, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<AWaterBodyExclusionVolume*, TSizedDefaultAllocator<32> >*, TArray<AWaterBodyExclusionVolume*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.GetExclusionVolumes()"), result); }
	void OnGenerateOverlapEventsChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.OnGenerateOverlapEventsChanged()")); }
	void ApplyCollisionSettings() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.ApplyCollisionSettings()")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.OnUnregister()")); }
	void CreateOrUpdateWaterInfoMID() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.CreateOrUpdateWaterInfoMID()")); }
	UE::Math::TVector<double>* GetWaterVelocityVectorAtSplineInputKey(UE::Math::TVector<double>* result, float InKey) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*, float>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.GetWaterVelocityVectorAtSplineInputKey(float)"), result, InKey); }
	bool IsNavigationRelevant() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.IsNavigationRelevant()")); }
	UMaterialInstanceDynamic* GetRiverToLakeTransitionMaterialInstance() { return NativeCall<UMaterialInstanceDynamic*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.GetRiverToLakeTransitionMaterialInstance()")); }
	float GetWaveAttenuationFactor(const UE::Math::TVector<double>& InPosition, float InWaterDepth) { return NativeCall<float, const UE::Math::TVector<double>&, float>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.GetWaveAttenuationFactor(UE::Math::TVector<double>&,float)"), InPosition, InWaterDepth); }
	static void SetWaterMeshOverride_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.SetWaterMeshOverride_WrapperImpl(void*,void*)"), Object, InValue); }
	void UpdateWaterBody(bool bWithExclusionVolumes) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.UpdateWaterBody(bool)"), bWithExclusionVolumes); }
	void SetHeightOffset(float InHeightOffset) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.SetHeightOffset(float)"), InHeightOffset); }
	float GetSimpleWaveHeightAtPosition(const UE::Math::TVector<double>& InPosition, float InWaterDepth, float InTime) { return NativeCall<float, const UE::Math::TVector<double>&, float, float>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.GetSimpleWaveHeightAtPosition(UE::Math::TVector<double>&,float,float)"), InPosition, InWaterDepth, InTime); }
	bool IsFlatSurface() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.IsFlatSurface()")); }
	bool IsBodyDynamic() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.IsBodyDynamic()")); }
	bool IsHeightOffsetSupported() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.IsHeightOffsetSupported()")); }
	void OnComponentCollisionSettingsChanged(bool bUpdateOverlaps) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.OnComponentCollisionSettingsChanged(bool)"), bUpdateOverlaps); }
	bool IsWaterSplineClosedLoop() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.IsWaterSplineClosedLoop()")); }
	bool IsHLODRelevant() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.IsHLODRelevant()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UWaterBodyComponent"); }
	void CopySharedCollisionSettingsToComponent(UPrimitiveComponent* InComponent) { NativeCall<void, UPrimitiveComponent*>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.CopySharedCollisionSettingsToComponent(UPrimitiveComponent*)"), InComponent); }
	bool AffectsLandscape() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.AffectsLandscape()")); }
	float GetWaterVelocityAtSplineInputKey(float InKey) { return NativeCall<float, float>(this, ASAAPI_CACHED_FUNCTION("UWaterBodyComponent.GetWaterVelocityAtSplineInputKey(float)"), InKey); }
};
