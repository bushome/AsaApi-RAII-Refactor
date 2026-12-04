#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct AUsdStageActor : public AActor
{
public:
	AUsdStageActor() = delete;
	~AUsdStageActor() = delete;
	AUsdStageActor(const AUsdStageActor&) = delete;
	AUsdStageActor& operator=(const AUsdStageActor&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AUsdStageActor"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AUsdStageActor"); }

	FFilePath& RootLayerField() { return *GetNativePointerField<FFilePath*>(this, ASAAPI_CACHED_FIELD("AUsdStageActor.RootLayer")); }
	EUsdInitialLoadSet& InitialLoadSetField() { return *GetNativePointerField<EUsdInitialLoadSet*>(this, ASAAPI_CACHED_FIELD("AUsdStageActor.InitialLoadSet")); }
	EUsdInterpolationType& InterpolationTypeField() { return *GetNativePointerField<EUsdInterpolationType*>(this, ASAAPI_CACHED_FIELD("AUsdStageActor.InterpolationType")); }
	bool& bUsePrimKindsForCollapsingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AUsdStageActor.bUsePrimKindsForCollapsing")); }
	int& KindsToCollapseField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AUsdStageActor.KindsToCollapse")); }
	bool& bMergeIdenticalMaterialSlotsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AUsdStageActor.bMergeIdenticalMaterialSlots")); }
	bool& bShareAssetsForIdenticalPrimsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AUsdStageActor.bShareAssetsForIdenticalPrims")); }
	bool& bReuseIdenticalAssets_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AUsdStageActor.bReuseIdenticalAssets_DEPRECATED")); }
	bool& bCollapseTopLevelPointInstancers_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AUsdStageActor.bCollapseTopLevelPointInstancers_DEPRECATED")); }
	int& PurposesToLoadField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AUsdStageActor.PurposesToLoad")); }
	int& NaniteTriangleThresholdField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AUsdStageActor.NaniteTriangleThreshold")); }
	FName& RenderContextField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AUsdStageActor.RenderContext")); }
	FName& MaterialPurposeField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AUsdStageActor.MaterialPurpose")); }
	int& SubdivisionLevelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AUsdStageActor.SubdivisionLevel")); }
	FUsdMetadataImportOptions& MetadataOptionsField() { return *GetNativePointerField<FUsdMetadataImportOptions*>(this, ASAAPI_CACHED_FIELD("AUsdStageActor.MetadataOptions")); }
	float& TimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("AUsdStageActor.Time")); }
	bool& bLayerReloadedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AUsdStageActor.bLayerReloaded")); }
	FUsdListener& UsdListenerField() { return *GetNativePointerField<FUsdListener*>(this, ASAAPI_CACHED_FIELD("AUsdStageActor.UsdListener")); }
	FUsdLevelSequenceHelper& LevelSequenceHelperField() { return *GetNativePointerField<FUsdLevelSequenceHelper*>(this, ASAAPI_CACHED_FIELD("AUsdStageActor.LevelSequenceHelper")); }
	bool& bIsTransitioningIntoPIEField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AUsdStageActor.bIsTransitioningIntoPIE")); }
	bool& bIsModifyingAPropertyField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AUsdStageActor.bIsModifyingAProperty")); }
	bool& bIsUndoRedoingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AUsdStageActor.bIsUndoRedoing")); }
	bool& bIsAddingBindingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AUsdStageActor.bIsAddingBinding")); }
	bool& bIsPendingTransactorResetField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AUsdStageActor.bIsPendingTransactorReset")); }
	FDelegateHandle& OnRedoHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("AUsdStageActor.OnRedoHandle")); }
	FDelegateHandle& OnSequencerCreatedHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("AUsdStageActor.OnSequencerCreatedHandle")); }
	FThreadSafeCounter& IsBlockedFromUsdNoticesField() { return *GetNativePointerField<FThreadSafeCounter*>(this, ASAAPI_CACHED_FIELD("AUsdStageActor.IsBlockedFromUsdNotices")); }
	FFilePath& OldRootLayerField() { return *GetNativePointerField<FFilePath*>(this, ASAAPI_CACHED_FIELD("AUsdStageActor.OldRootLayer")); }
	void LoadUsdStage(bool bOpenIfNeeded) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AUsdStageActor.LoadUsdStage(bool)"), bOpenIfNeeded); }
	void OpenUsdStage() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AUsdStageActor.OpenUsdStage()")); }
	void PostUnregisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AUsdStageActor.PostUnregisterAllComponents()")); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AUsdStageActor.Destroyed()")); }
	void PostActorCreated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AUsdStageActor.PostActorCreated()")); }
	void UnregisterAllComponents(bool bForReregister) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AUsdStageActor.UnregisterAllComponents(bool)"), bForReregister); }
	void SetupAssetCacheIfNeeded() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AUsdStageActor.SetupAssetCacheIfNeeded()")); }
	void SetTime(float InTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AUsdStageActor.SetTime(float)"), InTime); }
	void PostDuplicate(bool bDuplicateForPIE) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AUsdStageActor.PostDuplicate(bool)"), bDuplicateForPIE); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AUsdStageActor.BeginDestroy()")); }
	void Reset() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AUsdStageActor.Reset()")); }
	void CloseUsdStage(bool bUnloadIfNeeded) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("AUsdStageActor.CloseUsdStage(bool)"), bUnloadIfNeeded); }
	void SetRootLayer(const FString& RootFilePath) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("AUsdStageActor.SetRootLayer(FString&)"), RootFilePath); }
	FString* GetIsolatedRootLayer(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("AUsdStageActor.GetIsolatedRootLayer()"), result); }
	void AnimatePrims() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AUsdStageActor.AnimatePrims()")); }
	USceneComponent* GetGeneratedComponent(const FString& PrimPath) { return NativeCall<USceneComponent*, const FString&>(this, ASAAPI_CACHED_FUNCTION("AUsdStageActor.GetGeneratedComponent(FString&)"), PrimPath); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AUsdStageActor.PostInitProperties()")); }
	TArray<UObject*, TSizedDefaultAllocator<32> >* GetGeneratedAssets(TArray<UObject*, TSizedDefaultAllocator<32> >* result, const FString& PrimPath) { return NativeCall<TArray<UObject*, TSizedDefaultAllocator<32> >*, TArray<UObject*, TSizedDefaultAllocator<32> >*, const FString&>(this, ASAAPI_CACHED_FUNCTION("AUsdStageActor.GetGeneratedAssets(FString&)"), result, PrimPath); }
	void UnloadUsdStage() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AUsdStageActor.UnloadUsdStage()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("AUsdStageActor.Serialize(FArchive&)"), Ar); }
	void PostRename(UObject* OldOuter, FName OldName) { NativeCall<void, UObject*, FName>(this, ASAAPI_CACHED_FUNCTION("AUsdStageActor.PostRename(UObject*,FName)"), OldOuter, OldName); }
	FString* GetSourcePrimPath(FString* result, const UObject* Object) { return NativeCall<FString*, FString*, const UObject*>(this, ASAAPI_CACHED_FUNCTION("AUsdStageActor.GetSourcePrimPath(UObject*)"), result, Object); }
	bool RegenerateLevelSequence() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AUsdStageActor.RegenerateLevelSequence()")); }
	void SetBlockedPrefixFilters(const TArray<FString, TSizedDefaultAllocator<32> >& NewFilters) { NativeCall<void, const TArray<FString, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("AUsdStageActor.SetBlockedPrefixFilters(TArray<FString,TSizedDefaultAllocator<32>>&)"), NewFilters); }
	void PostRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AUsdStageActor.PostRegisterAllComponents()")); }
};
