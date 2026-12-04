#pragma once
#include "BulkForward.h"
#include "UFieldNodeFloat.h"

struct UBoxFalloff : public UFieldNodeFloat
{
public:
	UBoxFalloff() = delete;
	~UBoxFalloff() = delete;
	UBoxFalloff(const UBoxFalloff&) = delete;
	UBoxFalloff& operator=(const UBoxFalloff&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UBoxFalloff"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UBoxFalloff"); }

	float& MagnitudeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UBoxFalloff.Magnitude")); }
	float& MinRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UBoxFalloff.MinRange")); }
	float& MaxRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UBoxFalloff.MaxRange")); }
	float& DefaultField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UBoxFalloff.Default")); }
	FFieldNodeBase* NewEvaluationGraph(TArray<UFieldNodeBase const*, TSizedDefaultAllocator<32> >& Nodes) { return NativeCall<FFieldNodeBase*, TArray<UFieldNodeBase const*, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UBoxFalloff.NewEvaluationGraph(TArray<UFieldNodeBase*,TSizedDefaultAllocator<32>>&)"), Nodes); }
};
