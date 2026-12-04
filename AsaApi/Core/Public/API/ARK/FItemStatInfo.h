#pragma once


struct FItemStatInfo
{
	float RandomizerRangeMultiplier;
	float TheRandomizerPower;
	float StateModifierScale;
	float InitialValueConstant;
	float RatingValueMultiplier;
	float AbsoluteMaxValue;
	int DefaultModifierValue;
	int RandomizerRangeOverride;
	unsigned __int32 bUsed : 1;
	unsigned __int32 bCalculateAsPercent : 1;
	unsigned __int32 bDisplayAsPercent : 1;
	unsigned __int32 bRequiresSubmerged : 1;
	unsigned __int32 bPreventIfSubmerged : 1;
	unsigned __int32 bHideStatFromTooltip : 1;

	// Fields

	int& DefaultModifierValueField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FItemStatInfo.DefaultModifierValue")); }
	int& RandomizerRangeOverrideField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FItemStatInfo.RandomizerRangeOverride")); }
	float& RandomizerRangeMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FItemStatInfo.RandomizerRangeMultiplier")); }
	float& TheRandomizerPowerField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FItemStatInfo.TheRandomizerPower")); }
	float& StateModifierScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FItemStatInfo.StateModifierScale")); }
	float& InitialValueConstantField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FItemStatInfo.InitialValueConstant")); }
	float& RatingValueMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FItemStatInfo.RatingValueMultiplier")); }
	float& AbsoluteMaxValueField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FItemStatInfo.AbsoluteMaxValue")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bUsedField() { return { this, ASAAPI_CACHED_BITFIELD("FItemStatInfo.bUsed") }; }
	BitFieldValue<bool, unsigned __int32> bCalculateAsPercentField() { return { this, ASAAPI_CACHED_BITFIELD("FItemStatInfo.bCalculateAsPercent") }; }
	BitFieldValue<bool, unsigned __int32> bDisplayAsPercentField() { return { this, ASAAPI_CACHED_BITFIELD("FItemStatInfo.bDisplayAsPercent") }; }
	BitFieldValue<bool, unsigned __int32> bRequiresSubmergedField() { return { this, ASAAPI_CACHED_BITFIELD("FItemStatInfo.bRequiresSubmerged") }; }
	BitFieldValue<bool, unsigned __int32> bPreventIfSubmergedField() { return { this, ASAAPI_CACHED_BITFIELD("FItemStatInfo.bPreventIfSubmerged") }; }
	BitFieldValue<bool, unsigned __int32> bHideStatFromTooltipField() { return { this, ASAAPI_CACHED_BITFIELD("FItemStatInfo.bHideStatFromTooltip") }; }

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FItemStatInfo>(); }
	float GetItemStatModifier(unsigned __int16 ItemStatValue) { return NativeCall<float, unsigned __int16>(this, ASAAPI_CACHED_FUNCTION("FItemStatInfo.GetItemStatModifier(unsignedshort)"), ItemStatValue); }
	unsigned __int16 GetRandomValue(float QualityLevel, float MinRandomQuality, float* outRandonMultiplier) { return NativeCall<unsigned __int16, float, float, float*>(this, ASAAPI_CACHED_FUNCTION("FItemStatInfo.GetRandomValue(float,float,float*)"), QualityLevel, MinRandomQuality, outRandonMultiplier); }
};