#pragma once


struct FRadialDamageParams
{
	// Fields

	float& BaseDamageField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FRadialDamageParams.BaseDamage")); }
	float& MinimumDamageField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FRadialDamageParams.MinimumDamage")); }
	float& InnerRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FRadialDamageParams.InnerRadius")); }
	float& OuterRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FRadialDamageParams.OuterRadius")); }
	float& DamageFalloffField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FRadialDamageParams.DamageFalloff")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FRadialDamageParams>(); }
};