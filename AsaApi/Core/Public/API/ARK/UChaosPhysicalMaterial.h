#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class UChaosPhysicalMaterial : public UObject
{
public:
	UChaosPhysicalMaterial() = delete;
	~UChaosPhysicalMaterial() = delete;
	UChaosPhysicalMaterial(const UChaosPhysicalMaterial&) = delete;
	UChaosPhysicalMaterial& operator=(const UChaosPhysicalMaterial&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UChaosPhysicalMaterial"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UChaosPhysicalMaterial"); }
	float& FrictionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosPhysicalMaterial.Friction")); }
	float& StaticFrictionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosPhysicalMaterial.StaticFriction")); }
	float& RestitutionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosPhysicalMaterial.Restitution")); }
	float& LinearEtherDragField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosPhysicalMaterial.LinearEtherDrag")); }
	float& AngularEtherDragField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosPhysicalMaterial.AngularEtherDrag")); }
	float& SleepingLinearVelocityThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosPhysicalMaterial.SleepingLinearVelocityThreshold")); }
	float& SleepingAngularVelocityThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UChaosPhysicalMaterial.SleepingAngularVelocityThreshold")); }
};
