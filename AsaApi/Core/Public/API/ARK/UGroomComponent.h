#pragma once
#include "BulkForward.h"
#include "UMeshComponent.h"

struct UGroomComponent : public UMeshComponent
{
public:
	UGroomComponent() = delete;
	~UGroomComponent() = delete;
	UGroomComponent(const UGroomComponent&) = delete;
	UGroomComponent& operator=(const UGroomComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UGroomComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UGroomComponent"); }

	TArray<TWeakObjectPtr<USkeletalMeshComponent, FWeakObjectPtr>, TSizedDefaultAllocator<32> >& CollisionComponentsField() { return *GetNativePointerField<TArray<TWeakObjectPtr<USkeletalMeshComponent, FWeakObjectPtr>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UGroomComponent.CollisionComponents")); }
	FHairSimulationSettings& SimulationSettingsField() { return *GetNativePointerField<FHairSimulationSettings*>(this, ASAAPI_CACHED_FIELD("UGroomComponent.SimulationSettings")); }
	FString& AttachmentNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UGroomComponent.AttachmentName")); }
	bool& bResetSimulationField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGroomComponent.bResetSimulation")); }
	bool& bInitSimulationField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGroomComponent.bInitSimulation")); }
	bool& bWasHiddenLastTickField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGroomComponent.bWasHiddenLastTick")); }
	bool& bUseCardsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGroomComponent.bUseCards")); }
	bool& bRunningField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGroomComponent.bRunning")); }
	bool& bLoopingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGroomComponent.bLooping")); }
	bool& bManualTickField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGroomComponent.bManualTick")); }
	float& ElapsedTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UGroomComponent.ElapsedTime")); }
	void*& InitializedResourcesField() { return *GetNativePointerField<void**>(this, ASAAPI_CACHED_FIELD("UGroomComponent.InitializedResources")); }
	bool& bIsGroomAssetCallbackRegisteredField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGroomComponent.bIsGroomAssetCallbackRegistered")); }
	bool& bIsGroomBindingAssetCallbackRegisteredField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGroomComponent.bIsGroomBindingAssetCallbackRegistered")); }
	bool& bValidationEnableField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGroomComponent.bValidationEnable")); }
	bool& bPreviewModeField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UGroomComponent.bPreviewMode")); }
	EHairLODSelectionType& LODSelectionTypeField() { return *GetNativePointerField<EHairLODSelectionType*>(this, ASAAPI_CACHED_FIELD("UGroomComponent.LODSelectionType")); }
	float& LODPredictedIndexField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UGroomComponent.LODPredictedIndex")); }
	float& LODForcedIndexField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UGroomComponent.LODForcedIndex")); }
	EHairGeometryType GetMaterialGeometryType(int ElementIndex) { return NativeCall<EHairGeometryType, int>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.GetMaterialGeometryType(int)"), ElementIndex); }
	void ReleaseResources() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.ReleaseResources()")); }
	void ReleaseHairSimulation(int GroupIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.ReleaseHairSimulation(int)"), GroupIndex); }
	void ResetAnimationTime() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.ResetAnimationTime()")); }
	void SetGroomAsset(UGroomAsset* Asset) { NativeCall<void, UGroomAsset*>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.SetGroomAsset(UGroomAsset*)"), Asset); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent._getUObject()")); }
	void SetGroomAsset(UGroomAsset* Asset, UGroomBindingAsset* InBinding, bool bUpdateSimulation) { NativeCall<void, UGroomAsset*, UGroomBindingAsset*, bool>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.SetGroomAsset(UGroomAsset*,UGroomBindingAsset*,bool)"), Asset, InBinding, bUpdateSimulation); }
	void SendRenderDynamicData_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.SendRenderDynamicData_Concurrent()")); }
	void GetUsedMaterials(TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >& OutMaterials, bool bGetDebugMaterials) { NativeCall<void, TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >&, bool>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.GetUsedMaterials(TArray<UMaterialInterface*,TSizedDefaultAllocator<32>>&,bool)"), OutMaterials, bGetDebugMaterials); }
	int GetMaterialIndex(FName MaterialSlotName) { return NativeCall<int, FName>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.GetMaterialIndex(FName)"), MaterialSlotName); }
	bool IsCompiling() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.IsCompiling()")); }
	TArray<FName, TSizedDefaultAllocator<32> >* GetMaterialSlotNames(TArray<FName, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<FName, TSizedDefaultAllocator<32> >*, TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.GetMaterialSlotNames()"), result); }
	void SetGroomCache(UGroomCache* InGroomCache) { NativeCall<void, UGroomCache*>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.SetGroomCache(UGroomCache*)"), InGroomCache); }
	void UpdateHairSimulation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.UpdateHairSimulation()")); }
	void DestroyRenderState_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.DestroyRenderState_Concurrent()")); }
	int GetNumSyncLODs() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.GetNumSyncLODs()")); }
	int GetForceStreamedLOD() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.GetForceStreamedLOD()")); }
	void SetManualTick(bool bInManualTick) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.SetManualTick(bool)"), bInManualTick); }
	bool IsSimulationEnable(int GroupIndex, int LODIndex) { return NativeCall<bool, int, int>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.IsSimulationEnable(int,int)"), GroupIndex, LODIndex); }
	void SwitchSimulationLOD(int PreviousLOD, int CurrentLOD, EHairLODSelectionType InLODSelectionType) { NativeCall<void, int, int, EHairLODSelectionType>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.SwitchSimulationLOD(int,int,EHairLODSelectionType)"), PreviousLOD, CurrentLOD, InLODSelectionType); }
	void SetForceRenderedLOD(int InLODIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.SetForceRenderedLOD(int)"), InLODIndex); }
	void CreateHairSimulation(int GroupIndex, int LODIndex) { NativeCall<void, int, int>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.CreateHairSimulation(int,int)"), GroupIndex, LODIndex); }
	void UpdateHairGroupsDesc() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.UpdateHairGroupsDesc()")); }
	void OnComponentDestroyed(bool bDestroyingHierarchy) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.OnComponentDestroyed(bool)"), bDestroyingHierarchy); }
	float GetGroomCacheDuration() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.GetGroomCacheDuration()")); }
	void DetachFromComponent(const FDetachmentTransformRules& In) { NativeCall<void, const FDetachmentTransformRules&>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.DetachFromComponent(FDetachmentTransformRules&)"), In); }
	UMaterialInterface* GetMaterial(int ElementIndex) { return NativeCall<UMaterialInterface*, int>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.GetMaterial(int)"), ElementIndex); }
	bool RequiresGameThreadEndOfFrameRecreate() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.RequiresGameThreadEndOfFrameRecreate()")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.OnUnregister()")); }
	void SetBindingAsset(UGroomBindingAsset* InBinding) { NativeCall<void, UGroomBindingAsset*>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.SetBindingAsset(UGroomBindingAsset*)"), InBinding); }
	int GetBestAvailableLOD() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.GetBestAvailableLOD()")); }
	void CreateRenderState_Concurrent(FRegisterComponentContext* Context) { NativeCall<void, FRegisterComponentContext*>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.CreateRenderState_Concurrent(FRegisterComponentContext*)"), Context); }
	int GetDesiredSyncLOD() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.GetDesiredSyncLOD()")); }
	void OnAttachmentChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.OnAttachmentChanged()")); }
	UMaterialInterface* GetMaterial(int ElementIndex, EHairGeometryType GeometryType, bool bUseDefaultIfIncompatible) { return NativeCall<UMaterialInterface*, int, EHairGeometryType, bool>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.GetMaterial(int,EHairGeometryType,bool)"), ElementIndex, GeometryType, bUseDefaultIfIncompatible); }
	bool IsMaterialSlotNameValid(FName MaterialSlotName) { return NativeCall<bool, FName>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.IsMaterialSlotNameValid(FName)"), MaterialSlotName); }
	void PostCompilation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.PostCompilation()")); }
	bool GetManualTick() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.GetManualTick()")); }
	int GetForceRenderedLOD() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.GetForceRenderedLOD()")); }
	const FHairGroupInstance* GetGroupInstance(int Index) { return NativeCall<const FHairGroupInstance*, int>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.GetGroupInstance(int)"), Index); }
	void FinishDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.FinishDestroy()")); }
	UMeshComponent* GetGroomSolver() { return NativeCall<UMeshComponent*>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.GetGroomSolver()")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.OnRegister()")); }
	void UpdateGroomCache(float Time) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.UpdateGroomCache(float)"), Time); }
	FHairStrandsRestResource* GetGuideStrandsRestResource(unsigned int GroupIndex) { return NativeCall<FHairStrandsRestResource*, unsigned int>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.GetGuideStrandsRestResource(unsignedint)"), GroupIndex); }
	int GetNumMaterials() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.GetNumMaterials()")); }
	int GetForcedLOD() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.GetForcedLOD()")); }
	void InitIfDependenciesReady(bool bUpdateSimulation) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.InitIfDependenciesReady(bool)"), bUpdateSimulation); }
	bool IsDeformationEnable(int GroupIndex) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.IsDeformationEnable(int)"), GroupIndex); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.BeginDestroy()")); }
	void InitResources(bool bIsBindingReloading) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.InitResources(bool)"), bIsBindingReloading); }
	void SetForceStreamedLOD(int LODIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.SetForceStreamedLOD(int)"), LODIndex); }
	void SetForcedLOD(int CurrLODIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.SetForcedLOD(int)"), CurrLODIndex); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.PostLoad()")); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.CreateSceneProxy()")); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	void GetResourceSizeEx(FResourceSizeEx& CumulativeResourceSize) { NativeCall<void, FResourceSizeEx&>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.GetResourceSizeEx(FResourceSizeEx&)"), CumulativeResourceSize); }
	void TickAtThisTime(float Time, bool bInIsRunning, bool bInBackwards, bool bInIsLooping) { NativeCall<void, float, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.TickAtThisTime(float,bool,bool,bool)"), Time, bInIsRunning, bInBackwards, bInIsLooping); }
	void UpdateSimulatedGroups() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UGroomComponent.UpdateSimulatedGroups()")); }
};
