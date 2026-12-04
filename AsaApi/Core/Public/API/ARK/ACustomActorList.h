#pragma once
#include "BulkForward.h"


struct ACustomActorList : AInfo
{
	// Fields

	TArray<AActor*, TSizedDefaultAllocator<32> >& ActorListField() { return *GetNativePointerField<TArray<AActor*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ACustomActorList.ActorList")); }

	// Bitfields

	// Functions

	static UClass* StaticClass() { return AsaApi::ResolveClass("ACustomActorList"); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesACustomActorList();
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACustomActorList.BeginPlay()")); }
	void EndPlay(const EEndPlayReason::Type EndPlayReason) { NativeCall<void, const EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("ACustomActorList.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }

	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ACustomActorList"); }

	bool& bDestroyIfEmptyField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ACustomActorList.bDestroyIfEmpty")); }
	void DestroyActors() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACustomActorList.DestroyActors()")); }
};