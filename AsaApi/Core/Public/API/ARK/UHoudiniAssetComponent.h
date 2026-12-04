#pragma once
#include "BulkForward.h"
#include "UPrimitiveComponent.h"

struct UHoudiniAssetComponent : public UPrimitiveComponent
{
public:
	UHoudiniAssetComponent() = delete;
	~UHoudiniAssetComponent() = delete;
	UHoudiniAssetComponent(const UHoudiniAssetComponent&) = delete;
	UHoudiniAssetComponent& operator=(const UHoudiniAssetComponent&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UHoudiniAssetComponent"); }

	bool& bCookOnParameterChange_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.bCookOnParameterChange_DEPRECATED")); }
	bool& bUploadTransformsToHoudiniEngine_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.bUploadTransformsToHoudiniEngine_DEPRECATED")); }
	bool& bCookOnTransformChange_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.bCookOnTransformChange_DEPRECATED")); }
	bool& bCookOnAssetInputCook_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.bCookOnAssetInputCook_DEPRECATED")); }
	bool& bOutputless_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.bOutputless_DEPRECATED")); }
	bool& bOutputTemplateGeos_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.bOutputTemplateGeos_DEPRECATED")); }
	bool& bUseOutputNodes_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.bUseOutputNodes_DEPRECATED")); }
	FDirectoryPath& TemporaryCookFolder_DEPRECATEDField() { return *GetNativePointerField<FDirectoryPath*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.TemporaryCookFolder_DEPRECATED")); }
	FDirectoryPath& BakeFolder_DEPRECATEDField() { return *GetNativePointerField<FDirectoryPath*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.BakeFolder_DEPRECATED")); }
	bool& bSplitMeshSupport_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.bSplitMeshSupport_DEPRECATED")); }
	FHoudiniStaticMeshGenerationProperties& StaticMeshGenerationProperties_DEPRECATEDField() { return *GetNativePointerField<FHoudiniStaticMeshGenerationProperties*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.StaticMeshGenerationProperties_DEPRECATED")); }
	FMeshBuildSettings& StaticMeshBuildSettings_DEPRECATEDField() { return *GetNativePointerField<FMeshBuildSettings*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.StaticMeshBuildSettings_DEPRECATED")); }
	bool& bOverrideGlobalProxyStaticMeshSettings_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.bOverrideGlobalProxyStaticMeshSettings_DEPRECATED")); }
	bool& bEnableProxyStaticMeshOverride_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.bEnableProxyStaticMeshOverride_DEPRECATED")); }
	bool& bEnableProxyStaticMeshRefinementByTimerOverride_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.bEnableProxyStaticMeshRefinementByTimerOverride_DEPRECATED")); }
	float& ProxyMeshAutoRefineTimeoutSecondsOverride_DEPRECATEDField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.ProxyMeshAutoRefineTimeoutSecondsOverride_DEPRECATED")); }
	bool& bEnableProxyStaticMeshRefinementOnPreSaveWorldOverride_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.bEnableProxyStaticMeshRefinementOnPreSaveWorldOverride_DEPRECATED")); }
	bool& bEnableProxyStaticMeshRefinementOnPreBeginPIEOverride_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.bEnableProxyStaticMeshRefinementOnPreBeginPIEOverride_DEPRECATED")); }
	int& AssetId_DEPRECATEDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.AssetId_DEPRECATED")); }
	TArray<int, TSizedDefaultAllocator<32> >& NodeIdsToCook_DEPRECATEDField() { return *GetNativePointerField<TArray<int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.NodeIdsToCook_DEPRECATED")); }
	FGuid& ComponentGUID_DEPRECATEDField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.ComponentGUID_DEPRECATED")); }
	FGuid& HapiGUID_DEPRECATEDField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.HapiGUID_DEPRECATED")); }
	FString& HapiAssetName_DEPRECATEDField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.HapiAssetName_DEPRECATED")); }
	EHoudiniAssetState& AssetState_DEPRECATEDField() { return *GetNativePointerField<EHoudiniAssetState*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.AssetState_DEPRECATED")); }
	unsigned int& SubAssetIndex_DEPRECATEDField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.SubAssetIndex_DEPRECATED")); }
	int& AssetCookCount_DEPRECATEDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.AssetCookCount_DEPRECATED")); }
	bool& bHasBeenLoaded_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.bHasBeenLoaded_DEPRECATED")); }
	bool& bHasBeenDuplicated_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.bHasBeenDuplicated_DEPRECATED")); }
	bool& bPendingDelete_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.bPendingDelete_DEPRECATED")); }
	bool& bRecookRequested_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.bRecookRequested_DEPRECATED")); }
	bool& bRebuildRequested_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.bRebuildRequested_DEPRECATED")); }
	bool& bEnableCooking_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.bEnableCooking_DEPRECATED")); }
	bool& bForceNeedUpdate_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.bForceNeedUpdate_DEPRECATED")); }
	bool& bLastCookSuccess_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.bLastCookSuccess_DEPRECATED")); }
	bool& bParameterDefinitionUpdateNeeded_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.bParameterDefinitionUpdateNeeded_DEPRECATED")); }
	bool& bBlueprintStructureModifiedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.bBlueprintStructureModified")); }
	bool& bBlueprintModifiedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.bBlueprintModified")); }
	TArray<TWeakObjectPtr<AActor, FWeakObjectPtr>, TSizedDefaultAllocator<32> >& UntrackedOutputs_DEPRECATEDField() { return *GetNativePointerField<TArray<TWeakObjectPtr<AActor, FWeakObjectPtr>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.UntrackedOutputs_DEPRECATED")); }
	bool& bHasComponentTransformChanged_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.bHasComponentTransformChanged_DEPRECATED")); }
	bool& bFullyLoaded_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.bFullyLoaded_DEPRECATED")); }
	bool& bIsPDGAssetLinkInitialized_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.bIsPDGAssetLinkInitialized_DEPRECATED")); }
	FTimerHandle& RefineMeshesTimer_DEPRECATEDField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.RefineMeshesTimer_DEPRECATED")); }
	bool& bNoProxyMeshNextCookRequested_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.bNoProxyMeshNextCookRequested_DEPRECATED")); }
	bool& bCachedIsPreviewField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.bCachedIsPreview")); }
	double& LastTickTime_DEPRECATEDField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.LastTickTime_DEPRECATED")); }
	double& LastLiveSyncPingTime_DEPRECATEDField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.LastLiveSyncPingTime_DEPRECATED")); }
	TArray<signed char, TSizedDefaultAllocator<32> >& ParameterPresetBuffer_DEPRECATEDField() { return *GetNativePointerField<TArray<signed char, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.ParameterPresetBuffer_DEPRECATED")); }
	bool& bMigrateDataToCookableOnPostLoadField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHoudiniAssetComponent.bMigrateDataToCookableOnPostLoad")); }
	void CreateRenderState_Concurrent(FRegisterComponentContext* Context) { NativeCall<void, FRegisterComponentContext*>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.CreateRenderState_Concurrent(FRegisterComponentContext*)"), Context); }
	void SetHoudiniAsset(UHoudiniAsset* InHoudiniAsset) { NativeCall<void, UHoudiniAsset*>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.SetHoudiniAsset(UHoudiniAsset*)"), InHoudiniAsset); }
	void SetEnableProxyStaticMeshOverride(bool InEnable) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.SetEnableProxyStaticMeshOverride(bool)"), InEnable); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UHoudiniAssetComponent"); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.CreateSceneProxy()")); }
	void NotifyHoudiniPostUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.NotifyHoudiniPostUnregister()")); }
	UWorld* GetHACWorld() { return NativeCall<UWorld*>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.GetHACWorld()")); }
	void SetOverrideGlobalProxyStaticMeshSettings(bool InEnable) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.SetOverrideGlobalProxyStaticMeshSettings(bool)"), InEnable); }
	void OnTemplateParametersChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.OnTemplateParametersChanged()")); }
	void HandleOnHoudiniAssetStateChange(UObject* InHoudiniAssetContext, EHoudiniAssetState InFromState, EHoudiniAssetState InToState) { NativeCall<void, UObject*, EHoudiniAssetState, EHoudiniAssetState>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.HandleOnHoudiniAssetStateChange(UObject*,EHoudiniAssetState,EHoudiniAssetState)"), InHoudiniAssetContext, InFromState, InToState); }
	void HoudiniEngineTick() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.HoudiniEngineTick()")); }
	FString* GetHoudiniAssetName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.GetHoudiniAssetName()"), result); }
	void MarkAsNeedInstantiation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.MarkAsNeedInstantiation()")); }
	void SetEnableProxyStaticMeshRefinementOnPreSaveWorldOverride(bool InEnable) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.SetEnableProxyStaticMeshRefinementOnPreSaveWorldOverride(bool)"), InEnable); }
	UHoudiniAssetComponent* GetCachedTemplate() { return NativeCall<UHoudiniAssetComponent*>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.GetCachedTemplate()")); }
	bool TransferDataToCookable(UHoudiniCookable* HC) { return NativeCall<bool, UHoudiniCookable*>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.TransferDataToCookable(UHoudiniCookable*)"), HC); }
	void OnPreOutputProcessing() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.OnPreOutputProcessing()")); }
	void OnPrePreInstantiation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.OnPrePreInstantiation()")); }
	void OnBlueprintStructureModified() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.OnBlueprintStructureModified()")); }
	void RegisterHoudiniComponent(UHoudiniAssetComponent* InComponent) { NativeCall<void, UHoudiniAssetComponent*>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.RegisterHoudiniComponent(UHoudiniAssetComponent*)"), InComponent); }
	void OnBlueprintModified() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.OnBlueprintModified()")); }
	void SetAssetState(EHoudiniAssetState InNewState) { NativeCall<void, EHoudiniAssetState>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.SetAssetState(EHoudiniAssetState)"), InNewState); }
	bool IsComponentValid() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.IsComponentValid()")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent._getUObject()")); }
	void PostEditImport() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.PostEditImport()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.Serialize(FArchive&)"), Ar); }
	void SetHasBeenLoaded(const bool& InLoaded) { NativeCall<void, const bool&>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.SetHasBeenLoaded(bool&)"), InLoaded); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.BeginDestroy()")); }
	void OnChildAttached(USceneComponent* ChildComponent) { NativeCall<void, USceneComponent*>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.OnChildAttached(USceneComponent*)"), ChildComponent); }
	void OnComponentDestroyed(bool bDestroyingHierarchy) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.OnComponentDestroyed(bool)"), bDestroyingHierarchy); }
	bool IsInputTypeSupported(EHoudiniInputType InType) { return NativeCall<bool, EHoudiniInputType>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.IsInputTypeSupported(EHoudiniInputType)"), InType); }
	bool IsValidComponent() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.IsValidComponent()")); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.PostInitProperties()")); }
	void NotifyHoudiniPreUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.NotifyHoudiniPreUnregister()")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.OnRegister()")); }
	void OnComponentCreated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.OnComponentCreated()")); }
	bool CanDeleteHoudiniNodes() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.CanDeleteHoudiniNodes()")); }
	bool IsProxyStaticMeshEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.IsProxyStaticMeshEnabled()")); }
	void OnFullyLoaded() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.OnFullyLoaded()")); }
	void OnPrePreCook() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.OnPrePreCook()")); }
	void OnRefineMeshesTimerFired() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.OnRefineMeshesTimerFired()")); }
	void OnHoudiniAssetChanged() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.OnHoudiniAssetChanged()")); }
	void SetEnableProxyStaticMeshRefinementOnPreBeginPIEOverride(bool InEnable) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.SetEnableProxyStaticMeshRefinementOnPreBeginPIEOverride(bool)"), InEnable); }
	bool IsOutputTypeSupported(EHoudiniOutputType InType) { return NativeCall<bool, EHoudiniOutputType>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.IsOutputTypeSupported(EHoudiniOutputType)"), InType); }
	void SetEnableProxyStaticMeshRefinementByTimerOverride(bool InEnable) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.SetEnableProxyStaticMeshRefinementByTimerOverride(bool)"), InEnable); }
	UHoudiniCookable* GetCookable() { return NativeCall<UHoudiniCookable*>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.GetCookable()")); }
	bool HasOpenEditor() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.HasOpenEditor()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.PostLoad()")); }
	void OnPostPreCook() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.OnPostPreCook()")); }
	void NotifyHoudiniRegisterCompleted() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.NotifyHoudiniRegisterCompleted()")); }
	void OnPostOutputProcessing() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHoudiniAssetComponent.OnPostOutputProcessing()")); }
};
