#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UBodySetupCore.h"

class UBodySetup : public UBodySetupCore
{
public:
	UBodySetup() = delete;
	~UBodySetup() = delete;
	UBodySetup(const UBodySetup&) = delete;
	UBodySetup& operator=(const UBodySetup&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UBodySetup"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UBodySetup"); }
	FKAggregateGeom& AggGeomField() { return *GetNativePointerField<FKAggregateGeom*>(this, ASAAPI_CACHED_FIELD("UBodySetup.AggGeom")); }
	FWalkableSlopeOverride& WalkableSlopeOverrideField() { return *GetNativePointerField<FWalkableSlopeOverride*>(this, ASAAPI_CACHED_FIELD("UBodySetup.WalkableSlopeOverride")); }
	FFormatContainer& CookedFormatDataField() { return *GetNativePointerField<FFormatContainer*>(this, ASAAPI_CACHED_FIELD("UBodySetup.CookedFormatData")); }
	FGuid& BodySetupGuidField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("UBodySetup.BodySetupGuid")); }
	FBodySetupUVInfo& UVInfoField() { return *GetNativePointerField<FBodySetupUVInfo*>(this, ASAAPI_CACHED_FIELD("UBodySetup.UVInfo")); }
	TArray<int, TSizedDefaultAllocator<32> >& FaceRemapField() { return *GetNativePointerField<TArray<int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UBodySetup.FaceRemap")); }
	FBodyInstance& DefaultInstanceField() { return *GetNativePointerField<FBodyInstance*>(this, ASAAPI_CACHED_FIELD("UBodySetup.DefaultInstance")); }
	UE::Math::TVector<double>& BuildScale3DField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UBodySetup.BuildScale3D")); }
	BitFieldValue<bool, unsigned char> bAlwaysFullAnimWeight_DEPRECATED() { return { this, ASAAPI_CACHED_BITFIELD("UBodySetup.bAlwaysFullAnimWeight_DEPRECATED")}; }
	BitFieldValue<bool, unsigned char> bConsiderForBounds() { return { this, ASAAPI_CACHED_BITFIELD("UBodySetup.bConsiderForBounds")}; }
	BitFieldValue<bool, unsigned char> bMeshCollideAll() { return { this, ASAAPI_CACHED_BITFIELD("UBodySetup.bMeshCollideAll")}; }
	BitFieldValue<bool, unsigned char> bDoubleSidedGeometry() { return { this, ASAAPI_CACHED_BITFIELD("UBodySetup.bDoubleSidedGeometry")}; }
	BitFieldValue<bool, unsigned char> bGenerateNonMirroredCollision() { return { this, ASAAPI_CACHED_BITFIELD("UBodySetup.bGenerateNonMirroredCollision")}; }
	BitFieldValue<bool, unsigned char> bSharedCookedData() { return { this, ASAAPI_CACHED_BITFIELD("UBodySetup.bSharedCookedData")}; }
	BitFieldValue<bool, unsigned char> bGenerateMirroredCollision() { return { this, ASAAPI_CACHED_BITFIELD("UBodySetup.bGenerateMirroredCollision")}; }
	BitFieldValue<bool, unsigned char> bSupportUVsAndFaceRemap() { return { this, ASAAPI_CACHED_BITFIELD("UBodySetup.bSupportUVsAndFaceRemap")}; }
	BitFieldValue<bool, unsigned char> bSupportFaceRemapOnMeshBVH() { return { this, ASAAPI_CACHED_BITFIELD("UBodySetup.bSupportFaceRemapOnMeshBVH")}; }
	BitFieldValue<bool, unsigned char> bSupportVertexRemap() { return { this, ASAAPI_CACHED_BITFIELD("UBodySetup.bSupportVertexRemap")}; }
	BitFieldValue<bool, unsigned char> bCreatedPhysicsMeshes() { return { this, ASAAPI_CACHED_BITFIELD("UBodySetup.bCreatedPhysicsMeshes")}; }
	BitFieldValue<bool, unsigned char> bFailedToCreatePhysicsMeshes() { return { this, ASAAPI_CACHED_BITFIELD("UBodySetup.bFailedToCreatePhysicsMeshes")}; }
	BitFieldValue<bool, unsigned char> bHasCookedCollisionData() { return { this, ASAAPI_CACHED_BITFIELD("UBodySetup.bHasCookedCollisionData")}; }
	BitFieldValue<bool, unsigned char> bHasCookedFormatProvider() { return { this, ASAAPI_CACHED_BITFIELD("UBodySetup.bHasCookedFormatProvider")}; }
	BitFieldValue<bool, unsigned char> bNeverNeedsCookedCollisionData() { return { this, ASAAPI_CACHED_BITFIELD("UBodySetup.bNeverNeedsCookedCollisionData")}; }
	float CalculateMass(const UPrimitiveComponent* Component) { return NativeCall<float, const UPrimitiveComponent*>(this, ASAAPI_CACHED_FUNCTION("UBodySetup.CalculateMass(UPrimitiveComponent*)"), Component); }
	float GetVolume(const UE::Math::TVector<double>& Scale) { return NativeCall<float, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UBodySetup.GetVolume(UE::Math::TVector<double>&)"), Scale); }
	void FinishDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBodySetup.FinishDestroy()")); }
	void GetResourceSizeEx(FResourceSizeEx& CumulativeResourceSize) { NativeCall<void, FResourceSizeEx&>(this, ASAAPI_CACHED_FUNCTION("UBodySetup.GetResourceSizeEx(FResourceSizeEx&)"), CumulativeResourceSize); }
	void CopyBodyPropertiesFrom(const UBodySetup* FromSetup) { NativeCall<void, const UBodySetup*>(this, ASAAPI_CACHED_FUNCTION("UBodySetup.CopyBodyPropertiesFrom(UBodySetup*)"), FromSetup); }
	void RemoveSimpleCollision() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBodySetup.RemoveSimpleCollision()")); }
	UPhysicalMaterial* GetPhysMaterial() { return NativeCall<UPhysicalMaterial*>(this, ASAAPI_CACHED_FUNCTION("UBodySetup.GetPhysMaterial()")); }
	bool CalcUVAtLocation(const UE::Math::TVector<double>& BodySpaceLocation, int FaceIndex, int UVChannel, UE::Math::TVector2<double>& UV) { return NativeCall<bool, const UE::Math::TVector<double>&, int, int, UE::Math::TVector2<double>&>(this, ASAAPI_CACHED_FUNCTION("UBodySetup.CalcUVAtLocation(UE::Math::TVector<double>&,int,int,UE::Math::TVector2<double>&)"), BodySpaceLocation, FaceIndex, UVChannel, UV); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UBodySetup.Serialize(FArchive&)"), Ar); }
	void AddCollisionFrom(const FKAggregateGeom& FromAggGeom) { NativeCall<void, const FKAggregateGeom&>(this, ASAAPI_CACHED_FUNCTION("UBodySetup.AddCollisionFrom(FKAggregateGeom&)"), FromAggGeom); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBodySetup.BeginDestroy()")); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBodySetup.PostInitProperties()")); }
	void AbortPhysicsMeshAsyncCreation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBodySetup.AbortPhysicsMeshAsyncCreation()")); }
	void CreatePhysicsMeshes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBodySetup.CreatePhysicsMeshes()")); }
	void InvalidatePhysicsData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBodySetup.InvalidatePhysicsData()")); }
	void ClearPhysicsMeshes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBodySetup.ClearPhysicsMeshes()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UBodySetup.PostLoad()")); }
};
