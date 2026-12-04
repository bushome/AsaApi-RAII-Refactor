#pragma once
#include "BulkForward.h"
#include "UStaticMeshComponent.h"

struct ULandscapeNaniteComponent : public UStaticMeshComponent
{
public:
	ULandscapeNaniteComponent() = delete;
	~ULandscapeNaniteComponent() = delete;
	ULandscapeNaniteComponent(const ULandscapeNaniteComponent&) = delete;
	ULandscapeNaniteComponent& operator=(const ULandscapeNaniteComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ULandscapeNaniteComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ULandscapeNaniteComponent"); }

	FGuid& ProxyContentIdField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("ULandscapeNaniteComponent.ProxyContentId")); }
	bool& bEnabledField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ULandscapeNaniteComponent.bEnabled")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULandscapeNaniteComponent.PostLoad()")); }
	bool IsHLODRelevant() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULandscapeNaniteComponent.IsHLODRelevant()")); }
	bool NeedsLoadForTargetPlatform(const ITargetPlatform* TargetPlatform) { return NativeCall<bool, const ITargetPlatform*>(this, ASAAPI_CACHED_FUNCTION("ULandscapeNaniteComponent.NeedsLoadForTargetPlatform(ITargetPlatform*)"), TargetPlatform); }
	bool NeedsLoadForServer() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULandscapeNaniteComponent.NeedsLoadForServer()")); }
	bool AffectsGrassHeightMap() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULandscapeNaniteComponent.AffectsGrassHeightMap()")); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("ULandscapeNaniteComponent.CreateSceneProxy()")); }
	void SetEnabled(bool bValue) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("ULandscapeNaniteComponent.SetEnabled(bool)"), bValue); }
};
