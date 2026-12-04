#pragma once
#include "BulkForward.h"
#include "ALight.h"

struct ADirectionalLight : public ALight
{
public:
	ADirectionalLight() = delete;
	~ADirectionalLight() = delete;
	ADirectionalLight(const ADirectionalLight&) = delete;
	ADirectionalLight& operator=(const ADirectionalLight&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ADirectionalLight"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ADirectionalLight"); }

	bool& bAddedToArrayField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ADirectionalLight.bAddedToArray")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("ADirectionalLight.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADirectionalLight.PostLoad()")); }
	void Destroyed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADirectionalLight.Destroyed()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADirectionalLight.BeginPlay()")); }
};
