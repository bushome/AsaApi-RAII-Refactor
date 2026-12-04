#pragma once


struct ASwitchActor : AActor
{
	// Fields

	TMulticastDelegate<void __cdecl(int), FDefaultDelegateUserPolicy>& OnSwitchActorSwitchField() { return *GetNativePointerField<TMulticastDelegate<void __cdecl(int), FDefaultDelegateUserPolicy>*>(this, ASAAPI_CACHED_FIELD("ASwitchActor.OnSwitchActorSwitch")); }
	TObjectPtr<USceneComponent>& SceneComponentField() { return *GetNativePointerField<TObjectPtr<USceneComponent>*>(this, ASAAPI_CACHED_FIELD("ASwitchActor.SceneComponent")); }
	int& LastSelectedOptionField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ASwitchActor.LastSelectedOption")); }

	// Bitfields

	// Functions

	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static UClass* StaticClass();
	static UClass* StaticClass() { return AsaApi::ResolveClass("ASwitchActor"); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesASwitchActor();
	void SelectOption(int OptionIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("ASwitchActor.SelectOption(int)"), OptionIndex); }
	void PostLoad() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ASwitchActor.PostLoad()")); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ASwitchActor"); }
};