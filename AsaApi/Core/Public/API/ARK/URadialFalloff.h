#pragma once
#include "BulkForward.h"
#include "UFieldNodeFloat.h"

struct URadialFalloff : public UFieldNodeFloat
{
public:
	URadialFalloff() = delete;
	~URadialFalloff() = delete;
	URadialFalloff(const URadialFalloff&) = delete;
	URadialFalloff& operator=(const URadialFalloff&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("URadialFalloff"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("URadialFalloff"); }

	float& MagnitudeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("URadialFalloff.Magnitude")); }
	float& MinRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("URadialFalloff.MinRange")); }
	float& MaxRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("URadialFalloff.MaxRange")); }
	float& DefaultField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("URadialFalloff.Default")); }
	float& RadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("URadialFalloff.Radius")); }
	UE::Math::TVector<double>& PositionField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("URadialFalloff.Position")); }
	FFieldNodeBase* NewEvaluationGraph(TArray<UFieldNodeBase const*, TSizedDefaultAllocator<32> >& Nodes) { return NativeCall<FFieldNodeBase*, TArray<UFieldNodeBase const*, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("URadialFalloff.NewEvaluationGraph(TArray<UFieldNodeBase*,TSizedDefaultAllocator<32>>&)"), Nodes); }
};
