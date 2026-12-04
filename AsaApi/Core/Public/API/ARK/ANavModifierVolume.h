#pragma once
#include "BulkForward.h"
#include "AVolume.h"

struct ANavModifierVolume : public AVolume
{
public:
	ANavModifierVolume() = delete;
	~ANavModifierVolume() = delete;
	ANavModifierVolume(const ANavModifierVolume&) = delete;
	ANavModifierVolume& operator=(const ANavModifierVolume&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ANavModifierVolume"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ANavModifierVolume"); }

	bool& bMaskFillCollisionUnderneathForNavmeshField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ANavModifierVolume.bMaskFillCollisionUnderneathForNavmesh")); }
	ENavigationDataResolution& NavMeshResolutionField() { return *GetNativePointerField<ENavigationDataResolution*>(this, ASAAPI_CACHED_FIELD("ANavModifierVolume.NavMeshResolution")); }
	void RebuildNavigationData() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavModifierVolume.RebuildNavigationData()")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("ANavModifierVolume._getUObject()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavModifierVolume.PostLoad()")); }
	void GetNavigationData(FNavigationRelevantData& Data) { NativeCall<void, FNavigationRelevantData&>(this, ASAAPI_CACHED_FUNCTION("ANavModifierVolume.GetNavigationData(FNavigationRelevantData&)"), Data); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavModifierVolume.BeginDestroy()")); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ANavModifierVolume.PostInitProperties()")); }
};
