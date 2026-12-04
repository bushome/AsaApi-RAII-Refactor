#pragma once


struct UField : UObject
{
	// Fields

	UField*& NextField() { return *GetNativePointerField<UField**>(this, ASAAPI_CACHED_FIELD("UField.Next")); }

	// Bitfields

	// Functions

	UClass* GetOwnerClass() { return NativeCall<UClass*>(this, ASAAPI_CACHED_FUNCTION("UField.GetOwnerClass()")); }
	UStruct* GetOwnerStruct() { return NativeCall<UStruct*>(this, ASAAPI_CACHED_FUNCTION("UField.GetOwnerStruct()")); }
	FString* GetAuthoredName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UField.GetAuthoredName()"), result); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UField.PostLoad()")); }
	void Serialize(FArchive* Ar) { NativeCall<void, FArchive*>(this, ASAAPI_CACHED_FUNCTION("UField.Serialize(FArchive&)"), Ar); }
	void AddCppProperty(FProperty* Property) { NativeCall<void, FProperty*>(this, ASAAPI_CACHED_FUNCTION("UField.AddCppProperty(FProperty*)"), Property); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UField"); }

	static UClass* StaticClass() { return AsaApi::ResolveClass("UField"); }
};