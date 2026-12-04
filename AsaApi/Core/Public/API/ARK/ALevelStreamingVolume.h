#pragma once
#include "BulkForward.h"
#include "AVolume.h"

struct ALevelStreamingVolume : public AVolume
{
public:
	ALevelStreamingVolume() = delete;
	~ALevelStreamingVolume() = delete;
	ALevelStreamingVolume(const ALevelStreamingVolume&) = delete;
	ALevelStreamingVolume& operator=(const ALevelStreamingVolume&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ALevelStreamingVolume"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ALevelStreamingVolume"); }

	TArray<FName, TSizedDefaultAllocator<32> >& StreamingLevelNamesField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ALevelStreamingVolume.StreamingLevelNames")); }
	BitFieldValue<bool, unsigned __int32> bEditorPreVisOnly() { return { this, ASAAPI_CACHED_BITFIELD("ALevelStreamingVolume.bEditorPreVisOnly")}; }
	BitFieldValue<bool, unsigned __int32> bDisabled() { return { this, ASAAPI_CACHED_BITFIELD("ALevelStreamingVolume.bDisabled")}; }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ALevelStreamingVolume.PostLoad()")); }
};
