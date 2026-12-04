#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include <API/UE/Math/BoxSphereBounds.h>
#include "UStreamableRenderAsset.h"

struct UStaticMesh : public UStreamableRenderAsset
{
public:
	UStaticMesh() = delete;
	~UStaticMesh() = delete;
	UStaticMesh(const UStaticMesh&) = delete;
	UStaticMesh& operator=(const UStaticMesh&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UStaticMesh"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UStaticMesh"); }
	FPerQualityLevelInt& MinQualityLevelLODField() { return *GetNativePointerField<FPerQualityLevelInt*>(this, ASAAPI_CACHED_FIELD("UStaticMesh.MinQualityLevelLOD")); }
	FPerPlatformInt& MinLODField() { return *GetNativePointerField<FPerPlatformInt*>(this, ASAAPI_CACHED_FIELD("UStaticMesh.MinLOD")); }
	int& ElementToIgnoreForTexFactorField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UStaticMesh.ElementToIgnoreForTexFactor")); }
	float& LightmapUVDensityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UStaticMesh.LightmapUVDensity")); }
	int& LightMapResolutionField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UStaticMesh.LightMapResolution")); }
	int& LightMapCoordinateIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UStaticMesh.LightMapCoordinateIndex")); }
	int& MeshPaintTextureCoordinateIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UStaticMesh.MeshPaintTextureCoordinateIndex")); }
	int& MeshPaintTextureResolutionField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UStaticMesh.MeshPaintTextureResolution")); }
	float& DistanceFieldSelfShadowBiasField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UStaticMesh.DistanceFieldSelfShadowBias")); }
	int& LODForCollisionField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UStaticMesh.LODForCollision")); }
	FRenderCommandFence& ReleaseResourcesFenceField() { return *GetNativePointerField<FRenderCommandFence*>(this, ASAAPI_CACHED_FIELD("UStaticMesh.ReleaseResourcesFence")); }
	FGuid& LightingGuidField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("UStaticMesh.LightingGuid")); }
	UE::Math::TVector<double>& PositiveBoundsExtensionField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UStaticMesh.PositiveBoundsExtension")); }
	UE::Math::TVector<double>& NegativeBoundsExtensionField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UStaticMesh.NegativeBoundsExtension")); }
	UE::Math::TBoxSphereBounds<double, double>& ExtendedBoundsField() { return *GetNativePointerField<UE::Math::TBoxSphereBounds<double, double>*>(this, ASAAPI_CACHED_FIELD("UStaticMesh.ExtendedBounds")); }
	float& StreamingDistanceMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UStaticMesh.StreamingDistanceMultiplier")); }
	int& FarOverrideLODField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UStaticMesh.FarOverrideLOD")); }
	FPerPlatformBool& bRemovingLOD0FromCookField() { return *GetNativePointerField<FPerPlatformBool*>(this, ASAAPI_CACHED_FIELD("UStaticMesh.bRemovingLOD0FromCook")); }
	FName& CustomTagField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStaticMesh.CustomTag")); }
	BitFieldValue<bool, unsigned char> bGenerateMeshDistanceField() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMesh.bGenerateMeshDistanceField")}; }
	BitFieldValue<bool, unsigned char> bStripComplexCollisionForConsole_DEPRECATED() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMesh.bStripComplexCollisionForConsole_DEPRECATED")}; }
	BitFieldValue<bool, unsigned char> bHasNavigationData() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMesh.bHasNavigationData")}; }
	BitFieldValue<bool, unsigned char> bSupportUniformlyDistributedSampling() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMesh.bSupportUniformlyDistributedSampling")}; }
	BitFieldValue<bool, unsigned char> bSupportPhysicalMaterialMasks() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMesh.bSupportPhysicalMaterialMasks")}; }
	BitFieldValue<bool, unsigned char> bSupportRayTracing() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMesh.bSupportRayTracing")}; }
	BitFieldValue<bool, unsigned char> bForceIntoHLOD() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMesh.bForceIntoHLOD")}; }
	BitFieldValue<bool, unsigned char> bDoFastBuild() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMesh.bDoFastBuild")}; }
	BitFieldValue<bool, unsigned char> bIsBuiltAtRuntime_DEPRECATED() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMesh.bIsBuiltAtRuntime_DEPRECATED")}; }
	BitFieldValue<bool, unsigned char> bRenderingResourcesInitialized() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMesh.bRenderingResourcesInitialized")}; }
	BitFieldValue<bool, unsigned char> bAllowCPUAccess() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMesh.bAllowCPUAccess")}; }
	BitFieldValue<bool, unsigned char> bSupportGpuUniformlyDistributedSampling() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMesh.bSupportGpuUniformlyDistributedSampling")}; }
	BitFieldValue<bool, unsigned __int32> bReallyDoesWantLightMapUVs() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMesh.bReallyDoesWantLightMapUVs")}; }
	BitFieldValue<bool, unsigned __int32> bHighQualityDistanceField() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMesh.bHighQualityDistanceField")}; }
	BitFieldValue<bool, unsigned __int32> bCastFarShadow() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMesh.bCastFarShadow")}; }
	BitFieldValue<bool, unsigned __int32> bAllowLODStreaming() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMesh.bAllowLODStreaming")}; }
	BitFieldValue<bool, unsigned __int32> bPreventLODStreamingOnWindows() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMesh.bPreventLODStreamingOnWindows")}; }
	BitFieldValue<bool, unsigned __int32> bIgnoreTriReductions() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMesh.bIgnoreTriReductions")}; }
	BitFieldValue<bool, unsigned __int32> bForceAllowMeshStreaming() { return { this, ASAAPI_CACHED_BITFIELD("UStaticMesh.bForceAllowMeshStreaming")}; }
	void CalculateExtendedBounds() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.CalculateExtendedBounds()")); }
	int GetNumNaniteTriangles() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.GetNumNaniteTriangles()")); }
	static UStaticMeshDescription* CreateStaticMeshDescription(UObject* Outer) { return NativeCall<UStaticMeshDescription*, UObject*>(nullptr, ASAAPI_CACHED_FUNCTION("UStaticMesh.CreateStaticMeshDescription(UObject*)"), Outer); }
	int GetMaterialIndexFromImportedMaterialSlotName(FName ImportedMaterialSlotName) { return NativeCall<int, FName>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.GetMaterialIndexFromImportedMaterialSlotName(FName)"), ImportedMaterialSlotName); }
	void CreateBodySetup() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.CreateBodySetup()")); }
	int CalcCumulativeLODSize(int NumLODs) { return NativeCall<int, int>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.CalcCumulativeLODSize(int)"), NumLODs); }
	bool IsPostLoadThreadSafe() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.IsPostLoadThreadSafe()")); }
	void RequestUpdateCachedRenderState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.RequestUpdateCachedRenderState()")); }
	bool LegacyDecideIfLOD0ShouldExist() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.LegacyDecideIfLOD0ShouldExist()")); }
	bool IsNavigationRelevant() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.IsNavigationRelevant()")); }
	int GetNumNaniteVertices() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.GetNumNaniteVertices()")); }
	bool StreamIn(int NewMipCount, bool bHighPrio) { return NativeCall<bool, int, bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.StreamIn(int,bool)"), NewMipCount, bHighPrio); }
	UMaterialInterface* GetMaterial(int MaterialIndex) { return NativeCall<UMaterialInterface*, int>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.GetMaterial(int)"), MaterialIndex); }
	UNavCollisionBase* GetNavCollision() { return NativeCall<UNavCollisionBase*>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.GetNavCollision()")); }
	UE::Math::TBoxSphereBounds<double, double>* GetBounds(UE::Math::TBoxSphereBounds<double, double>* result) { return NativeCall<UE::Math::TBoxSphereBounds<double, double>*, UE::Math::TBoxSphereBounds<double, double>*>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.GetBounds()"), result); }
	bool GetPhysicsTriMeshDataCheckComplex(FTriMeshCollisionData* CollisionData, bool bInUseAllTriData, bool bInCheckComplexCollisionMesh) { return NativeCall<bool, FTriMeshCollisionData*, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.GetPhysicsTriMeshDataCheckComplex(FTriMeshCollisionData*,bool,bool)"), CollisionData, bInUseAllTriData, bInCheckComplexCollisionMesh); }
	bool HasPendingRenderResourceInitialization() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.HasPendingRenderResourceInitialization()")); }
	bool HasNaniteFallbackMesh(EShaderPlatform ShaderPlatform) { return NativeCall<bool, EShaderPlatform>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.HasNaniteFallbackMesh(EShaderPlatform)"), ShaderPlatform); }
	bool HasValidNaniteData() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.HasValidNaniteData()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.Serialize(FArchive&)"), Ar); }
	bool DoesMipDataExist(int MipIndex) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.DoesMipDataExist(int)"), MipIndex); }
	int GetNumTriangles(int LODIndex) { return NativeCall<int, int>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.GetNumTriangles(int)"), LODIndex); }
	void BuildFromMeshDescription(const FMeshDescription& MeshDescription, FStaticMeshLODResources& LODResources) { NativeCall<void, const FMeshDescription&, FStaticMeshLODResources&>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.BuildFromMeshDescription(FMeshDescription&,FStaticMeshLODResources&)"), MeshDescription, LODResources); }
	static void OnLodStrippingQualityLevelChanged(IConsoleVariable* Variable) { NativeCall<void, IConsoleVariable*>(nullptr, ASAAPI_CACHED_FUNCTION("UStaticMesh.OnLodStrippingQualityLevelChanged(IConsoleVariable*)"), Variable); }
	void AddSocket(UStaticMeshSocket* Socket) { NativeCall<void, UStaticMeshSocket*>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.AddSocket(UStaticMeshSocket*)"), Socket); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.PostInitProperties()")); }
	int GetNumVertices(int LODIndex) { return NativeCall<int, int>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.GetNumVertices(int)"), LODIndex); }
	int GetNumTexCoords(int LODIndex) { return NativeCall<int, int>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.GetNumTexCoords(int)"), LODIndex); }
	int GetMaterialIndex(FName MaterialSlotName) { return NativeCall<int, FName>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.GetMaterialIndex(FName)"), MaterialSlotName); }
	void ReleaseResources() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.ReleaseResources()")); }
	bool IsReadyForFinishDestroy() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.IsReadyForFinishDestroy()")); }
	FString* GetDesc(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.GetDesc()"), result); }
	const FMeshUVChannelInfo* GetUVChannelData(int MaterialIndex) { return NativeCall<const FMeshUVChannelInfo*, int>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.GetUVChannelData(int)"), MaterialIndex); }
	bool StreamOut(int NewMipCount) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.StreamOut(int)"), NewMipCount); }
	const FStaticMeshLODResources& GetLODForExport(int LODIndex) { return NativeCall<const FStaticMeshLODResources&, int>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.GetLODForExport(int)"), LODIndex); }
	bool HasValidRenderData(bool bCheckLODForVerts, int LODIndex) { return NativeCall<bool, bool, int>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.HasValidRenderData(bool,int)"), bCheckLODForVerts, LODIndex); }
	int GetNumSections(int InLOD) { return NativeCall<int, int>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.GetNumSections(int)"), InLOD); }
	void RecreateNavCollision() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.RecreateNavCollision()")); }
	unsigned int GetMipIoFilenameHash(int MipIndex) { return NativeCall<unsigned int, int>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.GetMipIoFilenameHash(int)"), MipIndex); }
	void GetResourceSizeEx(FResourceSizeEx& CumulativeResourceSize) { NativeCall<void, FResourceSizeEx&>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.GetResourceSizeEx(FResourceSizeEx&)"), CumulativeResourceSize); }
	UStaticMeshDescription* GetStaticMeshDescription(int LODIndex) { return NativeCall<UStaticMeshDescription*, int>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.GetStaticMeshDescription(int)"), LODIndex); }
	bool CanBeClusterRoot() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.CanBeClusterRoot()")); }
	UStaticMeshSocket* FindSocket(FName InSocketName) { return NativeCall<UStaticMeshSocket*, FName>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.FindSocket(FName)"), InSocketName); }
	int GetMinLODIdx(bool bForceLowestLODIdx) { return NativeCall<int, bool>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.GetMinLODIdx(bool)"), bForceLowestLODIdx); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.PostLoad()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.BeginDestroy()")); }
	void MarkAsNotHavingNavigationData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.MarkAsNotHavingNavigationData()")); }
	int GetNumLODs() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.GetNumLODs()")); }
	void InitResources() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStaticMesh.InitResources()")); }
};
