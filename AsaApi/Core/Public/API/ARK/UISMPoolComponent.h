#pragma once
#include "BulkForward.h"
#include "USceneComponent.h"

struct UISMPoolComponent : public USceneComponent
{
public:
	UISMPoolComponent() = delete;
	~UISMPoolComponent() = delete;
	UISMPoolComponent(const UISMPoolComponent&) = delete;
	UISMPoolComponent& operator=(const UISMPoolComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UISMPoolComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UISMPoolComponent"); }

	unsigned int& NextMeshGroupIdField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("UISMPoolComponent.NextMeshGroupId")); }
	FISMPool& PoolField() { return *GetNativePointerField<FISMPool*>(this, ASAAPI_CACHED_FIELD("UISMPoolComponent.Pool")); }
	bool& bIsPoolManagementEnabledField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UISMPoolComponent.bIsPoolManagementEnabled")); }
	void GetResourceSizeEx(FResourceSizeEx& CumulativeResourceSize) { NativeCall<void, FResourceSizeEx&>(this, ASAAPI_CACHED_FUNCTION("UISMPoolComponent.GetResourceSizeEx(FResourceSizeEx&)"), CumulativeResourceSize); }
	void SetTickablePoolManagement(bool bEnablePoolManagement) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UISMPoolComponent.SetTickablePoolManagement(bool)"), bEnablePoolManagement); }
	int CreateMeshGroup(bool bAllowPerInstanceRemoval) { return NativeCall<int, bool>(this, ASAAPI_CACHED_FUNCTION("UISMPoolComponent.CreateMeshGroup(bool)"), bAllowPerInstanceRemoval); }
	void DestroyMeshGroup(int MeshGroupId) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UISMPoolComponent.DestroyMeshGroup(int)"), MeshGroupId); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UISMPoolComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
};
