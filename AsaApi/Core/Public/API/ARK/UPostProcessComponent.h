#pragma once
#include "BulkForward.h"
#include "USceneComponent.h"

struct UPostProcessComponent : public USceneComponent
{
public:
	UPostProcessComponent() = delete;
	~UPostProcessComponent() = delete;
	UPostProcessComponent(const UPostProcessComponent&) = delete;
	UPostProcessComponent& operator=(const UPostProcessComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPostProcessComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPostProcessComponent"); }

	FPostProcessSettings& SettingsField() { return *GetNativePointerField<FPostProcessSettings*>(this, ASAAPI_CACHED_FIELD("UPostProcessComponent.Settings")); }
	float& PriorityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPostProcessComponent.Priority")); }
	float& BlendRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPostProcessComponent.BlendRadius")); }
	float& BlendWeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPostProcessComponent.BlendWeight")); }
	FGuid& VolumeGuidField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("UPostProcessComponent.VolumeGuid")); }
	BitFieldValue<bool, unsigned __int32> bEnabled() { return { this, ASAAPI_CACHED_BITFIELD("UPostProcessComponent.bEnabled")}; }
	BitFieldValue<bool, unsigned __int32> bUnbound() { return { this, ASAAPI_CACHED_BITFIELD("UPostProcessComponent.bUnbound")}; }
	BitFieldValue<bool, unsigned __int32> bWaterPP() { return { this, ASAAPI_CACHED_BITFIELD("UPostProcessComponent.bWaterPP")}; }
	BitFieldValue<bool, unsigned __int32> bReverseVacuumCompartmentPP() { return { this, ASAAPI_CACHED_BITFIELD("UPostProcessComponent.bReverseVacuumCompartmentPP")}; }
	bool EncompassesPoint(UE::Math::TVector<double>* Point, float SphereRadius, float* OutDistanceToPoint, float* MaxDistanceLimit) { if (!Point) throw std::invalid_argument("Null native value parameter"); return NativeCall<bool, UE :: Math :: TVector < double >, float, float *, float *>(this, ASAAPI_CACHED_FUNCTION("UPostProcessComponent.EncompassesPoint(UE::Math::TVector<double>,float,float*,float*)"), *Point, SphereRadius, OutDistanceToPoint, MaxDistanceLimit); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPostProcessComponent.OnRegister()")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPostProcessComponent.OnUnregister()")); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPostProcessComponent.PostInitProperties()")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UPostProcessComponent._getUObject()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UPostProcessComponent.Serialize(FArchive&)"), Ar); }
	void SetEnabled(bool enabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPostProcessComponent.SetEnabled(bool)"), enabled); }
};
