#pragma once


struct FSoftClassPath : FSoftObjectPath
{
	// Fields

	// Bitfields

	// Functions

	UClass* ResolveClass() const { return NativeCall<UClass*>(this, ASAAPI_CACHED_FUNCTION("FSoftClassPath.ResolveClass()")); }
};