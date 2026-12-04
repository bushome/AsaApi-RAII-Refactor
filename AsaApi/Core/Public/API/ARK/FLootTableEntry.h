#pragma once


struct FLootTableEntry
{
	// Fields

	TEnumAsByte<enum ELootItemType::Type>& LootItemTypeField() { return *GetNativePointerField<TEnumAsByte<enum ELootItemType::Type>*>(this, ASAAPI_CACHED_FIELD("FLootTableEntry.LootItemType")); }
	TArray<TSubclassOf<UPrimalItem>, TSizedDefaultAllocator<32> >& LootItemClassesField() { return *GetNativePointerField<TArray<TSubclassOf<UPrimalItem>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FLootTableEntry.LootItemClasses")); }
	float& WeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FLootTableEntry.Weight")); }
	TEnumAsByte<enum ESimpleCurve::Type>& QuantityCurveField() { return *GetNativePointerField<TEnumAsByte<enum ESimpleCurve::Type>*>(this, ASAAPI_CACHED_FIELD("FLootTableEntry.QuantityCurve")); }
	int& MinQuantityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FLootTableEntry.MinQuantity")); }
	int& MaxQuantityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FLootTableEntry.MaxQuantity")); }
	TEnumAsByte<enum ESimpleCurve::Type>& QualityCurveField() { return *GetNativePointerField<TEnumAsByte<enum ESimpleCurve::Type>*>(this, ASAAPI_CACHED_FIELD("FLootTableEntry.QualityCurve")); }
	UE::Math::TVector2<double>& QualityRangeField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("FLootTableEntry.QualityRange")); }

	// Bitfields

	// Functions

	UScriptStruct* StaticStruct() { return FindScriptStruct<FLootTableEntry>(); }
};