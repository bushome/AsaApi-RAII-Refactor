#pragma once
#include "BulkForward.h"
#include "UPrimitiveComponent.h"

struct ULakeCollisionComponent : public UPrimitiveComponent
{
public:
	ULakeCollisionComponent() = delete;
	~ULakeCollisionComponent() = delete;
	ULakeCollisionComponent(const ULakeCollisionComponent&) = delete;
	ULakeCollisionComponent& operator=(const ULakeCollisionComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ULakeCollisionComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ULakeCollisionComponent"); }

	UE::Math::TVector<double>& BoxExtentField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("ULakeCollisionComponent.BoxExtent")); }
	void UpdateBodySetup() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULakeCollisionComponent.UpdateBodySetup()")); }
	bool IsZeroExtent() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULakeCollisionComponent.IsZeroExtent()")); }
	bool DoCustomNavigableGeometryExport(FNavigableGeometryExport& GeomExport) { return NativeCall<bool, FNavigableGeometryExport&>(this, ASAAPI_CACHED_FUNCTION("ULakeCollisionComponent.DoCustomNavigableGeometryExport(FNavigableGeometryExport&)"), GeomExport); }
	UBodySetup* GetBodySetup() { return NativeCall<UBodySetup*>(this, ASAAPI_CACHED_FUNCTION("ULakeCollisionComponent.GetBodySetup()")); }
};
