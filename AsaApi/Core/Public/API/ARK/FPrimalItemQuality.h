#pragma once


struct FPrimalItemQuality
{
	// Fields

	FLinearColor& QualityColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("FPrimalItemQuality.QualityColor")); }
	FString& QualityNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FPrimalItemQuality.QualityName")); }
	float& QualityRandomMultiplierThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalItemQuality.QualityRandomMultiplierThreshold")); }
	float& CraftingXPMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalItemQuality.CraftingXPMultiplier")); }
	float& RepairingXPMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalItemQuality.RepairingXPMultiplier")); }
	float& CraftingResourceRequirementsMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalItemQuality.CraftingResourceRequirementsMultiplier")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FPrimalItemQuality>(); }
};