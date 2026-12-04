#pragma once


struct FNetExecParams
{
	// Fields

	int& IntParam1Field() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FNetExecParams.IntParam1")); }
	int& IntParam2Field() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FNetExecParams.IntParam2")); }
	float& FloatParam1Field() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FNetExecParams.FloatParam1")); }
	TObjectPtr<UObject>& ObjParam1Field() { return *GetNativePointerField<TObjectPtr<UObject>*>(this, ASAAPI_CACHED_FIELD("FNetExecParams.ObjParam1")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FNetExecParams>(); }
};