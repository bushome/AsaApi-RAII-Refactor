#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct ALevelBounds : public AActor
{
public:
	ALevelBounds() = delete;
	~ALevelBounds() = delete;
	ALevelBounds(const ALevelBounds&) = delete;
	ALevelBounds& operator=(const ALevelBounds&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ALevelBounds"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ALevelBounds"); }

	bool& bAutoUpdateBoundsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ALevelBounds.bAutoUpdateBounds")); }
	void Tick(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ALevelBounds.Tick(float)"), DeltaTime); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALevelBounds.PostLoad()")); }
	bool IsLevelBoundsRelevant() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ALevelBounds.IsLevelBoundsRelevant()")); }
};
