#pragma once
#include "GameplayForward.h"
#include "UDamageType.h"

struct UPrimalDamageType : UDamageType
{
public:
	UPrimalDamageType() = delete;
	~UPrimalDamageType() = delete;
	UPrimalDamageType(const UPrimalDamageType&) = delete;
	UPrimalDamageType& operator=(const UPrimalDamageType&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalDamageType"); }

	float& ImpulseMinimumZPercentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalDamageType.ImpulseMinimumZPercent")); }
	float& DestructibleImpulseScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalDamageType.DestructibleImpulseScale")); }
	float& ImpulseRagdollScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalDamageType.ImpulseRagdollScale")); }
	float& DefaultImpulseField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalDamageType.DefaultImpulse")); }
	float& PointDamageArmorEffectivenessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalDamageType.PointDamageArmorEffectiveness")); }
	float& GeneralDamageArmorEffectivenessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalDamageType.GeneralDamageArmorEffectiveness")); }
	float& ArmorDurabilityDegradationMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalDamageType.ArmorDurabilityDegradationMultiplier")); }
	float& RadialPartiallyObstructedDamagePercentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalDamageType.RadialPartiallyObstructedDamagePercent")); }

	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalDamageType"); }

	BitFieldValue<bool, unsigned __int32> bIsPhysicalDamage() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalDamageType.bIsPhysicalDamage")}; }
	BitFieldValue<bool, unsigned __int32> bAllowPerBoneDamageAdjustment() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalDamageType.bAllowPerBoneDamageAdjustment")}; }
	BitFieldValue<bool, unsigned __int32> bImpulseAffectsLivePawns() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalDamageType.bImpulseAffectsLivePawns")}; }
};
