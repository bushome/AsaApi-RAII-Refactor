#pragma once
#include "BulkForward.h"
#include "USkeletalMeshComponent.h"

struct UPrimalDinoMeshComponent : public USkeletalMeshComponent
{
public:
	UPrimalDinoMeshComponent() = delete;
	~UPrimalDinoMeshComponent() = delete;
	UPrimalDinoMeshComponent(const UPrimalDinoMeshComponent&) = delete;
	UPrimalDinoMeshComponent& operator=(const UPrimalDinoMeshComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalDinoMeshComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalDinoMeshComponent"); }

	unsigned char& bUpdateBoundsWhenStationaryField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("UPrimalDinoMeshComponent.bUpdateBoundsWhenStationary")); }
	UE::Math::TVector<double>& CachedRootBonePositionField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UPrimalDinoMeshComponent.CachedRootBonePosition")); }
	void OnComponentCreated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalDinoMeshComponent.OnComponentCreated()")); }
	void SetAnimUpdateParameters(FAnimUpdateRateParameters* ForParams) { NativeCall<void, FAnimUpdateRateParameters*>(this, ASAAPI_CACHED_FUNCTION("UPrimalDinoMeshComponent.SetAnimUpdateParameters(FAnimUpdateRateParameters*)"), ForParams); }
};
