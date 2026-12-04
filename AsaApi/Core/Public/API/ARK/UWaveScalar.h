#pragma once
#include "BulkForward.h"
#include "UFieldNodeFloat.h"

struct UWaveScalar : public UFieldNodeFloat
{
public:
	UWaveScalar() = delete;
	~UWaveScalar() = delete;
	UWaveScalar(const UWaveScalar&) = delete;
	UWaveScalar& operator=(const UWaveScalar&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UWaveScalar"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UWaveScalar"); }

	float& MagnitudeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UWaveScalar.Magnitude")); }
	UE::Math::TVector<double>& PositionField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UWaveScalar.Position")); }
	float& WavelengthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UWaveScalar.Wavelength")); }
	float& PeriodField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UWaveScalar.Period")); }
	FFieldNodeBase* NewEvaluationGraph(TArray<UFieldNodeBase const*, TSizedDefaultAllocator<32> >& Nodes) { return NativeCall<FFieldNodeBase*, TArray<UFieldNodeBase const*, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("UWaveScalar.NewEvaluationGraph(TArray<UFieldNodeBase*,TSizedDefaultAllocator<32>>&)"), Nodes); }
};
