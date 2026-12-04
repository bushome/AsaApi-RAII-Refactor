#pragma once


struct IMemoryReadStream
{
	// Fields

	FThreadSafeCounter& NumRefsField() { return *GetNativePointerField<FThreadSafeCounter*>(this, ASAAPI_CACHED_FIELD("IMemoryReadStream.NumRefs")); }

	// Bitfields

	// Functions

	void EnsureReadNonBlocking() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("IMemoryReadStream.EnsureReadNonBlocking()")); }
	void CopyTo(void* Buffer, long InOffset, long InSize) { NativeCall<void, void*, long, long>(this, ASAAPI_CACHED_FUNCTION("IMemoryReadStream.CopyTo(void*,__int64,__int64)"), Buffer, InOffset, InSize); }
};