#pragma once


struct FCustomItemByteArrays
{
	TArray<FCustomItemByteArray> ByteArrays;
	// Fields

	TArray<FCustomItemByteArray, TSizedDefaultAllocator<32> >& ByteArraysField() { return *GetNativePointerField<TArray<FCustomItemByteArray, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FCustomItemByteArrays.ByteArrays")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FCustomItemByteArrays>(); }
	FCustomItemByteArrays* operator=(const FCustomItemByteArrays* __that) { return NativeCall<FCustomItemByteArrays*, const FCustomItemByteArrays*>(this, ASAAPI_CACHED_FUNCTION("FCustomItemByteArrays.operator=(FCustomItemByteArrays&)"), __that); }
};