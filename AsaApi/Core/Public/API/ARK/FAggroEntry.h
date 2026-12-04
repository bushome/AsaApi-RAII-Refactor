#pragma once


struct FAggroEntry
{
	// Fields

	TWeakObjectPtr<AActor const >& AttackerField() { return *GetNativePointerField<TWeakObjectPtr<AActor const >*>(this, ASAAPI_CACHED_FIELD("FAggroEntry.Attacker")); }
	float& AggroFactorField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FAggroEntry.AggroFactor")); }
	long double& LastAggroHitTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("FAggroEntry.LastAggroHitTime")); }

	// Bitfields

	// Functions
};