#pragma once


struct FDamageTypeAdjuster
{
	// Fields

	TSoftClassPtr<UDamageType>& DamageTypeClassField() { return *GetNativePointerField<TSoftClassPtr<UDamageType>*>(this, ASAAPI_CACHED_FIELD("FDamageTypeAdjuster.DamageTypeClass")); }
	float& DamageMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDamageTypeAdjuster.DamageMultiplier")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bIgnoreMultiplierIfWildDinoAttacker() { return { this, ASAAPI_CACHED_BITFIELD("FDamageTypeAdjuster.bIgnoreMultiplierIfWildDinoAttacker") }; }
	BitFieldValue<bool, unsigned __int32> bIgnoreMultiplierIfTamedDinoAttacker() { return { this, ASAAPI_CACHED_BITFIELD("FDamageTypeAdjuster.bIgnoreMultiplierIfTamedDinoAttacker") }; }
	BitFieldValue<bool, unsigned __int32> bOnlyUseMultiplierIfWildDinoAttacker() { return { this, ASAAPI_CACHED_BITFIELD("FDamageTypeAdjuster.bOnlyUseMultiplierIfWildDinoAttacker") }; }
	BitFieldValue<bool, unsigned __int32> bOnlyUseMultiplierIfTamedDinoAttacker() { return { this, ASAAPI_CACHED_BITFIELD("FDamageTypeAdjuster.bOnlyUseMultiplierIfTamedDinoAttacker") }; }
	BitFieldValue<bool, unsigned __int32> bOnlyUseMultiplierIfTamed() { return { this, ASAAPI_CACHED_BITFIELD("FDamageTypeAdjuster.bOnlyUseMultiplierIfTamed") }; }

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FDamageTypeAdjuster>(); }
};