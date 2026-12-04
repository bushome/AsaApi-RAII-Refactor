#pragma once


struct FFuncParms
{
	// Fields

	UFunction*& FuncField() { return *GetNativePointerField<UFunction**>(this, ASAAPI_CACHED_FIELD("FFuncParms.Func")); }
	unsigned __int8*& ParmsField() { return *GetNativePointerField<unsigned __int8**>(this, ASAAPI_CACHED_FIELD("FFuncParms.Parms")); }

	// Bitfields

	// Functions
};