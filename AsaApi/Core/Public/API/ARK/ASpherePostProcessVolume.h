#pragma once
#include "BulkForward.h"
#include "APostProcessVolume.h"

struct ASpherePostProcessVolume : public APostProcessVolume
{
public:
	ASpherePostProcessVolume() = delete;
	~ASpherePostProcessVolume() = delete;
	ASpherePostProcessVolume(const ASpherePostProcessVolume&) = delete;
	ASpherePostProcessVolume& operator=(const ASpherePostProcessVolume&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ASpherePostProcessVolume"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ASpherePostProcessVolume"); }

	float& SphereVolumeRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ASpherePostProcessVolume.SphereVolumeRadius")); }
	USphereComponent*& SphereComponentField() { return *GetNativePointerField<USphereComponent**>(this, ASAAPI_CACHED_FIELD("ASpherePostProcessVolume.SphereComponent")); }
	bool EncompassesPoint(UE::Math::TVector<double>* Point, float SphereRadius, float* OutDistanceToPoint, float* MaxDistanceLimit) { if (!Point) throw std::invalid_argument("Null native value parameter"); return NativeCall<bool, UE :: Math :: TVector < double >, float, float *, float *>(this, ASAAPI_CACHED_FUNCTION("ASpherePostProcessVolume.EncompassesPoint(UE::Math::TVector<double>,float,float*,float*)"), *Point, SphereRadius, OutDistanceToPoint, MaxDistanceLimit); }
};
