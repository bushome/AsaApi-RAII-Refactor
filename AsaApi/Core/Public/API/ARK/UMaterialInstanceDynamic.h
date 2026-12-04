#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UMaterialInstance.h"

struct UMaterialInstanceDynamic : public UMaterialInstance
{
public:
	UMaterialInstanceDynamic() = delete;
	~UMaterialInstanceDynamic() = delete;
	UMaterialInstanceDynamic(const UMaterialInstanceDynamic&) = delete;
	UMaterialInstanceDynamic& operator=(const UMaterialInstanceDynamic&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UMaterialInstanceDynamic"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UMaterialInstanceDynamic"); }
	static UMaterialInstanceDynamic* Create(UMaterialInterface* ParentMaterial, UObject* InOuter, FName Name) { return NativeCall<UMaterialInstanceDynamic*, UMaterialInterface*, UObject*, FName>(nullptr, ASAAPI_CACHED_FUNCTION("UMaterialInstanceDynamic.Create(UMaterialInterface*,UObject*,FName)"), ParentMaterial, InOuter, Name); }
	void CopyScalarAndVectorParameters(const UMaterialInterface& SourceMaterialToCopyFrom, EShaderPlatform ShaderPlatform) { NativeCall<void, const UMaterialInterface&, EShaderPlatform>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstanceDynamic.CopyScalarAndVectorParameters(UMaterialInterface&,EShaderPlatform)"), SourceMaterialToCopyFrom, ShaderPlatform); }
	bool IsTranslucencyWritingVelocity() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstanceDynamic.IsTranslucencyWritingVelocity()")); }
	void ClearParameterValues() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstanceDynamic.ClearParameterValues()")); }
	void SetFontParameterValue(const FMaterialParameterInfo& ParameterInfo, UFont* FontValue, int FontPage) { NativeCall<void, const FMaterialParameterInfo&, UFont*, int>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstanceDynamic.SetFontParameterValue(FMaterialParameterInfo&,UFont*,int)"), ParameterInfo, FontValue, FontPage); }
	float GetOpacityMaskClipValue() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstanceDynamic.GetOpacityMaskClipValue()")); }
	void SetScalarParameterValueByInfo(const FMaterialParameterInfo& ParameterInfo, float Value) { NativeCall<void, const FMaterialParameterInfo&, float>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstanceDynamic.SetScalarParameterValueByInfo(FMaterialParameterInfo&,float)"), ParameterInfo, Value); }
	void CopyParameterOverrides(UMaterialInstance* MaterialInstance) { NativeCall<void, UMaterialInstance*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstanceDynamic.CopyParameterOverrides(UMaterialInstance*)"), MaterialInstance); }
	void SetScalarParameterValue(FName ParameterName, float Value) { NativeCall<void, FName, float>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstanceDynamic.SetScalarParameterValue(FName,float)"), ParameterName, Value); }
	UTextureCollection* K2_GetTextureCollectionParameterValueByInfo(const FMaterialParameterInfo& ParameterInfo) { return NativeCall<UTextureCollection*, const FMaterialParameterInfo&>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstanceDynamic.K2_GetTextureCollectionParameterValueByInfo(FMaterialParameterInfo&)"), ParameterInfo); }
	float K2_GetScalarParameterValue(FName ParameterName) { return NativeCall<float, FName>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstanceDynamic.K2_GetScalarParameterValue(FName)"), ParameterName); }
	bool IsMasked() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstanceDynamic.IsMasked()")); }
	void SetSparseVolumeTextureParameterValue(FName ParameterName, USparseVolumeTexture* Value) { NativeCall<void, FName, USparseVolumeTexture*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstanceDynamic.SetSparseVolumeTextureParameterValue(FName,USparseVolumeTexture*)"), ParameterName, Value); }
	float GetTextureDensity(FName TextureName, const FMeshUVChannelInfo& UVChannelData) { return NativeCall<float, FName, const FMeshUVChannelInfo&>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstanceDynamic.GetTextureDensity(FName,FMeshUVChannelInfo&)"), TextureName, UVChannelData); }
	unsigned int GetUsageFlags() { return NativeCall<unsigned int>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstanceDynamic.GetUsageFlags()")); }
	bool IsDisplacementFadeEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstanceDynamic.IsDisplacementFadeEnabled()")); }
	bool IsThinSurface() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstanceDynamic.IsThinSurface()")); }
	void UpdateCachedLayerData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstanceDynamic.UpdateCachedLayerData()")); }
	bool IsTwoSided() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstanceDynamic.IsTwoSided()")); }
	bool GetCastDynamicShadowAsMasked() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstanceDynamic.GetCastDynamicShadowAsMasked()")); }
	void SetNaniteOverride(UMaterialInterface* InMaterial) { NativeCall<void, UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstanceDynamic.SetNaniteOverride(UMaterialInterface*)"), InMaterial); }
	void K2_InterpolateMaterialInstanceParams(UMaterialInstance* SourceA, UMaterialInstance* SourceB, float Alpha) { NativeCall<void, UMaterialInstance*, UMaterialInstance*, float>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstanceDynamic.K2_InterpolateMaterialInstanceParams(UMaterialInstance*,UMaterialInstance*,float)"), SourceA, SourceB, Alpha); }
	bool IsShadingModelFromMaterialExpression() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstanceDynamic.IsShadingModelFromMaterialExpression()")); }
	void SetTextureParameterValueByInfo(const FMaterialParameterInfo& ParameterInfo, UTexture* Value) { NativeCall<void, const FMaterialParameterInfo&, UTexture*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstanceDynamic.SetTextureParameterValueByInfo(FMaterialParameterInfo&,UTexture*)"), ParameterInfo, Value); }
	bool HasPixelAnimation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstanceDynamic.HasPixelAnimation()")); }
	void SetTextureParameterValue(FName ParameterName, UTexture* Value) { NativeCall<void, FName, UTexture*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstanceDynamic.SetTextureParameterValue(FName,UTexture*)"), ParameterName, Value); }
	float GetMaxWorldPositionOffsetDisplacement() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstanceDynamic.GetMaxWorldPositionOffsetDisplacement()")); }
	void InitializeMID(UMaterialInterface* ParentMaterial) { NativeCall<void, UMaterialInterface*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstanceDynamic.InitializeMID(UMaterialInterface*)"), ParentMaterial); }
	bool IsDitheredLODTransition() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstanceDynamic.IsDitheredLODTransition()")); }
	void CopyInterpParameters(UMaterialInstance* Source) { NativeCall<void, UMaterialInstance*>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstanceDynamic.CopyInterpParameters(UMaterialInstance*)"), Source); }
	bool HasOverridenBaseProperties() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMaterialInstanceDynamic.HasOverridenBaseProperties()")); }
};
