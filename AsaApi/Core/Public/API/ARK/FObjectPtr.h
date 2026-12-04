#pragma once


struct FObjectPtr
{
	union
	{
		UObject* Handle;
		UObject* DebugPtr;
	};

	// Fields

	UObject*& HandleField() { return *GetNativePointerField<UObject**>(this, ASAAPI_CACHED_FIELD("FObjectPtr.Handle")); }
	UObject*& DebugPtrField() { return *GetNativePointerField<UObject**>(this, ASAAPI_CACHED_FIELD("FObjectPtr.DebugPtr")); }

	// Bitfields

	// Functions

	bool IsA(const UClass* SomeBase) const { return NativeCall<bool, const UClass*>(this, ASAAPI_CACHED_FUNCTION("FObjectPtr.IsA(UClass*)"), SomeBase); }
	FString* GetPathName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("FObjectPtr.GetPathName()"), result); }
	FObjectPtr& operator=(const FObjectPtr& InOther) { return NativeCall<FObjectPtr&, const FObjectPtr&>(this, ASAAPI_CACHED_FUNCTION("FObjectPtr.operator=(FObjectPtr&)"), InOther); }
	FObjectPtr& operator=(UObject* Other) { return NativeCall<FObjectPtr&, UObject*>(this, ASAAPI_CACHED_FUNCTION("FObjectPtr.operator=(UObject*)"), Other); }
	// Current counterpart already declared for: FObjectPtr& operator=(FObjectPtr* InOther);

	FObjectPtr(UObject* object) { this->operator=(object); }
};