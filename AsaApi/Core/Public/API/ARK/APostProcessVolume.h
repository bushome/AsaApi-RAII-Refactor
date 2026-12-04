#pragma once
#include "BulkForward.h"
#include "AVolume.h"

struct APostProcessVolume : public AVolume
{
public:
	APostProcessVolume() = delete;
	~APostProcessVolume() = delete;
	APostProcessVolume(const APostProcessVolume&) = delete;
	APostProcessVolume& operator=(const APostProcessVolume&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APostProcessVolume"); }

	FPostProcessSettings& SettingsField() { return *GetNativePointerField<FPostProcessSettings*>(this, ASAAPI_CACHED_FIELD("APostProcessVolume.Settings")); }
	float& PriorityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APostProcessVolume.Priority")); }
	float& BlendRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APostProcessVolume.BlendRadius")); }
	float& BlendWeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APostProcessVolume.BlendWeight")); }
	FGuid& VolumeGuidField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("APostProcessVolume.VolumeGuid")); }
	FPostprocessVolumeEnteredSignature& OnPostProcessVolumeEnteredField() { return *GetNativePointerField<FPostprocessVolumeEnteredSignature*>(this, ASAAPI_CACHED_FIELD("APostProcessVolume.OnPostProcessVolumeEntered")); }
	FPostprocessVolumeLeftSignature& OnPostProcessVolumeLeftField() { return *GetNativePointerField<FPostprocessVolumeLeftSignature*>(this, ASAAPI_CACHED_FIELD("APostProcessVolume.OnPostProcessVolumeLeft")); }
	float& GlobalExposureCompensationOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APostProcessVolume.GlobalExposureCompensationOffset")); }
	int& WhatIsSquareRootOfFourtyNineCheckingYouReallyWantOverrideLumenField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APostProcessVolume.WhatIsSquareRootOfFourtyNineCheckingYouReallyWantOverrideLumen")); }
	float& ViewDistanceMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APostProcessVolume.ViewDistanceMultiplier")); }
	TEnumAsByte<EPostProcessVolumeType::Type>& VolumeTypeField() { return *GetNativePointerField<TEnumAsByte<EPostProcessVolumeType::Type>*>(this, ASAAPI_CACHED_FIELD("APostProcessVolume.VolumeType")); }
	float& MaterialWaterLineParameterValueField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APostProcessVolume.MaterialWaterLineParameterValue")); }
	FPostProcessSettings& CachedPostProcessSettingsField() { return *GetNativePointerField<FPostProcessSettings*>(this, ASAAPI_CACHED_FIELD("APostProcessVolume.CachedPostProcessSettings")); }
	BitFieldValue<bool, unsigned __int32> bEnabled() { return { this, ASAAPI_CACHED_BITFIELD("APostProcessVolume.bEnabled")}; }
	BitFieldValue<bool, unsigned __int32> bUnbound() { return { this, ASAAPI_CACHED_BITFIELD("APostProcessVolume.bUnbound")}; }
	BitFieldValue<bool, unsigned __int32> bAbsolutePriority() { return { this, ASAAPI_CACHED_BITFIELD("APostProcessVolume.bAbsolutePriority")}; }
	BitFieldValue<bool, unsigned __int32> bWaterPP() { return { this, ASAAPI_CACHED_BITFIELD("APostProcessVolume.bWaterPP")}; }
	BitFieldValue<bool, unsigned __int32> bReverseVacuumCompartmentPP() { return { this, ASAAPI_CACHED_BITFIELD("APostProcessVolume.bReverseVacuumCompartmentPP")}; }
	BitFieldValue<bool, unsigned __int32> bReallyWantToOverrideLumenSettingsOnlyJesseGetsToMakeThisCall() { return { this, ASAAPI_CACHED_BITFIELD("APostProcessVolume.bReallyWantToOverrideLumenSettingsOnlyJesseGetsToMakeThisCall")}; }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("APostProcessVolume._getUObject()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("APostProcessVolume.Serialize(FArchive&)"), Ar); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APostProcessVolume.BeginPlay()")); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APostProcessVolume.PostInitProperties()")); }
	bool EncompassesPoint(UE::Math::TVector<double>* Point, float SphereRadius, float* OutDistanceToPoint, float* MaxDistanceLimit) { if (!Point) throw std::invalid_argument("Null native value parameter"); return NativeCall<bool, UE :: Math :: TVector < double >, float, float *, float *>(this, ASAAPI_CACHED_FUNCTION("APostProcessVolume.EncompassesPoint(UE::Math::TVector<double>,float,float*,float*)"), *Point, SphereRadius, OutDistanceToPoint, MaxDistanceLimit); }
	void PostRegisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APostProcessVolume.PostRegisterAllComponents()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("APostProcessVolume"); }
	void SetEnabled(bool enabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APostProcessVolume.SetEnabled(bool)"), enabled); }
	void PostUnregisterAllComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APostProcessVolume.PostUnregisterAllComponents()")); }
};
