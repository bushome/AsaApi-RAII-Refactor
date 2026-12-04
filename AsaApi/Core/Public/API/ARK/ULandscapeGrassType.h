#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class ULandscapeGrassType : public UObject
{
public:
	ULandscapeGrassType() = delete;
	~ULandscapeGrassType() = delete;
	ULandscapeGrassType(const ULandscapeGrassType&) = delete;
	ULandscapeGrassType& operator=(const ULandscapeGrassType&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ULandscapeGrassType"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ULandscapeGrassType"); }
	unsigned int& StateHashField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("ULandscapeGrassType.StateHash")); }
	float& GrassDensity_DEPRECATEDField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULandscapeGrassType.GrassDensity_DEPRECATED")); }
	float& PlacementJitter_DEPRECATEDField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ULandscapeGrassType.PlacementJitter_DEPRECATED")); }
	int& StartCullDistance_DEPRECATEDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULandscapeGrassType.StartCullDistance_DEPRECATED")); }
	int& EndCullDistance_DEPRECATEDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULandscapeGrassType.EndCullDistance_DEPRECATED")); }
	bool& RandomRotation_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ULandscapeGrassType.RandomRotation_DEPRECATED")); }
	bool& AlignToSurface_DEPRECATEDField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ULandscapeGrassType.AlignToSurface_DEPRECATED")); }
	int& LayerIDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ULandscapeGrassType.LayerID")); }
	BitFieldValue<bool, unsigned __int32> bEnableDensityScaling() { return { this, ASAAPI_CACHED_BITFIELD("ULandscapeGrassType.bEnableDensityScaling")}; }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ULandscapeGrassType.PostLoad()")); }
};
