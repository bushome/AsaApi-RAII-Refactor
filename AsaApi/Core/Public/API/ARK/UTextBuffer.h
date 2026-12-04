#pragma once
#include "UEObjectForward.h"
#include "BulkForward.h"
#include "UObject.h"

class UTextBuffer : public UObject
{
public:
	UTextBuffer() = delete;
	~UTextBuffer() = delete;
	UTextBuffer(const UTextBuffer&) = delete;
	UTextBuffer& operator=(const UTextBuffer&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UTextBuffer"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UTextBuffer"); }
	int& PosField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UTextBuffer.Pos")); }
	int& TopField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UTextBuffer.Top")); }
	FString& TextField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UTextBuffer.Text")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("UTextBuffer.Serialize(FArchive&)"), Ar); }
};
