#pragma once
#include "BulkForward.h"
#include "USceneComponent.h"

struct UGeometryCollectionISMPoolComponent : public USceneComponent
{
public:
	UGeometryCollectionISMPoolComponent() = delete;
	~UGeometryCollectionISMPoolComponent() = delete;
	UGeometryCollectionISMPoolComponent(const UGeometryCollectionISMPoolComponent&) = delete;
	UGeometryCollectionISMPoolComponent& operator=(const UGeometryCollectionISMPoolComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UGeometryCollectionISMPoolComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UGeometryCollectionISMPoolComponent"); }

	unsigned int& NextMeshGroupIdField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionISMPoolComponent.NextMeshGroupId")); }
	FGeometryCollectionISMPool& PoolField() { return *GetNativePointerField<FGeometryCollectionISMPool*>(this, ASAAPI_CACHED_FIELD("UGeometryCollectionISMPoolComponent.Pool")); }
	void GetResourceSizeEx(FResourceSizeEx& CumulativeResourceSize) { NativeCall<void, FResourceSizeEx&>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionISMPoolComponent.GetResourceSizeEx(FResourceSizeEx&)"), CumulativeResourceSize); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UGeometryCollectionISMPoolComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
};
