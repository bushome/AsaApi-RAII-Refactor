#pragma once


struct FItemSetup
{
	// Fields

	TSubclassOf<UPrimalItem>& ItemTypeField() { return *GetNativePointerField<TSubclassOf<UPrimalItem>*>(this, ASAAPI_CACHED_FIELD("FItemSetup.ItemType")); }
	FString& ItemBlueprintPathField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FItemSetup.ItemBlueprintPath")); }
	float& MinQualityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FItemSetup.MinQuality")); }
	float& MaxQualityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FItemSetup.MaxQuality")); }
	int& QuantityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FItemSetup.Quantity")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bAutoEquip() { return { this, ASAAPI_CACHED_BITFIELD("FItemSetup.bAutoEquip") }; }
	BitFieldValue<bool, unsigned __int32> bDontStack() { return { this, ASAAPI_CACHED_BITFIELD("FItemSetup.bDontStack") }; }
	BitFieldValue<bool, unsigned __int32> bForceBlueprint() { return { this, ASAAPI_CACHED_BITFIELD("FItemSetup.bForceBlueprint") }; }

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FItemSetup>(); }
};