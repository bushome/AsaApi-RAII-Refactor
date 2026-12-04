#pragma once
#include "BulkForward.h"
#include "APhysicsVolume.h"

struct AOceanVolume : public APhysicsVolume
{
public:
	AOceanVolume() = delete;
	~AOceanVolume() = delete;
	AOceanVolume(const AOceanVolume&) = delete;
	AOceanVolume& operator=(const AOceanVolume&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AOceanVolume"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AOceanVolume"); }

	double& LastRPCTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("AOceanVolume.LastRPCTime")); }
	bool& bDrawDebugDataField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("AOceanVolume.bDrawDebugData")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AOceanVolume.Tick(float)"), DeltaSeconds); }
	bool IsOceanVolume() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AOceanVolume.IsOceanVolume()")); }
	float GetVolumeZAtPosition2D(UE::Math::TVector2<double>* Position) { if (!Position) throw std::invalid_argument("Null native value parameter"); return NativeCall<float, UE :: Math :: TVector2 < double >>(this, ASAAPI_CACHED_FUNCTION("AOceanVolume.GetVolumeZAtPosition2D(UE::Math::TVector2<double>)"), *Position); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AOceanVolume.BeginPlay()")); }
	bool IsOverlapInVolume(const USceneComponent& TestComponent) { return NativeCall<bool, const USceneComponent&>(this, ASAAPI_CACHED_FUNCTION("AOceanVolume.IsOverlapInVolume(USceneComponent&)"), TestComponent); }
	bool EncompassesPoint(UE::Math::TVector<double>* Point, float SphereRadius, float* OutDistanceToPoint, float* MaxDistanceLimit) { if (!Point) throw std::invalid_argument("Null native value parameter"); return NativeCall<bool, UE :: Math :: TVector < double >, float, float *, float *>(this, ASAAPI_CACHED_FUNCTION("AOceanVolume.EncompassesPoint(UE::Math::TVector<double>,float,float*,float*)"), *Point, SphereRadius, OutDistanceToPoint, MaxDistanceLimit); }
	float GetVolumeZAtPosition(UE::Math::TVector2<double>* Position) { if (!Position) throw std::invalid_argument("Null native value parameter"); return NativeCall<float, UE :: Math :: TVector2 < double >>(this, ASAAPI_CACHED_FUNCTION("AOceanVolume.GetVolumeZAtPosition(UE::Math::TVector2<double>)"), *Position); }
};
