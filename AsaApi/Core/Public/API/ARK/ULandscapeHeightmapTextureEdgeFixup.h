#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UAssetUserData.h"

class ULandscapeHeightmapTextureEdgeFixup : public UAssetUserData
{
public:
	ULandscapeHeightmapTextureEdgeFixup() = delete;
	~ULandscapeHeightmapTextureEdgeFixup() = delete;
	ULandscapeHeightmapTextureEdgeFixup(const ULandscapeHeightmapTextureEdgeFixup&) = delete;
	ULandscapeHeightmapTextureEdgeFixup& operator=(const ULandscapeHeightmapTextureEdgeFixup&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ULandscapeHeightmapTextureEdgeFixup"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ULandscapeHeightmapTextureEdgeFixup"); }
	FLandscapeGroup*& ActiveGroupField() { return *GetNativePointerField<FLandscapeGroup**>(this, ASAAPI_CACHED_FIELD("ULandscapeHeightmapTextureEdgeFixup.ActiveGroup")); }
	bool& bMappedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ULandscapeHeightmapTextureEdgeFixup.bMapped")); }
	bool& bForceUpdateSnapshotField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ULandscapeHeightmapTextureEdgeFixup.bForceUpdateSnapshot")); }
	void SetActiveComponent(ULandscapeComponent* InComponent, FLandscapeGroup* InGroup, bool bDisableCurrentActive) { NativeCall<void, ULandscapeComponent*, FLandscapeGroup*, bool>(this, ASAAPI_CACHED_FUNCTION("ULandscapeHeightmapTextureEdgeFixup.SetActiveComponent(ULandscapeComponent*,FLandscapeGroup*,bool)"), InComponent, InGroup, bDisableCurrentActive); }
	int CheckAndPatchTextureEdgesFromEdgeSnapshots() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("ULandscapeHeightmapTextureEdgeFixup.CheckAndPatchTextureEdgesFromEdgeSnapshots()")); }
	static ULandscapeHeightmapTextureEdgeFixup* FindOrCreateFor(UTexture2D* InHeightmapTexture) { return NativeCall<ULandscapeHeightmapTextureEdgeFixup*, UTexture2D*>(nullptr, ASAAPI_CACHED_FUNCTION("ULandscapeHeightmapTextureEdgeFixup.FindOrCreateFor(UTexture2D*)"), InHeightmapTexture); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("ULandscapeHeightmapTextureEdgeFixup.Serialize(FArchive&)"), Ar); }
	static void AddReferencedObjects(UObject* InThis, FReferenceCollector& Collector) { NativeCall<void, UObject*, FReferenceCollector&>(nullptr, ASAAPI_CACHED_FUNCTION("ULandscapeHeightmapTextureEdgeFixup.AddReferencedObjects(UObject*,FReferenceCollector&)"), InThis, Collector); }
};
