#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UMaterialInterface.h"

struct UMaterial : public UMaterialInterface
{
public:
	UMaterial() = delete;
	~UMaterial() = delete;
	UMaterial(const UMaterial&) = delete;
	UMaterial& operator=(const UMaterial&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UMaterial"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UMaterial"); }
	FMaterialOverrideNanite& NaniteOverrideMaterialField() { return *GetNativePointerField<FMaterialOverrideNanite*>(this, ASAAPI_CACHED_FIELD("UMaterial.NaniteOverrideMaterial")); }
	FDisplacementScaling& DisplacementScalingField() { return *GetNativePointerField<FDisplacementScaling*>(this, ASAAPI_CACHED_FIELD("UMaterial.DisplacementScaling")); }
	FDisplacementFadeRange& DisplacementFadeRangeField() { return *GetNativePointerField<FDisplacementFadeRange*>(this, ASAAPI_CACHED_FIELD("UMaterial.DisplacementFadeRange")); }
	FMaterialShadingModelField& ShadingModelsField() { return *GetNativePointerField<FMaterialShadingModelField*>(this, ASAAPI_CACHED_FIELD("UMaterial.ShadingModels")); }
	float& OpacityMaskClipValueField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMaterial.OpacityMaskClipValue")); }
	int& NumCustomizedUVsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UMaterial.NumCustomizedUVs")); }
	float& TranslucencyDirectionalLightingIntensityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMaterial.TranslucencyDirectionalLightingIntensity")); }
	float& TranslucentShadowDensityScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMaterial.TranslucentShadowDensityScale")); }
	float& TranslucentSelfShadowDensityScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMaterial.TranslucentSelfShadowDensityScale")); }
	float& TranslucentSelfShadowSecondDensityScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMaterial.TranslucentSelfShadowSecondDensityScale")); }
	float& TranslucentSelfShadowSecondOpacityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMaterial.TranslucentSelfShadowSecondOpacity")); }
	float& TranslucentBackscatteringExponentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMaterial.TranslucentBackscatteringExponent")); }
	FLinearColor& TranslucentMultipleScatteringExtinctionField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UMaterial.TranslucentMultipleScatteringExtinction")); }
	float& TranslucentShadowStartOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMaterial.TranslucentShadowStartOffset")); }
	float& TranslucentLocalLightShadowQualityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMaterial.TranslucentLocalLightShadowQuality")); }
	float& TranslucentDirectionalLightShadowQualityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMaterial.TranslucentDirectionalLightShadowQuality")); }
	FName& UserSceneTextureField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMaterial.UserSceneTexture")); }
	FName& ResolutionRelativeToInputField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMaterial.ResolutionRelativeToInput")); }
	unsigned char& StencilRefValueField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("UMaterial.StencilRefValue")); }
	int& BlendablePriorityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UMaterial.BlendablePriority")); }
	unsigned short& PreshaderGapField() { return *GetNativePointerField<unsigned short*>(this, ASAAPI_CACHED_FIELD("UMaterial.PreshaderGap")); }
	float& RefractionDepthBiasField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMaterial.RefractionDepthBias")); }
	float& MaxWorldPositionOffsetDisplacementField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMaterial.MaxWorldPositionOffsetDisplacement")); }
	bool& bAlwaysEvaluateWorldPositionOffsetField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMaterial.bAlwaysEvaluateWorldPositionOffset")); }
	FSubstrateCompilationConfig& SubstrateCompilationConfigField() { return *GetNativePointerField<FSubstrateCompilationConfig*>(this, ASAAPI_CACHED_FIELD("UMaterial.SubstrateCompilationConfig")); }
	FGuid& StateIdField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("UMaterial.StateId")); }
	FDefaultMaterialInstance*& DefaultMaterialInstanceField() { return *GetNativePointerField<FDefaultMaterialInstance**>(this, ASAAPI_CACHED_FIELD("UMaterial.DefaultMaterialInstance")); }
	FThreadSafeBool& ReleasedByRTField() { return *GetNativePointerField<FThreadSafeBool*>(this, ASAAPI_CACHED_FIELD("UMaterial.ReleasedByRT")); }
	bool& bCachingUniformExpressionsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMaterial.bCachingUniformExpressions")); }
	int& SSRQualityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UMaterial.SSRQuality")); }
	FString& CustomMainCodeField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UMaterial.CustomMainCode")); }
	BitFieldValue<bool, unsigned char> bCastDynamicShadowAsMasked() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bCastDynamicShadowAsMasked")}; }
	BitFieldValue<bool, unsigned char> bEnableSeparateTranslucency_DEPRECATED() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bEnableSeparateTranslucency_DEPRECATED")}; }
	BitFieldValue<bool, unsigned char> bEnableResponsiveAA() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bEnableResponsiveAA")}; }
	BitFieldValue<bool, unsigned char> bScreenSpaceReflections_DEPRECATED() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bScreenSpaceReflections_DEPRECATED")}; }
	BitFieldValue<bool, unsigned char> bContactShadows() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bContactShadows")}; }
	BitFieldValue<bool, unsigned char> TwoSided() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.TwoSided")}; }
	BitFieldValue<bool, unsigned char> bIsThinSurface() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bIsThinSurface")}; }
	BitFieldValue<bool, unsigned __int32> bUsedWithCustomDepths() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsedWithCustomDepths")}; }
	BitFieldValue<bool, unsigned char> DitheredLODTransition() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.DitheredLODTransition")}; }
	BitFieldValue<bool, unsigned char> DitherOpacityMask() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.DitherOpacityMask")}; }
	BitFieldValue<bool, unsigned char> bAllowNegativeEmissiveColor() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bAllowNegativeEmissiveColor")}; }
	BitFieldValue<bool, unsigned char> bHasPixelAnimation() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bHasPixelAnimation")}; }
	BitFieldValue<bool, unsigned char> bEnableTessellation() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bEnableTessellation")}; }
	BitFieldValue<bool, unsigned char> bEnableDisplacementFade() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bEnableDisplacementFade")}; }
	BitFieldValue<bool, unsigned char> bToonOutlineWidthInWorldUnits() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bToonOutlineWidthInWorldUnits")}; }
	BitFieldValue<bool, unsigned char> bEnableMobileSeparateTranslucency() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bEnableMobileSeparateTranslucency")}; }
	BitFieldValue<bool, unsigned char> bAllowAdditionalSkyLightMultiplier() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bAllowAdditionalSkyLightMultiplier")}; }
	BitFieldValue<bool, unsigned char> bAllowFullSceneColorTranslucentPath() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bAllowFullSceneColorTranslucentPath")}; }
	BitFieldValue<bool, unsigned char> bDisableDepthTest() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bDisableDepthTest")}; }
	BitFieldValue<bool, unsigned char> bWriteOnlyAlpha() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bWriteOnlyAlpha")}; }
	BitFieldValue<bool, unsigned char> bGenerateSphericalParticleNormals() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bGenerateSphericalParticleNormals")}; }
	BitFieldValue<bool, unsigned char> bTangentSpaceNormal() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bTangentSpaceNormal")}; }
	BitFieldValue<bool, unsigned char> bUseEmissiveForDynamicAreaLighting() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUseEmissiveForDynamicAreaLighting")}; }
	BitFieldValue<bool, unsigned char> bUsedAsSpecialEngineMaterial() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsedAsSpecialEngineMaterial")}; }
	BitFieldValue<bool, unsigned char> bSubstrateRoughnessTracking() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bSubstrateRoughnessTracking")}; }
	BitFieldValue<bool, unsigned char> bUsedWithSkeletalMesh() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsedWithSkeletalMesh")}; }
	BitFieldValue<bool, unsigned char> bUsedWithMeshDeformer() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsedWithMeshDeformer")}; }
	BitFieldValue<bool, unsigned char> bUsedWithEditorCompositing() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsedWithEditorCompositing")}; }
	BitFieldValue<bool, unsigned char> bUsedWithParticleSprites() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsedWithParticleSprites")}; }
	BitFieldValue<bool, unsigned char> bUsedWithBeamTrails() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsedWithBeamTrails")}; }
	BitFieldValue<bool, unsigned char> bUsedWithMeshParticles() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsedWithMeshParticles")}; }
	BitFieldValue<bool, unsigned char> bUsedWithNiagaraSprites() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsedWithNiagaraSprites")}; }
	BitFieldValue<bool, unsigned char> bUsedWithNiagaraRibbons() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsedWithNiagaraRibbons")}; }
	BitFieldValue<bool, unsigned char> bUsedWithNiagaraMeshParticles() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsedWithNiagaraMeshParticles")}; }
	BitFieldValue<bool, unsigned char> bUsedWithGeometryCache() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsedWithGeometryCache")}; }
	BitFieldValue<bool, unsigned char> bUsedWithStaticLighting() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsedWithStaticLighting")}; }
	BitFieldValue<bool, unsigned char> bUsedWithMorphTargets() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsedWithMorphTargets")}; }
	BitFieldValue<bool, unsigned char> bUsedWithSplineMeshes() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsedWithSplineMeshes")}; }
	BitFieldValue<bool, unsigned char> bUsedWithInstancedStaticMeshes() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsedWithInstancedStaticMeshes")}; }
	BitFieldValue<bool, unsigned char> bUsedWithGeometryCollections() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsedWithGeometryCollections")}; }
	BitFieldValue<bool, unsigned char> bUsesDistortion() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsesDistortion")}; }
	BitFieldValue<bool, unsigned char> bRootNodeOverridesDefaultDistortion_DEPRECATED() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bRootNodeOverridesDefaultDistortion_DEPRECATED")}; }
	BitFieldValue<bool, unsigned char> bUsedWithClothing() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsedWithClothing")}; }
	BitFieldValue<bool, unsigned __int32> bUsedWithWater() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsedWithWater")}; }
	BitFieldValue<bool, unsigned __int32> bUsedWithHairStrands() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsedWithHairStrands")}; }
	BitFieldValue<bool, unsigned __int32> bUsedWithLidarPointCloud() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsedWithLidarPointCloud")}; }
	BitFieldValue<bool, unsigned __int32> bUsedWithVirtualHeightfieldMesh() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsedWithVirtualHeightfieldMesh")}; }
	BitFieldValue<bool, unsigned __int32> bUsedWithNanite() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsedWithNanite")}; }
	BitFieldValue<bool, unsigned char> bUsedWithVoxels() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsedWithVoxels")}; }
	BitFieldValue<bool, unsigned char> bUsedWithCurves() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsedWithCurves")}; }
	BitFieldValue<bool, unsigned __int32> bUsedWithVolumetricCloud() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsedWithVolumetricCloud")}; }
	BitFieldValue<bool, unsigned __int32> bUsedWithHeterogeneousVolumes() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsedWithHeterogeneousVolumes")}; }
	BitFieldValue<bool, unsigned __int32> bUsedWithInstancedSkinnedMesh() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsedWithInstancedSkinnedMesh")}; }
	BitFieldValue<bool, unsigned __int32> bUsedWithStaticMesh() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsedWithStaticMesh")}; }
	BitFieldValue<bool, unsigned char> bUsedWithUI_DEPRECATED() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsedWithUI_DEPRECATED")}; }
	BitFieldValue<bool, unsigned char> bForceCompatibleWithLightFunctionAtlas() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bForceCompatibleWithLightFunctionAtlas")}; }
	BitFieldValue<bool, unsigned char> bAutomaticallySetUsageInEditor() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bAutomaticallySetUsageInEditor")}; }
	BitFieldValue<bool, unsigned char> bFullyRough() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bFullyRough")}; }
	BitFieldValue<bool, unsigned char> bUseFullPrecision_DEPRECATED() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUseFullPrecision_DEPRECATED")}; }
	BitFieldValue<bool, unsigned char> bUseLightmapDirectionality() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUseLightmapDirectionality")}; }
	BitFieldValue<bool, unsigned char> bUseAlphaToCoverage() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUseAlphaToCoverage")}; }
	BitFieldValue<bool, unsigned __int32> bForwardRenderUsePreintegratedGFForSimpleIBL() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bForwardRenderUsePreintegratedGFForSimpleIBL")}; }
	BitFieldValue<bool, unsigned char> bUseHQForwardReflections() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUseHQForwardReflections")}; }
	BitFieldValue<bool, unsigned char> bForwardBlendsSkyLightCubemaps() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bForwardBlendsSkyLightCubemaps")}; }
	BitFieldValue<bool, unsigned char> bUsePlanarForwardReflections() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsePlanarForwardReflections")}; }
	BitFieldValue<bool, unsigned char> bNormalCurvatureToRoughness() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bNormalCurvatureToRoughness")}; }
	BitFieldValue<bool, unsigned char> AllowTranslucentCustomDepthWrites() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.AllowTranslucentCustomDepthWrites")}; }
	BitFieldValue<bool, unsigned char> bAllowFrontLayerTranslucency() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bAllowFrontLayerTranslucency")}; }
	BitFieldValue<bool, unsigned char> bCompatibleWithLumenCardSharing() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bCompatibleWithLumenCardSharing")}; }
	BitFieldValue<bool, unsigned char> Wireframe() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.Wireframe")}; }
	BitFieldValue<bool, unsigned char> bAllowTranslucentLocalLightShadow() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bAllowTranslucentLocalLightShadow")}; }
	BitFieldValue<bool, unsigned char> bAllowVariableRateShading() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bAllowVariableRateShading")}; }
	BitFieldValue<bool, unsigned char> bCanMaskedBeAssumedOpaque() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bCanMaskedBeAssumedOpaque")}; }
	BitFieldValue<bool, unsigned char> bIsMasked_DEPRECATED() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bIsMasked_DEPRECATED")}; }
	BitFieldValue<bool, unsigned char> bIsPreviewMaterial() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bIsPreviewMaterial")}; }
	BitFieldValue<bool, unsigned char> bIsFunctionPreviewMaterial() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bIsFunctionPreviewMaterial")}; }
	BitFieldValue<bool, unsigned char> bUseMaterialAttributes() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUseMaterialAttributes")}; }
	BitFieldValue<bool, unsigned char> bEnableExecWire() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bEnableExecWire")}; }
	BitFieldValue<bool, unsigned char> bEnableNewHLSLGenerator() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bEnableNewHLSLGenerator")}; }
	BitFieldValue<bool, unsigned char> bCastRayTracedShadows() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bCastRayTracedShadows")}; }
	BitFieldValue<bool, unsigned char> bUseTranslucencyVertexFog() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUseTranslucencyVertexFog")}; }
	BitFieldValue<bool, unsigned char> bApplyCloudFogging() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bApplyCloudFogging")}; }
	BitFieldValue<bool, unsigned char> bIsSky() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bIsSky")}; }
	BitFieldValue<bool, unsigned char> bComputeFogPerPixel() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bComputeFogPerPixel")}; }
	BitFieldValue<bool, unsigned char> bOutputTranslucentVelocity() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bOutputTranslucentVelocity")}; }
	BitFieldValue<bool, unsigned char> bIsTranslucencyVelocityFromDepth() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bIsTranslucencyVelocityFromDepth")}; }
	BitFieldValue<bool, unsigned char> bAllowDevelopmentShaderCompile() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bAllowDevelopmentShaderCompile")}; }
	BitFieldValue<bool, unsigned char> bIsMaterialEditorStatsMaterial() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bIsMaterialEditorStatsMaterial")}; }
	BitFieldValue<bool, unsigned char> bRelaxRuntimeVirtualTextureRestrictions() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bRelaxRuntimeVirtualTextureRestrictions")}; }
	BitFieldValue<bool, unsigned char> bRelaxRuntimeVirtualTextureRestrictionsForOldContent() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bRelaxRuntimeVirtualTextureRestrictionsForOldContent")}; }
	BitFieldValue<bool, unsigned char> BlendableOutputAlpha() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.BlendableOutputAlpha")}; }
	BitFieldValue<bool, unsigned char> bDisablePreExposureScale() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bDisablePreExposureScale")}; }
	BitFieldValue<bool, unsigned char> bUsedWithNeuralNetworks() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bUsedWithNeuralNetworks")}; }
	BitFieldValue<bool, unsigned char> bEnableStencilTest() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bEnableStencilTest")}; }
	BitFieldValue<bool, unsigned char> bIsBlendable() { return { this, ASAAPI_CACHED_BITFIELD("UMaterial.bIsBlendable")}; }
	bool HasCustomizedUVs() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.HasCustomizedUVs()")); }
	bool CanBeClusterRoot() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.CanBeClusterRoot()")); }
	bool IsCompatibleWithLumenCardSharing() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.IsCompatibleWithLumenCardSharing()")); }
	void PostDuplicate(bool bDuplicateForPIE) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.PostDuplicate(bool)"), bDuplicateForPIE); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMaterial.BeginDestroy()")); }
	unsigned int NumToonProfile_Internal() { return NativeCall<unsigned int>(this, ASAAPI_CACHED_FUNCTION("UMaterial.NumToonProfile_Internal()")); }
	bool IsMasked() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.IsMasked()")); }
	bool CastsRayTracedShadows() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.CastsRayTracedShadows()")); }
	float GetOpacityMaskClipValue() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UMaterial.GetOpacityMaskClipValue()")); }
	bool GetRefractionSettings(float& OutBiasValue) { return NativeCall<bool, float&>(this, ASAAPI_CACHED_FUNCTION("UMaterial.GetRefractionSettings(float&)"), OutBiasValue); }
	bool HasSubstrateRoughnessTracking() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.HasSubstrateRoughnessTracking()")); }
	FMaterialRenderProxy* GetRenderProxy() { return NativeCall<FMaterialRenderProxy*>(this, ASAAPI_CACHED_FUNCTION("UMaterial.GetRenderProxy()")); }
	USubsurfaceProfile* GetSubsurfaceProfile_Internal() { return NativeCall<USubsurfaceProfile*>(this, ASAAPI_CACHED_FUNCTION("UMaterial.GetSubsurfaceProfile_Internal()")); }
	UPhysicalMaterial* GetPhysicalMaterial() { return NativeCall<UPhysicalMaterial*>(this, ASAAPI_CACHED_FUNCTION("UMaterial.GetPhysicalMaterial()")); }
	UToonProfile* GetToonProfile_Internal(unsigned int Index) { return NativeCall<UToonProfile*, unsigned int>(this, ASAAPI_CACHED_FUNCTION("UMaterial.GetToonProfile_Internal(unsignedint)"), Index); }
	bool HasMeshPaintTexture() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.HasMeshPaintTexture()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UMaterial.Serialize(FArchive&)"), Ar); }
	bool IsComplete() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.IsComplete()")); }
	bool IsUIMaterial() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.IsUIMaterial()")); }
	bool IsComputeMaterial() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.IsComputeMaterial()")); }
	unsigned int NumSpecularProfile_Internal() { return NativeCall<unsigned int>(this, ASAAPI_CACHED_FUNCTION("UMaterial.NumSpecularProfile_Internal()")); }
	bool HasMetallicConnected() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.HasMetallicConnected()")); }
	UNeuralProfile* GetNeuralProfile_Internal() { return NativeCall<UNeuralProfile*>(this, ASAAPI_CACHED_FUNCTION("UMaterial.GetNeuralProfile_Internal()")); }
	bool HasRoughnessConnected() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.HasRoughnessConnected()")); }
	bool WritesToRuntimeVirtualTexture() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.WritesToRuntimeVirtualTexture()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMaterial.PostLoad()")); }
	bool IsTranslucencyWritingCustomDepth() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.IsTranslucencyWritingCustomDepth()")); }
	UPhysicalMaterialMask* GetPhysicalMaterialMask() { return NativeCall<UPhysicalMaterialMask*>(this, ASAAPI_CACHED_FUNCTION("UMaterial.GetPhysicalMaterialMask()")); }
	bool IsMobileSeparateTranslucencyEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.IsMobileSeparateTranslucencyEnabled()")); }
	void DumpDebugInfo(FOutputDevice& OutputDevice) { NativeCall<void, FOutputDevice&>(this, ASAAPI_CACHED_FUNCTION("UMaterial.DumpDebugInfo(FOutputDevice&)"), OutputDevice); }
	float GetMaxWorldPositionOffsetDisplacement() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UMaterial.GetMaxWorldPositionOffsetDisplacement()")); }
	FMaterialResource* AllocateResource() { return NativeCall<FMaterialResource*>(this, ASAAPI_CACHED_FUNCTION("UMaterial.AllocateResource()")); }
	bool IsShadingModelFromMaterialExpression() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.IsShadingModelFromMaterialExpression()")); }
	unsigned int NumSubsurfaceProfileRoot_Internal() { return NativeCall<unsigned int>(this, ASAAPI_CACHED_FUNCTION("UMaterial.NumSubsurfaceProfileRoot_Internal()")); }
	static void AddReferencedObjects(UObject* InThis, FReferenceCollector& Collector) { NativeCall<void, UObject*, FReferenceCollector&>(nullptr, ASAAPI_CACHED_FUNCTION("UMaterial.AddReferencedObjects(UObject*,FReferenceCollector&)"), InThis, Collector); }
	USubsurfaceProfile* GetSubsurfaceProfileRoot_Internal(unsigned int Index) { return NativeCall<USubsurfaceProfile*, unsigned int>(this, ASAAPI_CACHED_FUNCTION("UMaterial.GetSubsurfaceProfileRoot_Internal(unsignedint)"), Index); }
	static void AllMaterialsCacheResourceShadersForRendering(bool bUpdateProgressDialog, bool bCacheAllRemainingShaders) { NativeCall<void, bool, bool>(nullptr, ASAAPI_CACHED_FUNCTION("UMaterial.AllMaterialsCacheResourceShadersForRendering(bool,bool)"), bUpdateProgressDialog, bCacheAllRemainingShaders); }
	bool GetCastDynamicShadowAsMasked() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.GetCastDynamicShadowAsMasked()")); }
	int GetBlendablePriority(const UMaterial* Base) { return NativeCall<int, const UMaterial*>(this, ASAAPI_CACHED_FUNCTION("UMaterial.GetBlendablePriority(UMaterial*)"), Base); }
	bool HasSpecularConnected() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.HasSpecularConnected()")); }
	bool HasCustomPrimitiveData() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.HasCustomPrimitiveData()")); }
	bool HasEmissiveColorConnected() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.HasEmissiveColorConnected()")); }
	bool UpdateLightmassTextureTracking() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.UpdateLightmassTextureTracking()")); }
	bool HasNormalConnected() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.HasNormalConnected()")); }
	USpecularProfile* GetSpecularProfile_Internal(unsigned int Index) { return NativeCall<USpecularProfile*, unsigned int>(this, ASAAPI_CACHED_FUNCTION("UMaterial.GetSpecularProfile_Internal(unsignedint)"), Index); }
	bool IsReadyForFinishDestroy() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.IsReadyForFinishDestroy()")); }
	USubsurfaceProfile* GetSubsurfaceProfileRoot_Internal() { return NativeCall<USubsurfaceProfile*>(this, ASAAPI_CACHED_FUNCTION("UMaterial.GetSubsurfaceProfileRoot_Internal()")); }
	bool IsTranslucencyWritingFrontLayerTransparency() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.IsTranslucencyWritingFrontLayerTransparency()")); }
	void RecacheUniformExpressions(bool bRecreateUniformBuffer) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.RecacheUniformExpressions(bool)"), bRecreateUniformBuffer); }
	bool ShouldAlwaysEvaluateWorldPositionOffset() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.ShouldAlwaysEvaluateWorldPositionOffset()")); }
	void GetMaterialInheritanceChain(FMaterialInheritanceChain& OutChain) { NativeCall<void, FMaterialInheritanceChain&>(this, ASAAPI_CACHED_FUNCTION("UMaterial.GetMaterialInheritanceChain(FMaterialInheritanceChain&)"), OutChain); }
	bool IsLightFunctionMaterial() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.IsLightFunctionMaterial()")); }
	void FinishDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMaterial.FinishDestroy()")); }
	void GetLightingGuidChain(bool bIncludeTextures, TArray<FGuid, TSizedDefaultAllocator<32> >& OutGuids) { NativeCall<void, bool, TArray<FGuid, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UMaterial.GetLightingGuidChain(bool,TArray<FGuid,TSizedDefaultAllocator<32>>&)"), bIncludeTextures, OutGuids); }
	bool IsPostProcessMaterialOutputingAlpha() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.IsPostProcessMaterialOutputingAlpha()")); }
	bool HasPixelDepthOffsetConnected() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.HasPixelDepthOffsetConnected()")); }
	bool HasBaseColorConnected() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.HasBaseColorConnected()")); }
	bool IsTwoSided() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.IsTwoSided()")); }
	void ReleaseResourcesAndMutateDDCKey(const FGuid& TransformationId) { NativeCall<void, const FGuid&>(this, ASAAPI_CACHED_FUNCTION("UMaterial.ReleaseResourcesAndMutateDDCKey(FGuid&)"), TransformationId); }
	bool IsTranslucencyWritingVelocity() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.IsTranslucencyWritingVelocity()")); }
	bool HasVertexPositionOffsetConnected() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.HasVertexPositionOffsetConnected()")); }
	unsigned int GetUsageFlags() { return NativeCall<unsigned int>(this, ASAAPI_CACHED_FUNCTION("UMaterial.GetUsageFlags()")); }
	bool IsDisplacementFadeEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.IsDisplacementFadeEnabled()")); }
	bool IsDeferredDecal() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.IsDeferredDecal()")); }
	bool IsTranslucencyVelocityFromDepth() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.IsTranslucencyVelocityFromDepth()")); }
	bool HasAmbientOcclusionConnected() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.HasAmbientOcclusionConnected()")); }
	bool IsThinSurface() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.IsThinSurface()")); }
	bool HasPixelAnimation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.HasPixelAnimation()")); }
	void SetInitialValues() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMaterial.SetInitialValues()")); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMaterial.PostInitProperties()")); }
	bool IsDitheredLODTransition() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.IsDitheredLODTransition()")); }
	void SaveShaderStableKeysInner(const ITargetPlatform* TP, const FStableShaderKeyAndValue& InSaveKeyVal) { NativeCall<void, const ITargetPlatform*, const FStableShaderKeyAndValue&>(this, ASAAPI_CACHED_FUNCTION("UMaterial.SaveShaderStableKeysInner(ITargetPlatform*,FStableShaderKeyAndValue&)"), TP, InSaveKeyVal); }
	bool HasAnisotropyConnected() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.HasAnisotropyConnected()")); }
	bool HasVertexInterpolator() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.HasVertexInterpolator()")); }
	void OverrideTexture(const UTexture* InTextureToOverride, UTexture* OverrideTexture, ERHIFeatureLevel::Type InFeatureLevel) { NativeCall<void, const UTexture*, UTexture*, ERHIFeatureLevel::Type>(this, ASAAPI_CACHED_FUNCTION("UMaterial.OverrideTexture(UTexture*,UTexture*,ERHIFeatureLevel::Type)"), InTextureToOverride, OverrideTexture, InFeatureLevel); }
	void GetResourceSizeEx(FResourceSizeEx& CumulativeResourceSize) { NativeCall<void, FResourceSizeEx&>(this, ASAAPI_CACHED_FUNCTION("UMaterial.GetResourceSizeEx(FResourceSizeEx&)"), CumulativeResourceSize); }
	bool IsDefaultMaterial() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.IsDefaultMaterial()")); }
	USubsurfaceProfile* GetSubsurfaceProfileOverride_Internal() { return NativeCall<USubsurfaceProfile*>(this, ASAAPI_CACHED_FUNCTION("UMaterial.GetSubsurfaceProfileOverride_Internal()")); }
	bool IsUsedWithVolumetricCloud() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.IsUsedWithVolumetricCloud()")); }
	bool IsTessellationEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.IsTessellationEnabled()")); }
	bool IsPostProcessMaterial() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterial.IsPostProcessMaterial()")); }
	UPhysicalMaterial* GetPhysicalMaterialFromMap(int Index) { return NativeCall<UPhysicalMaterial*, int>(this, ASAAPI_CACHED_FUNCTION("UMaterial.GetPhysicalMaterialFromMap(int)"), Index); }
};
