#pragma once
#include "BulkForward.h"
#include "UPrimitiveComponent.h"

struct ULandscapeComponent : public UPrimitiveComponent
{
public:
	ULandscapeComponent() = delete;
	~ULandscapeComponent() = delete;
	ULandscapeComponent(const ULandscapeComponent&) = delete;
	ULandscapeComponent& operator=(const ULandscapeComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ULandscapeComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ULandscapeComponent"); }

	int& SectionBaseXField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULandscapeComponent.SectionBaseX")); }
	int& SectionBaseYField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULandscapeComponent.SectionBaseY")); }
	int& ComponentSizeQuadsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULandscapeComponent.ComponentSizeQuads")); }
	int& SubsectionSizeQuadsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULandscapeComponent.SubsectionSizeQuads")); }
	int& NumSubsectionsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULandscapeComponent.NumSubsections")); }
	TArray<signed char, TSizedDefaultAllocator<32> >& LODIndexToMaterialIndexField() { return *GetNativePointerField<TArray<signed char, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ULandscapeComponent.LODIndexToMaterialIndex")); }
	float& WeightmapSubsectionOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULandscapeComponent.WeightmapSubsectionOffset")); }
	TArray<double, TSizedDefaultAllocator<32> >& MipToMipMaxDeltasField() { return *GetNativePointerField<TArray<double, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ULandscapeComponent.MipToMipMaxDeltas")); }
	bool& bUserTriggeredChangeRequestedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ULandscapeComponent.bUserTriggeredChangeRequested")); }
	bool& bNaniteActiveField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ULandscapeComponent.bNaniteActive")); }
	float& GrassMapZScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULandscapeComponent.GrassMapZScale")); }
	FGuid& MapBuildDataIdField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("ULandscapeComponent.MapBuildDataId")); }
	int& CollisionMipLevelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULandscapeComponent.CollisionMipLevel")); }
	int& SimpleCollisionMipLevelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULandscapeComponent.SimpleCollisionMipLevel")); }
	float& NegativeZBoundsExtensionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULandscapeComponent.NegativeZBoundsExtension")); }
	float& PositiveZBoundsExtensionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULandscapeComponent.PositiveZBoundsExtension")); }
	float& StaticLightingResolutionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULandscapeComponent.StaticLightingResolution")); }
	int& ForcedLODField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULandscapeComponent.ForcedLOD")); }
	int& LODBiasField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULandscapeComponent.LODBias")); }
	FLandscapeGroup*& RegisteredLandscapeGroupField() { return *GetNativePointerField<FLandscapeGroup**>(this, ASAAPI_CACHED_FIELD("ULandscapeComponent.RegisteredLandscapeGroup")); }
	unsigned int& ChangeTagField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("ULandscapeComponent.ChangeTag")); }
	ERuntimeVirtualTextureMainPassType GetVirtualTextureRenderPassType() { return NativeCall<ERuntimeVirtualTextureMainPassType>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.GetVirtualTextureRenderPassType()")); }
	const TArray<URuntimeVirtualTexture*, TSizedDefaultAllocator<32> >& GetRuntimeVirtualTextures() { return NativeCall<const TArray<URuntimeVirtualTexture*, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.GetRuntimeVirtualTextures()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.BeginDestroy()")); }
	bool SupportsStaticLighting() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.SupportsStaticLighting()")); }
	int GetNumRelevantMips() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.GetNumRelevantMips()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.PostLoad()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.Serialize(FArchive&)"), Ar); }
	ALandscape* GetLandscapeActor() { return NativeCall<ALandscape*>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.GetLandscapeActor()")); }
	static void AddReferencedObjects(UObject* InThis, FReferenceCollector& Collector) { NativeCall<void, UObject*, FReferenceCollector&>(nullptr, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.AddReferencedObjects(UObject*,FReferenceCollector&)"), InThis, Collector); }
	ALandscapeProxy* GetLandscapeProxy() { return NativeCall<ALandscapeProxy*>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.GetLandscapeProxy()")); }
	UTexture2D* GetHeightmap(bool InReturnEditingHeightmap) { return NativeCall<UTexture2D*, bool>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.GetHeightmap(bool)"), InReturnEditingHeightmap); }
	ELightMapInteractionType GetStaticLightingType() { return NativeCall<ELightMapInteractionType>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.GetStaticLightingType()")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.OnRegister()")); }
	void DestroyComponent(bool bPromoteChildren) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.DestroyComponent(bool)"), bPromoteChildren); }
	UMaterialInstance* GetMaterialInstance(int InIndex, bool InDynamic) { return NativeCall<UMaterialInstance*, int, bool>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.GetMaterialInstance(int,bool)"), InIndex, InDynamic); }
	void SetLODBias(int InLODBias) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.SetLODBias(int)"), InLODBias); }
	void SetForcedLOD(int InForcedLOD) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.SetForcedLOD(int)"), InForcedLOD); }
	bool IsShown(const FEngineShowFlags& ShowFlags) { return NativeCall<bool, const FEngineShowFlags&>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.IsShown(FEngineShowFlags&)"), ShowFlags); }
	void GetResourceSizeEx(FResourceSizeEx& CumulativeResourceSize) { NativeCall<void, FResourceSizeEx&>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.GetResourceSizeEx(FResourceSizeEx&)"), CumulativeResourceSize); }
	const FMeshMapBuildData* GetMeshMapBuildData() { return NativeCall<const FMeshMapBuildData*>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.GetMeshMapBuildData()")); }
	ULandscapeInfo* GetLandscapeInfo() { return NativeCall<ULandscapeInfo*>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.GetLandscapeInfo()")); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.CreateSceneProxy()")); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.PostInitProperties()")); }
	UMaterialInterface* GetCurrentRuntimeMaterialInterface(int InIndex) { return NativeCall<UMaterialInterface*, int>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.GetCurrentRuntimeMaterialInterface(int)"), InIndex); }
	void RemoveGrassMap() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.RemoveGrassMap()")); }
	void GetUsedMaterials(TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >& OutMaterials, bool bGetDebugMaterials) { NativeCall<void, TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >&, bool>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.GetUsedMaterials(TArray<UMaterialInterface*,TSizedDefaultAllocator<32>>&,bool)"), OutMaterials, bGetDebugMaterials); }
	void PropagateLightingScenarioChange() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.PropagateLightingScenarioChange()")); }
	bool IsPrecomputedLightingValid() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.IsPrecomputedLightingValid()")); }
	int GetCurrentRuntimeMaterialInstanceCount() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.GetCurrentRuntimeMaterialInstanceCount()")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.OnUnregister()")); }
	UMaterialInstanceDynamic* GetMaterialInstanceDynamic(int InIndex) { return NativeCall<UMaterialInstanceDynamic*, int>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.GetMaterialInstanceDynamic(int)"), InIndex); }
	bool IsHLODRelevant() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.IsHLODRelevant()")); }
	bool CanRenderGrassMap() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.CanRenderGrassMap()")); }
	ULandscapeHeightmapTextureEdgeFixup* InstallOrUpdateTextureUserDatas(bool bUseEdgeFixup, bool bUseCompression, bool bUpdateSnapshotNow, int HeightmapCompressionMipThreshold) { return NativeCall<ULandscapeHeightmapTextureEdgeFixup*, bool, bool, bool, int>(this, ASAAPI_CACHED_FUNCTION("ULandscapeComponent.InstallOrUpdateTextureUserDatas(bool,bool,bool,int)"), bUseEdgeFixup, bUseCompression, bUpdateSnapshotNow, HeightmapCompressionMipThreshold); }
};
