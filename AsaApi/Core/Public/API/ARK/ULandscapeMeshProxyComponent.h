#pragma once
#include "BulkForward.h"
#include "UStaticMeshComponent.h"

struct ULandscapeMeshProxyComponent : public UStaticMeshComponent
{
public:
	ULandscapeMeshProxyComponent() = delete;
	~ULandscapeMeshProxyComponent() = delete;
	ULandscapeMeshProxyComponent(const ULandscapeMeshProxyComponent&) = delete;
	ULandscapeMeshProxyComponent& operator=(const ULandscapeMeshProxyComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ULandscapeMeshProxyComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ULandscapeMeshProxyComponent"); }

	FGuid& LandscapeGuidField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("ULandscapeMeshProxyComponent.LandscapeGuid")); }
	TArray<UE::Math::TVector<double>, TSizedDefaultAllocator<32> >& ProxyComponentCentersObjectSpaceField() { return *GetNativePointerField<TArray<UE::Math::TVector<double>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ULandscapeMeshProxyComponent.ProxyComponentCentersObjectSpace")); }
	UE::Math::TVector<double>& ComponentXVectorObjectSpaceField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("ULandscapeMeshProxyComponent.ComponentXVectorObjectSpace")); }
	UE::Math::TVector<double>& ComponentYVectorObjectSpaceField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("ULandscapeMeshProxyComponent.ComponentYVectorObjectSpace")); }
	int& ComponentResolutionField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULandscapeMeshProxyComponent.ComponentResolution")); }
	unsigned int& LODGroupKeyField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("ULandscapeMeshProxyComponent.LODGroupKey")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULandscapeMeshProxyComponent.PostLoad()")); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("ULandscapeMeshProxyComponent.CreateSceneProxy()")); }
};
