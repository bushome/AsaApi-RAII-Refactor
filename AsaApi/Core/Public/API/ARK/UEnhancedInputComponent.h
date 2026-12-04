#pragma once
#include "BulkForward.h"
#include "UInputComponent.h"

struct UEnhancedInputComponent : public UInputComponent
{
public:
	UEnhancedInputComponent() = delete;
	~UEnhancedInputComponent() = delete;
	UEnhancedInputComponent(const UEnhancedInputComponent&) = delete;
	UEnhancedInputComponent& operator=(const UEnhancedInputComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UEnhancedInputComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UEnhancedInputComponent"); }

	bool& bShouldFireDelegatesInEditorField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UEnhancedInputComponent.bShouldFireDelegatesInEditor")); }
	bool& bShouldCheckForLegacyKeyConsumptionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UEnhancedInputComponent.bShouldCheckForLegacyKeyConsumption")); }
	void ClearActionBindings() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UEnhancedInputComponent.ClearActionBindings()")); }
	bool HasBindings() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UEnhancedInputComponent.HasBindings()")); }
	void ClearBindingsForObject(UObject* InOwner) { NativeCall<void, UObject*>(this, ASAAPI_CACHED_FUNCTION("UEnhancedInputComponent.ClearBindingsForObject(UObject*)"), InOwner); }
};
