#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class UNavCollisionBase : public UObject
{
public:
	UNavCollisionBase() = delete;
	~UNavCollisionBase() = delete;
	UNavCollisionBase(const UNavCollisionBase&) = delete;
	UNavCollisionBase& operator=(const UNavCollisionBase&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UNavCollisionBase"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UNavCollisionBase"); }
	FNavCollisionConvex& TriMeshCollisionField() { return *GetNativePointerField<FNavCollisionConvex*>(this, ASAAPI_CACHED_FIELD("UNavCollisionBase.TriMeshCollision")); }
	FNavCollisionConvex& ConvexCollisionField() { return *GetNativePointerField<FNavCollisionConvex*>(this, ASAAPI_CACHED_FIELD("UNavCollisionBase.ConvexCollision")); }
	BitFieldValue<bool, unsigned __int32> bIsDynamicObstacle() { return { this, ASAAPI_CACHED_BITFIELD("UNavCollisionBase.bIsDynamicObstacle")}; }
	BitFieldValue<bool, unsigned __int32> bUseSurfaceArea() { return { this, ASAAPI_CACHED_BITFIELD("UNavCollisionBase.bUseSurfaceArea")}; }
	BitFieldValue<bool, unsigned __int32> bHasConvexGeometry() { return { this, ASAAPI_CACHED_BITFIELD("UNavCollisionBase.bHasConvexGeometry")}; }
	bool HasSurfaceAreaClass() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UNavCollisionBase.HasSurfaceAreaClass()")); }
	void Setup(UBodySetup* BodySetup) { NativeCall<void, UBodySetup*>(this, ASAAPI_CACHED_FUNCTION("UNavCollisionBase.Setup(UBodySetup*)"), BodySetup); }
};
