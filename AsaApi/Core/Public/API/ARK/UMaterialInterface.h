#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

struct UMaterialInterface : public UObject
{
public:
	UMaterialInterface() = delete;
	~UMaterialInterface() = delete;
	UMaterialInterface(const UMaterialInterface&) = delete;
	UMaterialInterface& operator=(const UMaterialInterface&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UMaterialInterface"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UMaterialInterface"); }
	FRenderCommandFence& ParentRefFenceField() { return *GetNativePointerField<FRenderCommandFence*>(this, ASAAPI_CACHED_FIELD("UMaterialInterface.ParentRefFence")); }
	FLightmassMaterialInterfaceSettings& LightmassSettingsField() { return *GetNativePointerField<FLightmassMaterialInterfaceSettings*>(this, ASAAPI_CACHED_FIELD("UMaterialInterface.LightmassSettings")); }
	unsigned int& FeatureLevelsToForceCompileField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UMaterialInterface.FeatureLevelsToForceCompile")); }
	bool& bLoadedCachedExpressionDataField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMaterialInterface.bLoadedCachedExpressionData")); }
	unsigned int& UsageFlagWarningsField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UMaterialInterface.UsageFlagWarnings")); }
	BitFieldValue<bool, unsigned char> bIncludedInBaseGame() { return { this, ASAAPI_CACHED_BITFIELD("UMaterialInterface.bIncludedInBaseGame")}; }
	unsigned int NumToonProfile_Internal() { return NativeCall<unsigned int>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.NumToonProfile_Internal()")); }
	bool IsMasked() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.IsMasked()")); }
	void UpdateMaterialRenderProxy(FMaterialRenderProxy& Proxy) { NativeCall<void, FMaterialRenderProxy&>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.UpdateMaterialRenderProxy(FMaterialRenderProxy&)"), Proxy); }
	bool IsReadyForFinishDestroy() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.IsReadyForFinishDestroy()")); }
	static unsigned int GetFeatureLevelsToCompileForAllMaterials() { return NativeCall<unsigned int>(nullptr, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetFeatureLevelsToCompileForAllMaterials()")); }
	static void AssertDefaultMaterialsExist() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("UMaterialInterface.AssertDefaultMaterialsExist()")); }
	unsigned int NumSubsurfaceProfileRoot_Internal() { return NativeCall<unsigned int>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.NumSubsurfaceProfileRoot_Internal()")); }
	bool IsShadingModelFromMaterialExpression() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.IsShadingModelFromMaterialExpression()")); }
	bool IsTranslucencyWritingCustomDepth() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.IsTranslucencyWritingCustomDepth()")); }
	bool HasPerInstanceDynamicCustomDataOutput() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.HasPerInstanceDynamicCustomDataOutput()")); }
	void FinishDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.FinishDestroy()")); }
	void OnRemovedAsOverride(const UObject* Owner) { NativeCall<void, const UObject*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.OnRemovedAsOverride(UObject*)"), Owner); }
	bool IsDitheredLODTransition() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.IsDitheredLODTransition()")); }
	void GetLightingGuidChain(bool bIncludeTextures, TArray<FGuid, TSizedDefaultAllocator<32> >& OutGuids) { NativeCall<void, bool, TArray<FGuid, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetLightingGuidChain(bool,TArray<FGuid,TSizedDefaultAllocator<32>>&)"), bIncludeTextures, OutGuids); }
	float GetExportResolutionScale() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetExportResolutionScale()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.BeginDestroy()")); }
	void OnAssignedAsOverride(const UObject* Owner) { NativeCall<void, const UObject*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.OnAssignedAsOverride(UObject*)"), Owner); }
	void PostDuplicate(bool bDuplicateForPIE) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.PostDuplicate(bool)"), bDuplicateForPIE); }
	UMaterialInterface* GetFarDrawOverride() { return NativeCall<UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetFarDrawOverride()")); }
	bool IsThinSurface() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.IsThinSurface()")); }
	void RecacheUniformExpressions(bool bRecreateUniformBuffer) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.RecacheUniformExpressions(bool)"), bRecreateUniformBuffer); }
	bool GetCastDynamicShadowAsMasked() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetCastDynamicShadowAsMasked()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.Serialize(FArchive&)"), Ar); }
	bool HasGrassOutput() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.HasGrassOutput()")); }
	bool IsComplete() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.IsComplete()")); }
	bool IsTessellationEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.IsTessellationEnabled()")); }
	bool GetUserSceneTextureOverride(FName& InOutName) { return NativeCall<bool, FName&>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetUserSceneTextureOverride(FName&)"), InOutName); }
	bool IsUsingTemporalResponsiveness_Concurrent(EShaderPlatform InShaderPlatform) { return NativeCall<bool, EShaderPlatform>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.IsUsingTemporalResponsiveness_Concurrent(EShaderPlatform)"), InShaderPlatform); }
	bool GetParameterCollectionParameterValue(const FMemoryImageMaterialParameterInfo& ParameterInfo, UMaterialParameterCollection*& OutValue, bool bOveriddenOnly) { return NativeCall<bool, const FMemoryImageMaterialParameterInfo&, UMaterialParameterCollection*&, bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetParameterCollectionParameterValue(FMemoryImageMaterialParameterInfo&,UMaterialParameterCollection*&,bool)"), ParameterInfo, OutValue, bOveriddenOnly); }
	bool HasPixelAnimation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.HasPixelAnimation()")); }
	bool HasSubstrateRoughnessTracking() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.HasSubstrateRoughnessTracking()")); }
	bool CalculateTexturesSamplingInfo(UTexture* Texture, FTextureSamplingInfo& OutTextureSamplingInfo) { return NativeCall<bool, UTexture*, FTextureSamplingInfo&>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.CalculateTexturesSamplingInfo(UTexture*,FTextureSamplingInfo&)"), Texture, OutTextureSamplingInfo); }
	UPhysicalMaterialMask* GetPhysicalMaterialMask() { return NativeCall<UPhysicalMaterialMask*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetPhysicalMaterialMask()")); }
	UPhysicalMaterial* GetPhysicalMaterial() { return NativeCall<UPhysicalMaterial*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetPhysicalMaterial()")); }
	bool IsPostProcessMaterial() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.IsPostProcessMaterial()")); }
	void SetForceMipLevelsToBeResident(bool OverrideForceMiplevelsToBeResident, bool bForceMiplevelsToBeResidentValue, float ForceDuration, int CinematicTextureGroups, bool bFastResponse) { NativeCall<void, bool, bool, float, int, bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.SetForceMipLevelsToBeResident(bool,bool,float,int,bool)"), OverrideForceMiplevelsToBeResident, bForceMiplevelsToBeResidentValue, ForceDuration, CinematicTextureGroups, bFastResponse); }
	bool IsDependent(UMaterialInterface* TestDependency) { return NativeCall<bool, UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.IsDependent(UMaterialInterface*)"), TestDependency); }
	bool GetVectorParameterValue(const FMemoryImageMaterialParameterInfo& ParameterInfo, FLinearColor& OutValue, bool bOveriddenOnly) { return NativeCall<bool, const FMemoryImageMaterialParameterInfo&, FLinearColor&, bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetVectorParameterValue(FMemoryImageMaterialParameterInfo&,FLinearColor&,bool)"), ParameterInfo, OutValue, bOveriddenOnly); }
	float GetTextureDensity(FName TextureName, const FMeshUVChannelInfo& UVChannelData) { return NativeCall<float, FName, const FMeshUVChannelInfo&>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetTextureDensity(FName,FMeshUVChannelInfo&)"), TextureName, UVChannelData); }
	USubsurfaceProfile* GetSubsurfaceProfileOverride_Internal() { return NativeCall<USubsurfaceProfile*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetSubsurfaceProfileOverride_Internal()")); }
	bool GetCastShadowAsMasked() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetCastShadowAsMasked()")); }
	bool GetSparseVolumeTextureParameterValue(const FMemoryImageMaterialParameterInfo& ParameterInfo, USparseVolumeTexture*& OutValue, bool bOveriddenOnly) { return NativeCall<bool, const FMemoryImageMaterialParameterInfo&, USparseVolumeTexture*&, bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetSparseVolumeTextureParameterValue(FMemoryImageMaterialParameterInfo&,USparseVolumeTexture*&,bool)"), ParameterInfo, OutValue, bOveriddenOnly); }
	bool IsTranslucencyWritingVelocity() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.IsTranslucencyWritingVelocity()")); }
	bool Rename(const wchar_t* NewName, UObject* NewOuter, unsigned int Flags) { return NativeCall<bool, const wchar_t*, UObject*, unsigned int>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.Rename(wchar_t*,UObject*,unsignedint)"), NewName, NewOuter, Flags); }
	USpecularProfile* GetSpecularProfile_Internal(unsigned int Index) { return NativeCall<USpecularProfile*, unsigned int>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetSpecularProfile_Internal(unsignedint)"), Index); }
	bool IsTranslucencyVelocityFromDepth() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.IsTranslucencyVelocityFromDepth()")); }
	bool GetTextureParameterValue(const FMemoryImageMaterialParameterInfo& ParameterInfo, UTexture*& OutValue, bool bOveriddenOnly) { return NativeCall<bool, const FMemoryImageMaterialParameterInfo&, UTexture*&, bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetTextureParameterValue(FMemoryImageMaterialParameterInfo&,UTexture*&,bool)"), ParameterInfo, OutValue, bOveriddenOnly); }
	bool CastsRayTracedShadows() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.CastsRayTracedShadows()")); }
	unsigned int NumSpecularProfile_Internal() { return NativeCall<unsigned int>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.NumSpecularProfile_Internal()")); }
	static void PrecacheFallbackMaterialPSOs(UMaterialInterface* MaterialInterface) { NativeCall<void, UMaterialInterface*>(nullptr, ASAAPI_CACHED_FUNCTION("UMaterialInterface.PrecacheFallbackMaterialPSOs(UMaterialInterface*)"), MaterialInterface); }
	void PostCDOContruct() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.PostCDOContruct()")); }
	bool GetRefractionSettings(float& OutBiasValue) { return NativeCall<bool, float&>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetRefractionSettings(float&)"), OutBiasValue); }
	bool HasCustomPrimitiveData() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.HasCustomPrimitiveData()")); }
	bool GetVectorParameterDefaultValue(const FMemoryImageMaterialParameterInfo& ParameterInfo, FLinearColor& OutValue) { return NativeCall<bool, const FMemoryImageMaterialParameterInfo&, FLinearColor&>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetVectorParameterDefaultValue(FMemoryImageMaterialParameterInfo&,FLinearColor&)"), ParameterInfo, OutValue); }
	bool IsDeferredDecal() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.IsDeferredDecal()")); }
	void EnsureIsComplete() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.EnsureIsComplete()")); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.PostInitProperties()")); }
	UPhysicalMaterial* GetPhysicalMaterialFromMap(int Index) { return NativeCall<UPhysicalMaterial*, int>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetPhysicalMaterialFromMap(int)"), Index); }
	UToonProfile* GetToonProfile_Internal(unsigned int Index) { return NativeCall<UToonProfile*, unsigned int>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetToonProfile_Internal(unsignedint)"), Index); }
	FName GetUserSceneTextureOutput(const UMaterial* Base) { using AsaReturnType = FName; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*, const UMaterial *>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetUserSceneTextureOutput(UMaterial*)"), AsaReturnPointer, Base); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	void CacheTexturesSamplingInfo() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.CacheTexturesSamplingInfo()")); }
	bool ShouldAlwaysEvaluateWorldPositionOffset() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.ShouldAlwaysEvaluateWorldPositionOffset()")); }
	UMaterial* GetBaseMaterial() { return NativeCall<UMaterial*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetBaseMaterial()")); }
	bool IsTwoSided() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.IsTwoSided()")); }
	bool GetTextureParameterDefaultValue(const FMemoryImageMaterialParameterInfo& ParameterInfo, UTexture*& OutValue) { return NativeCall<bool, const FMemoryImageMaterialParameterInfo&, UTexture*&>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetTextureParameterDefaultValue(FMemoryImageMaterialParameterInfo&,UTexture*&)"), ParameterInfo, OutValue); }
	bool IsDisplacementFadeEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.IsDisplacementFadeEnabled()")); }
	bool IsUsingMotionVectorWorldOffset_Concurrent(EShaderPlatform InShaderPlatform) { return NativeCall<bool, EShaderPlatform>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.IsUsingMotionVectorWorldOffset_Concurrent(EShaderPlatform)"), InShaderPlatform); }
	unsigned int GetUsageFlags() { return NativeCall<unsigned int>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetUsageFlags()")); }
	static void AssertDefaultMaterialsPostLoaded() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("UMaterialInterface.AssertDefaultMaterialsPostLoaded()")); }
	int GetBlendablePriority(const UMaterial* Base) { return NativeCall<int, const UMaterial*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetBlendablePriority(UMaterial*)"), Base); }
	bool HasCustomizedUVs() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.HasCustomizedUVs()")); }
	static void AddReferencedObjects(UObject* InThis, FReferenceCollector& Collector) { NativeCall<void, UObject*, FReferenceCollector&>(nullptr, ASAAPI_CACHED_FUNCTION("UMaterialInterface.AddReferencedObjects(UObject*,FReferenceCollector&)"), InThis, Collector); }
	bool IsTranslucencyWritingFrontLayerTransparency() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.IsTranslucencyWritingFrontLayerTransparency()")); }
	float GetEmissiveBoost() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetEmissiveBoost()")); }
	float GetMaxWorldPositionOffsetDisplacement() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetMaxWorldPositionOffsetDisplacement()")); }
	void SaveShaderStableKeysInner(const ITargetPlatform* TP, const FStableShaderKeyAndValue& SaveKeyVal) { NativeCall<void, const ITargetPlatform*, const FStableShaderKeyAndValue&>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.SaveShaderStableKeysInner(ITargetPlatform*,FStableShaderKeyAndValue&)"), TP, SaveKeyVal); }
	bool HasVertexInterpolator() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.HasVertexInterpolator()")); }
	void OverrideTexture(const UTexture* InTextureToOverride, UTexture* OverrideTexture, ERHIFeatureLevel::Type InFeatureLevel) { NativeCall<void, const UTexture*, UTexture*, ERHIFeatureLevel::Type>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.OverrideTexture(UTexture*,UTexture*,ERHIFeatureLevel::Type)"), InTextureToOverride, OverrideTexture, InFeatureLevel); }
	void PostLoadDefaultMaterials() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.PostLoadDefaultMaterials()")); }
	bool WritesToRuntimeVirtualTexture() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.WritesToRuntimeVirtualTexture()")); }
	UToonProfile* GetToonProfileOverride_Internal() { return NativeCall<UToonProfile*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetToonProfileOverride_Internal()")); }
	bool IsUsedWithVolumetricCloud() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.IsUsedWithVolumetricCloud()")); }
	bool GetTextureCollectionParameterValue(const FMemoryImageMaterialParameterInfo& ParameterInfo, UTextureCollection*& OutValue, bool bOveriddenOnly) { return NativeCall<bool, const FMemoryImageMaterialParameterInfo&, UTextureCollection*&, bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetTextureCollectionParameterValue(FMemoryImageMaterialParameterInfo&,UTextureCollection*&,bool)"), ParameterInfo, OutValue, bOveriddenOnly); }
	bool HasMeshPaintTexture() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.HasMeshPaintTexture()")); }
	USubsurfaceProfile* GetSubsurfaceProfileRoot_Internal(unsigned int Index) { return NativeCall<USubsurfaceProfile*, unsigned int>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetSubsurfaceProfileRoot_Internal(unsignedint)"), Index); }
	USubsurfaceProfile* GetSubsurfaceProfileRoot_Internal() { return NativeCall<USubsurfaceProfile*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetSubsurfaceProfileRoot_Internal()")); }
	bool UpdateLightmassTextureTracking() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.UpdateLightmassTextureTracking()")); }
	float GetOpacityMaskClipValue() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetOpacityMaskClipValue()")); }
	bool IsUsingWorldPositionOffset_Concurrent(EShaderPlatform InShaderPlatform) { return NativeCall<bool, EShaderPlatform>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.IsUsingWorldPositionOffset_Concurrent(EShaderPlatform)"), InShaderPlatform); }
	bool IsLightFunctionMaterial() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.IsLightFunctionMaterial()")); }
	float GetDiffuseBoost() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetDiffuseBoost()")); }
	bool IsCompatibleWithLumenCardSharing() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.IsCompatibleWithLumenCardSharing()")); }
	static void InitDefaultMaterials() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("UMaterialInterface.InitDefaultMaterials()")); }
	UNeuralProfile* GetNeuralProfile_Internal() { return NativeCall<UNeuralProfile*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetNeuralProfile_Internal()")); }
	void GetMaterialInheritanceChain(FMaterialInheritanceChain& OutChain) { NativeCall<void, FMaterialInheritanceChain&>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetMaterialInheritanceChain(FMaterialInheritanceChain&)"), OutChain); }
	void GetUsedTextures(TArray<UTexture*, TSizedDefaultAllocator<32> >& OutTextures, EMaterialQualityLevel::Type QualityLevel, bool bAllQualityLevels, ERHIFeatureLevel::Type FeatureLevel, bool bAllFeatureLevels) { NativeCall<void, TArray<UTexture*, TSizedDefaultAllocator<32> >&, EMaterialQualityLevel::Type, bool, ERHIFeatureLevel::Type, bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetUsedTextures(TArray<UTexture*,TSizedDefaultAllocator<32>>&,EMaterialQualityLevel::Type,bool,ERHIFeatureLevel::Type,bool)"), OutTextures, QualityLevel, bAllQualityLevels, FeatureLevel, bAllFeatureLevels); }
	bool CanCacheTexturesSamplingInfo() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.CanCacheTexturesSamplingInfo()")); }
	bool GetScalarParameterDefaultValue(const FMemoryImageMaterialParameterInfo& ParameterInfo, float& OutValue) { return NativeCall<bool, const FMemoryImageMaterialParameterInfo&, float&>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetScalarParameterDefaultValue(FMemoryImageMaterialParameterInfo&,float&)"), ParameterInfo, OutValue); }
	static void FilterOutPlatformShadingModels(EShaderPlatform InPlatform, FMaterialShadingModelField& ShadingModels) { NativeCall<void, EShaderPlatform, FMaterialShadingModelField&>(nullptr, ASAAPI_CACHED_FUNCTION("UMaterialInterface.FilterOutPlatformShadingModels(EShaderPlatform,FMaterialShadingModelField&)"), InPlatform, ShadingModels); }
	FMaterialRenderProxy* GetRenderProxy() { return NativeCall<FMaterialRenderProxy*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetRenderProxy()")); }
	USubsurfaceProfile* GetSubsurfaceProfile_Internal() { return NativeCall<USubsurfaceProfile*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetSubsurfaceProfile_Internal()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.PostLoad()")); }
	bool GetScalarParameterValue(const FMemoryImageMaterialParameterInfo& ParameterInfo, float& OutValue, bool bOveriddenOnly) { return NativeCall<bool, const FMemoryImageMaterialParameterInfo&, float&, bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetScalarParameterValue(FMemoryImageMaterialParameterInfo&,float&,bool)"), ParameterInfo, OutValue, bOveriddenOnly); }
	void DumpDebugInfo(FOutputDevice& OutputDevice) { NativeCall<void, FOutputDevice&>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.DumpDebugInfo(FOutputDevice&)"), OutputDevice); }
	USpecularProfile* GetSpecularProfileOverride_Internal() { return NativeCall<USpecularProfile*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.GetSpecularProfileOverride_Internal()")); }
	bool IsUIMaterial() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInterface.IsUIMaterial()")); }
};
