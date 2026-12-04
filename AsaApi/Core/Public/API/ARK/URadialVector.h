#pragma once
#include "BulkForward.h"
#include "UFieldNodeVector.h"

struct URadialVector : public UFieldNodeVector
{
public:
	URadialVector() = delete;
	~URadialVector() = delete;
	URadialVector(const URadialVector&) = delete;
	URadialVector& operator=(const URadialVector&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("URadialVector"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("URadialVector"); }

	float& MagnitudeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("URadialVector.Magnitude")); }
	UE::Math::TVector<double>& PositionField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("URadialVector.Position")); }
	FFieldNodeBase* NewEvaluationGraph(TArray<UFieldNodeBase const*, TSizedDefaultAllocator<32> >& Nodes) { return NativeCall<FFieldNodeBase*, TArray<UFieldNodeBase const*, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("URadialVector.NewEvaluationGraph(TArray<UFieldNodeBase*,TSizedDefaultAllocator<32>>&)"), Nodes); }
};
