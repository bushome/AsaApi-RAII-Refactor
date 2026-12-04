#pragma once


struct FItemMaxItemQuantityOverride
{
	// Fields

	TSubclassOf<UPrimalItem>& ItemClassField() { return *GetNativePointerField<TSubclassOf<UPrimalItem>*>(this, ASAAPI_CACHED_FIELD("FItemMaxItemQuantityOverride.ItemClass")); }
	FMaxItemQuantityOverride& QuantityField() { return *GetNativePointerField<FMaxItemQuantityOverride*>(this, ASAAPI_CACHED_FIELD("FItemMaxItemQuantityOverride.Quantity")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FItemMaxItemQuantityOverride>(); }
};