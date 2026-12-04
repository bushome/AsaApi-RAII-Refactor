#pragma once


struct FEngramCustomFolder
{
	// Fields

	FString& FolderNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FEngramCustomFolder.FolderName")); }
	TArray<TSubclassOf<UPrimalItem>, TSizedDefaultAllocator<32> >& EngramCustomFolderItemClassesField() { return *GetNativePointerField<TArray<TSubclassOf<UPrimalItem>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FEngramCustomFolder.EngramCustomFolderItemClasses")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FEngramCustomFolder>(); }
};