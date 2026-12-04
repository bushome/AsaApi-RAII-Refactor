#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class ULandscapeEditLayerBase : public UObject
{
public:
	ULandscapeEditLayerBase() = delete;
	~ULandscapeEditLayerBase() = delete;
	ULandscapeEditLayerBase(const ULandscapeEditLayerBase&) = delete;
	ULandscapeEditLayerBase& operator=(const ULandscapeEditLayerBase&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ULandscapeEditLayerBase"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ULandscapeEditLayerBase"); }
	bool NeedsPersistentTextures() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULandscapeEditLayerBase.NeedsPersistentTextures()")); }
	bool SupportsMultiple() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULandscapeEditLayerBase.SupportsMultiple()")); }
	void OnLayerRemoved() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULandscapeEditLayerBase.OnLayerRemoved()")); }
	bool SupportsCollapsingTo() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULandscapeEditLayerBase.SupportsCollapsingTo()")); }
	bool SupportsBlueprintBrushes() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULandscapeEditLayerBase.SupportsBlueprintBrushes()")); }
	bool SupportsEditingTools() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULandscapeEditLayerBase.SupportsEditingTools()")); }
	FString* GetDefaultName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("ULandscapeEditLayerBase.GetDefaultName()"), result); }
	bool SupportsBeingCollapsedAway() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ULandscapeEditLayerBase.SupportsBeingCollapsedAway()")); }
};
