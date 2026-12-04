#pragma once


struct FItemCraftQueueEntry
{
	// Fields

	FItemNetID& ItemIDField() { return *GetNativePointerField<FItemNetID*>(this, ASAAPI_CACHED_FIELD("FItemCraftQueueEntry.ItemID")); }
	int& QuantityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FItemCraftQueueEntry.Quantity")); }
	BitFieldValue<bool, unsigned __int32> bIgnoreInventoryRequirement() { return { this, ASAAPI_CACHED_BITFIELD("FItemCraftQueueEntry.bIgnoreInventoryRequirement")}; }
	float& RepairPercentageField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FItemCraftQueueEntry.RepairPercentage")); }
	float& RepairSpeedMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FItemCraftQueueEntry.RepairSpeedMultiplier")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FItemCraftQueueEntry>(); }
};