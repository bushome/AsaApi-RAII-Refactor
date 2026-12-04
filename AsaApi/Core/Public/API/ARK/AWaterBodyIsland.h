#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct AWaterBodyIsland : public AActor
{
public:
	AWaterBodyIsland() = delete;
	~AWaterBodyIsland() = delete;
	AWaterBodyIsland(const AWaterBodyIsland&) = delete;
	AWaterBodyIsland& operator=(const AWaterBodyIsland&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AWaterBodyIsland"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AWaterBodyIsland"); }

	FWaterCurveSettings& WaterCurveSettingsField() { return *GetNativePointerField<FWaterCurveSettings*>(this, ASAAPI_CACHED_FIELD("AWaterBodyIsland.WaterCurveSettings")); }
	FWaterBodyHeightmapSettings& WaterHeightmapSettingsField() { return *GetNativePointerField<FWaterBodyHeightmapSettings*>(this, ASAAPI_CACHED_FIELD("AWaterBodyIsland.WaterHeightmapSettings")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("AWaterBodyIsland._getUObject()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("AWaterBodyIsland.Serialize(FArchive&)"), Ar); }
	bool CanEverAffectWaterMesh() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AWaterBodyIsland.CanEverAffectWaterMesh()")); }
	bool AffectsWaterMesh() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AWaterBodyIsland.AffectsWaterMesh()")); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWaterBodyIsland.Destroyed()")); }
	bool CanEverAffectWaterInfo() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AWaterBodyIsland.CanEverAffectWaterInfo()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWaterBodyIsland.PostLoad()")); }
	bool AffectsLandscape() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AWaterBodyIsland.AffectsLandscape()")); }
};
