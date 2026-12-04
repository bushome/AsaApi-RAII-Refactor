#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UParticleModule.h"

class UParticleModuleRequired : public UParticleModule
{
public:
	UParticleModuleRequired() = delete;
	~UParticleModuleRequired() = delete;
	UParticleModuleRequired(const UParticleModuleRequired&) = delete;
	UParticleModuleRequired& operator=(const UParticleModuleRequired&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UParticleModuleRequired"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UParticleModuleRequired"); }
	float& MinFacingCameraBlendDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UParticleModuleRequired.MinFacingCameraBlendDistance")); }
	float& MaxFacingCameraBlendDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UParticleModuleRequired.MaxFacingCameraBlendDistance")); }
	UE::Math::TVector<double>& EmitterOriginField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UParticleModuleRequired.EmitterOrigin")); }
	UE::Math::TRotator<double>& EmitterRotationField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("UParticleModuleRequired.EmitterRotation")); }
	float& EmitterDurationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UParticleModuleRequired.EmitterDuration")); }
	FRawDistributionFloat& SpawnRateField() { return *GetNativePointerField<FRawDistributionFloat*>(this, ASAAPI_CACHED_FIELD("UParticleModuleRequired.SpawnRate")); }
	float& EmitterDelayField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UParticleModuleRequired.EmitterDelay")); }
	float& EmitterDelayLowField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UParticleModuleRequired.EmitterDelayLow")); }
	int& SubImages_HorizontalField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UParticleModuleRequired.SubImages_Horizontal")); }
	int& SubImages_VerticalField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UParticleModuleRequired.SubImages_Vertical")); }
	float& RandomImageTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UParticleModuleRequired.RandomImageTime")); }
	int& RandomImageChangesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UParticleModuleRequired.RandomImageChanges")); }
	UE::Math::TVector<double>& MacroUVPositionField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UParticleModuleRequired.MacroUVPosition")); }
	float& MacroUVRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UParticleModuleRequired.MacroUVRadius")); }
	UE::Math::TVector<double>& NormalsSphereCenterField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UParticleModuleRequired.NormalsSphereCenter")); }
	float& AlphaThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UParticleModuleRequired.AlphaThreshold")); }
	int& EmitterLoopsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UParticleModuleRequired.EmitterLoops")); }
	int& MaxDrawCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UParticleModuleRequired.MaxDrawCount")); }
	float& EmitterDurationLowField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UParticleModuleRequired.EmitterDurationLow")); }
	UE::Math::TVector<double>& NormalsCylinderDirectionField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UParticleModuleRequired.NormalsCylinderDirection")); }
	TArray<FName, TSizedDefaultAllocator<32> >& NamedMaterialOverridesField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UParticleModuleRequired.NamedMaterialOverrides")); }
	FSubUVDerivedData& DerivedDataField() { return *GetNativePointerField<FSubUVDerivedData*>(this, ASAAPI_CACHED_FIELD("UParticleModuleRequired.DerivedData")); }
	FRenderCommandFence& ReleaseFenceField() { return *GetNativePointerField<FRenderCommandFence*>(this, ASAAPI_CACHED_FIELD("UParticleModuleRequired.ReleaseFence")); }
	FSubUVBoundingGeometryBuffer*& BoundingGeometryBufferField() { return *GetNativePointerField<FSubUVBoundingGeometryBuffer**>(this, ASAAPI_CACHED_FIELD("UParticleModuleRequired.BoundingGeometryBuffer")); }
	BitFieldValue<bool, unsigned char> bUseLocalSpace() { return { this, ASAAPI_CACHED_BITFIELD("UParticleModuleRequired.bUseLocalSpace")}; }
	BitFieldValue<bool, unsigned char> bKillOnDeactivate() { return { this, ASAAPI_CACHED_BITFIELD("UParticleModuleRequired.bKillOnDeactivate")}; }
	BitFieldValue<bool, unsigned char> bKillOnCompleted() { return { this, ASAAPI_CACHED_BITFIELD("UParticleModuleRequired.bKillOnCompleted")}; }
	BitFieldValue<bool, unsigned char> bUseLegacyEmitterTime() { return { this, ASAAPI_CACHED_BITFIELD("UParticleModuleRequired.bUseLegacyEmitterTime")}; }
	BitFieldValue<bool, unsigned char> bRemoveHMDRoll() { return { this, ASAAPI_CACHED_BITFIELD("UParticleModuleRequired.bRemoveHMDRoll")}; }
	BitFieldValue<bool, unsigned char> bSupportLargeWorldCoordinates() { return { this, ASAAPI_CACHED_BITFIELD("UParticleModuleRequired.bSupportLargeWorldCoordinates")}; }
	BitFieldValue<bool, unsigned char> bEmitterDurationUseRange() { return { this, ASAAPI_CACHED_BITFIELD("UParticleModuleRequired.bEmitterDurationUseRange")}; }
	BitFieldValue<bool, unsigned char> bOverrideUseVelocityForMotionBlur() { return { this, ASAAPI_CACHED_BITFIELD("UParticleModuleRequired.bOverrideUseVelocityForMotionBlur")}; }
	BitFieldValue<bool, unsigned char> bUseVelocityForMotionBlur() { return { this, ASAAPI_CACHED_BITFIELD("UParticleModuleRequired.bUseVelocityForMotionBlur")}; }
	BitFieldValue<bool, unsigned char> bDelayFirstLoopOnly() { return { this, ASAAPI_CACHED_BITFIELD("UParticleModuleRequired.bDelayFirstLoopOnly")}; }
	BitFieldValue<bool, unsigned char> bScaleUV() { return { this, ASAAPI_CACHED_BITFIELD("UParticleModuleRequired.bScaleUV")}; }
	BitFieldValue<bool, unsigned char> bEmitterDelayUseRange() { return { this, ASAAPI_CACHED_BITFIELD("UParticleModuleRequired.bEmitterDelayUseRange")}; }
	BitFieldValue<bool, unsigned char> bOverrideSystemMacroUV() { return { this, ASAAPI_CACHED_BITFIELD("UParticleModuleRequired.bOverrideSystemMacroUV")}; }
	BitFieldValue<bool, unsigned char> bUseMaxDrawCount() { return { this, ASAAPI_CACHED_BITFIELD("UParticleModuleRequired.bUseMaxDrawCount")}; }
	BitFieldValue<bool, unsigned char> bOrbitModuleAffectsVelocityAlignment() { return { this, ASAAPI_CACHED_BITFIELD("UParticleModuleRequired.bOrbitModuleAffectsVelocityAlignment")}; }
	BitFieldValue<bool, unsigned char> bDurationRecalcEachLoop() { return { this, ASAAPI_CACHED_BITFIELD("UParticleModuleRequired.bDurationRecalcEachLoop")}; }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UParticleModuleRequired.PostInitProperties()")); }
	void SetToSensibleDefaults(UParticleEmitter* Owner) { NativeCall<void, UParticleEmitter*>(this, ASAAPI_CACHED_FUNCTION("UParticleModuleRequired.SetToSensibleDefaults(UParticleEmitter*)"), Owner); }
	bool GenerateLODModuleValues(UParticleModule* SourceModule, float Percentage, UParticleLODLevel* LODLevel) { return NativeCall<bool, UParticleModule*, float, UParticleLODLevel*>(this, ASAAPI_CACHED_FUNCTION("UParticleModuleRequired.GenerateLODModuleValues(UParticleModule*,float,UParticleLODLevel*)"), SourceModule, Percentage, LODLevel); }
	bool IsReadyForFinishDestroy() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UParticleModuleRequired.IsReadyForFinishDestroy()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UParticleModuleRequired.Serialize(FArchive&)"), Ar); }
	void FinishDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UParticleModuleRequired.FinishDestroy()")); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UParticleModuleRequired.PostLoad()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UParticleModuleRequired.BeginDestroy()")); }
	bool ShouldUseVelocityForMotionBlur() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UParticleModuleRequired.ShouldUseVelocityForMotionBlur()")); }
};
