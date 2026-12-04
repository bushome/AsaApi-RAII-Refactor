#pragma once
#include "BulkForward.h"
#include "UPrimitiveComponent.h"

struct ULandscapeHeightfieldCollisionComponent : public UPrimitiveComponent
{
public:
	ULandscapeHeightfieldCollisionComponent() = delete;
	~ULandscapeHeightfieldCollisionComponent() = delete;
	ULandscapeHeightfieldCollisionComponent(const ULandscapeHeightfieldCollisionComponent&) = delete;
	ULandscapeHeightfieldCollisionComponent& operator=(const ULandscapeHeightfieldCollisionComponent&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ULandscapeHeightfieldCollisionComponent"); }

	int& SectionBaseXField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULandscapeHeightfieldCollisionComponent.SectionBaseX")); }
	int& SectionBaseYField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULandscapeHeightfieldCollisionComponent.SectionBaseY")); }
	int& CollisionSizeQuadsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULandscapeHeightfieldCollisionComponent.CollisionSizeQuads")); }
	float& CollisionScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULandscapeHeightfieldCollisionComponent.CollisionScale")); }
	int& SimpleCollisionSizeQuadsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULandscapeHeightfieldCollisionComponent.SimpleCollisionSizeQuads")); }
	bool& bCookedCollisionDataWasDeletedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ULandscapeHeightfieldCollisionComponent.bCookedCollisionDataWasDeleted")); }
	TArray<unsigned char, TSizedDefaultAllocator<32> >& CollisionQuadFlagsField() { return *GetNativePointerField<TArray<unsigned char, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ULandscapeHeightfieldCollisionComponent.CollisionQuadFlags")); }
	FGuid& HeightfieldGuidField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("ULandscapeHeightfieldCollisionComponent.HeightfieldGuid")); }
	TArray<unsigned char, TSizedDefaultAllocator<32> >& CookedCollisionDataField() { return *GetNativePointerField<TArray<unsigned char, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ULandscapeHeightfieldCollisionComponent.CookedCollisionData")); }
	int& HeightfieldRowsCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULandscapeHeightfieldCollisionComponent.HeightfieldRowsCount")); }
	int& HeightfieldColumnsCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULandscapeHeightfieldCollisionComponent.HeightfieldColumnsCount")); }
	FNavHeightfieldSamples& CachedHeightFieldSamplesField() { return *GetNativePointerField<FNavHeightfieldSamples*>(this, ASAAPI_CACHED_FIELD("ULandscapeHeightfieldCollisionComponent.CachedHeightFieldSamples")); }
	void OnDestroyPhysicsState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULandscapeHeightfieldCollisionComponent.OnDestroyPhysicsState()")); }
	ULandscapeComponent* GetRenderComponent() { return NativeCall<ULandscapeComponent*>(this, ASAAPI_CACHED_FUNCTION("ULandscapeHeightfieldCollisionComponent.GetRenderComponent()")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULandscapeHeightfieldCollisionComponent.OnUnregister()")); }
	ECollisionChannel GetCollisionObjectType() { return NativeCall<ECollisionChannel>(this, ASAAPI_CACHED_FUNCTION("ULandscapeHeightfieldCollisionComponent.GetCollisionObjectType()")); }
	void OnCreatePhysicsState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULandscapeHeightfieldCollisionComponent.OnCreatePhysicsState()")); }
	void ApplyWorldOffset(const UE::Math::TVector<double>& InOffset, bool bWorldShift) { NativeCall<void, const UE::Math::TVector<double>&, bool>(this, ASAAPI_CACHED_FUNCTION("ULandscapeHeightfieldCollisionComponent.ApplyWorldOffset(UE::Math::TVector<double>&,bool)"), InOffset, bWorldShift); }
	bool DoCustomNavigableGeometryExport(FNavigableGeometryExport& GeomExport) { return NativeCall<bool, FNavigableGeometryExport&>(this, ASAAPI_CACHED_FUNCTION("ULandscapeHeightfieldCollisionComponent.DoCustomNavigableGeometryExport(FNavigableGeometryExport&)"), GeomExport); }
	bool SupportsGatheringGeometrySlices() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULandscapeHeightfieldCollisionComponent.SupportsGatheringGeometrySlices()")); }
	bool RecreateCollision() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULandscapeHeightfieldCollisionComponent.RecreateCollision()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("ULandscapeHeightfieldCollisionComponent"); }
	void DestroyComponent(bool bPromoteChildren) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ULandscapeHeightfieldCollisionComponent.DestroyComponent(bool)"), bPromoteChildren); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("ULandscapeHeightfieldCollisionComponent.Serialize(FArchive&)"), Ar); }
	void CreateCollisionObject() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULandscapeHeightfieldCollisionComponent.CreateCollisionObject()")); }
	const FCollisionResponseContainer& GetCollisionResponseToChannels() { return NativeCall<const FCollisionResponseContainer&>(this, ASAAPI_CACHED_FUNCTION("ULandscapeHeightfieldCollisionComponent.GetCollisionResponseToChannels()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULandscapeHeightfieldCollisionComponent.PostLoad()")); }
	void PrepareGeometryExportSync() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULandscapeHeightfieldCollisionComponent.PrepareGeometryExportSync()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULandscapeHeightfieldCollisionComponent.BeginDestroy()")); }
	UPhysicalMaterial* GetPhysicalMaterial(float X, float Y, EHeightfieldSource HeightFieldSource) { return NativeCall<UPhysicalMaterial*, float, float, EHeightfieldSource>(this, ASAAPI_CACHED_FUNCTION("ULandscapeHeightfieldCollisionComponent.GetPhysicalMaterial(float,float,EHeightfieldSource)"), X, Y, HeightFieldSource); }
	ECollisionResponse GetCollisionResponseToChannel(ECollisionChannel Channel) { return NativeCall<ECollisionResponse, ECollisionChannel>(this, ASAAPI_CACHED_FUNCTION("ULandscapeHeightfieldCollisionComponent.GetCollisionResponseToChannel(ECollisionChannel)"), Channel); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULandscapeHeightfieldCollisionComponent.OnRegister()")); }
	bool AllowsAsyncPhysicsStateCreation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULandscapeHeightfieldCollisionComponent.AllowsAsyncPhysicsStateCreation()")); }
	ENavDataGatheringMode GetGeometryGatheringMode() { return NativeCall<ENavDataGatheringMode>(this, ASAAPI_CACHED_FUNCTION("ULandscapeHeightfieldCollisionComponent.GetGeometryGatheringMode()")); }
	bool IsShown(const FEngineShowFlags& ShowFlags) { return NativeCall<bool, const FEngineShowFlags&>(this, ASAAPI_CACHED_FUNCTION("ULandscapeHeightfieldCollisionComponent.IsShown(FEngineShowFlags&)"), ShowFlags); }
	ECollisionEnabled::Type GetCollisionEnabled() { return NativeCall<ECollisionEnabled::Type>(this, ASAAPI_CACHED_FUNCTION("ULandscapeHeightfieldCollisionComponent.GetCollisionEnabled()")); }
};
