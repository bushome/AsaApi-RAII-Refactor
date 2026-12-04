#pragma once
#include "BulkForward.h"
#include "APartitionActor.h"

struct ALandscapeProxy : public APartitionActor
{
public:
	ALandscapeProxy() = delete;
	~ALandscapeProxy() = delete;
	ALandscapeProxy(const ALandscapeProxy&) = delete;
	ALandscapeProxy& operator=(const ALandscapeProxy&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ALandscapeProxy"); }

	FGuid& LandscapeGuidField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.LandscapeGuid")); }
	FGuid& OriginalLandscapeGuidField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.OriginalLandscapeGuid")); }
	bool& bEnableNaniteField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.bEnableNanite")); }
	bool& bDisableRuntimeGrassMapGenerationField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.bDisableRuntimeGrassMapGeneration")); }
	int& MaxLODLevelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.MaxLODLevel")); }
	float& LOD0ScreenSizeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.LOD0ScreenSize")); }
	unsigned int& LODGroupKeyField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.LODGroupKey")); }
	float& LOD0DistributionSettingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.LOD0DistributionSetting")); }
	float& LODDistributionSettingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.LODDistributionSetting")); }
	FPerQualityLevelFloat& ScalableLOD0ScreenSizeField() { return *GetNativePointerField<FPerQualityLevelFloat*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.ScalableLOD0ScreenSize")); }
	FPerQualityLevelFloat& ScalableLOD0DistributionSettingField() { return *GetNativePointerField<FPerQualityLevelFloat*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.ScalableLOD0DistributionSetting")); }
	FPerQualityLevelFloat& ScalableLODDistributionSettingField() { return *GetNativePointerField<FPerQualityLevelFloat*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.ScalableLODDistributionSetting")); }
	bool& bUseScalableLODSettingsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.bUseScalableLODSettings")); }
	float& LODBlendRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.LODBlendRange")); }
	int& StaticLightingLODField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.StaticLightingLOD")); }
	float& StreamingDistanceMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.StreamingDistanceMultiplier")); }
	bool& bSetCreateRuntimeVirtualTextureVolumesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.bSetCreateRuntimeVirtualTextureVolumes")); }
	bool& bVirtualTextureRenderWithQuadField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.bVirtualTextureRenderWithQuad")); }
	bool& bVirtualTextureRenderWithQuadHQField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.bVirtualTextureRenderWithQuadHQ")); }
	int& VirtualTextureNumLodsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.VirtualTextureNumLods")); }
	int& VirtualTextureLodBiasField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.VirtualTextureLodBias")); }
	ERuntimeVirtualTextureMainPassType& VirtualTextureRenderPassTypeField() { return *GetNativePointerField<ERuntimeVirtualTextureMainPassType*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.VirtualTextureRenderPassType")); }
	float& NegativeZBoundsExtensionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.NegativeZBoundsExtension")); }
	float& PositiveZBoundsExtensionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.PositiveZBoundsExtension")); }
	FCachedLandscapeFoliage& FoliageCacheField() { return *GetNativePointerField<FCachedLandscapeFoliage*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.FoliageCache")); }
	unsigned int& FrameOffsetForTickIntervalField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.FrameOffsetForTickInterval")); }
	float& GrassTypesMaxDiscardDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.GrassTypesMaxDiscardDistance")); }
	float& StaticLightingResolutionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.StaticLightingResolution")); }
	EShadowCacheInvalidationBehavior& ShadowCacheInvalidationBehaviorField() { return *GetNativePointerField<EShadowCacheInvalidationBehavior*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.ShadowCacheInvalidationBehavior")); }
	FLightingChannels& LightingChannelsField() { return *GetNativePointerField<FLightingChannels*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.LightingChannels")); }
	float& NonNaniteVirtualShadowMapConstantDepthBiasField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.NonNaniteVirtualShadowMapConstantDepthBias")); }
	float& NonNaniteVirtualShadowMapInvalidationHeightErrorThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.NonNaniteVirtualShadowMapInvalidationHeightErrorThreshold")); }
	float& NonNaniteVirtualShadowMapInvalidationScreenSizeLimitField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.NonNaniteVirtualShadowMapInvalidationScreenSizeLimit")); }
	ERendererStencilMask& CustomDepthStencilWriteMaskField() { return *GetNativePointerField<ERendererStencilMask*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.CustomDepthStencilWriteMask")); }
	int& CustomDepthStencilValueField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.CustomDepthStencilValue")); }
	float& LDMaxDrawDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.LDMaxDrawDistance")); }
	FLightmassPrimitiveSettings& LightmassSettingsField() { return *GetNativePointerField<FLightmassPrimitiveSettings*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.LightmassSettings")); }
	int& CollisionMipLevelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.CollisionMipLevel")); }
	int& SimpleCollisionMipLevelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.SimpleCollisionMipLevel")); }
	FBodyInstance& BodyInstanceField() { return *GetNativePointerField<FBodyInstance*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.BodyInstance")); }
	int& ComponentSizeQuadsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.ComponentSizeQuads")); }
	int& SubsectionSizeQuadsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.SubsectionSizeQuads")); }
	int& NumSubsectionsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.NumSubsections")); }
	ENavDataGatheringMode& NavigationGeometryGatheringModeField() { return *GetNativePointerField<ENavDataGatheringMode*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.NavigationGeometryGatheringMode")); }
	bool& bUseDynamicMaterialInstanceField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.bUseDynamicMaterialInstance")); }
	int& MaxLandscapeGrassSliceCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.MaxLandscapeGrassSliceCount")); }
	bool& bAllowStaticMeshGrassField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.bAllowStaticMeshGrass")); }
	bool& bAllowDownFacingGrassSlicesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.bAllowDownFacingGrassSlices")); }
	bool& bPerSliceAutoZOffsetField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.bPerSliceAutoZOffset")); }
	bool& bPerSliceCompressionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.bPerSliceCompression")); }
	bool& bPerSliceRuntimeGrassComponentsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.bPerSliceRuntimeGrassComponents")); }
	bool& bIgnoreGrassZBoundsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.bIgnoreGrassZBounds")); }
	bool& bRestrictStaticMeshGrassTypesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.bRestrictStaticMeshGrassTypes")); }
	bool& bIncludeWPOInGrassHeightField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.bIncludeWPOInGrassHeight")); }
	bool& bUseLandscapeForCullingInvisibleHLODVerticesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.bUseLandscapeForCullingInvisibleHLODVertices")); }
	bool& bHasLayersContent_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.bHasLayersContent_DEPRECATED")); }
	bool& bStripPhysicsWhenCookedClientField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.bStripPhysicsWhenCookedClient")); }
	bool& bStripPhysicsWhenCookedServerField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.bStripPhysicsWhenCookedServer")); }
	bool& bStripGrassWhenCookedClientField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.bStripGrassWhenCookedClient")); }
	bool& bStripGrassWhenCookedServerField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.bStripGrassWhenCookedServer")); }
	bool& bHasEditLayersOnLoadField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ALandscapeProxy.bHasEditLayersOnLoad")); }
	BitFieldValue<bool, unsigned char> CastShadow() { return { this, ASAAPI_CACHED_BITFIELD("ALandscapeProxy.CastShadow")}; }
	BitFieldValue<bool, unsigned char> bCastDynamicShadow() { return { this, ASAAPI_CACHED_BITFIELD("ALandscapeProxy.bCastDynamicShadow")}; }
	BitFieldValue<bool, unsigned char> bCastStaticShadow() { return { this, ASAAPI_CACHED_BITFIELD("ALandscapeProxy.bCastStaticShadow")}; }
	BitFieldValue<bool, unsigned char> bCastContactShadow() { return { this, ASAAPI_CACHED_BITFIELD("ALandscapeProxy.bCastContactShadow")}; }
	BitFieldValue<bool, unsigned __int32> bCastFarShadow() { return { this, ASAAPI_CACHED_BITFIELD("ALandscapeProxy.bCastFarShadow")}; }
	BitFieldValue<bool, unsigned char> bCastHiddenShadow() { return { this, ASAAPI_CACHED_BITFIELD("ALandscapeProxy.bCastHiddenShadow")}; }
	BitFieldValue<bool, unsigned __int32> bCastShadowAsTwoSided() { return { this, ASAAPI_CACHED_BITFIELD("ALandscapeProxy.bCastShadowAsTwoSided")}; }
	BitFieldValue<bool, unsigned char> bAffectDistanceFieldLighting() { return { this, ASAAPI_CACHED_BITFIELD("ALandscapeProxy.bAffectDistanceFieldLighting")}; }
	BitFieldValue<bool, unsigned char> bAffectDynamicIndirectLighting() { return { this, ASAAPI_CACHED_BITFIELD("ALandscapeProxy.bAffectDynamicIndirectLighting")}; }
	BitFieldValue<bool, unsigned char> bAffectIndirectLightingWhileHidden() { return { this, ASAAPI_CACHED_BITFIELD("ALandscapeProxy.bAffectIndirectLightingWhileHidden")}; }
	BitFieldValue<bool, unsigned __int32> bUseMaterialPositionOffsetInStaticLighting() { return { this, ASAAPI_CACHED_BITFIELD("ALandscapeProxy.bUseMaterialPositionOffsetInStaticLighting")}; }
	BitFieldValue<bool, unsigned char> bHoldout() { return { this, ASAAPI_CACHED_BITFIELD("ALandscapeProxy.bHoldout")}; }
	BitFieldValue<bool, unsigned __int32> bRenderCustomDepth() { return { this, ASAAPI_CACHED_BITFIELD("ALandscapeProxy.bRenderCustomDepth")}; }
	BitFieldValue<bool, unsigned __int32> bGenerateOverlapEvents() { return { this, ASAAPI_CACHED_BITFIELD("ALandscapeProxy.bGenerateOverlapEvents")}; }
	BitFieldValue<bool, unsigned __int32> bBakeMaterialPositionOffsetIntoCollision() { return { this, ASAAPI_CACHED_BITFIELD("ALandscapeProxy.bBakeMaterialPositionOffsetIntoCollision")}; }
	BitFieldValue<bool, unsigned char> bIsLandscapeActorRegisteredWithLandscapeInfo() { return { this, ASAAPI_CACHED_BITFIELD("ALandscapeProxy.bIsLandscapeActorRegisteredWithLandscapeInfo")}; }
	BitFieldValue<bool, unsigned char> bIsRegisteredWithSubsystem() { return { this, ASAAPI_CACHED_BITFIELD("ALandscapeProxy.bIsRegisteredWithSubsystem")}; }
	BitFieldValue<bool, unsigned __int32> bUsedForNavigation() { return { this, ASAAPI_CACHED_BITFIELD("ALandscapeProxy.bUsedForNavigation")}; }
	BitFieldValue<bool, unsigned __int32> bFillCollisionUnderLandscapeForNavmesh() { return { this, ASAAPI_CACHED_BITFIELD("ALandscapeProxy.bFillCollisionUnderLandscapeForNavmesh")}; }
	void UpdateSharedProperties(ULandscapeInfo* InLandscapeInfo) { NativeCall<void, ULandscapeInfo*>(this, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.UpdateSharedProperties(ULandscapeInfo*)"), InLandscapeInfo); }
	bool LandscapeExportHeightmapToRenderTarget(UTextureRenderTarget2D* InRenderTarget, bool bInExportHeightIntoRGChannel, bool InExportLandscapeProxies) { return NativeCall<bool, UTextureRenderTarget2D*, bool, bool>(this, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.LandscapeExportHeightmapToRenderTarget(UTextureRenderTarget2D*,bool,bool)"), InRenderTarget, bInExportHeightIntoRGChannel, InExportLandscapeProxies); }
	unsigned int ComputeLandscapeKey() { return NativeCall<unsigned int>(this, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.ComputeLandscapeKey()")); }
	FGuid* GetLandscapeGuid(FGuid* result) { return NativeCall<FGuid*, FGuid*>(this, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.GetLandscapeGuid()"), result); }
	static unsigned int ComputeLandscapeKey(const UWorld* InWorld, unsigned int InLODGroupKey, FGuid* InLandscapeGuid) { if (!InLandscapeGuid) throw std::invalid_argument("Null native value parameter"); return NativeCall<unsigned int, const UWorld *, unsigned int, FGuid>(nullptr, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.ComputeLandscapeKey(UWorld*,unsignedint,FGuid)"), InWorld, InLODGroupKey, *InLandscapeGuid); }
	bool IsSplineOwnerValid() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.IsSplineOwnerValid()")); }
	bool IsLevelBoundsRelevant() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.IsLevelBoundsRelevant()")); }
	void UpdateGrass(const TArray<UE::Math::TVector<double>, TSizedDefaultAllocator<32> >& Cameras, int& InOutNumCompsCreated, int& InOutNumComponentsExclusionChecks, bool bForceSync, URuntimeVirtualTexture* ForRVT, float ForceDiscardDistance) { NativeCall<void, const TArray<UE::Math::TVector<double>, TSizedDefaultAllocator<32> >&, int&, int&, bool, URuntimeVirtualTexture*, float>(this, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.UpdateGrass(TArray<UE::Math::TVector<double>,TSizedDefaultAllocator<32>>&,int&,int&,bool,URuntimeVirtualTexture*,float)"), Cameras, InOutNumCompsCreated, InOutNumComponentsExclusionChecks, bForceSync, ForRVT, ForceDiscardDistance); }
	bool ShouldGenerateGrass() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.ShouldGenerateGrass()")); }
	void PostRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.PostRegisterAllComponents()")); }
	void UpdateRenderingMethod() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.UpdateRenderingMethod()")); }
	void SetVirtualTextureRenderPassType(ERuntimeVirtualTextureMainPassType InType) { NativeCall<void, ERuntimeVirtualTextureMainPassType>(this, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.SetVirtualTextureRenderPassType(ERuntimeVirtualTextureMainPassType)"), InType); }
	void ChangeComponentScreenSizeToUseSubSections(float InComponentScreenSizeToUseSubSections) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.ChangeComponentScreenSizeToUseSubSections(float)"), InComponentScreenSizeToUseSubSections); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("ALandscapeProxy"); }
	static void RemoveInvalidExclusionBoxes() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.RemoveInvalidExclusionBoxes()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.Serialize(FArchive&)"), Ar); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("ALandscapeProxy._getUObject()")); }
	ULandscapeSplinesComponent* GetSplinesComponent() { return NativeCall<ULandscapeSplinesComponent*>(this, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.GetSplinesComponent()")); }
	void EditorApplySpline(USplineComponent* InSplineComponent, float StartWidth, float EndWidth, float StartSideFalloff, float EndSideFalloff, float StartRoll, float EndRoll, int NumSubdivisions, bool bRaiseHeights, bool bLowerHeights, ULandscapeLayerInfoObject* PaintLayer, FName EditLayerName) { NativeCall<void, USplineComponent*, float, float, float, float, float, float, int, bool, bool, ULandscapeLayerInfoObject*, FName>(this, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.EditorApplySpline(USplineComponent*,float,float,float,float,float,float,int,bool,bool,ULandscapeLayerInfoObject*,FName)"), InSplineComponent, StartWidth, EndWidth, StartSideFalloff, EndSideFalloff, StartRoll, EndRoll, NumSubdivisions, bRaiseHeights, bLowerHeights, PaintLayer, EditLayerName); }
	void SetLandscapeMaterialScalarParameterValue(FName ParameterName, float Value) { NativeCall<void, FName, float>(this, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.SetLandscapeMaterialScalarParameterValue(FName,float)"), ParameterName, Value); }
	static void DebugDrawExclusionBoxes(const UWorld* InWorld) { NativeCall<void, const UWorld*>(nullptr, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.DebugDrawExclusionBoxes(UWorld*)"), InWorld); }
	void UnregisterAllComponents(bool bForReregister) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.UnregisterAllComponents(bool)"), bForReregister); }
	ULandscapeInfo* GetLandscapeInfo() { return NativeCall<ULandscapeInfo*>(this, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.GetLandscapeInfo()")); }
	UE::Math::TTransform<double>* LandscapeActorToWorld(UE::Math::TTransform<double>* result) { return NativeCall<UE::Math::TTransform<double>*, UE::Math::TTransform<double>*>(this, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.LandscapeActorToWorld()"), result); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.PostInitProperties()")); }
	void UpdateGrass(const TArray<UE::Math::TVector<double>, TSizedDefaultAllocator<32> >& Cameras, bool bForceSync, URuntimeVirtualTexture* ForRVT, float ForceDiscardDistance) { NativeCall<void, const TArray<UE::Math::TVector<double>, TSizedDefaultAllocator<32> >&, bool, URuntimeVirtualTexture*, float>(this, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.UpdateGrass(TArray<UE::Math::TVector<double>,TSizedDefaultAllocator<32>>&,bool,URuntimeVirtualTexture*,float)"), Cameras, bForceSync, ForRVT, ForceDiscardDistance); }
	void EditorSetLandscapeMaterial(UMaterialInterface* NewLandscapeMaterial) { NativeCall<void, UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.EditorSetLandscapeMaterial(UMaterialInterface*)"), NewLandscapeMaterial); }
	static void TickExclusionBoxes(UWorld* World, ELevelTick TickType, float DeltaSeconds) { NativeCall<void, UWorld*, ELevelTick, float>(nullptr, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.TickExclusionBoxes(UWorld*,ELevelTick,float)"), World, TickType, DeltaSeconds); }
	void SetLandscapeMaterialTextureParameterValue(FName ParameterName, UTexture* Value) { NativeCall<void, FName, UTexture*>(this, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.SetLandscapeMaterialTextureParameterValue(FName,UTexture*)"), ParameterName, Value); }
	UMaterialInterface* GetLandscapeHoleMaterial() { return NativeCall<UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.GetLandscapeHoleMaterial()")); }
	void ChangeLODDistanceFactor(float InLODDistanceFactor) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.ChangeLODDistanceFactor(float)"), InLODDistanceFactor); }
	static void AddReferencedObjects(UObject* InThis, FReferenceCollector& Collector) { NativeCall<void, UObject*, FReferenceCollector&>(nullptr, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.AddReferencedObjects(UObject*,FReferenceCollector&)"), InThis, Collector); }
	void UpdateGrassTypeSummary() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.UpdateGrassTypeSummary()")); }
	void FinishDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.FinishDestroy()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALandscapeProxy.PostLoad()")); }
};
