#pragma once
#include "BulkForward.h"


struct ABlockingVolume : AVolume
{
	// Fields

	  // Bitfields

	  // Functions

	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static UClass* GetPrivateStaticClass();
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ABlockingVolume"); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesABlockingVolume();
	void PreLoadSaveGame() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ABlockingVolume.PreLoadSaveGame()")); }
	void EndPlay(const EEndPlayReason::Type EndPlayReason) { NativeCall<void, const EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("ABlockingVolume.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }

	static UClass* StaticClass() { return AsaApi::ResolveClass("ABlockingVolume"); }

	bool& bAddToBlockingVolumeListField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ABlockingVolume.bAddToBlockingVolumeList")); }
};