#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

struct UPhysicalMaterial : public UObject
{
public:
	UPhysicalMaterial() = delete;
	~UPhysicalMaterial() = delete;
	UPhysicalMaterial(const UPhysicalMaterial&) = delete;
	UPhysicalMaterial& operator=(const UPhysicalMaterial&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPhysicalMaterial"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPhysicalMaterial"); }
	float& FrictionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPhysicalMaterial.Friction")); }
	float& StaticFrictionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPhysicalMaterial.StaticFriction")); }
	bool& bOverrideFrictionCombineModeField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPhysicalMaterial.bOverrideFrictionCombineMode")); }
	float& RestitutionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPhysicalMaterial.Restitution")); }
	bool& bOverrideRestitutionCombineModeField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPhysicalMaterial.bOverrideRestitutionCombineMode")); }
	float& DensityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPhysicalMaterial.Density")); }
	float& SleepLinearVelocityThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPhysicalMaterial.SleepLinearVelocityThreshold")); }
	float& SleepAngularVelocityThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPhysicalMaterial.SleepAngularVelocityThreshold")); }
	int& SleepCounterThresholdField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPhysicalMaterial.SleepCounterThreshold")); }
	float& RaiseMassToPowerField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPhysicalMaterial.RaiseMassToPower")); }
	float& DestructibleDamageThresholdScale_DEPRECATEDField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPhysicalMaterial.DestructibleDamageThresholdScale_DEPRECATED")); }
	FPhysicalMaterialStrength& StrengthField() { return *GetNativePointerField<FPhysicalMaterialStrength*>(this, ASAAPI_CACHED_FIELD("UPhysicalMaterial.Strength")); }
	FPhysicalMaterialDamageModifier& DamageModifierField() { return *GetNativePointerField<FPhysicalMaterialDamageModifier*>(this, ASAAPI_CACHED_FIELD("UPhysicalMaterial.DamageModifier")); }
	FLinearColor& DebugColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UPhysicalMaterial.DebugColor")); }
	bool& bShowExperimentalPropertiesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPhysicalMaterial.bShowExperimentalProperties")); }
	float& SoftCollisionThicknessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPhysicalMaterial.SoftCollisionThickness")); }
	float& BaseFrictionImpulseField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPhysicalMaterial.BaseFrictionImpulse")); }
	FChaosUserData& UserDataField() { return *GetNativePointerField<FChaosUserData*>(this, ASAAPI_CACHED_FIELD("UPhysicalMaterial.UserData")); }
	bool& bCanDigForWaterField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPhysicalMaterial.bCanDigForWater")); }
	float& WaterRichnessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPhysicalMaterial.WaterRichness")); }
	void EnsurePhysicsMaterialCreated() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPhysicalMaterial.EnsurePhysicsMaterialCreated()")); }
	static void SetEngineDefaultDestructiblePhysMaterial(UPhysicalMaterial* Material) { NativeCall<void, UPhysicalMaterial*>(nullptr, ASAAPI_CACHED_FUNCTION("UPhysicalMaterial.SetEngineDefaultDestructiblePhysMaterial(UPhysicalMaterial*)"), Material); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPhysicalMaterial.PostLoad()")); }
	static void SetEngineDefaultPhysMaterial(UPhysicalMaterial* Material) { NativeCall<void, UPhysicalMaterial*>(nullptr, ASAAPI_CACHED_FUNCTION("UPhysicalMaterial.SetEngineDefaultPhysMaterial(UPhysicalMaterial*)"), Material); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UPhysicalMaterial.Serialize(FArchive&)"), Ar); }
	void FinishDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPhysicalMaterial.FinishDestroy()")); }
	static EPhysicalSurface DetermineSurfaceType(const UPhysicalMaterial* PhysicalMaterial) { return NativeCall<EPhysicalSurface, const UPhysicalMaterial*>(nullptr, ASAAPI_CACHED_FUNCTION("UPhysicalMaterial.DetermineSurfaceType(UPhysicalMaterial*)"), PhysicalMaterial); }
};
