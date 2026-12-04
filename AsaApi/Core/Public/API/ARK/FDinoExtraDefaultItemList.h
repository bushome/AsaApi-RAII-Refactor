#pragma once


struct FDinoExtraDefaultItemList
{
	// Fields

	int& MinimumDinoLevelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FDinoExtraDefaultItemList.MinimumDinoLevel")); }
	float& ChanceToGiveField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoExtraDefaultItemList.ChanceToGive")); }
	TArray<TSubclassOf<UPrimalItem>, TSizedDefaultAllocator<32> >& DefaultItemsToGiveField() { return *GetNativePointerField<TArray<TSubclassOf<UPrimalItem>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FDinoExtraDefaultItemList.DefaultItemsToGive")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FDinoExtraDefaultItemList>(); }
};