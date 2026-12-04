#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "APrimalStructure.h"

struct APrimalStructureTemplate : APrimalStructure
{
public:
	APrimalStructureTemplate() = delete;
	~APrimalStructureTemplate() = delete;
	APrimalStructureTemplate(const APrimalStructureTemplate&) = delete;
	APrimalStructureTemplate& operator=(const APrimalStructureTemplate&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalStructureTemplate"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalStructureTemplate"); }

	float& DecayAfterTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.DecayAfterTime")); }
	float& MaxAutoBuildDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.MaxAutoBuildDistance")); }
	int& AutoBuildBatchSizeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.AutoBuildBatchSize")); }
	float& AutoBuildBatchDelayField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.AutoBuildBatchDelay")); }
	int& AutoSkinBatchSizeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.AutoSkinBatchSize")); }
	float& AutoSkinBatchDelayField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.AutoSkinBatchDelay")); }
	int& Setting_ModifyTypeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.Setting_ModifyType")); }
	int& Setting_BuildTypeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.Setting_BuildType")); }
	double& DecayAtTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.DecayAtTime")); }
	double& LastItemUpdateTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.LastItemUpdateTime")); }

	void CreateTemplateMaterials() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.CreateTemplateMaterials()")); }
	void ResolveItems() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.ResolveItems()")); }
	static APrimalStructureTemplate* GetPlacingTemplate(APlayerController* PC) { return NativeCall<APrimalStructureTemplate*, APlayerController*>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.GetPlacingTemplate(APlayerController*)"), PC); }
	void DestroyPreviewMeshComps() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.DestroyPreviewMeshComps()")); }
	void StartItemResolver() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.StartItemResolver()")); }
	bool RemoveFromInterimTemplate(APrimalStructure* TargetStructure, bool IncludeFurniture, bool IsExtent) { return NativeCall<bool, APrimalStructure*, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.RemoveFromInterimTemplate(APrimalStructure*,bool,bool)"), TargetStructure, IncludeFurniture, IsExtent); }
	bool TryMultiUse(APlayerController* ForPC, int UseIndex, int hitBodyIndex) { return NativeCall<bool, APlayerController*, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.TryMultiUse(APlayerController*,int,int)"), ForPC, UseIndex, hitBodyIndex); }
	void UpdateInterimTemplatePreview() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.UpdateInterimTemplatePreview()")); }
	void OnRep_BinaryData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.OnRep_BinaryData()")); }
	static bool HasPlacedTemplate(APlayerController* PC) { return NativeCall<bool, APlayerController*>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.HasPlacedTemplate(APlayerController*)"), PC); }
	void SetTemplatePreviewVisibility(bool IsVisible) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.SetTemplatePreviewVisibility(bool)"), IsVisible); }
	void MultiCastTemplateEntryDisabled_Implementation(int EntryIndex, bool IsDisable) { NativeCall<void, int, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.MultiCastTemplateEntryDisabled_Implementation(int,bool)"), EntryIndex, IsDisable); }
	bool CanToggleTemplateEntry(int EntryIndex, bool IsDisable) { return NativeCall<bool, int, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.CanToggleTemplateEntry(int,bool)"), EntryIndex, IsDisable); }
	UPrimalItem* CreateSavedTemplateItem(APlayerController* PC) { return NativeCall<UPrimalItem*, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.CreateSavedTemplateItem(APlayerController*)"), PC); }
	bool CanStartAutoBuilding(APlayerController* PC) { return NativeCall<bool, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.CanStartAutoBuilding(APlayerController*)"), PC); }
	void SetStructureCollisionChannels(bool bUpdateOverlaps) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.SetStructureCollisionChannels(bool)"), bUpdateOverlaps); }
	void StopItemResolver() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.StopItemResolver()")); }
	bool OverrideAttachToStaticMeshSocket_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.OverrideAttachToStaticMeshSocket_Implementation()")); }
	bool ToggleTemplateSnapOverride(APrimalStructure* TargetStructure, bool WasAdded) { return NativeCall<bool, APrimalStructure*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.ToggleTemplateSnapOverride(APrimalStructure*,bool)"), TargetStructure, WasAdded); }
	bool OverrideSnapToWaterSurface_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.OverrideSnapToWaterSurface_Implementation()")); }
	void TryAutoSkinning() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.TryAutoSkinning()")); }
	void PrepareTemplatePreviewSnaps() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.PrepareTemplatePreviewSnaps()")); }
	bool AlignTemplateToSaddle() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.AlignTemplateToSaddle()")); }
	void LoadPreviewAssets() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.LoadPreviewAssets()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.BeginPlay()")); }
	void UpdateItemQuantities(APlayerController* PC, bool ForceUpdate) { NativeCall<void, APlayerController*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.UpdateItemQuantities(APlayerController*,bool)"), PC, ForceUpdate); }
	void PlacedStructure(AShooterPlayerController* PC) { NativeCall<void, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.PlacedStructure(AShooterPlayerController*)"), PC); }
	void TryCreatingPreview() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.TryCreatingPreview()")); }
	bool AddToInterimTemplate(APrimalStructure* TargetStructure, bool IncludeFurniture, bool IsExtent) { return NativeCall<bool, APrimalStructure*, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.AddToInterimTemplate(APrimalStructure*,bool,bool)"), TargetStructure, IncludeFurniture, IsExtent); }
	bool OverrideOnlyAllowPlacementInWater_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.OverrideOnlyAllowPlacementInWater_Implementation()")); }
	int GetTemplateFloorType() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.GetTemplateFloorType()")); }
	void StartCreatingPreview() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.StartCreatingPreview()")); }
	bool CanToggleTemplateSnapOverride(APrimalStructure* TargetStructure, bool IsAdd) { return NativeCall<bool, APrimalStructure*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.CanToggleTemplateSnapOverride(APrimalStructure*,bool)"), TargetStructure, IsAdd); }
	static bool CanTemplateStructure(APrimalStructure* TargetStructure, int ForTeam) { return NativeCall<bool, APrimalStructure*, int>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.CanTemplateStructure(APrimalStructure*,int)"), TargetStructure, ForTeam); }

	BitFieldValue<bool, unsigned char> bSetting_ModifyAdd() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureTemplate.bSetting_ModifyAdd")}; }
	BitFieldValue<bool, unsigned char> bSetting_SelectAll() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureTemplate.bSetting_SelectAll")}; }
	BitFieldValue<bool, unsigned char> bSetting_IncludeFurniture() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureTemplate.bSetting_IncludeFurniture")}; }
	BitFieldValue<bool, unsigned char> bSetting_AutoBuildAll() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureTemplate.bSetting_AutoBuildAll")}; }
	BitFieldValue<bool, unsigned char> bSetting_AutoBuildUsePaint() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureTemplate.bSetting_AutoBuildUsePaint")}; }
	BitFieldValue<bool, unsigned char> bSetting_AutoBuildApplyVariant() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureTemplate.bSetting_AutoBuildApplyVariant")}; }
	BitFieldValue<bool, unsigned char> bSetting_DisableBuildEntry() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureTemplate.bSetting_DisableBuildEntry")}; }
	BitFieldValue<bool, unsigned char> bIsInterimTemplate() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureTemplate.bIsInterimTemplate")}; }
	BitFieldValue<bool, unsigned char> bIsLoadingAssets() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureTemplate.bIsLoadingAssets")}; }
	BitFieldValue<bool, unsigned char> bAreAssetsLoaded() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureTemplate.bAreAssetsLoaded")}; }
	BitFieldValue<bool, unsigned char> bHasUnresolvedItemAssets() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureTemplate.bHasUnresolvedItemAssets")}; }
	BitFieldValue<bool, unsigned char> bShouldResolveSkins() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureTemplate.bShouldResolveSkins")}; }
	BitFieldValue<bool, unsigned char> bPlacementRequested() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureTemplate.bPlacementRequested")}; }
	BitFieldValue<bool, unsigned char> bBuilderBuffRequested() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureTemplate.bBuilderBuffRequested")}; }
	BitFieldValue<bool, unsigned char> bIsAutoBuilding() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureTemplate.bIsAutoBuilding")}; }
	BitFieldValue<bool, unsigned char> bIsAutoSkinning() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureTemplate.bIsAutoSkinning")}; }
	BitFieldValue<bool, unsigned char> bAllowTemplateRotation() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureTemplate.bAllowTemplateRotation")}; }
	BitFieldValue<bool, unsigned char> bAllowTemplateRotationWhenSnapped() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureTemplate.bAllowTemplateRotationWhenSnapped")}; }
	BitFieldValue<bool, unsigned char> bAllowPlacingTemplateWithoutSnapping() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureTemplate.bAllowPlacingTemplateWithoutSnapping")}; }

	UMaterialInstanceDynamic*& TemplateMaterialField() { return *GetNativePointerField<UMaterialInstanceDynamic**>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.TemplateMaterial")); }
	UMaterialInstanceDynamic*& TemplateMaterialMaskedField() { return *GetNativePointerField<UMaterialInstanceDynamic**>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.TemplateMaterialMasked")); }
	UMaterialInstanceDynamic*& TemplateMaterialExtentField() { return *GetNativePointerField<UMaterialInstanceDynamic**>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.TemplateMaterialExtent")); }
	UMaterialInstanceDynamic*& TemplateMaterialExtentMaskedField() { return *GetNativePointerField<UMaterialInstanceDynamic**>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.TemplateMaterialExtentMasked")); }
	UMaterialInstanceDynamic*& TemplateMaterialSnapOverrideField() { return *GetNativePointerField<UMaterialInstanceDynamic**>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.TemplateMaterialSnapOverride")); }
	UMaterialInstanceDynamic*& TemplateMaterialSnapOverrideMaskedField() { return *GetNativePointerField<UMaterialInstanceDynamic**>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.TemplateMaterialSnapOverrideMasked")); }
	AShooterPlayerController*& SkinsAppliedByPCField() { return *GetNativePointerField<AShooterPlayerController**>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.SkinsAppliedByPC")); }
	APrimalStructureTemplate*& InterimTemplateRefField() { return *GetNativePointerField<APrimalStructureTemplate**>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.InterimTemplateRef")); }

	FTimerHandle& ItemResolverHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.ItemResolverHandle")); }
	FTimerHandle& PreviewCreationHandleField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.PreviewCreationHandle")); }
	FLinearColor& PreviewColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.PreviewColor")); }
	FLinearColor& PreviewColorExtentField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.PreviewColorExtent")); }
	FLinearColor& PreviewColorSnapOverrideField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.PreviewColorSnapOverride")); }
	FString& PlacedByNetIDField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.PlacedByNetID")); }
	TArray<FName, TSizedDefaultAllocator<32> >& TemplateSnapFloorTagsField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.TemplateSnapFloorTags")); }
	TArray<FName, TSizedDefaultAllocator<32> >& TemplateSnapCeilingTagsField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.TemplateSnapCeilingTags")); }
	TArray<FName, TSizedDefaultAllocator<32> >& TemplateThinFloorTagsField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.TemplateThinFloorTags")); }
	TArray<FName, TSizedDefaultAllocator<32> >& TemplateThickFloorTagsField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.TemplateThickFloorTags")); }
	TArray<FName, TSizedDefaultAllocator<32> >& TemplateSnapWallTagsField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.TemplateSnapWallTags")); }
	FPrimalStructureTemplateData& TemplateDataField() { return *GetNativePointerField<FPrimalStructureTemplateData*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.TemplateData")); }
	FInterimTemplateData& InterimTemplateDataField() { return *GetNativePointerField<FInterimTemplateData*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.InterimTemplateData")); }
	TArray<unsigned char, TSizedDefaultAllocator<32> >& TemplateBinaryDataField() { return *GetNativePointerField<TArray<unsigned char, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.TemplateBinaryData")); }
	TArray<int, TSizedDefaultAllocator<32> >& DisabledIndicesField() { return *GetNativePointerField<TArray<int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.DisabledIndices")); }
	TArray<int, TSizedDefaultAllocator<32> >& BuiltIndicesField() { return *GetNativePointerField<TArray<int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.BuiltIndices")); }
	TArray<int, TSizedDefaultAllocator<32> >& SkinnedIndicesField() { return *GetNativePointerField<TArray<int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureTemplate.SkinnedIndices")); }
	UE::Math::TVector<double>* GetTemplateExtents(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.GetTemplateExtents()"), result); }
	bool GetEntryBuildData(APlayerController* PC, int EntryIndex, bool ApplyPaint, bool ApplyVariant, bool IsServer, FTemplateBuildBatchEntry& BuildBatch) { return NativeCall<bool, APlayerController*, int, bool, bool, bool, FTemplateBuildBatchEntry&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.GetEntryBuildData(APlayerController*,int,bool,bool,bool,FTemplateBuildBatchEntry&)"), PC, EntryIndex, ApplyPaint, ApplyVariant, IsServer, BuildBatch); }
	bool CheckAdditionalStructureTag_Implementation(FName TagToCheck) { return NativeCall<bool, FName>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.CheckAdditionalStructureTag_Implementation(FName)"), TagToCheck); }
	static TArray<APrimalStructure*, TSizedDefaultAllocator<32> >* GetLinkedStructuresForTemplate(TArray<APrimalStructure*, TSizedDefaultAllocator<32> >* result, APrimalStructure* TargetStructure) { return NativeCall<TArray<APrimalStructure*, TSizedDefaultAllocator<32> >*, TArray<APrimalStructure*, TSizedDefaultAllocator<32> >*, APrimalStructure*>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.GetLinkedStructuresForTemplate(APrimalStructure*)"), result, TargetStructure); }
	void MulticastTemplateBuildUpdate_Implementation(const TArray<int, TSizedDefaultAllocator<32> >& IndicesBuilt) { NativeCall<void, const TArray<int, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.MulticastTemplateBuildUpdate_Implementation(TArray<int,TSizedDefaultAllocator<32>>&)"), IndicesBuilt); }
	void MulticastTemplateData_Implementation(const TArray<unsigned char, TSizedDefaultAllocator<32> >& TemplateBytes) { NativeCall<void, const TArray<unsigned char, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.MulticastTemplateData_Implementation(TArray<unsignedchar,TSizedDefaultAllocator<32>>&)"), TemplateBytes); }
	TArray<UStaticMeshComponent*, TSizedDefaultAllocator<32> >* CreateTemplateEntryCollision(TArray<UStaticMeshComponent*, TSizedDefaultAllocator<32> >* result, int EntryIndex) { return NativeCall<TArray<UStaticMeshComponent*, TSizedDefaultAllocator<32> >*, TArray<UStaticMeshComponent*, TSizedDefaultAllocator<32> >*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.CreateTemplateEntryCollision(int)"), result, EntryIndex); }
	bool InterimTemplateContains(APrimalStructure* TargetStructure, bool& IsExtent, bool& IsSnapOverride) { return NativeCall<bool, APrimalStructure*, bool&, bool&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.InterimTemplateContains(APrimalStructure*,bool&,bool&)"), TargetStructure, IsExtent, IsSnapOverride); }
	TArray<unsigned char, TSizedDefaultAllocator<32> >* GetTemplateUploadData(TArray<unsigned char, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<unsigned char, TSizedDefaultAllocator<32> >*, TArray<unsigned char, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.GetTemplateUploadData()"), result); }
	static bool ImportTemplateFromClipboard(FPrimalStructureTemplateData& ImportedData) { return NativeCall<bool, FPrimalStructureTemplateData&>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.ImportTemplateFromClipboard(FPrimalStructureTemplateData&)"), ImportedData); }
	void MulticastTemplateBuildUpdate(const TArray<int, TSizedDefaultAllocator<32> >& IndicesBuilt) { NativeCall<void, const TArray<int, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.MulticastTemplateBuildUpdate(TArray<int,TSizedDefaultAllocator<32>>&)"), IndicesBuilt); }
	static bool GetSkinDataFromItem(UPrimalItem* TheItem, FTemplateSkinItemData& OutData) { return NativeCall<bool, UPrimalItem*, FTemplateSkinItemData&>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.GetSkinDataFromItem(UPrimalItem*,FTemplateSkinItemData&)"), TheItem, OutData); }
	FName OverrideAttachToStaticMeshSocketNameBase_Implementation() { using AsaReturnType = FName; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.OverrideAttachToStaticMeshSocketNameBase_Implementation()"), AsaReturnPointer); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	TArray<UMeshComponent*, TSizedDefaultAllocator<32> >* CreateTemplateEntryPreview(TArray<UMeshComponent*, TSizedDefaultAllocator<32> >* result, int EntryIndex) { return NativeCall<TArray<UMeshComponent*, TSizedDefaultAllocator<32> >*, TArray<UMeshComponent*, TSizedDefaultAllocator<32> >*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.CreateTemplateEntryPreview(int)"), result, EntryIndex); }
	static FString* GetTemplateSaveDir(FString* result) { return NativeCall<FString*, FString*>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.GetTemplateSaveDir()"), result); }
	void TemplateHasUnownedDLCEntries(APlayerController* PC, int& UnownedStructureCount, int& UnownedSkinCount) { NativeCall<void, APlayerController*, int&, int&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.TemplateHasUnownedDLCEntries(APlayerController*,int&,int&)"), PC, UnownedStructureCount, UnownedSkinCount); }
	static bool IsStructureInRangeOfTemplateRoot(UE::Math::TVector<double>* TemplateLoc, UE::Math::TVector<double>* TargetLoc) { if (!TemplateLoc) throw std::invalid_argument("Null native value parameter"); if (!TargetLoc) throw std::invalid_argument("Null native value parameter"); return NativeCall<bool, UE :: Math :: TVector < double >, UE :: Math :: TVector < double >>(nullptr, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.IsStructureInRangeOfTemplateRoot(UE::Math::TVector<double>,UE::Math::TVector<double>)"), *TemplateLoc, *TargetLoc); }
	bool CanBuildTemplateEntry(APlayerController* PC, int EntryIndex, bool CheckItemsQuick, bool UpdateItemQtys, bool IsServer, bool ShowErrorMsg, FPlacementData& OutPlacementData) { return NativeCall<bool, APlayerController*, int, bool, bool, bool, bool, FPlacementData&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.CanBuildTemplateEntry(APlayerController*,int,bool,bool,bool,bool,FPlacementData&)"), PC, EntryIndex, CheckItemsQuick, UpdateItemQtys, IsServer, ShowErrorMsg, OutPlacementData); }
	bool IsValidPlacementForTemplate(UE::Math::TVector<double>* Loc, UE::Math::TRotator<double>* Rot, int EntryIndex) { if (!Loc) throw std::invalid_argument("Null native value parameter"); if (!Rot) throw std::invalid_argument("Null native value parameter"); return NativeCall<bool, UE :: Math :: TVector < double >, UE :: Math :: TRotator < double >, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.IsValidPlacementForTemplate(UE::Math::TVector<double>,UE::Math::TRotator<double>,int)"), *Loc, *Rot, EntryIndex); }
	UE::Math::TVector<double>* OverrideWaterVolumeCheckPointOffset_Implementation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.OverrideWaterVolumeCheckPointOffset_Implementation()"), result); }
	TArray<UPrimalStructureModTemplateData*, TSizedDefaultAllocator<32> >* GetAdditionalStructureTemplates(TArray<UPrimalStructureModTemplateData*, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<UPrimalStructureModTemplateData*, TSizedDefaultAllocator<32> >*, TArray<UPrimalStructureModTemplateData*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureTemplate.GetAdditionalStructureTemplates()"), result); }
};
