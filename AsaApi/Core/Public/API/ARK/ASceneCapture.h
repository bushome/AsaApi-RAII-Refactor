#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct ASceneCapture : public AActor
{
public:
	ASceneCapture() = delete;
	~ASceneCapture() = delete;
	ASceneCapture(const ASceneCapture&) = delete;
	ASceneCapture& operator=(const ASceneCapture&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ASceneCapture"); }

	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ASceneCapture.PostLoad()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("ASceneCapture"); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("ASceneCapture.Serialize(FArchive&)"), Ar); }
};
