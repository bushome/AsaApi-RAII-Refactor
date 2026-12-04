#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct ARuntimeVirtualTextureVolume : public AActor
{
public:
	ARuntimeVirtualTextureVolume() = delete;
	~ARuntimeVirtualTextureVolume() = delete;
	ARuntimeVirtualTextureVolume(const ARuntimeVirtualTextureVolume&) = delete;
	ARuntimeVirtualTextureVolume& operator=(const ARuntimeVirtualTextureVolume&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ARuntimeVirtualTextureVolume"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ARuntimeVirtualTextureVolume"); }

	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("ARuntimeVirtualTextureVolume.Serialize(FArchive&)"), Ar); }
	bool IsLevelBoundsRelevant() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ARuntimeVirtualTextureVolume.IsLevelBoundsRelevant()")); }
	bool NeedsLoadForServer() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ARuntimeVirtualTextureVolume.NeedsLoadForServer()")); }
};
