#pragma once
#include "BulkForward.h"
#include "UPrimitiveComponent.h"

struct UUsdDrawModeComponent : public UPrimitiveComponent
{
public:
	UUsdDrawModeComponent() = delete;
	~UUsdDrawModeComponent() = delete;
	UUsdDrawModeComponent(const UUsdDrawModeComponent&) = delete;
	UUsdDrawModeComponent& operator=(const UUsdDrawModeComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UUsdDrawModeComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UUsdDrawModeComponent"); }

	UE::Math::TVector<double>& BoundsMinField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UUsdDrawModeComponent.BoundsMin")); }
	UE::Math::TVector<double>& BoundsMaxField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UUsdDrawModeComponent.BoundsMax")); }
	FLinearColor& BoundsColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UUsdDrawModeComponent.BoundsColor")); }
	int& AuthoredFacesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UUsdDrawModeComponent.AuthoredFaces")); }
	void RefreshMaterialInstances() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UUsdDrawModeComponent.RefreshMaterialInstances()")); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UUsdDrawModeComponent.CreateSceneProxy()")); }
	void GetUsedMaterials(TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >& OutMaterials, bool bGetDebugMaterials) { NativeCall<void, TArray<UMaterialInterface*, TSizedDefaultAllocator<32> >&, bool>(this, ASAAPI_CACHED_FUNCTION("UUsdDrawModeComponent.GetUsedMaterials(TArray<UMaterialInterface*,TSizedDefaultAllocator<32>>&,bool)"), OutMaterials, bGetDebugMaterials); }
};
