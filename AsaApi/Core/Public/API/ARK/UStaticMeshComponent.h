#pragma once
#include "BulkForward.h"
#include <API/UE/Math/Box2D.h>
#include "NaniteMaterialAuditForward.h"


struct UStaticMeshComponent : UMeshComponent
{
	// Fields

	int& ForcedLodModelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UStaticMeshComponent.ForcedLodModel")); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// int& PreviousLODLevel_DEPRECATEDField();
	int& MinLODField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UStaticMeshComponent.MinLOD")); }
	int& SubDivisionStepSizeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UStaticMeshComponent.SubDivisionStepSize")); }
	TObjectPtr<UStaticMesh>& StaticMeshField() { return *GetNativePointerField<TObjectPtr<UStaticMesh>*>(this, ASAAPI_CACHED_FIELD("UStaticMeshComponent.StaticMesh")); }
	FColor& WireframeColorOverrideField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("UStaticMeshComponent.WireframeColorOverride")); }
	int& WorldPositionOffsetDisableDistanceField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UStaticMeshComponent.WorldPositionOffsetDisableDistance")); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// int& CustomDataOutDisableDistanceField();
	int& OverriddenLightMapResField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UStaticMeshComponent.OverriddenLightMapRes")); }
	float& DistanceFieldIndirectShadowMinVisibilityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UStaticMeshComponent.DistanceFieldIndirectShadowMinVisibility")); }
	float& DistanceFieldSelfShadowBiasField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UStaticMeshComponent.DistanceFieldSelfShadowBias")); }
	float& StreamingDistanceMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UStaticMeshComponent.StreamingDistanceMultiplier")); }
	//TArray<FStaticMeshComponentLODInfo, TSizedDefaultAllocator<32> >& LODDataField() { return *GetNativePointerField<TArray<FStaticMeshComponentLODInfo, TSizedDefaultAllocator<32> >*>(this, "UStaticMeshComponent.LODData"); }
	//TArray<FStreamingTextureBuildInfo, TSizedDefaultAllocator<32> >& StreamingTextureDataField() { return *GetNativePointerField<TArray<FStreamingTextureBuildInfo, TSizedDefaultAllocator<32> >*>(this, "UStaticMeshComponent.StreamingTextureData"); }
	//FLightmassPrimitiveSettings& LightmassSettingsField() { return *GetNativePointerField<FLightmassPrimitiveSettings*>(this, "UStaticMeshComponent.LightmassSettings"); }
	//TDelegate<Nanite::FResources const* __cdecl(void), FDefaultDelegateUserPolicy>& OnGetNaniteResourcesEventField() { return *GetNativePointerField<TDelegate<Nanite::FResources const* __cdecl(void), FDefaultDelegateUserPolicy>*>(this, "UStaticMeshComponent.OnGetNaniteResourcesEvent"); }
	float& DirectionalShadowDistanceLimitField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UStaticMeshComponent.DirectionalShadowDistanceLimit")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bDisallowNanite() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bDisallowNanite") }; }
	BitFieldValue<bool, unsigned __int32> bForceDisableNanite() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bForceDisableNanite") }; }
	BitFieldValue<bool, unsigned __int32> bEvaluateWorldPositionOffset() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bEvaluateWorldPositionOffset") }; }
	BitFieldValue<bool, unsigned __int32> bEvaluateWorldPositionOffsetInRayTracing() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bEvaluateWorldPositionOffsetInRayTracing") }; }
	BitFieldValue<bool, unsigned __int32> bInitialEvaluateWorldPositionOffset() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bInitialEvaluateWorldPositionOffset") }; }
	BitFieldValue<bool, unsigned __int32> bOverrideWireframeColor() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bOverrideWireframeColor") }; }
	BitFieldValue<bool, unsigned __int32> bOverrideMinLOD() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bOverrideMinLOD") }; }
	BitFieldValue<bool, unsigned __int32> bOverrideNavigationExport() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bOverrideNavigationExport") }; }
	BitFieldValue<bool, unsigned __int32> bForceNavigationObstacle() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bForceNavigationObstacle") }; }
	BitFieldValue<bool, unsigned __int32> bDisallowMeshPaintPerInstance() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bDisallowMeshPaintPerInstance") }; }
	BitFieldValue<bool, unsigned __int32> bIgnoreInstanceForTextureStreaming() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bIgnoreInstanceForTextureStreaming") }; }
	BitFieldValue<bool, unsigned __int32> bOverrideLightMapRes() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bOverrideLightMapRes") }; }
	BitFieldValue<bool, unsigned __int32> bCastDistanceFieldIndirectShadow() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bCastDistanceFieldIndirectShadow") }; }
	BitFieldValue<bool, unsigned __int32> bOverrideDistanceFieldSelfShadowBias() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bOverrideDistanceFieldSelfShadowBias") }; }
	BitFieldValue<bool, unsigned __int32> bUseSubDivisions() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bUseSubDivisions") }; }
	BitFieldValue<bool, unsigned __int32> bUseDefaultCollision() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bUseDefaultCollision") }; }
	BitFieldValue<bool, unsigned __int32> bSortTriangles() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bSortTriangles") }; }
	BitFieldValue<bool, unsigned __int32> bReverseCulling() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bReverseCulling") }; }
	BitFieldValue<bool, unsigned __int32> bUseDirectionalShadowDistanceLimit() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bUseDirectionalShadowDistanceLimit") }; }

	// Functions

	static UClass* StaticClass() { return AsaApi::ResolveClass("UStaticMeshComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UStaticMeshComponent"); }
	bool GetShadowIndirectOnly() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetShadowIndirectOnly()")); }
	void PropagateLightingScenarioChange() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.PropagateLightingScenarioChange()")); }
	bool BuildTextureStreamingDataImpl(ETextureStreamingBuildType BuildType, EMaterialQualityLevel::Type QualityLevel, ERHIFeatureLevel::Type FeatureLevel, TSet<FGuid, DefaultKeyFuncs<FGuid, 0>, FDefaultSetAllocator>* DependentResources, bool* bOutSupportsBuildTextureStreamingData) { return NativeCall<bool, ETextureStreamingBuildType, EMaterialQualityLevel::Type, ERHIFeatureLevel::Type, TSet<FGuid, DefaultKeyFuncs<FGuid, 0>, FDefaultSetAllocator>*, bool*>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.BuildTextureStreamingDataImpl(ETextureStreamingBuildType,EMaterialQualityLevel::Type,ERHIFeatureLevel::Type,TSet<FGuid,DefaultKeyFuncs<FGuid,0>,FDefaultSetAllocator>&,bool&)"), BuildType, QualityLevel, FeatureLevel, DependentResources, bOutSupportsBuildTextureStreamingData); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesUStaticMeshComponent();
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void ValidateGeneratedRepEnums(const TArray<FRepRecord, TSizedDefaultAllocator<32> >* ClassReps);
	void Serialize(FStructuredArchiveRecord Record) { NativeCall<void, FStructuredArchiveRecord>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.Serialize(FStructuredArchiveRecord)"), Record); }
	void GetLifetimeReplicatedProps(TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >* OutLifetimeProps) { NativeCall<void, TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetLifetimeReplicatedProps(TArray<FLifetimeProperty,TSizedDefaultAllocator<32>>&)"), OutLifetimeProps); }
	bool HasAnySockets() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.HasAnySockets()")); }
	//void QuerySupportedSockets(TArray<FComponentSocketDescription, TSizedDefaultAllocator<32> >* OutSockets) { NativeCall<void, TArray<FComponentSocketDescription, TSizedDefaultAllocator<32> >*>(this, "UStaticMeshComponent.QuerySupportedSockets(TArray<FComponentSocketDescription,TSizedDefaultAllocator<32>>&)", OutSockets); }
	FString* GetDetailedInfoInternal(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetDetailedInfoInternal()"), result); }
	static void AddReferencedObjects(UObject* InThis, FReferenceCollector* Collector) { NativeCall<void, UObject*, FReferenceCollector*>(nullptr, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.AddReferencedObjects(UObject*,FReferenceCollector&)"), InThis, Collector); }
	void Serialize(FArchive* Ar) { NativeCall<void, FArchive*>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.Serialize(FArchive&)"), Ar); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.PostInitProperties()")); }
	bool AreNativePropertiesIdenticalTo(UObject* Other) { return NativeCall<bool, UObject*>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.AreNativePropertiesIdenticalTo(UObject*)"), Other); }
	//const FMeshMapBuildData* GetMeshMapBuildData(const FStaticMeshComponentLODInfo* LODInfo, bool bCheckForResourceCluster) { return NativeCall<const FMeshMapBuildData*, const FStaticMeshComponentLODInfo*, bool>(this, "UStaticMeshComponent.GetMeshMapBuildData(FStaticMeshComponentLODInfo&,bool)", LODInfo, bCheckForResourceCluster); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.BeginPlay()")); }
	void OnCreatePhysicsState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.OnCreatePhysicsState()")); }
	void OnDestroyPhysicsState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.OnDestroyPhysicsState()")); }
	//bool GetMaterialStreamingData(int MaterialIndex, FPrimitiveMaterialInfo* MaterialData) { return NativeCall<bool, int, FPrimitiveMaterialInfo*>(this, "UStaticMeshComponent.GetMaterialStreamingData(int,FPrimitiveMaterialInfo&)", MaterialIndex, MaterialData); }
	//void GetStreamingRenderAssetInfo(FStreamingTextureLevelContext* LevelContext, TArray<FStreamingRenderAssetPrimitiveInfo, TSizedDefaultAllocator<32> >* OutStreamingRenderAssets) { NativeCall<void, FStreamingTextureLevelContext*, TArray<FStreamingRenderAssetPrimitiveInfo, TSizedDefaultAllocator<32> >*>(this, "UStaticMeshComponent.GetStreamingRenderAssetInfo(FStreamingTextureLevelContext&,TArray<FStreamingRenderAssetPrimitiveInfo,TSizedDefaultAllocator<32>>&)", LevelContext, OutStreamingRenderAssets); }
	//UBodySetup* GetBodySetup() { return NativeCall<UBodySetup*>(this, "UStaticMeshComponent.GetBodySetup()"); }
	bool CanEditSimulatePhysics() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.CanEditSimulatePhysics()")); }
	bool DoesSocketExist(FName InSocketName) { return NativeCall<bool, FName>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.DoesSocketExist(FName)"), InSocketName); }
	const UStaticMeshSocket* GetSocketByName(FName InSocketName) { return NativeCall<const UStaticMeshSocket*, FName>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetSocketByName(FName)"), InSocketName); }
	void RemoveInstanceVertexColorsFromLOD(int LODToRemoveColorsFrom) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.RemoveInstanceVertexColorsFromLOD(int)"), LODToRemoveColorsFrom); }
	// void CollectPSOPrecacheData(const FPSOPrecacheParams* BasePrecachePSOParams, TArray<UPrimitiveComponent::FComponentPSOPrecacheParams, TSizedInlineAllocator<2, 32, TSizedDefaultAllocator<32> > >* OutParams) { NativeCall<void, const FPSOPrecacheParams*, TArray<UPrimitiveComponent::FComponentPSOPrecacheParams, TSizedInlineAllocator<2, 32, TSizedDefaultAllocator<32> > >*>(this, "UStaticMeshComponent.CollectPSOPrecacheData(FPSOPrecacheParams&,TArray<UPrimitiveComponent::FComponentPSOPrecacheParams,TSizedInlineAllocator<2,32,TSizedDefaultAllocator<32>>>&)", BasePrecachePSOParams, OutParams); }
	bool ShouldCreateNaniteProxy() { return NativeCall<bool, Nanite::FMaterialAudit*>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.ShouldCreateNaniteProxy(Nanite::FMaterialAudit*)"), nullptr); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.BeginDestroy()")); }
	void ExportCustomProperties(FOutputDevice* Out, unsigned int Indent) { NativeCall<void, FOutputDevice*, unsigned int>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.ExportCustomProperties(FOutputDevice&,unsignedint)"), Out, Indent); }
	void ImportCustomProperties(const wchar_t* SourceText, FFeedbackContext* Warn) { NativeCall<void, const wchar_t*, FFeedbackContext*>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.ImportCustomProperties(wchar_t*,FFeedbackContext*)"), SourceText, Warn); }
	bool SupportsDefaultCollision() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.SupportsDefaultCollision()")); }
	bool SupportsDitheredLODTransitions(ERHIFeatureLevel::Type FeatureLevel) { return NativeCall<bool, ERHIFeatureLevel::Type>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.SupportsDitheredLODTransitions(ERHIFeatureLevel::Type)"), FeatureLevel); }
	void UpdateCollisionFromStaticMesh() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.UpdateCollisionFromStaticMesh()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.PostLoad()")); }
	bool ShouldCreateRenderState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.ShouldCreateRenderState()")); }
	bool ShouldCreatePhysicsState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.ShouldCreatePhysicsState()")); }
	bool SetStaticMesh(UStaticMesh* NewMesh) { return NativeCall<bool, UStaticMesh*>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.SetStaticMesh(UStaticMesh*)"), NewMesh); }
	bool HasValidNaniteData() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.HasValidNaniteData()")); }
	bool UseNaniteOverrideMaterials() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.UseNaniteOverrideMaterials()")); }
	float GetWorldPositionOffsetDisableDistance() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetWorldPositionOffsetDisableDistance()")); }
	//     float GetCustomDataOutDisableDistance() { return NativeCall<float>(this, "UStaticMeshComponent.GetCustomDataOutDisableDistance()"); }
	// FUNCTION MISSING: UStaticMeshComponent.GetCustomDataOutDisableDistance()
	void GetLocalBounds(UE::Math::TVector<double>* Min, UE::Math::TVector<double>* Max) { NativeCall<void, UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetLocalBounds(UE::Math::TVector<double>&,UE::Math::TVector<double>&)"), Min, Max); }
	void SetCollisionProfileName(FName InCollisionProfileName, bool bUpdateOverlaps) { NativeCall<void, FName, bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.SetCollisionProfileName(FName,bool)"), InCollisionProfileName, bUpdateOverlaps); }
	bool UsesOnlyUnlitMaterials() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.UsesOnlyUnlitMaterials()")); }
	bool GetLightMapResolution(int* Width, int* Height) { return NativeCall<bool, int*, int*>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetLightMapResolution(int&,int&)"), Width, Height); }
	void GetEstimatedLightMapResolution(int* Width, int* Height) { NativeCall<void, int*, int*>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetEstimatedLightMapResolution(int&,int&)"), Width, Height); }
	bool HasValidSettingsForStaticLighting(bool bOverlookInvalidComponents) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.HasValidSettingsForStaticLighting(bool)"), bOverlookInvalidComponents); }
	bool UsesTextureLightmaps(int InWidth, int InHeight) { return NativeCall<bool, int, int>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.UsesTextureLightmaps(int,int)"), InWidth, InHeight); }
	bool HasLightmapTextureCoordinates() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.HasLightmapTextureCoordinates()")); }
	void GetTextureLightAndShadowMapMemoryUsage(int InWidth, int InHeight, int* OutLightMapMemoryUsage, int* OutShadowMapMemoryUsage) { NativeCall<void, int, int, int*, int*>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetTextureLightAndShadowMapMemoryUsage(int,int,int&,int&)"), InWidth, InHeight, OutLightMapMemoryUsage, OutShadowMapMemoryUsage); }
	void GetLightAndShadowMapMemoryUsage(int* LightMapMemoryUsage, int* ShadowMapMemoryUsage) { NativeCall<void, int*, int*>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetLightAndShadowMapMemoryUsage(int&,int&)"), LightMapMemoryUsage, ShadowMapMemoryUsage); }
	bool GetEstimatedLightAndShadowMapMemoryUsage(int* TextureLightMapMemoryUsage, int* TextureShadowMapMemoryUsage, int* VertexLightMapMemoryUsage, int* VertexShadowMapMemoryUsage, int* StaticLightingResolution, bool* bIsUsingTextureMapping, bool* bHasLightmapTexCoords) { return NativeCall<bool, int*, int*, int*, int*, int*, bool*, bool*>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetEstimatedLightAndShadowMapMemoryUsage(int&,int&,int&,int&,int&,bool&,bool&)"), TextureLightMapMemoryUsage, TextureShadowMapMemoryUsage, VertexLightMapMemoryUsage, VertexShadowMapMemoryUsage, StaticLightingResolution, bIsUsingTextureMapping, bHasLightmapTexCoords); }
	int GetNumMaterials() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetNumMaterials()")); }
	int GetMaterialIndex(FName MaterialSlotName) { return NativeCall<int, FName>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetMaterialIndex(FName)"), MaterialSlotName); }
	TArray<FName, TSizedDefaultAllocator<32> >* GetMaterialSlotNames(TArray<FName, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<FName, TSizedDefaultAllocator<32> >*, TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetMaterialSlotNames()"), result); }
	UMaterialInterface* GetMaterial(int MaterialIndex) { return NativeCall<UMaterialInterface*, int>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetMaterial(int)"), MaterialIndex); }
	//     UMaterialInterface* GetEditorMaterial(int MaterialIndex) { return NativeCall<UMaterialInterface*, int>(this, "UStaticMeshComponent.GetEditorMaterial(int)", MaterialIndex); }
	// FUNCTION MISSING: UStaticMeshComponent.GetEditorMaterial(int)
	void GetUsedMaterials(TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >* OutMaterials, bool bGetDebugMaterials) { NativeCall<void, TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >*, bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetUsedMaterials(TArray<UMaterialInterface*,TSizedDefaultAllocator<32>>&,bool)"), OutMaterials, bGetDebugMaterials); }
	//TStructOnScope<FActorComponentInstanceData, UScriptStruct*>* GetComponentInstanceData(TStructOnScope<FActorComponentInstanceData, UScriptStruct*>* result) { return NativeCall<TStructOnScope<FActorComponentInstanceData, UScriptStruct*>*, TStructOnScope<FActorComponentInstanceData, UScriptStruct*>*>(this, "UStaticMeshComponent.GetComponentInstanceData()", result); }
	//void ApplyComponentInstanceData(FStaticMeshComponentInstanceData* StaticMeshInstanceData) { NativeCall<void, FStaticMeshComponentInstanceData*>(this, "UStaticMeshComponent.ApplyComponentInstanceData(FStaticMeshComponentInstanceData*)", StaticMeshInstanceData); }
	bool IsHLODRelevant() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.IsHLODRelevant()")); }
	//bool DoCustomNavigableGeometryExport(FNavigableGeometryExport* GeomExport) { return NativeCall<bool, FNavigableGeometryExport*>(this, "UStaticMeshComponent.DoCustomNavigableGeometryExport(FNavigableGeometryExport&)", GeomExport); }
	UMaterialInterface* GetMaterialFromCollisionFaceIndex(int FaceIndex, int* SectionIndex) { return NativeCall<UMaterialInterface*, int, int*>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetMaterialFromCollisionFaceIndex(int,int&)"), FaceIndex, SectionIndex); }
	bool IsNavigationRelevant() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.IsNavigationRelevant()")); }
	//void GetNavigationData(FNavigationRelevantData* Data) { NativeCall<void, FNavigationRelevantData*>(this, "UStaticMeshComponent.GetNavigationData(FNavigationRelevantData&)", Data); }
	//bool IsShown(const FEngineShowFlags* ShowFlags) { return NativeCall<bool, const FEngineShowFlags*>(this, "UStaticMeshComponent.IsShown(FEngineShowFlags&)", ShowFlags); }
	bool CopyPerInstanceDynamicCustomData(const UStaticMeshComponent* SrcComponent, int SrcInstanceIndex, int DstInstanceIndex, int NumInstances) { return NativeCall<bool, const UStaticMeshComponent*, int, int, int>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.CopyPerInstanceDynamicCustomData(UStaticMeshComponent*,int,int,int)"), SrcComponent, SrcInstanceIndex, DstInstanceIndex, NumInstances); }
	ELightMapInteractionType GetStaticLightingType() { return NativeCall<ELightMapInteractionType>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetStaticLightingType()")); }
	bool IsPrecomputedLightingValid() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.IsPrecomputedLightingValid()")); }
	float GetEmissiveBoost(int ElementIndex) { return NativeCall<float, int>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetEmissiveBoost(int)"), ElementIndex); }
	float GetDiffuseBoost(int ElementIndex) { return NativeCall<float, int>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetDiffuseBoost(int)"), ElementIndex); }
	//FStaticMeshStaticLightingMesh* AllocateStaticLightingMesh(int LODIndex, const TArray<ULightComponent*, TSizedDefaultAllocator<32> >* InRelevantLights) { return NativeCall<FStaticMeshStaticLightingMesh*, int, const TArray<ULightComponent*, TSizedDefaultAllocator<32> >*>(this, "UStaticMeshComponent.AllocateStaticLightingMesh(int,TArray<ULightComponent*,TSizedDefaultAllocator<32>>&)", LODIndex, InRelevantLights); }
	void InvalidateLightingCacheDetailed(bool bInvalidateBuildEnqueuedLighting, bool bTranslationOnly) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.InvalidateLightingCacheDetailed(bool,bool)"), bInvalidateBuildEnqueuedLighting, bTranslationOnly); }
	const UObject* AdditionalStatObject() { return NativeCall<const UObject*>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.AdditionalStatObject()")); }
	bool SetStaticLightingMapping(bool bTextureMapping, int ResolutionToUse) { return NativeCall<bool, bool, int>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.SetStaticLightingMapping(bool,int)"), bTextureMapping, ResolutionToUse); }
	bool SetLODDataCount(const unsigned int MinSize, const unsigned int MaxSize) { return NativeCall<bool, const unsigned int, const unsigned int>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.SetLODDataCount(unsignedint,unsignedint)"), MinSize, MaxSize); }
	//FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, "UStaticMeshComponent.CreateSceneProxy()"); }
	bool ShouldRecreateProxyOnUpdateTransform() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.ShouldRecreateProxyOnUpdateTransform()")); }

	FActorStaticMeshComponentInterface& StaticMeshComponentInterfaceField() { return *GetNativePointerField<FActorStaticMeshComponentInterface*>(this, ASAAPI_CACHED_FIELD("UStaticMeshComponent.StaticMeshComponentInterface")); }
	int& PerInstanceDynamicCustomDataOutDisableDistanceField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UStaticMeshComponent.PerInstanceDynamicCustomDataOutDisableDistance")); }
	int& OverriddenMeshPaintTextureCoordinateIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UStaticMeshComponent.OverriddenMeshPaintTextureCoordinateIndex")); }
	int& OverriddenMeshPaintTextureResolutionField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UStaticMeshComponent.OverriddenMeshPaintTextureResolution")); }
	UE::Math::TBox2<float>& MaterialCacheUVRegionField() { return *GetNativePointerField<UE::Math::TBox2<float>*>(this, ASAAPI_CACHED_FIELD("UStaticMeshComponent.MaterialCacheUVRegion")); }
	int& MaterialCacheUVCoordinateIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UStaticMeshComponent.MaterialCacheUVCoordinateIndex")); }
	float& NanitePixelProgrammableDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UStaticMeshComponent.NanitePixelProgrammableDistance")); }
	FLightmassPrimitiveSettings& LightmassSettingsField() { return *GetNativePointerField<FLightmassPrimitiveSettings*>(this, ASAAPI_CACHED_FIELD("UStaticMeshComponent.LightmassSettings")); }
	unsigned char& GrassSliceIndexField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("UStaticMeshComponent.GrassSliceIndex")); }
	BitFieldValue<bool, unsigned char> bForceDisablePerInstanceDynamicCustomDataOut() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bForceDisablePerInstanceDynamicCustomDataOut")}; }
	BitFieldValue<bool, unsigned char> bForceNaniteForMasked() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bForceNaniteForMasked")}; }
	BitFieldValue<bool, unsigned char> bWorldPositionOffsetWritesVelocity() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bWorldPositionOffsetWritesVelocity")}; }
	BitFieldValue<bool, unsigned char> GDFLightPortal() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.GDFLightPortal")}; }
	BitFieldValue<bool, unsigned char> bUsePrimitiveDataForCustomFlags() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bUsePrimitiveDataForCustomFlags")}; }
	BitFieldValue<bool, unsigned char> bMipLevelCallbackRegistered() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bMipLevelCallbackRegistered")}; }
	BitFieldValue<bool, unsigned char> bSupportMeshPainting() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bSupportMeshPainting")}; }
	BitFieldValue<bool, unsigned char> bDisallowMeshPaintPerInstance_DEPRECATED() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bDisallowMeshPaintPerInstance_DEPRECATED")}; }
	BitFieldValue<bool, unsigned char> bEnableVertexColorMeshPainting() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bEnableVertexColorMeshPainting")}; }
	BitFieldValue<bool, unsigned char> bEnableTextureColorMeshPainting() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bEnableTextureColorMeshPainting")}; }
	BitFieldValue<bool, unsigned char> bWritesToMaterialCache() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bWritesToMaterialCache")}; }
	BitFieldValue<bool, unsigned char> bOverrideMeshPaintTextureCoordinateIndex() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bOverrideMeshPaintTextureCoordinateIndex")}; }
	BitFieldValue<bool, unsigned char> bOverrideMeshPaintTextureResolution() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bOverrideMeshPaintTextureResolution")}; }
	BitFieldValue<bool, unsigned __int32> bProjectLandscapeGrass() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bProjectLandscapeGrass")}; }
	BitFieldValue<bool, unsigned __int32> bIgnoreMaterialGrassOutput() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bIgnoreMaterialGrassOutput")}; }
	BitFieldValue<bool, unsigned __int32> bIncludeWPOInGrassHeight() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMeshComponent.bIncludeWPOInGrassHeight")}; }
	void UpdateMapBuildDataId() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.UpdateMapBuildDataId()")); }
	bool GetMaterialStreamingData(int MaterialIndex, FPrimitiveMaterialInfo& MaterialData) { return NativeCall<bool, int, FPrimitiveMaterialInfo&>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetMaterialStreamingData(int,FPrimitiveMaterialInfo&)"), MaterialIndex, MaterialData); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.OnUnregister()")); }
	UMaterialInterface* GetNaniteAuditMaterial(int MaterialIndex) { return NativeCall<UMaterialInterface*, int>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetNaniteAuditMaterial(int)"), MaterialIndex); }
	bool SupportsWorldPositionOffsetVelocity() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.SupportsWorldPositionOffsetVelocity()")); }
	bool ShouldIncrementalPreRegister(UWorld* WorldContext) { return NativeCall<bool, UWorld*>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.ShouldIncrementalPreRegister(UWorld*)"), WorldContext); }
	void ApplyComponentInstanceData(FStaticMeshComponentInstanceData* StaticMeshInstanceData) { NativeCall<void, FStaticMeshComponentInstanceData*>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.ApplyComponentInstanceData(FStaticMeshComponentInstanceData*)"), StaticMeshInstanceData); }
	FColor GetWireframeColor() { using AsaReturnType = FColor; alignas(AsaReturnType) unsigned char AsaReturnBytes[sizeof(AsaReturnType)]; auto* AsaReturnPointer = reinterpret_cast<AsaReturnType*>(AsaReturnBytes); auto* AsaReturnedPointer = NativeCall<AsaReturnType*, AsaReturnType*>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetWireframeColor()"), AsaReturnPointer); if (AsaReturnedPointer != AsaReturnPointer) throw std::runtime_error("Unexpected native result buffer"); std::unique_ptr<AsaReturnType, void(*)(AsaReturnType*)> AsaReturnOwner(std::launder(AsaReturnPointer), [](AsaReturnType* value) { value->~AsaReturnType(); }); return MoveTemp(*AsaReturnOwner); }
	float GetPerInstanceDynamicCustomDataOutDisableDistance() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetPerInstanceDynamicCustomDataOutDisableDistance()")); }
	float GetTextureStreamingTransformScale() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetTextureStreamingTransformScale()")); }
	bool PrestreamMeshLODs(float Seconds) { return NativeCall<bool, float>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.PrestreamMeshLODs(float)"), Seconds); }
	void SetMeshPaintTextureOverride(UTexture* OverrideTexture) { NativeCall<void, UTexture*>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.SetMeshPaintTextureOverride(UTexture*)"), OverrideTexture); }
	bool AllowsAsyncPhysicsStateCreation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.AllowsAsyncPhysicsStateCreation()")); }
	void GetNavigationData(FNavigationRelevantData& Data) { NativeCall<void, FNavigationRelevantData&>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetNavigationData(FNavigationRelevantData&)"), Data); }
	bool IsMaterialSlotNameValid(FName MaterialSlotName) { return NativeCall<bool, FName>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.IsMaterialSlotNameValid(FName)"), MaterialSlotName); }
	bool ShouldCollideWhenPlacing() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.ShouldCollideWhenPlacing()")); }
	bool IsPostLoadThreadSafe() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.IsPostLoadThreadSafe()")); }
	const FMeshMapBuildData* GetMeshMapBuildData(const FStaticMeshComponentLODInfo& LODInfo, bool bCheckForResourceCluster) { return NativeCall<const FMeshMapBuildData*, const FStaticMeshComponentLODInfo&, bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetMeshMapBuildData(FStaticMeshComponentLODInfo&,bool)"), LODInfo, bCheckForResourceCluster); }
	void GetPrimitiveStats(FPrimitiveStats& PrimitiveStats) { NativeCall<void, FPrimitiveStats&>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetPrimitiveStats(FPrimitiveStats&)"), PrimitiveStats); }
	bool RequiresGameThreadEndOfFrameRecreate() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.RequiresGameThreadEndOfFrameRecreate()")); }
	bool IsShown(const FEngineShowFlags& ShowFlags) { return NativeCall<bool, const FEngineShowFlags&>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.IsShown(FEngineShowFlags&)"), ShowFlags); }
	int GetRenderIndexForDynamicCustomData(int InstanceIndex) { return NativeCall<int, int>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetRenderIndexForDynamicCustomData(int)"), InstanceIndex); }
	void GetUsedTextures(TArray<UTexture*, TSizedDefaultAllocator<32> >& OutTextures, EMaterialQualityLevel::Type QualityLevel) { NativeCall<void, TArray<UTexture*, TSizedDefaultAllocator<32> >&, EMaterialQualityLevel::Type>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetUsedTextures(TArray<UTexture*,TSizedDefaultAllocator<32>>&,EMaterialQualityLevel::Type)"), OutTextures, QualityLevel); }
	float GetStreamingScale() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetStreamingScale()")); }
	void PostReinitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.PostReinitProperties()")); }
	bool AllowsAsyncPhysicsStateDestruction() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.AllowsAsyncPhysicsStateDestruction()")); }
	bool ShouldExportAsObstacle(const UNavCollisionBase& InNavCollision) { return NativeCall<bool, const UNavCollisionBase&>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.ShouldExportAsObstacle(UNavCollisionBase&)"), InNavCollision); }
	void PostApplyToComponent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.PostApplyToComponent()")); }
	UStreamableRenderAsset* GetStreamableNaniteAsset() { return NativeCall<UStreamableRenderAsset*>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetStreamableNaniteAsset()")); }
	int GetMeshPaintTextureCoordinateIndex() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetMeshPaintTextureCoordinateIndex()")); }
	bool SupportsStaticLighting() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.SupportsStaticLighting()")); }
	void CreateRenderState_Concurrent(FRegisterComponentContext* Context) { NativeCall<void, FRegisterComponentContext*>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.CreateRenderState_Concurrent(FRegisterComponentContext*)"), Context); }
	void UpdateMaterialCacheTextures() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.UpdateMaterialCacheTextures()")); }
	bool ShouldCreatePerInstanceRenderData() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.ShouldCreatePerInstanceRenderData()")); }
	void OnAsyncDestroyPhysicsStateEnd_GameThread() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.OnAsyncDestroyPhysicsStateEnd_GameThread()")); }
	void PrecachePSOs() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.PrecachePSOs()")); }
	bool AffectsGrassHeightMap() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.AffectsGrassHeightMap()")); }
	int GetStaticLightMapResolution() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetStaticLightMapResolution()")); }
	void SetMeshPaintTexture(UTexture* InTexture) { NativeCall<void, UTexture*>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.SetMeshPaintTexture(UTexture*)"), InTexture); }
	bool DoCustomNavigableGeometryExport(FNavigableGeometryExport& GeomExport) { return NativeCall<bool, FNavigableGeometryExport&>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.DoCustomNavigableGeometryExport(FNavigableGeometryExport&)"), GeomExport); }
	FStaticMeshStaticLightingMesh* AllocateStaticLightingMesh(int LODIndex, const TArray<ULightComponent*, TSizedDefaultAllocator<32> >& InRelevantLights) { return NativeCall<FStaticMeshStaticLightingMesh*, int, const TArray<ULightComponent*, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.AllocateStaticLightingMesh(int,TArray<ULightComponent*,TSizedDefaultAllocator<32>>&)"), LODIndex, InRelevantLights); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.CreateSceneProxy()")); }
	UTexture* GetMeshPaintTexture() { return NativeCall<UTexture*>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetMeshPaintTexture()")); }
	UBodySetup* GetBodySetup() { return NativeCall<UBodySetup*>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetBodySetup()")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.OnRegister()")); }
	UE::Math::TTransform<double>* GetSocketTransform(UE::Math::TTransform<double>* result, FName InSocketName, ERelativeTransformSpace TransformSpace) { return NativeCall<UE::Math::TTransform<double>*, UE::Math::TTransform<double>*, FName, ERelativeTransformSpace>(this, ASAAPI_CACHED_FUNCTION("UStaticMeshComponent.GetSocketTransform(FName,ERelativeTransformSpace)"), result, InSocketName, TransformSpace); }
};