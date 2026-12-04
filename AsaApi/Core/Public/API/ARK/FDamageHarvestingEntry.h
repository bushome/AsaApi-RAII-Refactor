#pragma once


struct FDamageHarvestingEntry
{
	// Fields

	float& DamageMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDamageHarvestingEntry.DamageMultiplier")); }
	float& HarvestQuantityMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDamageHarvestingEntry.HarvestQuantityMultiplier")); }
	float& DamageHarvestAdditionalEffectivenessField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDamageHarvestingEntry.DamageHarvestAdditionalEffectiveness")); }
	float& DamageDurabilityConsumptionMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDamageHarvestingEntry.DamageDurabilityConsumptionMultiplier")); }
	TSubclassOf<UDamageType>& DamageTypeParentField() { return *GetNativePointerField<TSubclassOf<UDamageType>*>(this, ASAAPI_CACHED_FIELD("FDamageHarvestingEntry.DamageTypeParent")); }
	TSubclassOf<AActor>& HarvestDamageFXOverrideField() { return *GetNativePointerField<TSubclassOf<AActor>*>(this, ASAAPI_CACHED_FIELD("FDamageHarvestingEntry.HarvestDamageFXOverride")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bAllowUnderwaterHarvesting() { return { this, ASAAPI_CACHED_BITFIELD("FDamageHarvestingEntry.bAllowUnderwaterHarvesting") }; }

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FDamageHarvestingEntry>(); }
};