#pragma once


struct FEngramEntryAutoUnlock
{
	// Fields

	FString& EngramClassNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FEngramEntryAutoUnlock.EngramClassName")); }
	int& LevelToAutoUnlockField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FEngramEntryAutoUnlock.LevelToAutoUnlock")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FEngramEntryAutoUnlock>(); }
};