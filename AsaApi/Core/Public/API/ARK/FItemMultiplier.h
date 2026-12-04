#pragma once


struct FItemMultiplier
{
	// Fields

	TSubclassOf<UPrimalItem>& ItemClassField() { return *GetNativePointerField<TSubclassOf<UPrimalItem>*>(this, ASAAPI_CACHED_FIELD("FItemMultiplier.ItemClass")); }
	float& ItemMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FItemMultiplier.ItemMultiplier")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FItemMultiplier>(); }
};