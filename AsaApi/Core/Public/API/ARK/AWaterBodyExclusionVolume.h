#pragma once
#include "BulkForward.h"
#include "APhysicsVolume.h"

struct AWaterBodyExclusionVolume : public APhysicsVolume
{
public:
	AWaterBodyExclusionVolume() = delete;
	~AWaterBodyExclusionVolume() = delete;
	AWaterBodyExclusionVolume(const AWaterBodyExclusionVolume&) = delete;
	AWaterBodyExclusionVolume& operator=(const AWaterBodyExclusionVolume&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AWaterBodyExclusionVolume"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AWaterBodyExclusionVolume"); }

	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWaterBodyExclusionVolume.PostLoad()")); }
	void PostRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWaterBodyExclusionVolume.PostRegisterAllComponents()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("AWaterBodyExclusionVolume.Serialize(FArchive&)"), Ar); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AWaterBodyExclusionVolume.Destroyed()")); }
	void UpdateOverlappingWaterBodies(const FWaterExclusionVolumeChangedParams& Params) { NativeCall<void, const FWaterExclusionVolumeChangedParams&>(this, ASAAPI_CACHED_FUNCTION("AWaterBodyExclusionVolume.UpdateOverlappingWaterBodies(FWaterExclusionVolumeChangedParams&)"), Params); }
};
