#pragma once


struct FDinoDownloadData
{
	// Fields

	unsigned int& AllowDownloadTimeUTCField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("FDinoDownloadData.AllowDownloadTimeUTC")); }
	TSubclassOf<APrimalDinoCharacter>& UniqueDinoField() { return *GetNativePointerField<TSubclassOf<APrimalDinoCharacter>*>(this, ASAAPI_CACHED_FIELD("FDinoDownloadData.UniqueDino")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FDinoDownloadData>(); }
};