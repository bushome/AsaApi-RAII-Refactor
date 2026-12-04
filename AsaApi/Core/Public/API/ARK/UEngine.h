#pragma once


struct UEngine : UObject
{
	// Fields

	TObjectPtr<UFont>& TinyFontField() { return *GetNativePointerField<TObjectPtr<UFont>*>(this, ASAAPI_CACHED_FIELD("UEngine.TinyFont")); }
	FSoftObjectPath& TinyFontNameField() { return *GetNativePointerField<FSoftObjectPath*>(this, ASAAPI_CACHED_FIELD("UEngine.TinyFontName")); }
	TObjectPtr<UFont>& SmallFontField() { return *GetNativePointerField<TObjectPtr<UFont>*>(this, ASAAPI_CACHED_FIELD("UEngine.SmallFont")); }
	FSoftObjectPath& SmallFontNameField() { return *GetNativePointerField<FSoftObjectPath*>(this, ASAAPI_CACHED_FIELD("UEngine.SmallFontName")); }
	TObjectPtr<UFont>& MediumFontField() { return *GetNativePointerField<TObjectPtr<UFont>*>(this, ASAAPI_CACHED_FIELD("UEngine.MediumFont")); }
	FSoftObjectPath& MediumFontNameField() { return *GetNativePointerField<FSoftObjectPath*>(this, ASAAPI_CACHED_FIELD("UEngine.MediumFontName")); }
	TObjectPtr<UFont>& LargeFontField() { return *GetNativePointerField<TObjectPtr<UFont>*>(this, ASAAPI_CACHED_FIELD("UEngine.LargeFont")); }
	FSoftObjectPath& LargeFontNameField() { return *GetNativePointerField<FSoftObjectPath*>(this, ASAAPI_CACHED_FIELD("UEngine.LargeFontName")); }
	TObjectPtr<UFont>& SubtitleFontField() { return *GetNativePointerField<TObjectPtr<UFont>*>(this, ASAAPI_CACHED_FIELD("UEngine.SubtitleFont")); }
	FSoftObjectPath& SubtitleFontNameField() { return *GetNativePointerField<FSoftObjectPath*>(this, ASAAPI_CACHED_FIELD("UEngine.SubtitleFontName")); }
	TArray<TObjectPtr<UFont>, TSizedDefaultAllocator<32> >& AdditionalFontsField() { return *GetNativePointerField<TArray<TObjectPtr<UFont>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UEngine.AdditionalFonts")); }
	TArray<FString, TSizedDefaultAllocator<32> >& AdditionalFontNamesField() { return *GetNativePointerField<TArray<FString, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UEngine.AdditionalFontNames")); }
	TSubclassOf<UConsole>& ConsoleClassField() { return *GetNativePointerField<TSubclassOf<UConsole>*>(this, ASAAPI_CACHED_FIELD("UEngine.ConsoleClass")); }
	FSoftClassPath& ConsoleClassNameField() { return *GetNativePointerField<FSoftClassPath*>(this, ASAAPI_CACHED_FIELD("UEngine.ConsoleClassName")); }
	//TSubclassOf<UGameViewportClient>& GameViewportClientClassField() { return *GetNativePointerField<TSubclassOf<UGameViewportClient>*>(this, "UEngine.GameViewportClientClass"); }
	FSoftClassPath& GameViewportClientClassNameField() { return *GetNativePointerField<FSoftClassPath*>(this, ASAAPI_CACHED_FIELD("UEngine.GameViewportClientClassName")); }
	TSubclassOf<ULocalPlayer>& LocalPlayerClassField() { return *GetNativePointerField<TSubclassOf<ULocalPlayer>*>(this, ASAAPI_CACHED_FIELD("UEngine.LocalPlayerClass")); }
	FSoftClassPath& LocalPlayerClassNameField() { return *GetNativePointerField<FSoftClassPath*>(this, ASAAPI_CACHED_FIELD("UEngine.LocalPlayerClassName")); }
	TSubclassOf<AWorldSettings>& WorldSettingsClassField() { return *GetNativePointerField<TSubclassOf<AWorldSettings>*>(this, ASAAPI_CACHED_FIELD("UEngine.WorldSettingsClass")); }
	FSoftClassPath& WorldSettingsClassNameField() { return *GetNativePointerField<FSoftClassPath*>(this, ASAAPI_CACHED_FIELD("UEngine.WorldSettingsClassName")); }
	FSoftClassPath& NavigationSystemClassNameField() { return *GetNativePointerField<FSoftClassPath*>(this, ASAAPI_CACHED_FIELD("UEngine.NavigationSystemClassName")); }
	//TSubclassOf<UNavigationSystemBase>& NavigationSystemClassField() { return *GetNativePointerField<TSubclassOf<UNavigationSystemBase>*>(this, "UEngine.NavigationSystemClass"); }
	FSoftClassPath& NavigationSystemConfigClassNameField() { return *GetNativePointerField<FSoftClassPath*>(this, ASAAPI_CACHED_FIELD("UEngine.NavigationSystemConfigClassName")); }
	TSubclassOf<UNavigationSystemConfig>& NavigationSystemConfigClassField() { return *GetNativePointerField<TSubclassOf<UNavigationSystemConfig>*>(this, ASAAPI_CACHED_FIELD("UEngine.NavigationSystemConfigClass")); }
	FSoftClassPath& AvoidanceManagerClassNameField() { return *GetNativePointerField<FSoftClassPath*>(this, ASAAPI_CACHED_FIELD("UEngine.AvoidanceManagerClassName")); }
	//TSubclassOf<UAvoidanceManager>& AvoidanceManagerClassField() { return *GetNativePointerField<TSubclassOf<UAvoidanceManager>*>(this, "UEngine.AvoidanceManagerClass"); }
	FSoftClassPath& AIControllerClassNameField() { return *GetNativePointerField<FSoftClassPath*>(this, ASAAPI_CACHED_FIELD("UEngine.AIControllerClassName")); }
	//TSubclassOf<UPhysicsCollisionHandler>& PhysicsCollisionHandlerClassField() { return *GetNativePointerField<TSubclassOf<UPhysicsCollisionHandler>*>(this, "UEngine.PhysicsCollisionHandlerClass"); }
	FSoftClassPath& PhysicsCollisionHandlerClassNameField() { return *GetNativePointerField<FSoftClassPath*>(this, ASAAPI_CACHED_FIELD("UEngine.PhysicsCollisionHandlerClassName")); }
	FSoftClassPath& GameUserSettingsClassNameField() { return *GetNativePointerField<FSoftClassPath*>(this, ASAAPI_CACHED_FIELD("UEngine.GameUserSettingsClassName")); }
	TSubclassOf<UGameUserSettings>& GameUserSettingsClassField() { return *GetNativePointerField<TSubclassOf<UGameUserSettings>*>(this, ASAAPI_CACHED_FIELD("UEngine.GameUserSettingsClass")); }
	TObjectPtr<UGameUserSettings>& GameUserSettingsField() { return *GetNativePointerField<TObjectPtr<UGameUserSettings>*>(this, ASAAPI_CACHED_FIELD("UEngine.GameUserSettings")); }
	TSubclassOf<ALevelScriptActor>& LevelScriptActorClassField() { return *GetNativePointerField<TSubclassOf<ALevelScriptActor>*>(this, ASAAPI_CACHED_FIELD("UEngine.LevelScriptActorClass")); }
	FSoftClassPath& LevelScriptActorClassNameField() { return *GetNativePointerField<FSoftClassPath*>(this, ASAAPI_CACHED_FIELD("UEngine.LevelScriptActorClassName")); }
	FSoftClassPath& DefaultBlueprintBaseClassNameField() { return *GetNativePointerField<FSoftClassPath*>(this, ASAAPI_CACHED_FIELD("UEngine.DefaultBlueprintBaseClassName")); }
	FSoftClassPath& GameSingletonClassNameField() { return *GetNativePointerField<FSoftClassPath*>(this, ASAAPI_CACHED_FIELD("UEngine.GameSingletonClassName")); }
	TObjectPtr<UObject>& GameSingletonField() { return *GetNativePointerField<TObjectPtr<UObject>*>(this, ASAAPI_CACHED_FIELD("UEngine.GameSingleton")); }
	FSoftClassPath& AssetManagerClassNameField() { return *GetNativePointerField<FSoftClassPath*>(this, ASAAPI_CACHED_FIELD("UEngine.AssetManagerClassName")); }
	//TObjectPtr<UAssetManager>& AssetManagerField() { return *GetNativePointerField<TObjectPtr<UAssetManager>*>(this, "UEngine.AssetManager"); }
	TObjectPtr<UTexture2D>& DefaultTextureField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("UEngine.DefaultTexture")); }
	FSoftObjectPath& DefaultTextureNameField() { return *GetNativePointerField<FSoftObjectPath*>(this, ASAAPI_CACHED_FIELD("UEngine.DefaultTextureName")); }
	TObjectPtr<UTexture>& DefaultDiffuseTextureField() { return *GetNativePointerField<TObjectPtr<UTexture>*>(this, ASAAPI_CACHED_FIELD("UEngine.DefaultDiffuseTexture")); }
	FSoftObjectPath& DefaultDiffuseTextureNameField() { return *GetNativePointerField<FSoftObjectPath*>(this, ASAAPI_CACHED_FIELD("UEngine.DefaultDiffuseTextureName")); }
	TObjectPtr<UTexture2D>& DefaultBSPVertexTextureField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("UEngine.DefaultBSPVertexTexture")); }
	FSoftObjectPath& DefaultBSPVertexTextureNameField() { return *GetNativePointerField<FSoftObjectPath*>(this, ASAAPI_CACHED_FIELD("UEngine.DefaultBSPVertexTextureName")); }
	TObjectPtr<UTexture2D>& HighFrequencyNoiseTextureField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("UEngine.HighFrequencyNoiseTexture")); }
	FSoftObjectPath& HighFrequencyNoiseTextureNameField() { return *GetNativePointerField<FSoftObjectPath*>(this, ASAAPI_CACHED_FIELD("UEngine.HighFrequencyNoiseTextureName")); }
	TObjectPtr<UTexture2D>& DefaultBokehTextureField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("UEngine.DefaultBokehTexture")); }
	FSoftObjectPath& DefaultBokehTextureNameField() { return *GetNativePointerField<FSoftObjectPath*>(this, ASAAPI_CACHED_FIELD("UEngine.DefaultBokehTextureName")); }
	TObjectPtr<UTexture2D>& DefaultBloomKernelTextureField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("UEngine.DefaultBloomKernelTexture")); }
	FSoftObjectPath& DefaultBloomKernelTextureNameField() { return *GetNativePointerField<FSoftObjectPath*>(this, ASAAPI_CACHED_FIELD("UEngine.DefaultBloomKernelTextureName")); }
	TObjectPtr<UTexture2D>& DefaultFilmGrainTextureField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("UEngine.DefaultFilmGrainTexture")); }
	FSoftObjectPath& DefaultFilmGrainTextureNameField() { return *GetNativePointerField<FSoftObjectPath*>(this, ASAAPI_CACHED_FIELD("UEngine.DefaultFilmGrainTextureName")); }
	TObjectPtr<UMaterial>& WireframeMaterialField() { return *GetNativePointerField<TObjectPtr<UMaterial>*>(this, ASAAPI_CACHED_FIELD("UEngine.WireframeMaterial")); }
	FString& WireframeMaterialNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UEngine.WireframeMaterialName")); }
	TObjectPtr<UMaterial>& DebugMeshMaterialField() { return *GetNativePointerField<TObjectPtr<UMaterial>*>(this, ASAAPI_CACHED_FIELD("UEngine.DebugMeshMaterial")); }
	FSoftObjectPath& DebugMeshMaterialNameField() { return *GetNativePointerField<FSoftObjectPath*>(this, ASAAPI_CACHED_FIELD("UEngine.DebugMeshMaterialName")); }
	TObjectPtr<UMaterial>& NaniteHiddenSectionMaterialField() { return *GetNativePointerField<TObjectPtr<UMaterial>*>(this, ASAAPI_CACHED_FIELD("UEngine.NaniteHiddenSectionMaterial")); }
	FString& NaniteHiddenSectionMaterialNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UEngine.NaniteHiddenSectionMaterialName")); }
	TObjectPtr<UMaterial>& EmissiveMeshMaterialField() { return *GetNativePointerField<TObjectPtr<UMaterial>*>(this, ASAAPI_CACHED_FIELD("UEngine.EmissiveMeshMaterial")); }
	FSoftObjectPath& EmissiveMeshMaterialNameField() { return *GetNativePointerField<FSoftObjectPath*>(this, ASAAPI_CACHED_FIELD("UEngine.EmissiveMeshMaterialName")); }
	TObjectPtr<UMaterial>& LevelColorationLitMaterialField() { return *GetNativePointerField<TObjectPtr<UMaterial>*>(this, ASAAPI_CACHED_FIELD("UEngine.LevelColorationLitMaterial")); }
	FString& LevelColorationLitMaterialNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UEngine.LevelColorationLitMaterialName")); }
	TObjectPtr<UMaterial>& LevelColorationUnlitMaterialField() { return *GetNativePointerField<TObjectPtr<UMaterial>*>(this, ASAAPI_CACHED_FIELD("UEngine.LevelColorationUnlitMaterial")); }
	FString& LevelColorationUnlitMaterialNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UEngine.LevelColorationUnlitMaterialName")); }
	TObjectPtr<UMaterial>& LightingTexelDensityMaterialField() { return *GetNativePointerField<TObjectPtr<UMaterial>*>(this, ASAAPI_CACHED_FIELD("UEngine.LightingTexelDensityMaterial")); }
	FString& LightingTexelDensityNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UEngine.LightingTexelDensityName")); }
	TObjectPtr<UMaterial>& ShadedLevelColorationLitMaterialField() { return *GetNativePointerField<TObjectPtr<UMaterial>*>(this, ASAAPI_CACHED_FIELD("UEngine.ShadedLevelColorationLitMaterial")); }
	FString& ShadedLevelColorationLitMaterialNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UEngine.ShadedLevelColorationLitMaterialName")); }
	TObjectPtr<UMaterial>& ShadedLevelColorationUnlitMaterialField() { return *GetNativePointerField<TObjectPtr<UMaterial>*>(this, ASAAPI_CACHED_FIELD("UEngine.ShadedLevelColorationUnlitMaterial")); }
	FString& ShadedLevelColorationUnlitMaterialNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UEngine.ShadedLevelColorationUnlitMaterialName")); }
	TObjectPtr<UMaterial>& RemoveSurfaceMaterialField() { return *GetNativePointerField<TObjectPtr<UMaterial>*>(this, ASAAPI_CACHED_FIELD("UEngine.RemoveSurfaceMaterial")); }
	FSoftObjectPath& RemoveSurfaceMaterialNameField() { return *GetNativePointerField<FSoftObjectPath*>(this, ASAAPI_CACHED_FIELD("UEngine.RemoveSurfaceMaterialName")); }
	TObjectPtr<UMaterial>& VertexColorMaterialField() { return *GetNativePointerField<TObjectPtr<UMaterial>*>(this, ASAAPI_CACHED_FIELD("UEngine.VertexColorMaterial")); }
	FString& VertexColorMaterialNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UEngine.VertexColorMaterialName")); }
	TObjectPtr<UMaterial>& VertexColorViewModeMaterial_ColorOnlyField() { return *GetNativePointerField<TObjectPtr<UMaterial>*>(this, ASAAPI_CACHED_FIELD("UEngine.VertexColorViewModeMaterial_ColorOnly")); }
	FString& VertexColorViewModeMaterialName_ColorOnlyField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UEngine.VertexColorViewModeMaterialName_ColorOnly")); }
	TObjectPtr<UMaterial>& VertexColorViewModeMaterial_AlphaAsColorField() { return *GetNativePointerField<TObjectPtr<UMaterial>*>(this, ASAAPI_CACHED_FIELD("UEngine.VertexColorViewModeMaterial_AlphaAsColor")); }
	FString& VertexColorViewModeMaterialName_AlphaAsColorField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UEngine.VertexColorViewModeMaterialName_AlphaAsColor")); }
	TObjectPtr<UMaterial>& VertexColorViewModeMaterial_RedOnlyField() { return *GetNativePointerField<TObjectPtr<UMaterial>*>(this, ASAAPI_CACHED_FIELD("UEngine.VertexColorViewModeMaterial_RedOnly")); }
	FString& VertexColorViewModeMaterialName_RedOnlyField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UEngine.VertexColorViewModeMaterialName_RedOnly")); }
	TObjectPtr<UMaterial>& VertexColorViewModeMaterial_GreenOnlyField() { return *GetNativePointerField<TObjectPtr<UMaterial>*>(this, ASAAPI_CACHED_FIELD("UEngine.VertexColorViewModeMaterial_GreenOnly")); }
	FString& VertexColorViewModeMaterialName_GreenOnlyField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UEngine.VertexColorViewModeMaterialName_GreenOnly")); }
	TObjectPtr<UMaterial>& VertexColorViewModeMaterial_BlueOnlyField() { return *GetNativePointerField<TObjectPtr<UMaterial>*>(this, ASAAPI_CACHED_FIELD("UEngine.VertexColorViewModeMaterial_BlueOnly")); }
	FString& VertexColorViewModeMaterialName_BlueOnlyField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UEngine.VertexColorViewModeMaterialName_BlueOnly")); }
	FSoftObjectPath& DebugEditorMaterialNameField() { return *GetNativePointerField<FSoftObjectPath*>(this, ASAAPI_CACHED_FIELD("UEngine.DebugEditorMaterialName")); }
	TObjectPtr<UMaterial>& ConstraintLimitMaterialField() { return *GetNativePointerField<TObjectPtr<UMaterial>*>(this, ASAAPI_CACHED_FIELD("UEngine.ConstraintLimitMaterial")); }
	TObjectPtr<UMaterialInstanceDynamic>& ConstraintLimitMaterialXField() { return *GetNativePointerField<TObjectPtr<UMaterialInstanceDynamic>*>(this, ASAAPI_CACHED_FIELD("UEngine.ConstraintLimitMaterialX")); }
	TObjectPtr<UMaterialInstanceDynamic>& ConstraintLimitMaterialXAxisField() { return *GetNativePointerField<TObjectPtr<UMaterialInstanceDynamic>*>(this, ASAAPI_CACHED_FIELD("UEngine.ConstraintLimitMaterialXAxis")); }
	TObjectPtr<UMaterialInstanceDynamic>& ConstraintLimitMaterialYField() { return *GetNativePointerField<TObjectPtr<UMaterialInstanceDynamic>*>(this, ASAAPI_CACHED_FIELD("UEngine.ConstraintLimitMaterialY")); }
	TObjectPtr<UMaterialInstanceDynamic>& ConstraintLimitMaterialYAxisField() { return *GetNativePointerField<TObjectPtr<UMaterialInstanceDynamic>*>(this, ASAAPI_CACHED_FIELD("UEngine.ConstraintLimitMaterialYAxis")); }
	TObjectPtr<UMaterialInstanceDynamic>& ConstraintLimitMaterialZField() { return *GetNativePointerField<TObjectPtr<UMaterialInstanceDynamic>*>(this, ASAAPI_CACHED_FIELD("UEngine.ConstraintLimitMaterialZ")); }
	TObjectPtr<UMaterialInstanceDynamic>& ConstraintLimitMaterialZAxisField() { return *GetNativePointerField<TObjectPtr<UMaterialInstanceDynamic>*>(this, ASAAPI_CACHED_FIELD("UEngine.ConstraintLimitMaterialZAxis")); }
	TObjectPtr<UMaterialInstanceDynamic>& ConstraintLimitMaterialPrismaticField() { return *GetNativePointerField<TObjectPtr<UMaterialInstanceDynamic>*>(this, ASAAPI_CACHED_FIELD("UEngine.ConstraintLimitMaterialPrismatic")); }
	TObjectPtr<UMaterial>& InvalidLightmapSettingsMaterialField() { return *GetNativePointerField<TObjectPtr<UMaterial>*>(this, ASAAPI_CACHED_FIELD("UEngine.InvalidLightmapSettingsMaterial")); }
	FSoftObjectPath& InvalidLightmapSettingsMaterialNameField() { return *GetNativePointerField<FSoftObjectPath*>(this, ASAAPI_CACHED_FIELD("UEngine.InvalidLightmapSettingsMaterialName")); }
	TObjectPtr<UMaterial>& PreviewShadowsIndicatorMaterialField() { return *GetNativePointerField<TObjectPtr<UMaterial>*>(this, ASAAPI_CACHED_FIELD("UEngine.PreviewShadowsIndicatorMaterial")); }
	FSoftObjectPath& PreviewShadowsIndicatorMaterialNameField() { return *GetNativePointerField<FSoftObjectPath*>(this, ASAAPI_CACHED_FIELD("UEngine.PreviewShadowsIndicatorMaterialName")); }
	TObjectPtr<UMaterial>& ArrowMaterialField() { return *GetNativePointerField<TObjectPtr<UMaterial>*>(this, ASAAPI_CACHED_FIELD("UEngine.ArrowMaterial")); }
	TObjectPtr<UMaterialInstanceDynamic>& ArrowMaterialYellowField() { return *GetNativePointerField<TObjectPtr<UMaterialInstanceDynamic>*>(this, ASAAPI_CACHED_FIELD("UEngine.ArrowMaterialYellow")); }
	FSoftObjectPath& ArrowMaterialNameField() { return *GetNativePointerField<FSoftObjectPath*>(this, ASAAPI_CACHED_FIELD("UEngine.ArrowMaterialName")); }
	FLinearColor& LightingOnlyBrightnessField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UEngine.LightingOnlyBrightness")); }
	TArray<FLinearColor, TSizedDefaultAllocator<32> >& ShaderComplexityColorsField() { return *GetNativePointerField<TArray<FLinearColor, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UEngine.ShaderComplexityColors")); }
	TArray<FLinearColor, TSizedDefaultAllocator<32> >& QuadComplexityColorsField() { return *GetNativePointerField<TArray<FLinearColor, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UEngine.QuadComplexityColors")); }
	TArray<FLinearColor, TSizedDefaultAllocator<32> >& LightComplexityColorsField() { return *GetNativePointerField<TArray<FLinearColor, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UEngine.LightComplexityColors")); }
	TArray<FLinearColor, TSizedDefaultAllocator<32> >& StationaryLightOverlapColorsField() { return *GetNativePointerField<TArray<FLinearColor, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UEngine.StationaryLightOverlapColors")); }
	TArray<FLinearColor, TSizedDefaultAllocator<32> >& LODColorationColorsField() { return *GetNativePointerField<TArray<FLinearColor, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UEngine.LODColorationColors")); }
	TArray<FLinearColor, TSizedDefaultAllocator<32> >& HLODColorationColorsField() { return *GetNativePointerField<TArray<FLinearColor, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UEngine.HLODColorationColors")); }
	TArray<FLinearColor, TSizedDefaultAllocator<32> >& StreamingAccuracyColorsField() { return *GetNativePointerField<TArray<FLinearColor, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UEngine.StreamingAccuracyColors")); }
	FLinearColor& GPUSkinCacheVisualizationExcludedColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UEngine.GPUSkinCacheVisualizationExcludedColor")); }
	FLinearColor& GPUSkinCacheVisualizationIncludedColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UEngine.GPUSkinCacheVisualizationIncludedColor")); }
	FLinearColor& GPUSkinCacheVisualizationRecomputeTangentsColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UEngine.GPUSkinCacheVisualizationRecomputeTangentsColor")); }
	float& GPUSkinCacheVisualizationLowMemoryThresholdInMBField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UEngine.GPUSkinCacheVisualizationLowMemoryThresholdInMB")); }
	float& GPUSkinCacheVisualizationHighMemoryThresholdInMBField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UEngine.GPUSkinCacheVisualizationHighMemoryThresholdInMB")); }
	FLinearColor& GPUSkinCacheVisualizationLowMemoryColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UEngine.GPUSkinCacheVisualizationLowMemoryColor")); }
	FLinearColor& GPUSkinCacheVisualizationMidMemoryColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UEngine.GPUSkinCacheVisualizationMidMemoryColor")); }
	FLinearColor& GPUSkinCacheVisualizationHighMemoryColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UEngine.GPUSkinCacheVisualizationHighMemoryColor")); }
	TArray<FLinearColor, TSizedDefaultAllocator<32> >& GPUSkinCacheVisualizationRayTracingLODOffsetColorsField() { return *GetNativePointerField<TArray<FLinearColor, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UEngine.GPUSkinCacheVisualizationRayTracingLODOffsetColors")); }
	float& MaxPixelShaderAdditiveComplexityCountField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UEngine.MaxPixelShaderAdditiveComplexityCount")); }
	float& MaxES3PixelShaderAdditiveComplexityCountField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UEngine.MaxES3PixelShaderAdditiveComplexityCount")); }
	float& MinLightMapDensityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UEngine.MinLightMapDensity")); }
	float& IdealLightMapDensityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UEngine.IdealLightMapDensity")); }
	float& MaxLightMapDensityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UEngine.MaxLightMapDensity")); }
	float& RenderLightMapDensityGrayscaleScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UEngine.RenderLightMapDensityGrayscaleScale")); }
	float& RenderLightMapDensityColorScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UEngine.RenderLightMapDensityColorScale")); }
	FLinearColor& LightMapDensityVertexMappedColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UEngine.LightMapDensityVertexMappedColor")); }
	FLinearColor& LightMapDensitySelectedColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UEngine.LightMapDensitySelectedColor")); }
	TArray<FStatColorMapping, TSizedDefaultAllocator<32> >& StatColorMappingsField() { return *GetNativePointerField<TArray<FStatColorMapping, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UEngine.StatColorMappings")); }
	TObjectPtr<UPhysicalMaterial>& DefaultPhysMaterialField() { return *GetNativePointerField<TObjectPtr<UPhysicalMaterial>*>(this, ASAAPI_CACHED_FIELD("UEngine.DefaultPhysMaterial")); }
	FSoftObjectPath& DefaultPhysMaterialNameField() { return *GetNativePointerField<FSoftObjectPath*>(this, ASAAPI_CACHED_FIELD("UEngine.DefaultPhysMaterialName")); }
	TObjectPtr<UPhysicalMaterial>& DefaultDestructiblePhysMaterialField() { return *GetNativePointerField<TObjectPtr<UPhysicalMaterial>*>(this, ASAAPI_CACHED_FIELD("UEngine.DefaultDestructiblePhysMaterial")); }
	FSoftObjectPath& DefaultDestructiblePhysMaterialNameField() { return *GetNativePointerField<FSoftObjectPath*>(this, ASAAPI_CACHED_FIELD("UEngine.DefaultDestructiblePhysMaterialName")); }
	TArray<FGameNameRedirect, TSizedDefaultAllocator<32> >& ActiveGameNameRedirectsField() { return *GetNativePointerField<TArray<FGameNameRedirect, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UEngine.ActiveGameNameRedirects")); }
	TArray<FClassRedirect, TSizedDefaultAllocator<32> >& ActiveClassRedirectsField() { return *GetNativePointerField<TArray<FClassRedirect, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UEngine.ActiveClassRedirects")); }
	TArray<FPluginRedirect, TSizedDefaultAllocator<32> >& ActivePluginRedirectsField() { return *GetNativePointerField<TArray<FPluginRedirect, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UEngine.ActivePluginRedirects")); }
	TArray<FStructRedirect, TSizedDefaultAllocator<32> >& ActiveStructRedirectsField() { return *GetNativePointerField<TArray<FStructRedirect, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UEngine.ActiveStructRedirects")); }
	TObjectPtr<UTexture2D>& PreIntegratedSkinBRDFTextureField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("UEngine.PreIntegratedSkinBRDFTexture")); }
	FSoftObjectPath& PreIntegratedSkinBRDFTextureNameField() { return *GetNativePointerField<FSoftObjectPath*>(this, ASAAPI_CACHED_FIELD("UEngine.PreIntegratedSkinBRDFTextureName")); }
	TObjectPtr<UTexture2D>& BlueNoiseScalarTextureField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("UEngine.BlueNoiseScalarTexture")); }
	TObjectPtr<UTexture2D>& BlueNoiseVec2TextureField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("UEngine.BlueNoiseVec2Texture")); }
	FSoftObjectPath& BlueNoiseScalarTextureNameField() { return *GetNativePointerField<FSoftObjectPath*>(this, ASAAPI_CACHED_FIELD("UEngine.BlueNoiseScalarTextureName")); }
	FSoftObjectPath& BlueNoiseVec2TextureNameField() { return *GetNativePointerField<FSoftObjectPath*>(this, ASAAPI_CACHED_FIELD("UEngine.BlueNoiseVec2TextureName")); }
	TObjectPtr<UTexture2D>& MiniFontTextureField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("UEngine.MiniFontTexture")); }
	FSoftObjectPath& MiniFontTextureNameField() { return *GetNativePointerField<FSoftObjectPath*>(this, ASAAPI_CACHED_FIELD("UEngine.MiniFontTextureName")); }
	TObjectPtr<UTexture>& WeightMapPlaceholderTextureField() { return *GetNativePointerField<TObjectPtr<UTexture>*>(this, ASAAPI_CACHED_FIELD("UEngine.WeightMapPlaceholderTexture")); }
	FSoftObjectPath& WeightMapPlaceholderTextureNameField() { return *GetNativePointerField<FSoftObjectPath*>(this, ASAAPI_CACHED_FIELD("UEngine.WeightMapPlaceholderTextureName")); }
	TObjectPtr<UTexture2D>& LightMapDensityTextureField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("UEngine.LightMapDensityTexture")); }
	FSoftObjectPath& LightMapDensityTextureNameField() { return *GetNativePointerField<FSoftObjectPath*>(this, ASAAPI_CACHED_FIELD("UEngine.LightMapDensityTextureName")); }
	IEngineLoop*& EngineLoopField() { return *GetNativePointerField<IEngineLoop**>(this, ASAAPI_CACHED_FIELD("UEngine.EngineLoop")); }
	//TObjectPtr<UGameViewportClient>& GameViewportField() { return *GetNativePointerField<TObjectPtr<UGameViewportClient>*>(this, "UEngine.GameViewport"); }
	TArray<FString, TSizedDefaultAllocator<32> >& DeferredCommandsField() { return *GetNativePointerField<TArray<FString, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UEngine.DeferredCommands")); }
	float& NearClipPlaneField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UEngine.NearClipPlane")); }
	int& MaximumLoopIterationCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UEngine.MaximumLoopIterationCount")); }
	float& FixedFrameRateField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UEngine.FixedFrameRate")); }
	//FFloatRange& SmoothedFrameRateRangeField() { return *GetNativePointerField<FFloatRange*>(this, "UEngine.SmoothedFrameRateRange"); }
	//TObjectPtr<UEngineCustomTimeStep>& CustomTimeStepField() { return *GetNativePointerField<TObjectPtr<UEngineCustomTimeStep>*>(this, "UEngine.CustomTimeStep"); }
	//TMulticastDelegate<void __cdecl(void), FDefaultDelegateUserPolicy>& CustomTimeStepChangedEventField() { return *GetNativePointerField<TMulticastDelegate<void __cdecl(void), FDefaultDelegateUserPolicy>*>(this, "UEngine.CustomTimeStepChangedEvent"); }
	FSoftClassPath& CustomTimeStepClassNameField() { return *GetNativePointerField<FSoftClassPath*>(this, ASAAPI_CACHED_FIELD("UEngine.CustomTimeStepClassName")); }
	//TObjectPtr<UTimecodeProvider>& TimecodeProviderField() { return *GetNativePointerField<TObjectPtr<UTimecodeProvider>*>(this, "UEngine.TimecodeProvider"); }
	//TMulticastDelegate<void __cdecl(void), FDefaultDelegateUserPolicy>& TimecodeProviderChangedEventField() { return *GetNativePointerField<TMulticastDelegate<void __cdecl(void), FDefaultDelegateUserPolicy>*>(this, "UEngine.TimecodeProviderChangedEvent"); }
	FSoftClassPath& TimecodeProviderClassNameField() { return *GetNativePointerField<FSoftClassPath*>(this, ASAAPI_CACHED_FIELD("UEngine.TimecodeProviderClassName")); }
	//FFrameRate& GenerateDefaultTimecodeFrameRateField() { return *GetNativePointerField<FFrameRate*>(this, "UEngine.GenerateDefaultTimecodeFrameRate"); }
	float& GenerateDefaultTimecodeFrameDelayField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UEngine.GenerateDefaultTimecodeFrameDelay")); }
	int& NumPawnsAllowedToBeSpawnedInAFrameField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UEngine.NumPawnsAllowedToBeSpawnedInAFrame")); }
	FColor& C_WorldBoxField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("UEngine.C_WorldBox")); }
	FColor& C_BrushWireField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("UEngine.C_BrushWire")); }
	FColor& C_AddWireField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("UEngine.C_AddWire")); }
	FColor& C_SubtractWireField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("UEngine.C_SubtractWire")); }
	FColor& C_SemiSolidWireField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("UEngine.C_SemiSolidWire")); }
	FColor& C_NonSolidWireField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("UEngine.C_NonSolidWire")); }
	FColor& C_WireBackgroundField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("UEngine.C_WireBackground")); }
	FColor& C_ScaleBoxHiField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("UEngine.C_ScaleBoxHi")); }
	FColor& C_VolumeCollisionField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("UEngine.C_VolumeCollision")); }
	FColor& C_BSPCollisionField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("UEngine.C_BSPCollision")); }
	FColor& C_OrthoBackgroundField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("UEngine.C_OrthoBackground")); }
	FColor& C_VolumeField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("UEngine.C_Volume")); }
	FColor& C_BrushShapeField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("UEngine.C_BrushShape")); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// float& StreamingDistanceFactorField();
	//FDirectoryPath& GameScreenshotSaveDirectoryField() { return *GetNativePointerField<FDirectoryPath*>(this, "UEngine.GameScreenshotSaveDirectory"); }
	bool& UseSkeletalMeshMinLODPerQualityLevelsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UEngine.UseSkeletalMeshMinLODPerQualityLevels")); }
	FString& TransitionDescriptionField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UEngine.TransitionDescription")); }
	FString& TransitionGameModeField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UEngine.TransitionGameMode")); }
	float& CameraRotationThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UEngine.CameraRotationThreshold")); }
	float& CameraTranslationThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UEngine.CameraTranslationThreshold")); }
	float& PrimitiveProbablyVisibleTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UEngine.PrimitiveProbablyVisibleTime")); }
	float& MaxOcclusionPixelsFractionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UEngine.MaxOcclusionPixelsFraction")); }
	int& MaxParticleResizeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UEngine.MaxParticleResize")); }
	int& MaxParticleResizeWarnField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UEngine.MaxParticleResizeWarn")); }
	TArray<FDropNoteInfo, TSizedDefaultAllocator<32> >& PendingDroppedNotesField() { return *GetNativePointerField<TArray<FDropNoteInfo, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UEngine.PendingDroppedNotes")); }
	float& NetClientTicksPerSecondField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UEngine.NetClientTicksPerSecond")); }
	float& DisplayGammaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UEngine.DisplayGamma")); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// float& MinDesiredFrameRateField();
	FLinearColor& DefaultSelectedMaterialColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UEngine.DefaultSelectedMaterialColor")); }
	FLinearColor& SelectedMaterialColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UEngine.SelectedMaterialColor")); }
	FLinearColor& SelectionOutlineColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UEngine.SelectionOutlineColor")); }
	FLinearColor& SubduedSelectionOutlineColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UEngine.SubduedSelectionOutlineColor")); }
	FLinearColor& SelectedMaterialColorOverrideField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UEngine.SelectedMaterialColorOverride")); }
	unsigned int& bEnableVisualLogRecordingOnStartField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UEngine.bEnableVisualLogRecordingOnStart")); }
	int& ScreenSaverInhibitorSemaphoreField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UEngine.ScreenSaverInhibitorSemaphore")); }
	FString& ParticleEventManagerClassPathField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UEngine.ParticleEventManagerClassPath")); }
	float& SelectionHighlightIntensityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UEngine.SelectionHighlightIntensity")); }
	float& BSPSelectionHighlightIntensityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UEngine.BSPSelectionHighlightIntensity")); }
	float& SelectionHighlightIntensityBillboardsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UEngine.SelectionHighlightIntensityBillboards")); }
	//UEngine::FOnTravelFailure& TravelFailureEventField() { return *GetNativePointerField<UEngine::FOnTravelFailure*>(this, "UEngine.TravelFailureEvent"); }
	//UEngine::FOnNetworkFailure& NetworkFailureEventField() { return *GetNativePointerField<UEngine::FOnNetworkFailure*>(this, "UEngine.NetworkFailureEvent"); }
	//UEngine::FOnNetworkLagStateChanged& NetworkLagStateChangedEventField() { return *GetNativePointerField<UEngine::FOnNetworkLagStateChanged*>(this, "UEngine.NetworkLagStateChangedEvent"); }
	//UEngine::FOnNetworkDDoSEscalation& NetworkDDoSEscalationEventField() { return *GetNativePointerField<UEngine::FOnNetworkDDoSEscalation*>(this, "UEngine.NetworkDDoSEscalationEvent"); }
	unsigned __int64& LastGCFrameField() { return *GetNativePointerField<unsigned __int64*>(this, ASAAPI_CACHED_FIELD("UEngine.LastGCFrame")); }
	float& TimeSinceLastPendingKillPurgeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UEngine.TimeSinceLastPendingKillPurge")); }
	bool& bShouldDelayGarbageCollectField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UEngine.bShouldDelayGarbageCollect")); }
	//FAudioDeviceManager*& AudioDeviceManagerField() { return *GetNativePointerField<FAudioDeviceManager**>(this, "UEngine.AudioDeviceManager"); }
	//FAudioDeviceHandle& MainAudioDeviceHandleField() { return *GetNativePointerField<FAudioDeviceHandle*>(this, "UEngine.MainAudioDeviceHandle"); }
	TArray<FScreenMessageString, TSizedDefaultAllocator<32> >& PriorityScreenMessagesField() { return *GetNativePointerField<TArray<FScreenMessageString, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UEngine.PriorityScreenMessages")); }
	TMap<int, FScreenMessageString, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<int, FScreenMessageString, 0> >& ScreenMessagesField() { return *GetNativePointerField<TMap<int, FScreenMessageString, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<int, FScreenMessageString, 0> >*>(this, ASAAPI_CACHED_FIELD("UEngine.ScreenMessages")); }
	TSharedPtr<IStereoRendering>& StereoRenderingDeviceField() { return *GetNativePointerField<TSharedPtr<IStereoRendering>*>(this, ASAAPI_CACHED_FIELD("UEngine.StereoRenderingDevice")); }
	//TSharedPtr<IXRTrackingSystem, 1>& XRSystemField() { return *GetNativePointerField<TSharedPtr<IXRTrackingSystem, 1>*>(this, "UEngine.XRSystem"); }
	//TSharedPtr<FSceneViewExtensions, 1>& ViewExtensionsField() { return *GetNativePointerField<TSharedPtr<FSceneViewExtensions, 1>*>(this, "UEngine.ViewExtensions"); }
	//TSharedPtr<IEyeTracker, 1>& EyeTrackingDeviceField() { return *GetNativePointerField<TSharedPtr<IEyeTracker, 1>*>(this, "UEngine.EyeTrackingDevice"); }
	//TMulticastDelegate<void __cdecl(enum EFrameHitchType, float), FDefaultDelegateUserPolicy>& OnHitchDetectedDelegateField() { return *GetNativePointerField<TMulticastDelegate<void __cdecl(enum EFrameHitchType, float), FDefaultDelegateUserPolicy>*>(this, "UEngine.OnHitchDetectedDelegate"); }
	//TSharedPtr<IMessageRpcClient, 1>& PortalRpcClientField() { return *GetNativePointerField<TSharedPtr<IMessageRpcClient, 1>*>(this, "UEngine.PortalRpcClient"); }
	//TSharedPtr<IPortalRpcLocator, 1>& PortalRpcLocatorField() { return *GetNativePointerField<TSharedPtr<IPortalRpcLocator, 1>*>(this, "UEngine.PortalRpcLocator"); }
	//TSharedPtr<FTypeContainer, 1>& ServiceDependenciesField() { return *GetNativePointerField<TSharedPtr<FTypeContainer, 1>*>(this, "UEngine.ServiceDependencies"); }
	//TSharedPtr<IPortalServiceLocator, 1>& ServiceLocatorField() { return *GetNativePointerField<TSharedPtr<IPortalServiceLocator, 1>*>(this, "UEngine.ServiceLocator"); }
	//TSharedPtr<FPerformanceTrackingChart, 1>& ActivePerformanceChartField() { return *GetNativePointerField<TSharedPtr<FPerformanceTrackingChart, 1>*>(this, "UEngine.ActivePerformanceChart"); }
	//TArray<TSharedPtr<IPerformanceDataConsumer, 1>, TSizedDefaultAllocator<32> >& ActivePerformanceDataConsumersField() { return *GetNativePointerField<TArray<TSharedPtr<IPerformanceDataConsumer, 1>, TSizedDefaultAllocator<32> >*>(this, "UEngine.ActivePerformanceDataConsumers"); }
	float& RunningAverageDeltaTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UEngine.RunningAverageDeltaTime")); }
	//UEngine::FWorldAddedEvent& WorldAddedEventField() { return *GetNativePointerField<UEngine::FWorldAddedEvent*>(this, "UEngine.WorldAddedEvent"); }
	//UEngine::FWorldDestroyedEvent& WorldDestroyedEventField() { return *GetNativePointerField<UEngine::FWorldDestroyedEvent*>(this, "UEngine.WorldDestroyedEvent"); }
	FRunnableThread*& ScreenSaverInhibitorField() { return *GetNativePointerField<FRunnableThread**>(this, ASAAPI_CACHED_FIELD("UEngine.ScreenSaverInhibitor")); }
	FScreenSaverInhibitor*& ScreenSaverInhibitorRunnableField() { return *GetNativePointerField<FScreenSaverInhibitor**>(this, ASAAPI_CACHED_FIELD("UEngine.ScreenSaverInhibitorRunnable")); }
	unsigned int& GlobalNetTravelCountField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UEngine.GlobalNetTravelCount")); }
	TArray<FNetDriverDefinition, TSizedDefaultAllocator<32> >& NetDriverDefinitionsField() { return *GetNativePointerField<TArray<FNetDriverDefinition, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UEngine.NetDriverDefinitions")); }
	//TArray<FIrisNetDriverConfig, TSizedDefaultAllocator<32> >& IrisNetDriverConfigsField() { return *GetNativePointerField<TArray<FIrisNetDriverConfig, TSizedDefaultAllocator<32> >*>(this, "UEngine.IrisNetDriverConfigs"); }
	TArray<FString, TSizedDefaultAllocator<32> >& ServerActorsField() { return *GetNativePointerField<TArray<FString, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UEngine.ServerActors")); }
	TArray<FString, TSizedDefaultAllocator<32> >& RuntimeServerActorsField() { return *GetNativePointerField<TArray<FString, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UEngine.RuntimeServerActors")); }
	float& NetErrorLogIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UEngine.NetErrorLogInterval")); }
	//TIndirectArray<FWorldContext, TSizedDefaultAllocator<32> >& WorldListField() { return *GetNativePointerField<TIndirectArray<FWorldContext, TSizedDefaultAllocator<32> >*>(this, "UEngine.WorldList"); }
	int& NextWorldContextHandleField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UEngine.NextWorldContextHandle")); }
	//FObjectSubsystemCollection<UEngineSubsystem>& EngineSubsystemCollectionField() { return *GetNativePointerField<FObjectSubsystemCollection<UEngineSubsystem>*>(this, "UEngine.EngineSubsystemCollection"); }
	//TArray<UEngine::FEngineStatFuncs, TSizedDefaultAllocator<32> >& EngineStatsField() { return *GetNativePointerField<TArray<UEngine::FEngineStatFuncs, TSizedDefaultAllocator<32> >*>(this, "UEngine.EngineStats"); }
	//TPimplPtr<UEngine::FErrorsAndWarningsCollector, 0>& ErrorsAndWarningsCollectorField() { return *GetNativePointerField<TPimplPtr<UEngine::FErrorsAndWarningsCollector, 0>*>(this, "UEngine.ErrorsAndWarningsCollector"); }
	FDelegateHandle& HandleScreenshotCapturedDelegateHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("UEngine.HandleScreenshotCapturedDelegateHandle")); }
	FString& LastModDownloadTextField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UEngine.LastModDownloadText")); }
	float& NetworkStressTestClientMode_MinFPSField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UEngine.NetworkStressTestClientMode_MinFPS")); }
	float& NetworkStressTestClientMode_MaxFPSField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UEngine.NetworkStressTestClientMode_MaxFPS")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bRenderLightMapDensityGrayscale() { return { this, ASAAPI_CACHED_BITFIELD("UEngine.bRenderLightMapDensityGrayscale") }; }
	BitFieldValue<bool, unsigned __int32> bSubtitlesEnabled() { return { this, ASAAPI_CACHED_BITFIELD("UEngine.bSubtitlesEnabled") }; }
	BitFieldValue<bool, unsigned __int32> bSubtitlesForcedOff() { return { this, ASAAPI_CACHED_BITFIELD("UEngine.bSubtitlesForcedOff") }; }
	BitFieldValue<bool, unsigned __int32> bCanBlueprintsTickByDefault() { return { this, ASAAPI_CACHED_BITFIELD("UEngine.bCanBlueprintsTickByDefault") }; }
	BitFieldValue<bool, unsigned __int32> bOptimizeAnimBlueprintMemberVariableAccess() { return { this, ASAAPI_CACHED_BITFIELD("UEngine.bOptimizeAnimBlueprintMemberVariableAccess") }; }
	BitFieldValue<bool, unsigned __int32> bAllowMultiThreadedAnimationUpdate() { return { this, ASAAPI_CACHED_BITFIELD("UEngine.bAllowMultiThreadedAnimationUpdate") }; }
	BitFieldValue<bool, unsigned __int32> bEnableEditorPSysRealtimeLOD() { return { this, ASAAPI_CACHED_BITFIELD("UEngine.bEnableEditorPSysRealtimeLOD") }; }
	BitFieldValue<bool, unsigned __int32> bForceDisableFrameRateSmoothing() { return { this, ASAAPI_CACHED_BITFIELD("UEngine.bForceDisableFrameRateSmoothing") }; }
	BitFieldValue<bool, unsigned __int32> bSmoothFrameRate() { return { this, ASAAPI_CACHED_BITFIELD("UEngine.bSmoothFrameRate") }; }
	BitFieldValue<bool, unsigned __int32> bUseFixedFrameRate() { return { this, ASAAPI_CACHED_BITFIELD("UEngine.bUseFixedFrameRate") }; }
	BitFieldValue<bool, unsigned __int32> bCheckForMultiplePawnsSpawnedInAFrame() { return { this, ASAAPI_CACHED_BITFIELD("UEngine.bCheckForMultiplePawnsSpawnedInAFrame") }; }
	BitFieldValue<bool, unsigned __int32> bShouldGenerateLowQualityLightmaps_DEPRECATED() { return { this, ASAAPI_CACHED_BITFIELD("UEngine.bShouldGenerateLowQualityLightmaps_DEPRECATED") }; }
	BitFieldValue<bool, unsigned __int32> bAllowMatureLanguage() { return { this, ASAAPI_CACHED_BITFIELD("UEngine.bAllowMatureLanguage") }; }
	BitFieldValue<bool, unsigned __int32> bPauseOnLossOfFocus() { return { this, ASAAPI_CACHED_BITFIELD("UEngine.bPauseOnLossOfFocus") }; }
	BitFieldValue<bool, unsigned __int32> bEnableOnScreenDebugMessages() { return { this, ASAAPI_CACHED_BITFIELD("UEngine.bEnableOnScreenDebugMessages") }; }
	BitFieldValue<bool, unsigned __int32> bEnableOnScreenDebugMessagesDisplay() { return { this, ASAAPI_CACHED_BITFIELD("UEngine.bEnableOnScreenDebugMessagesDisplay") }; }
	BitFieldValue<bool, unsigned __int32> bSuppressMapWarnings() { return { this, ASAAPI_CACHED_BITFIELD("UEngine.bSuppressMapWarnings") }; }
	BitFieldValue<bool, unsigned __int32> bDisableAILogging() { return { this, ASAAPI_CACHED_BITFIELD("UEngine.bDisableAILogging") }; }
	BitFieldValue<bool, unsigned __int32> bLockReadOnlyLevels() { return { this, ASAAPI_CACHED_BITFIELD("UEngine.bLockReadOnlyLevels") }; }
	BitFieldValue<bool, unsigned __int32> bStartedLoadMapMovie() { return { this, ASAAPI_CACHED_BITFIELD("UEngine.bStartedLoadMapMovie") }; }

	// Functions

	void ForceGarbageCollection(bool bForcePurge) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UEngine.ForceGarbageCollection(bool)"), bForcePurge); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UEngine"); }
	//UThreadNodeSubsystem* GetEngineSubsystem<class UThreadNodeSubsystem>() { return NativeCall<UThreadNodeSubsystem*>(this, "UEngine.GetEngineSubsystem<class UThreadNodeSubsystem>()"); }
	FString* GetLastModDownloadText(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UEngine.GetLastModDownloadText()"), result); }
	bool IsInitialized() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UEngine.IsInitialized()")); }
	UWorld* GetWorldFromContextObject(const UObject* Object, bool bChecked) { return NativeCall<UWorld*, const UObject*, bool>(this, ASAAPI_CACHED_FUNCTION("UEngine.GetWorldFromContextObject(UObject*,EGetWorldErrorMode)"), Object, bChecked); }
	void BroadcastTravelFailure(UWorld* InWorld, ETravelFailure::Type FailureType, const FString* ErrorString) { NativeCall<void, UWorld*, ETravelFailure::Type, const FString*>(this, ASAAPI_CACHED_FUNCTION("UEngine.BroadcastTravelFailure(UWorld*,ETravelFailure::Type,FString&)"), InWorld, FailureType, ErrorString); }
	//USteelShieldSubsystem* GetEngineSubsystem<class USteelShieldSubsystem>() { return NativeCall<USteelShieldSubsystem*>(this, "UEngine.GetEngineSubsystem<class USteelShieldSubsystem>()"); }
	void Serialize(FStructuredArchiveRecord Record) { NativeCall<void, FStructuredArchiveRecord>(this, ASAAPI_CACHED_FUNCTION("UEngine.Serialize(FStructuredArchiveRecord)"), Record); }
	void LoadMapRedrawViewports() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UEngine.LoadMapRedrawViewports()")); }
	void Tick(float DeltaSeconds, bool bIdleMode) { NativeCall<void, float, bool>(this, ASAAPI_CACHED_FUNCTION("UEngine.Tick(float,bool)"), DeltaSeconds, bIdleMode); }
	static void AddPerformanceDataConsumer() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("UEngine.AddPerformanceDataConsumer(TSharedPtr<IPerformanceDataConsumer,1>)")); }
	static void RemovePerformanceDataConsumer() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("UEngine.RemovePerformanceDataConsumer(TSharedPtr<IPerformanceDataConsumer,1>)")); }
	void StartFPSChart(const FString* Label, bool bRecordPerFrameTimes) { NativeCall<void, const FString*, bool>(this, ASAAPI_CACHED_FUNCTION("UEngine.StartFPSChart(FString&,bool)"), Label, bRecordPerFrameTimes); }
	void StopFPSChart(const FString* InMapName) { NativeCall<void, const FString*>(this, ASAAPI_CACHED_FUNCTION("UEngine.StopFPSChart(FString&)"), InMapName); }
	void BroadcastNetworkLagStateChanged(UWorld* World, UNetDriver* NetDriver, ENetworkLagState::Type LagType) { NativeCall<void, UWorld*, UNetDriver*, ENetworkLagState::Type>(this, ASAAPI_CACHED_FUNCTION("UEngine.BroadcastNetworkLagStateChanged(UWorld*,UNetDriver*,ENetworkLagState::Type)"), World, NetDriver, LagType); }
	static void PreGarbageCollect() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("UEngine.PreGarbageCollect()")); }
	float GetTimeBetweenGarbageCollectionPasses() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UEngine.GetTimeBetweenGarbageCollectionPasses()")); }
	float GetTimeBetweenGarbageCollectionPasses(bool bHasPlayersConnected) { return NativeCall<float, bool>(this, ASAAPI_CACHED_FUNCTION("UEngine.GetTimeBetweenGarbageCollectionPasses(bool)"), bHasPlayersConnected); }
	void ConditionalCollectGarbage() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UEngine.ConditionalCollectGarbage()")); }
	void PerformGarbageCollectionAndCleanupActors() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UEngine.PerformGarbageCollectionAndCleanupActors(bool)")); }
	void Init(IEngineLoop* InEngineLoop) { NativeCall<void, IEngineLoop*>(this, ASAAPI_CACHED_FUNCTION("UEngine.Init(IEngineLoop*)"), InEngineLoop); }
	void OnExternalUIChange(bool bInIsOpening) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UEngine.OnExternalUIChange(bool)"), bInIsOpening); }
	void ReleaseAudioDeviceManager() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UEngine.ReleaseAudioDeviceManager()")); }
	void PreExit() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UEngine.PreExit()")); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void ShutdownHMD();
	void TickDeferredCommands() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UEngine.TickDeferredCommands()")); }
	long double CorrectNegativeTimeDelta(long double DeltaRealTime) { return NativeCall<long double, long double>(this, ASAAPI_CACHED_FUNCTION("UEngine.CorrectNegativeTimeDelta(double)"), DeltaRealTime); }
	void UpdateTimeAndHandleMaxTickRate() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UEngine.UpdateTimeAndHandleMaxTickRate()")); }
	bool SetCustomTimeStep(struct UEngineCustomTimeStep* InCustomTimeStep) { return NativeCall<bool, UEngineCustomTimeStep*>(this, ASAAPI_CACHED_FUNCTION("UEngine.SetCustomTimeStep(UEngineCustomTimeStep*)"), InCustomTimeStep); }
	bool SetTimecodeProvider(struct UTimecodeProvider* InTimecodeProvider) { return NativeCall<bool, UTimecodeProvider*>(this, ASAAPI_CACHED_FUNCTION("UEngine.SetTimecodeProvider(UTimecodeProvider*)"), InTimecodeProvider); }
	void UpdateTimecode() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UEngine.UpdateTimecode()")); }
	void ParseCommandline() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UEngine.ParseCommandline()")); }
	void InitializeObjectReferences() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UEngine.InitializeObjectReferences()")); }
	void InitializePortalServices() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UEngine.InitializePortalServices()")); }
	void FinishDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UEngine.FinishDestroy()")); }
	void Serialize(FArchive* Ar) { NativeCall<void, FArchive*>(this, ASAAPI_CACHED_FUNCTION("UEngine.Serialize(FStructuredArchiveRecord)"), Ar); }
	static void AddReferencedObjects(UObject* InThis, FReferenceCollector* Collector) { NativeCall<void, UObject*, FReferenceCollector*>(nullptr, ASAAPI_CACHED_FUNCTION("UEngine.AddReferencedObjects(UObject*,FReferenceCollector&)"), InThis, Collector); }
	struct FAudioDeviceHandle* GetMainAudioDevice(FAudioDeviceHandle* result) { return NativeCall<FAudioDeviceHandle*, FAudioDeviceHandle*>(this, ASAAPI_CACHED_FUNCTION("UEngine.GetMainAudioDevice()"), result); }
	void InitializeAudioDeviceManager() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UEngine.InitializeAudioDeviceManager()")); }
	bool UseSound() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UEngine.UseSound()")); }
	bool InitializeHMDDevice() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UEngine.InitializeHMDDevice()")); }
	bool InitializeEyeTrackingDevice() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UEngine.InitializeEyeTrackingDevice()")); }
	void RecordHMDAnalytics() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UEngine.RecordHMDAnalytics()")); }
	// 	bool IsSplitScreen(UWorld* InWorld) { return NativeCall<bool, UWorld*>(this, "UEngine.IsSplitScreen(UWorld*)", InWorld); }
	// FUNCTION MISSING: UEngine.IsSplitScreen(UWorld*)
	bool HasMultipleLocalPlayers(UWorld* InWorld) { return NativeCall<bool, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UEngine.HasMultipleLocalPlayers(UWorld*)"), InWorld); }
	ULocalPlayer* GetLocalPlayerFromControllerId(const struct UGameViewportClient* InViewport, const int ControllerId) { return NativeCall<ULocalPlayer*, const UGameViewportClient*, const int>(this, ASAAPI_CACHED_FUNCTION("UEngine.GetLocalPlayerFromControllerId(UGameViewportClient*,int)"), InViewport, ControllerId); }
	ULocalPlayer* GetLocalPlayerFromControllerId(UWorld* InWorld, const int ControllerId) { return NativeCall<ULocalPlayer*, UWorld*, const int>(this, ASAAPI_CACHED_FUNCTION("UEngine.GetLocalPlayerFromControllerId(UWorld*,int)"), InWorld, ControllerId); }
	ULocalPlayer* GetLocalPlayerFromInputDevice(const UGameViewportClient* InViewport, const FInputDeviceId InputDevice) { return NativeCall<ULocalPlayer*, const UGameViewportClient*, const FInputDeviceId>(this, ASAAPI_CACHED_FUNCTION("UEngine.GetLocalPlayerFromInputDevice(UGameViewportClient*,FInputDeviceId)"), InViewport, InputDevice); }
	APlayerController* GetFirstLocalPlayerController(const UWorld* InWorld) { return NativeCall<APlayerController*, const UWorld*>(this, ASAAPI_CACHED_FUNCTION("UEngine.GetFirstLocalPlayerController(UWorld*)"), InWorld); }
	void GetAllLocalPlayerControllers(TArray<APlayerController*, TSizedDefaultAllocator<32> >* PlayerList) { NativeCall<void, TArray<APlayerController*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("UEngine.GetAllLocalPlayerControllers(TArray<APlayerController*,TSizedDefaultAllocator<32>>&)"), PlayerList); }
	bool Exec(UWorld* InWorld, const wchar_t* Cmd, FOutputDevice* Ar) { return NativeCall<bool, UWorld*, const wchar_t*, FOutputDevice*>(this, ASAAPI_CACHED_FUNCTION("UEngine.Exec(UWorld*,wchar_t*,FOutputDevice&)"), InWorld, Cmd, Ar); }
	bool HandleCeCommand(UWorld* InWorld, const wchar_t* Cmd, FOutputDevice* Ar) { return NativeCall<bool, UWorld*, const wchar_t*, FOutputDevice*>(this, ASAAPI_CACHED_FUNCTION("UEngine.HandleCeCommand(UWorld*,wchar_t*,FOutputDevice&)"), InWorld, Cmd, Ar); }
	// 	bool HandleDumpTicksCommand(UWorld* InWorld, const wchar_t* Cmd, FOutputDevice* Ar) { return NativeCall<bool, UWorld*, const wchar_t*, FOutputDevice*>(this, "UEngine.HandleDumpTicksCommand(UWorld*,wchar_t*,FOutputDevice*)", InWorld, Cmd, Ar); }
	// FUNCTION MISSING: UEngine.HandleDumpTicksCommand(UWorld*,wchar_t*,FOutputDevice*)
	// 	bool HandleGammaCommand(const wchar_t* Cmd, FOutputDevice* Ar) { return NativeCall<bool, const wchar_t*, FOutputDevice*>(this, "UEngine.HandleGammaCommand(wchar_t*,FOutputDevice*)", Cmd, Ar); }
	// FUNCTION MISSING: UEngine.HandleGammaCommand(wchar_t*,FOutputDevice*)
	void OnLostFocusPause(bool EnablePause) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UEngine.OnLostFocusPause(bool)"), EnablePause); }
	void InitializeRunningAverageDeltaTime() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UEngine.InitializeRunningAverageDeltaTime()")); }
	void UpdateRunningAverageDeltaTime(float DeltaTime, bool bAllowFrameRateSmoothing) { NativeCall<void, float, bool>(this, ASAAPI_CACHED_FUNCTION("UEngine.UpdateRunningAverageDeltaTime(float,bool)"), DeltaTime, bAllowFrameRateSmoothing); }
	float GetMaxTickRate(float DeltaTime, bool bAllowFrameRateSmoothing) { return NativeCall<float, float, bool>(this, ASAAPI_CACHED_FUNCTION("UEngine.GetMaxTickRate(float,bool)"), DeltaTime, bAllowFrameRateSmoothing); }
	float GetMaxFPS() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UEngine.GetMaxFPS()")); }
	void SetMaxFPS(const float MaxFPS) { NativeCall<void, const float>(this, ASAAPI_CACHED_FUNCTION("UEngine.SetMaxFPS(float)"), MaxFPS); }
	void EnableScreenSaver(bool bEnable) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UEngine.EnableScreenSaver(bool)"), bEnable); }
	//void GetDynamicResolutionCurrentStateInfos(FDynamicResolutionStateInfos* OutInfos) { NativeCall<void, FDynamicResolutionStateInfos*>(this, "UEngine.GetDynamicResolutionCurrentStateInfos(FDynamicResolutionStateInfos*)", OutInfos); }
	void WorldAdded(UWorld* InWorld) { NativeCall<void, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UEngine.WorldAdded(UWorld*)"), InWorld); }
	void WorldDestroyed(UWorld* InWorld) { NativeCall<void, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UEngine.WorldDestroyed(UWorld*)"), InWorld); }
	void BroadcastNetworkFailure(UWorld* World, UNetDriver* NetDriver, ENetworkFailure::Type FailureType, const FString* ErrorString) { NativeCall<void, UWorld*, UNetDriver*, ENetworkFailure::Type, const FString*>(this, ASAAPI_CACHED_FUNCTION("UEngine.BroadcastNetworkFailure(UWorld*,UNetDriver*,ENetworkFailure::Type,FString&)"), World, NetDriver, FailureType, ErrorString); }
	UWorld* GetWorldFromContextObject(const UObject* Object, EGetWorldErrorMode ErrorMode) { return NativeCall<UWorld*, const UObject*, EGetWorldErrorMode>(this, ASAAPI_CACHED_FUNCTION("UEngine.GetWorldFromContextObject(UObject*,EGetWorldErrorMode)"), Object, ErrorMode); }
	const TArray<ULocalPlayer*, TSizedDefaultAllocator<32> >* GetGamePlayers(UWorld* World) { return NativeCall<const TArray<ULocalPlayer*, TSizedDefaultAllocator<32> >*, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UEngine.GetGamePlayers(UWorld*)"), World); }
	const TArray<ULocalPlayer*, TSizedDefaultAllocator<32> >* GetGamePlayers(const UGameViewportClient* Viewport) { return NativeCall<const TArray<ULocalPlayer*, TSizedDefaultAllocator<32> >*, const UGameViewportClient*>(this, ASAAPI_CACHED_FUNCTION("UEngine.GetGamePlayers(UGameViewportClient*)"), Viewport); }
	ULocalPlayer* FindFirstLocalPlayerFromControllerId(int ControllerId) { return NativeCall<ULocalPlayer*, int>(this, ASAAPI_CACHED_FUNCTION("UEngine.FindFirstLocalPlayerFromControllerId(int)"), ControllerId); }
	ULocalPlayer* GetFirstGamePlayer(UWorld* InWorld) { return NativeCall<ULocalPlayer*, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UEngine.GetFirstGamePlayer(UWorld*)"), InWorld); }
	ULocalPlayer* GetFirstGamePlayer(UPendingNetGame* PendingNetGame) { return NativeCall<ULocalPlayer*, UPendingNetGame*>(this, ASAAPI_CACHED_FUNCTION("UEngine.GetFirstGamePlayer(UPendingNetGame*)"), PendingNetGame); }
	void ShutdownWorldNetDriver(UWorld* World) { NativeCall<void, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UEngine.ShutdownWorldNetDriver(UWorld*)"), World); }
	UNetDriver* FindNamedNetDriver(const UWorld* InWorld, FName NetDriverName) { return NativeCall<UNetDriver*, const UWorld*, FName>(this, ASAAPI_CACHED_FUNCTION("UEngine.FindNamedNetDriver(UWorld*,FName)"), InWorld, NetDriverName); }
	bool CreateNamedNetDriver(UWorld* InWorld, FName NetDriverName, FName NetDriverDefinition) { return NativeCall<bool, UWorld*, FName, FName>(this, ASAAPI_CACHED_FUNCTION("UEngine.CreateNamedNetDriver(UWorld*,FName,FName)"), InWorld, NetDriverName, NetDriverDefinition); }
	void DestroyNamedNetDriver(UWorld* InWorld, FName NetDriverName) { NativeCall<void, UWorld*, FName>(this, ASAAPI_CACHED_FUNCTION("UEngine.DestroyNamedNetDriver(UWorld*,FName)"), InWorld, NetDriverName); }
	void DestroyNamedNetDriver(UPendingNetGame* PendingNetGame, FName NetDriverName) { NativeCall<void, UPendingNetGame*, FName>(this, ASAAPI_CACHED_FUNCTION("UEngine.DestroyNamedNetDriver(UPendingNetGame*,FName)"), PendingNetGame, NetDriverName); }
	void HandleTravelFailure(UWorld* InWorld, ETravelFailure::Type FailureType, const FString* ErrorString) { NativeCall<void, UWorld*, ETravelFailure::Type, const FString*>(this, ASAAPI_CACHED_FUNCTION("UEngine.HandleTravelFailure(UWorld*,ETravelFailure::Type,FString&)"), InWorld, FailureType, ErrorString); }
	void HandleNetworkFailure(UWorld* World, UNetDriver* NetDriver, ENetworkFailure::Type FailureType, const FString* ErrorString) { NativeCall<void, UWorld*, UNetDriver*, ENetworkFailure::Type, const FString*>(this, ASAAPI_CACHED_FUNCTION("UEngine.HandleNetworkFailure(UWorld*,UNetDriver*,ENetworkFailure::Type,FString&)"), World, NetDriver, FailureType, ErrorString); }
	void HandleNetworkFailure_NotifyGameInstance(UWorld* World, UNetDriver* NetDriver, ENetworkFailure::Type FailureType) { NativeCall<void, UWorld*, UNetDriver*, ENetworkFailure::Type>(this, ASAAPI_CACHED_FUNCTION("UEngine.HandleNetworkFailure_NotifyGameInstance(UWorld*,UNetDriver*,ENetworkFailure::Type)"), World, NetDriver, FailureType); }
	void HandleTravelFailure_NotifyGameInstance(UWorld* World, ETravelFailure::Type FailureType) { NativeCall<void, UWorld*, ETravelFailure::Type>(this, ASAAPI_CACHED_FUNCTION("UEngine.HandleTravelFailure_NotifyGameInstance(UWorld*,ETravelFailure::Type)"), World, FailureType); }
	void SpawnServerActors(UWorld* World) { NativeCall<void, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UEngine.SpawnServerActors(UWorld*)"), World); }
	bool HandleOpenCommand(const wchar_t* Cmd, FOutputDevice* Ar, UWorld* InWorld) { return NativeCall<bool, const wchar_t*, FOutputDevice*, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UEngine.HandleOpenCommand(wchar_t*,FOutputDevice&,UWorld*)"), Cmd, Ar, InWorld); }
	bool HandleTravelCommand(const wchar_t* Cmd, FOutputDevice* Ar, UWorld* InWorld) { return NativeCall<bool, const wchar_t*, FOutputDevice*, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UEngine.HandleTravelCommand(wchar_t*,FOutputDevice&,UWorld*)"), Cmd, Ar, InWorld); }
	bool HandleStreamMapCommand(const wchar_t* Cmd, FOutputDevice* Ar, UWorld* InWorld) { return NativeCall<bool, const wchar_t*, FOutputDevice*, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UEngine.HandleStreamMapCommand(wchar_t*,FOutputDevice&,UWorld*)"), Cmd, Ar, InWorld); }
	bool HandleServerTravelCommand(const wchar_t* Cmd, FOutputDevice* Ar, UWorld* InWorld) { return NativeCall<bool, const wchar_t*, FOutputDevice*, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UEngine.HandleServerTravelCommand(wchar_t*,FOutputDevice&,UWorld*)"), Cmd, Ar, InWorld); }
	bool HandleDisconnectCommand(const wchar_t* Cmd, FOutputDevice* Ar, UWorld* InWorld) { return NativeCall<bool, const wchar_t*, FOutputDevice*, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UEngine.HandleDisconnectCommand(wchar_t*,FOutputDevice&,UWorld*)"), Cmd, Ar, InWorld); }
	void HandleDisconnect(UWorld* InWorld, UNetDriver* NetDriver) { NativeCall<void, UWorld*, UNetDriver*>(this, ASAAPI_CACHED_FUNCTION("UEngine.HandleDisconnect(UWorld*,UNetDriver*)"), InWorld, NetDriver); }
	bool HandleReconnectCommand(const wchar_t* Cmd, FOutputDevice* Ar, UWorld* InWorld) { return NativeCall<bool, const wchar_t*, FOutputDevice*, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UEngine.HandleReconnectCommand(wchar_t*,FOutputDevice&,UWorld*)"), Cmd, Ar, InWorld); }
	bool MakeSureMapNameIsValid(FString* InOutMapName) { return NativeCall<bool, FString*>(this, ASAAPI_CACHED_FUNCTION("UEngine.MakeSureMapNameIsValid(FString&)"), InOutMapName); }
	//void SetClientTravel(UWorld* InWorld, const wchar_t* NextURL, ETravelType InTravelType) { NativeCall<void, UWorld*, const wchar_t*, ETravelType>(this, "UEngine.SetClientTravel(UWorld*,wchar_t*,ETravelType)", InWorld, NextURL, InTravelType); }
	void CancelPending(UNetDriver* PendingNetGameDriver) { NativeCall<void, UNetDriver*>(this, ASAAPI_CACHED_FUNCTION("UEngine.CancelPending(UNetDriver*)"), PendingNetGameDriver); }
	void CancelPending(FWorldContext* Context) { NativeCall<void, FWorldContext*>(this, ASAAPI_CACHED_FUNCTION("UEngine.CancelPending(UWorld*,UPendingNetGame*)"), Context); }
	void CancelPending(UWorld* InWorld, UPendingNetGame* NewPendingNetGame) { NativeCall<void, UWorld*, UPendingNetGame*>(this, ASAAPI_CACHED_FUNCTION("UEngine.CancelPending(UWorld*,UPendingNetGame*)"), InWorld, NewPendingNetGame); }
	void CancelAllPending() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UEngine.CancelAllPending()")); }
	void BrowseToDefaultMap(FWorldContext* Context) { NativeCall<void, FWorldContext*>(this, ASAAPI_CACHED_FUNCTION("UEngine.BrowseToDefaultMap(FWorldContext&)"), Context); }
	void HandleBrowseToDefaultMapFailure(FWorldContext* Context, const FString* TextURL, const FString* Error) { NativeCall<void, FWorldContext*, const FString*, const FString*>(this, ASAAPI_CACHED_FUNCTION("UEngine.HandleBrowseToDefaultMapFailure(FWorldContext&,FString&,FString&)"), Context, TextURL, Error); }
	void TickWorldTravel(FWorldContext* Context, float DeltaSeconds) { NativeCall<void, FWorldContext*, float>(this, ASAAPI_CACHED_FUNCTION("UEngine.TickWorldTravel(FWorldContext&,float)"), Context, DeltaSeconds); }
	static char LoadMap() { return NativeCall<char>(nullptr, ASAAPI_CACHED_FUNCTION("UEngine.LoadMap(FWorldContext&,FURL,UPendingNetGame*,FString&)")); }
	void CleanupPackagesToFullyLoad(FWorldContext* Context, EFullyLoadPackageType FullyLoadType, const FString* Tag) { NativeCall<void, FWorldContext*, EFullyLoadPackageType, const FString*>(this, ASAAPI_CACHED_FUNCTION("UEngine.CleanupPackagesToFullyLoad(FWorldContext&,EFullyLoadPackageType,FString&)"), Context, FullyLoadType, Tag); }
	void CancelPendingMapChange(FWorldContext* Context) { NativeCall<void, FWorldContext*>(this, ASAAPI_CACHED_FUNCTION("UEngine.CancelPendingMapChange(FWorldContext&)"), Context); }
	void ClearDebugDisplayProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UEngine.ClearDebugDisplayProperties()")); }
	void MovePendingLevel(FWorldContext* Context) { NativeCall<void, FWorldContext*>(this, ASAAPI_CACHED_FUNCTION("UEngine.MovePendingLevel(FWorldContext&)"), Context); }
	void LoadPackagesFully(UWorld* InWorld, EFullyLoadPackageType FullyLoadType, const FString* Tag) { NativeCall<void, UWorld*, EFullyLoadPackageType, const FString*>(this, ASAAPI_CACHED_FUNCTION("UEngine.LoadPackagesFully(UWorld*,EFullyLoadPackageType,FString&)"), InWorld, FullyLoadType, Tag); }
	FWorldContext* CreateNewWorldContext(EWorldType::Type WorldType) { return NativeCall<FWorldContext*, EWorldType::Type>(this, ASAAPI_CACHED_FUNCTION("UEngine.CreateNewWorldContext(EWorldType::Type)"), WorldType); }
	FWorldContext* GetWorldContextFromWorld(const UWorld* InWorld) { return NativeCall<FWorldContext*, const UWorld*>(this, ASAAPI_CACHED_FUNCTION("UEngine.GetWorldContextFromWorld(UWorld*)"), InWorld); }
	FWorldContext* GetWorldContextFromWorldChecked(const UWorld* InWorld) { return NativeCall<FWorldContext*, const UWorld*>(this, ASAAPI_CACHED_FUNCTION("UEngine.GetWorldContextFromWorldChecked(UWorld*)"), InWorld); }
	void DestroyWorldContext(UWorld* InWorld) { NativeCall<void, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UEngine.DestroyWorldContext(UWorld*)"), InWorld); }
	bool IsWorldDuplicate(const UWorld* const InWorld) { return NativeCall<bool, const UWorld* const>(this, ASAAPI_CACHED_FUNCTION("UEngine.IsWorldDuplicate(UWorld*const)"), InWorld); }
	void CheckAndHandleStaleWorldObjectReferences(FWorldContext* WorldContext) { NativeCall<void, FWorldContext*>(this, ASAAPI_CACHED_FUNCTION("UEngine.CheckAndHandleStaleWorldObjectReferences(FWorldContext*)"), WorldContext); }
	// 	static wchar_t*** FindAndPrintStaleReferencesToObjects() { return NativeCall<wchar_t***>(nullptr, "UEngine.FindAndPrintStaleReferencesToObjects()"); }
	// FUNCTION MISSING: UEngine.FindAndPrintStaleReferencesToObjects()
	bool PrepareMapChange(FWorldContext* Context, const TArray<FName, TSizedDefaultAllocator<32> >* LevelNames) { return NativeCall<bool, FWorldContext*, const TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("UEngine.PrepareMapChange(FWorldContext&,TArray<FName,TSizedDefaultAllocator<32>>&)"), Context, LevelNames); }
	void ConditionalCommitMapChange(FWorldContext* Context) { NativeCall<void, FWorldContext*>(this, ASAAPI_CACHED_FUNCTION("UEngine.ConditionalCommitMapChange(FWorldContext&)"), Context); }
	bool CommitMapChange(FWorldContext* Context) { return NativeCall<bool, FWorldContext*>(this, ASAAPI_CACHED_FUNCTION("UEngine.CommitMapChange(FWorldContext&)"), Context); }
	FSeamlessTravelHandler* SeamlessTravelHandlerForWorld(UWorld* World) { return NativeCall<FSeamlessTravelHandler*, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UEngine.SeamlessTravelHandlerForWorld(UWorld*)"), World); }
	struct FURL* LastURLFromWorld(UWorld* World) { return NativeCall<FURL*, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UEngine.LastURLFromWorld(UWorld*)"), World); }
	void CreateGameUserSettings() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UEngine.CreateGameUserSettings()")); }
	UGameUserSettings* GetGameUserSettings() { return NativeCall<UGameUserSettings*>(this, ASAAPI_CACHED_FUNCTION("UEngine.GetGameUserSettings()")); }
	static void CopyPropertiesForUnrelatedObjects() { NativeCall<void>(nullptr, ASAAPI_CACHED_FUNCTION("UEngine.CopyPropertiesForUnrelatedObjects(UObject*,UObject*,UEngine::FCopyPropertiesForUnrelatedObjectsParams)")); }
	int GetGlobalFunctionCallspace(UFunction* Function, UObject* FunctionTarget, FFrame* Stack) { return NativeCall<int, UFunction*, UObject*, FFrame*>(this, ASAAPI_CACHED_FUNCTION("UEngine.GetGlobalFunctionCallspace(UFunction*,UObject*,FFrame*)"), Function, FunctionTarget, Stack); }
	//void ExecEngineStat(UWorld* World, FCommonViewportClient* ViewportClient, const wchar_t* InName) { NativeCall<void, UWorld*, FCommonViewportClient*, const wchar_t*>(this, "UEngine.ExecEngineStat(UWorld*,FCommonViewportClient*,wchar_t*)", World, ViewportClient, InName); }
	//void SetEngineStat(UWorld* World, FCommonViewportClient* ViewportClient, const FString* InName, const bool bShow) { NativeCall<void, UWorld*, FCommonViewportClient*, const FString*, const bool>(this, "UEngine.SetEngineStat(UWorld*,FCommonViewportClient*,FString&,bool)", World, ViewportClient, InName, bShow); }
	//bool ToggleStatDetailed(UWorld* World, FCommonViewportClient* ViewportClient, const wchar_t* Stream) { return NativeCall<bool, UWorld*, FCommonViewportClient*, const wchar_t*>(this, "UEngine.ToggleStatDetailed(UWorld*,FCommonViewportClient*,wchar_t*)", World, ViewportClient, Stream); }
	//bool ToggleStatFPS(UWorld* World, FCommonViewportClient* ViewportClient, const wchar_t* Stream) { return NativeCall<bool, UWorld*, FCommonViewportClient*, const wchar_t*>(this, "UEngine.ToggleStatFPS(UWorld*,FCommonViewportClient*,wchar_t*)", World, ViewportClient, Stream); }
	//int RenderStatFPS(UWorld* World, FViewport* Viewport, FCanvas* Canvas, int X, int Y, const UE::Math::TVector<double>* ViewLocation, const UE::Math::TRotator<double>* ViewRotation) { return NativeCall<int, UWorld*, FViewport*, FCanvas*, int, int, const UE::Math::TVector<double>*, const UE::Math::TRotator<double>*>(this, "UEngine.RenderStatFPS(UWorld*,FViewport*,FCanvas*,int,int,UE::Math::TVector<double>*,UE::Math::TRotator<double>*)", World, Viewport, Canvas, X, Y, ViewLocation, ViewRotation); }
	//bool ToggleStatHitches(UWorld* World, FCommonViewportClient* ViewportClient, const wchar_t* Stream) { return NativeCall<bool, UWorld*, FCommonViewportClient*, const wchar_t*>(this, "UEngine.ToggleStatHitches(UWorld*,FCommonViewportClient*,wchar_t*)", World, ViewportClient, Stream); }
	//int RenderStatHitches(UWorld* World, FViewport* Viewport, FCanvas* Canvas, int X, int Y, const UE::Math::TVector<double>* ViewLocation, const UE::Math::TRotator<double>* ViewRotation) { return NativeCall<int, UWorld*, FViewport*, FCanvas*, int, int, const UE::Math::TVector<double>*, const UE::Math::TRotator<double>*>(this, "UEngine.RenderStatHitches(UWorld*,FViewport*,FCanvas*,int,int,UE::Math::TVector<double>*,UE::Math::TRotator<double>*)", World, Viewport, Canvas, X, Y, ViewLocation, ViewRotation); }
	//int RenderStatSummary(UWorld* World, FViewport* Viewport, FCanvas* Canvas, int X, int Y, const UE::Math::TVector<double>* ViewLocation, const UE::Math::TRotator<double>* ViewRotation) { return NativeCall<int, UWorld*, FViewport*, FCanvas*, int, int, const UE::Math::TVector<double>*, const UE::Math::TRotator<double>*>(this, "UEngine.RenderStatSummary(UWorld*,FViewport*,FCanvas*,int,int,UE::Math::TVector<double>*,UE::Math::TRotator<double>*)", World, Viewport, Canvas, X, Y, ViewLocation, ViewRotation); }
	//bool ToggleStatNamedEvents(UWorld* World, FCommonViewportClient* ViewportClient, const wchar_t* Stream) { return NativeCall<bool, UWorld*, FCommonViewportClient*, const wchar_t*>(this, "UEngine.ToggleStatNamedEvents(UWorld*,FCommonViewportClient*,wchar_t*)", World, ViewportClient, Stream); }
	//bool ToggleStatVerboseNamedEvents(UWorld* World, FCommonViewportClient* ViewportClient, const wchar_t* Stream) { return NativeCall<bool, UWorld*, FCommonViewportClient*, const wchar_t*>(this, "UEngine.ToggleStatVerboseNamedEvents(UWorld*,FCommonViewportClient*,wchar_t*)", World, ViewportClient, Stream); }
	//int RenderNamedEventsEnabled(FCanvas* Canvas, int X, int Y) { return NativeCall<int, FCanvas*, int, int>(this, "UEngine.RenderNamedEventsEnabled(FCanvas*,int,int)", Canvas, X, Y); }
	//int RenderStatColorList(UWorld* World, FViewport* Viewport, FCanvas* Canvas, int X, int Y, const UE::Math::TVector<double>* ViewLocation, const UE::Math::TRotator<double>* ViewRotation) { return NativeCall<int, UWorld*, FViewport*, FCanvas*, int, int, const UE::Math::TVector<double>*, const UE::Math::TRotator<double>*>(this, "UEngine.RenderStatColorList(UWorld*,FViewport*,FCanvas*,int,int,UE::Math::TVector<double>*,UE::Math::TRotator<double>*)", World, Viewport, Canvas, X, Y, ViewLocation, ViewRotation); }
	//int RenderStatLevels(UWorld* World, FViewport* Viewport, FCanvas* Canvas, int X, int Y, const UE::Math::TVector<double>* ViewLocation, const UE::Math::TRotator<double>* ViewRotation) { return NativeCall<int, UWorld*, FViewport*, FCanvas*, int, int, const UE::Math::TVector<double>*, const UE::Math::TRotator<double>*>(this, "UEngine.RenderStatLevels(UWorld*,FViewport*,FCanvas*,int,int,UE::Math::TVector<double>*,UE::Math::TRotator<double>*)", World, Viewport, Canvas, X, Y, ViewLocation, ViewRotation); }
	//bool ToggleStatUnit(UWorld* World, FCommonViewportClient* ViewportClient, const wchar_t* Stream) { return NativeCall<bool, UWorld*, FCommonViewportClient*, const wchar_t*>(this, "UEngine.ToggleStatUnit(UWorld*,FCommonViewportClient*,wchar_t*)", World, ViewportClient, Stream); }
	//int RenderStatUnit(UWorld* World, FViewport* Viewport, FCanvas* Canvas, int X, int Y, const UE::Math::TVector<double>* ViewLocation, const UE::Math::TRotator<double>* ViewRotation) { return NativeCall<int, UWorld*, FViewport*, FCanvas*, int, int, const UE::Math::TVector<double>*, const UE::Math::TRotator<double>*>(this, "UEngine.RenderStatUnit(UWorld*,FViewport*,FCanvas*,int,int,UE::Math::TVector<double>*,UE::Math::TRotator<double>*)", World, Viewport, Canvas, X, Y, ViewLocation, ViewRotation); }
	//int RenderStatDrawCount(UWorld* World, FViewport* Viewport, FCanvas* Canvas, int X, int Y, const UE::Math::TVector<double>* ViewLocation, const UE::Math::TRotator<double>* ViewRotation) { return NativeCall<int, UWorld*, FViewport*, FCanvas*, int, int, const UE::Math::TVector<double>*, const UE::Math::TRotator<double>*>(this, "UEngine.RenderStatDrawCount(UWorld*,FViewport*,FCanvas*,int,int,UE::Math::TVector<double>*,UE::Math::TRotator<double>*)", World, Viewport, Canvas, X, Y, ViewLocation, ViewRotation); }
	//int RenderStatAI(UWorld* World, FViewport* Viewport, FCanvas* Canvas, int X, int Y, const UE::Math::TVector<double>* ViewLocation, const UE::Math::TRotator<double>* ViewRotation) { return NativeCall<int, UWorld*, FViewport*, FCanvas*, int, int, const UE::Math::TVector<double>*, const UE::Math::TRotator<double>*>(this, "UEngine.RenderStatAI(UWorld*,FViewport*,FCanvas*,int,int,UE::Math::TVector<double>*,UE::Math::TRotator<double>*)", World, Viewport, Canvas, X, Y, ViewLocation, ViewRotation); }
	//int RenderStatTimecode(UWorld* World, FViewport* Viewport, FCanvas* Canvas, int X, int Y, const UE::Math::TVector<double>* ViewLocation, const UE::Math::TRotator<double>* ViewRotation) { return NativeCall<int, UWorld*, FViewport*, FCanvas*, int, int, const UE::Math::TVector<double>*, const UE::Math::TRotator<double>*>(this, "UEngine.RenderStatTimecode(UWorld*,FViewport*,FCanvas*,int,int,UE::Math::TVector<double>*,UE::Math::TRotator<double>*)", World, Viewport, Canvas, X, Y, ViewLocation, ViewRotation); }
	//int RenderStatFrameCounter(UWorld* World, FViewport* Viewport, FCanvas* Canvas, int X, int Y, const UE::Math::TVector<double>* ViewLocation, const UE::Math::TRotator<double>* ViewRotation) { return NativeCall<int, UWorld*, FViewport*, FCanvas*, int, int, const UE::Math::TVector<double>*, const UE::Math::TRotator<double>*>(this, "UEngine.RenderStatFrameCounter(UWorld*,FViewport*,FCanvas*,int,int,UE::Math::TVector<double>*,UE::Math::TRotator<double>*)", World, Viewport, Canvas, X, Y, ViewLocation, ViewRotation); }
	//void FEngineStatFuncs(UEngine::FEngineStatFuncs* __that) { NativeCall<void, UEngine::FEngineStatFuncs*>(this, "UEngine.FEngineStatFuncs(UEngine::FEngineStatFuncs*)", __that); }
	//static void FEngineStatFuncs() { NativeCall<void>(nullptr, "UEngine.FEngineStatFuncs()"); }
	struct UContentBundleEngineSubsystem* GetEngineSubsystem() { return NativeCall<UContentBundleEngineSubsystem*>(this, ASAAPI_CACHED_FUNCTION("UEngine.GetEngineSubsystem<UThreadNodeSubsystem>()")); }

	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UEngine"); }
};