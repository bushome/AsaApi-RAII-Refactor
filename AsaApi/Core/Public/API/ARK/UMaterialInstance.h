#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UMaterialInterface.h"

class UMaterialInstance : public UMaterialInterface
{
public:
	UMaterialInstance() = delete;
	~UMaterialInstance() = delete;
	UMaterialInstance(const UMaterialInstance&) = delete;
	UMaterialInstance& operator=(const UMaterialInstance&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UMaterialInstance"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UMaterialInstance"); }
	FMaterialOverrideNanite& NaniteOverrideMaterialField() { return *GetNativePointerField<FMaterialOverrideNanite*>(this, ASAAPI_CACHED_FIELD("UMaterialInstance.NaniteOverrideMaterial")); }
	int& BlendablePriorityOverrideField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UMaterialInstance.BlendablePriorityOverride")); }
	FMaterialShadingModelField& ShadingModelsField() { return *GetNativePointerField<FMaterialShadingModelField*>(this, ASAAPI_CACHED_FIELD("UMaterialInstance.ShadingModels")); }
	bool& bResourceCreatedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMaterialInstance.bResourceCreated")); }
	bool& bCachingUniformExpressionsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMaterialInstance.bCachingUniformExpressions")); }
	float& OpacityMaskClipValueField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMaterialInstance.OpacityMaskClipValue")); }
	FDisplacementScaling& DisplacementScalingField() { return *GetNativePointerField<FDisplacementScaling*>(this, ASAAPI_CACHED_FIELD("UMaterialInstance.DisplacementScaling")); }
	FDisplacementFadeRange& DisplacementFadeRangeField() { return *GetNativePointerField<FDisplacementFadeRange*>(this, ASAAPI_CACHED_FIELD("UMaterialInstance.DisplacementFadeRange")); }
	float& MaxWorldPositionOffsetDisplacementField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMaterialInstance.MaxWorldPositionOffsetDisplacement")); }
	unsigned int& UsageFlagsField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UMaterialInstance.UsageFlags")); }
	FMaterialInstanceBasePropertyOverrides& BasePropertyOverridesField() { return *GetNativePointerField<FMaterialInstanceBasePropertyOverrides*>(this, ASAAPI_CACHED_FIELD("UMaterialInstance.BasePropertyOverrides")); }
	FMaterialInstanceRenderProxy*& ResourceField() { return *GetNativePointerField<FMaterialInstanceRenderProxy**>(this, ASAAPI_CACHED_FIELD("UMaterialInstance.Resource")); }
	FStaticParameterSetRuntimeData& StaticParametersRuntimeField() { return *GetNativePointerField<FStaticParameterSetRuntimeData*>(this, ASAAPI_CACHED_FIELD("UMaterialInstance.StaticParametersRuntime")); }
	FMaterialInstanceRenderProxy*& RenderProxyField() { return *GetNativePointerField<FMaterialInstanceRenderProxy**>(this, ASAAPI_CACHED_FIELD("UMaterialInstance.RenderProxy")); }
	BitFieldValue<bool, unsigned char> bHasStaticPermutationResource() { return { this, ASAAPI_CACHED_BITFIELD("UMaterialInstance.bHasStaticPermutationResource")}; }
	BitFieldValue<bool, unsigned char> bOverrideSubsurfaceProfile() { return { this, ASAAPI_CACHED_BITFIELD("UMaterialInstance.bOverrideSubsurfaceProfile")}; }
	BitFieldValue<bool, unsigned char> bOverrideSpecularProfile() { return { this, ASAAPI_CACHED_BITFIELD("UMaterialInstance.bOverrideSpecularProfile")}; }
	BitFieldValue<bool, unsigned char> bOverrideToonProfile() { return { this, ASAAPI_CACHED_BITFIELD("UMaterialInstance.bOverrideToonProfile")}; }
	BitFieldValue<bool, unsigned char> bOverrideDynamicCustomDataOutput() { return { this, ASAAPI_CACHED_BITFIELD("UMaterialInstance.bOverrideDynamicCustomDataOutput")}; }
	BitFieldValue<bool, unsigned char> bOverrideBlendableLocation() { return { this, ASAAPI_CACHED_BITFIELD("UMaterialInstance.bOverrideBlendableLocation")}; }
	BitFieldValue<bool, unsigned char> bOverrideBlendablePriority() { return { this, ASAAPI_CACHED_BITFIELD("UMaterialInstance.bOverrideBlendablePriority")}; }
	BitFieldValue<bool, unsigned char> bOverridePhysMaterial() { return { this, ASAAPI_CACHED_BITFIELD("UMaterialInstance.bOverridePhysMaterial")}; }
	BitFieldValue<bool, unsigned char> TwoSided() { return { this, ASAAPI_CACHED_BITFIELD("UMaterialInstance.TwoSided")}; }
	BitFieldValue<bool, unsigned char> bIsThinSurface() { return { this, ASAAPI_CACHED_BITFIELD("UMaterialInstance.bIsThinSurface")}; }
	BitFieldValue<bool, unsigned char> DitheredLODTransition() { return { this, ASAAPI_CACHED_BITFIELD("UMaterialInstance.DitheredLODTransition")}; }
	BitFieldValue<bool, unsigned char> bCastDynamicShadowAsMasked() { return { this, ASAAPI_CACHED_BITFIELD("UMaterialInstance.bCastDynamicShadowAsMasked")}; }
	BitFieldValue<bool, unsigned char> bOutputTranslucentVelocity() { return { this, ASAAPI_CACHED_BITFIELD("UMaterialInstance.bOutputTranslucentVelocity")}; }
	BitFieldValue<bool, unsigned char> bIsShadingModelFromMaterialExpression() { return { this, ASAAPI_CACHED_BITFIELD("UMaterialInstance.bIsShadingModelFromMaterialExpression")}; }
	BitFieldValue<bool, unsigned char> bHasPixelAnimation() { return { this, ASAAPI_CACHED_BITFIELD("UMaterialInstance.bHasPixelAnimation")}; }
	BitFieldValue<bool, unsigned char> bEnableTessellation() { return { this, ASAAPI_CACHED_BITFIELD("UMaterialInstance.bEnableTessellation")}; }
	BitFieldValue<bool, unsigned char> bOverrideDynamicCustomDataOutputRowCountParam() { return { this, ASAAPI_CACHED_BITFIELD("UMaterialInstance.bOverrideDynamicCustomDataOutputRowCountParam")}; }
	BitFieldValue<bool, unsigned char> bEnableDisplacementFade() { return { this, ASAAPI_CACHED_BITFIELD("UMaterialInstance.bEnableDisplacementFade")}; }
	BitFieldValue<bool, unsigned char> bCompatibleWithLumenCardSharing() { return { this, ASAAPI_CACHED_BITFIELD("UMaterialInstance.bCompatibleWithLumenCardSharing")}; }
	BitFieldValue<bool, unsigned char> bUsedWithVolumetricCloud() { return { this, ASAAPI_CACHED_BITFIELD("UMaterialInstance.bUsedWithVolumetricCloud")}; }
	BitFieldValue<bool, unsigned char> bLoadedCachedData() { return { this, ASAAPI_CACHED_BITFIELD("UMaterialInstance.bLoadedCachedData")}; }
	bool IsComplete() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.IsComplete()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.Serialize(FArchive&)"), Ar); }
	bool IsTwoSided() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.IsTwoSided()")); }
	void GetMaterialInheritanceChain(FMaterialInheritanceChain& OutChain) { NativeCall<void, FMaterialInheritanceChain&>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.GetMaterialInheritanceChain(FMaterialInheritanceChain&)"), OutChain); }
	bool IsTranslucencyVelocityFromDepth() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.IsTranslucencyVelocityFromDepth()")); }
	void SetRuntimeVirtualTextureParameterValueInternal(const FMaterialParameterInfo& ParameterInfo, URuntimeVirtualTexture* Value) { NativeCall<void, const FMaterialParameterInfo&, URuntimeVirtualTexture*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.SetRuntimeVirtualTextureParameterValueInternal(FMaterialParameterInfo&,URuntimeVirtualTexture*)"), ParameterInfo, Value); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.BeginDestroy()")); }
	bool IsMasked() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.IsMasked()")); }
	void FinishDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.FinishDestroy()")); }
	void SaveShaderStableKeysInner(const ITargetPlatform* TP, const FStableShaderKeyAndValue& InSaveKeyVal) { NativeCall<void, const ITargetPlatform*, const FStableShaderKeyAndValue&>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.SaveShaderStableKeysInner(ITargetPlatform*,FStableShaderKeyAndValue&)"), TP, InSaveKeyVal); }
	bool IsLightFunctionMaterial() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.IsLightFunctionMaterial()")); }
	USpecularProfile* GetSpecularProfileOverride_Internal() { return NativeCall<USpecularProfile*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.GetSpecularProfileOverride_Internal()")); }
	UPhysicalMaterial* GetPhysicalMaterialFromMap(int Index) { return NativeCall<UPhysicalMaterial*, int>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.GetPhysicalMaterialFromMap(int)"), Index); }
	UMaterialInterface* GetFarDrawOverride() { return NativeCall<UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.GetFarDrawOverride()")); }
	bool SetParentInternal(UMaterialInterface* NewParent, bool RecacheShaders) { return NativeCall<bool, UMaterialInterface*, bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.SetParentInternal(UMaterialInterface*,bool)"), NewParent, RecacheShaders); }
	float GetExportResolutionScale() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.GetExportResolutionScale()")); }
	bool HasOverridenBaseProperties() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.HasOverridenBaseProperties()")); }
	void GetLightingGuidChain(bool bIncludeTextures, TArray<FGuid, TSizedDefaultAllocator<32> >& OutGuids) { NativeCall<void, bool, TArray<FGuid, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.GetLightingGuidChain(bool,TArray<FGuid,TSizedDefaultAllocator<32>>&)"), bIncludeTextures, OutGuids); }
	bool HasVertexInterpolator() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.HasVertexInterpolator()")); }
	bool IsDitheredLODTransition() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.IsDitheredLODTransition()")); }
	void InitResources() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.InitResources()")); }
	bool IsTranslucencyWritingVelocity() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.IsTranslucencyWritingVelocity()")); }
	void SetSparseVolumeTextureParameterValueInternal(const FMaterialParameterInfo& ParameterInfo, USparseVolumeTexture* Value) { NativeCall<void, const FMaterialParameterInfo&, USparseVolumeTexture*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.SetSparseVolumeTextureParameterValueInternal(FMaterialParameterInfo&,USparseVolumeTexture*)"), ParameterInfo, Value); }
	bool IsDisplacementFadeEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.IsDisplacementFadeEnabled()")); }
	unsigned int GetUsageFlags() { return NativeCall<unsigned int>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.GetUsageFlags()")); }
	bool IsThinSurface() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.IsThinSurface()")); }
	bool IsDeferredDecal() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.IsDeferredDecal()")); }
	bool GetTextureCollectionParameterValue(const FMemoryImageMaterialParameterInfo& ParameterInfo, UTextureCollection*& OutValue, bool bOveriddenOnly) { return NativeCall<bool, const FMemoryImageMaterialParameterInfo&, UTextureCollection*&, bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.GetTextureCollectionParameterValue(FMemoryImageMaterialParameterInfo&,UTextureCollection*&,bool)"), ParameterInfo, OutValue, bOveriddenOnly); }
	bool IsUsedWithVolumetricCloud() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.IsUsedWithVolumetricCloud()")); }
	void UpdateOverridableBaseProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.UpdateOverridableBaseProperties()")); }
	void SetTextureParameterValueInternal(const FMaterialParameterInfo& ParameterInfo, UTexture* Value) { NativeCall<void, const FMaterialParameterInfo&, UTexture*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.SetTextureParameterValueInternal(FMaterialParameterInfo&,UTexture*)"), ParameterInfo, Value); }
	float GetDiffuseBoost() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.GetDiffuseBoost()")); }
	bool IsRedundant() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.IsRedundant()")); }
	bool GetUserSceneTextureOverride(FName& InOutName) { return NativeCall<bool, FName&>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.GetUserSceneTextureOverride(FName&)"), InOutName); }
	UPhysicalMaterialMask* GetPhysicalMaterialMask() { return NativeCall<UPhysicalMaterialMask*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.GetPhysicalMaterialMask()")); }
	bool CalculateTexturesSamplingInfo(UTexture* Texture, FTextureSamplingInfo& OutTextureSamplingInfo) { return NativeCall<bool, UTexture*, FTextureSamplingInfo&>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.CalculateTexturesSamplingInfo(UTexture*,FTextureSamplingInfo&)"), Texture, OutTextureSamplingInfo); }
	bool HasPixelAnimation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.HasPixelAnimation()")); }
	bool GetCastShadowAsMasked() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.GetCastShadowAsMasked()")); }
	float GetTextureDensity(FName TextureName, const FMeshUVChannelInfo& UVChannelData) { return NativeCall<float, FName, const FMeshUVChannelInfo&>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.GetTextureDensity(FName,FMeshUVChannelInfo&)"), TextureName, UVChannelData); }
	USubsurfaceProfile* GetSubsurfaceProfileOverride_Internal() { return NativeCall<USubsurfaceProfile*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.GetSubsurfaceProfileOverride_Internal()")); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.PostInitProperties()")); }
	void GetResourceSizeEx(FResourceSizeEx& CumulativeResourceSize) { NativeCall<void, FResourceSizeEx&>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.GetResourceSizeEx(FResourceSizeEx&)"), CumulativeResourceSize); }
	void OverrideTexture(const UTexture* InTextureToOverride, UTexture* OverrideTexture, ERHIFeatureLevel::Type InFeatureLevel) { NativeCall<void, const UTexture*, UTexture*, ERHIFeatureLevel::Type>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.OverrideTexture(UTexture*,UTexture*,ERHIFeatureLevel::Type)"), InTextureToOverride, OverrideTexture, InFeatureLevel); }
	bool IsTessellationEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.IsTessellationEnabled()")); }
	UToonProfile* GetToonProfileOverride_Internal() { return NativeCall<UToonProfile*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.GetToonProfileOverride_Internal()")); }
	bool IsPostProcessMaterial() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.IsPostProcessMaterial()")); }
	float GetOpacityMaskClipValue() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.GetOpacityMaskClipValue()")); }
	bool IsCompatibleWithLumenCardSharing() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.IsCompatibleWithLumenCardSharing()")); }
	bool CastsRayTracedShadows() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.CastsRayTracedShadows()")); }
	bool HasCustomizedUVs() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.HasCustomizedUVs()")); }
	bool HasSubstrateRoughnessTracking() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.HasSubstrateRoughnessTracking()")); }
	USubsurfaceProfile* GetSubsurfaceProfile_Internal() { return NativeCall<USubsurfaceProfile*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.GetSubsurfaceProfile_Internal()")); }
	unsigned int NumToonProfile_Internal() { return NativeCall<unsigned int>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.NumToonProfile_Internal()")); }
	UPhysicalMaterial* GetPhysicalMaterial() { return NativeCall<UPhysicalMaterial*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.GetPhysicalMaterial()")); }
	UToonProfile* GetToonProfile_Internal(unsigned int Index) { return NativeCall<UToonProfile*, unsigned int>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.GetToonProfile_Internal(unsignedint)"), Index); }
	FMaterialRenderProxy* GetRenderProxy() { return NativeCall<FMaterialRenderProxy*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.GetRenderProxy()")); }
	void ValidateTextureOverrides(EShaderPlatform InShaderPlatform) { NativeCall<void, EShaderPlatform>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.ValidateTextureOverrides(EShaderPlatform)"), InShaderPlatform); }
	bool HasMeshPaintTexture() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.HasMeshPaintTexture()")); }
	void SetTextureCollectionParameterValueInternal(const FMaterialParameterInfo& ParameterInfo, UTextureCollection* Value) { NativeCall<void, const FMaterialParameterInfo&, UTextureCollection*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.SetTextureCollectionParameterValueInternal(FMaterialParameterInfo&,UTextureCollection*)"), ParameterInfo, Value); }
	bool GetTextureParameterValue(const FMemoryImageMaterialParameterInfo& ParameterInfo, UTexture*& OutValue, bool bOveriddenOnly) { return NativeCall<bool, const FMemoryImageMaterialParameterInfo&, UTexture*&, bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.GetTextureParameterValue(FMemoryImageMaterialParameterInfo&,UTexture*&,bool)"), ParameterInfo, OutValue, bOveriddenOnly); }
	bool IsUIMaterial() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.IsUIMaterial()")); }
	float GetEmissiveBoost() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.GetEmissiveBoost()")); }
	bool WritesToRuntimeVirtualTexture() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.WritesToRuntimeVirtualTexture()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.PostLoad()")); }
	FMaterialResource* AllocatePermutationResource() { return NativeCall<FMaterialResource*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.AllocatePermutationResource()")); }
	float GetMaxWorldPositionOffsetDisplacement() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.GetMaxWorldPositionOffsetDisplacement()")); }
	static void AddReferencedObjects(UObject* InThis, FReferenceCollector& Collector) { NativeCall<void, UObject*, FReferenceCollector&>(nullptr, ASAAPI_CACHED_FUNCTION("UMaterialInstance.AddReferencedObjects(UObject*,FReferenceCollector&)"), InThis, Collector); }
	bool GetRefractionSettings(float& OutBiasValue) { return NativeCall<bool, float&>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.GetRefractionSettings(float&)"), OutBiasValue); }
	bool IsDependent(UMaterialInterface* TestDependency) { return NativeCall<bool, UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.IsDependent(UMaterialInterface*)"), TestDependency); }
	unsigned int NumSubsurfaceProfileRoot_Internal() { return NativeCall<unsigned int>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.NumSubsurfaceProfileRoot_Internal()")); }
	bool IsShadingModelFromMaterialExpression() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.IsShadingModelFromMaterialExpression()")); }
	bool GetCastDynamicShadowAsMasked() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.GetCastDynamicShadowAsMasked()")); }
	int GetBlendablePriority(const UMaterial* Base) { return NativeCall<int, const UMaterial*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.GetBlendablePriority(UMaterial*)"), Base); }
	void SetFontParameterValueInternal(const FMaterialParameterInfo& ParameterInfo, UFont* FontValue, int FontPage) { NativeCall<void, const FMaterialParameterInfo&, UFont*, int>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.SetFontParameterValueInternal(FMaterialParameterInfo&,UFont*,int)"), ParameterInfo, FontValue, FontPage); }
	void PostDuplicate(bool bDuplicateForPIE) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.PostDuplicate(bool)"), bDuplicateForPIE); }
	bool HasCustomPrimitiveData() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.HasCustomPrimitiveData()")); }
	bool UpdateLightmassTextureTracking() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.UpdateLightmassTextureTracking()")); }
	USpecularProfile* GetSpecularProfile_Internal(unsigned int Index) { return NativeCall<USpecularProfile*, unsigned int>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.GetSpecularProfile_Internal(unsignedint)"), Index); }
	unsigned int NumSpecularProfile_Internal() { return NativeCall<unsigned int>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.NumSpecularProfile_Internal()")); }
	static void AllMaterialsCacheResourceShadersForRendering(bool bUpdateProgressDialog, bool bCacheAllRemainingShaders) { NativeCall<void, bool, bool>(nullptr, ASAAPI_CACHED_FUNCTION("UMaterialInstance.AllMaterialsCacheResourceShadersForRendering(bool,bool)"), bUpdateProgressDialog, bCacheAllRemainingShaders); }
	void DumpDebugInfo(FOutputDevice& OutputDevice) { NativeCall<void, FOutputDevice&>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.DumpDebugInfo(FOutputDevice&)"), OutputDevice); }
	bool IsReadyForFinishDestroy() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.IsReadyForFinishDestroy()")); }
	USubsurfaceProfile* GetSubsurfaceProfileRoot_Internal(unsigned int Index) { return NativeCall<USubsurfaceProfile*, unsigned int>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.GetSubsurfaceProfileRoot_Internal(unsignedint)"), Index); }
	USubsurfaceProfile* GetSubsurfaceProfileRoot_Internal() { return NativeCall<USubsurfaceProfile*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.GetSubsurfaceProfileRoot_Internal()")); }
	void RecacheUniformExpressions(bool bRecreateUniformBuffer) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.RecacheUniformExpressions(bool)"), bRecreateUniformBuffer); }
	bool IsChildOf(const UMaterialInterface* ParentMaterialInterface) { return NativeCall<bool, const UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.IsChildOf(UMaterialInterface*)"), ParentMaterialInterface); }
	bool ShouldAlwaysEvaluateWorldPositionOffset() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstance.ShouldAlwaysEvaluateWorldPositionOffset()")); }
};
