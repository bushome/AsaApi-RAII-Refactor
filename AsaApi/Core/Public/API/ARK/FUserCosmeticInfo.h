#pragma once


struct FUserCosmeticInfo
{
	// Fields

	FString& TribeFlagFileField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FUserCosmeticInfo.TribeFlagFile")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FUserCosmeticInfo>(); }
};