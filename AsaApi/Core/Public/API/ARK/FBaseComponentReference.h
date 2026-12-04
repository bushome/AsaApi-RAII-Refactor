#pragma once


struct FBaseComponentReference
{
	// Fields

	FName& ComponentPropertyField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FBaseComponentReference.ComponentProperty")); }
	FString& PathToComponentField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FBaseComponentReference.PathToComponent")); }
	TWeakObjectPtr<UActorComponent, FWeakObjectPtr>& OverrideComponentField() { return *GetNativePointerField<TWeakObjectPtr<UActorComponent, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("FBaseComponentReference.OverrideComponent")); }

	// Bitfields

	// Functions

	UActorComponent* ExtractComponent(struct AActor* SearchActor) const { return NativeCall<UActorComponent*, struct AActor*>(this, ASAAPI_CACHED_FUNCTION("FBaseComponentReference.ExtractComponent(AActor*)"), SearchActor); }
	static UScriptStruct* StaticStruct() { return FindScriptStruct<FBaseComponentReference>(); }
};