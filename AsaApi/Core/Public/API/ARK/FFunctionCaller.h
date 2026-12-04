#pragma once


struct FFunctionCaller
{
	// Fields

	FName& FunctionNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FFunctionCaller.FunctionName")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FFunctionCaller>(); }
};