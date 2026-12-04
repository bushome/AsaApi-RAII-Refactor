#pragma once


struct FItemCraftingCostOverride
{
	// Fields

	TSubclassOf<UPrimalItem>& ItemClassField() { return *GetNativePointerField<TSubclassOf<UPrimalItem>*>(this, ASAAPI_CACHED_FIELD("FItemCraftingCostOverride.ItemClass")); }
	TArray<FCraftingResourceRequirement, TSizedDefaultAllocator<32> >& BaseCraftingResourceRequirementsField() { return *GetNativePointerField<TArray<FCraftingResourceRequirement, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FItemCraftingCostOverride.BaseCraftingResourceRequirements")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FItemCraftingCostOverride>(); }
};