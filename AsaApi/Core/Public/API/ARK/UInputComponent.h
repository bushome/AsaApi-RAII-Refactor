#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct UInputComponent : public UActorComponent
{
public:
	UInputComponent() = delete;
	~UInputComponent() = delete;
	UInputComponent(const UInputComponent&) = delete;
	UInputComponent& operator=(const UInputComponent&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UInputComponent"); }

	int& PriorityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UInputComponent.Priority")); }
	BitFieldValue<bool, unsigned char> bBlockInput() { return { this, ASAAPI_CACHED_BITFIELD("UInputComponent.bBlockInput")}; }
	void ClearAxisBindings() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInputComponent.ClearAxisBindings()")); }
	void ConditionalBuildKeyMap(UPlayerInput* PlayerInput) { NativeCall<void, UPlayerInput*>(this, ASAAPI_CACHED_FUNCTION("UInputComponent.ConditionalBuildKeyMap(UPlayerInput*)"), PlayerInput); }
	static void LogDeprecatedBindingWarning(FName BindingName) { NativeCall<void, FName>(nullptr, ASAAPI_CACHED_FUNCTION("UInputComponent.LogDeprecatedBindingWarning(FName)"), BindingName); }
	void OnInputOwnerEndPlayed(AActor* InOwner, EEndPlayReason::Type EndPlayReason) { NativeCall<void, AActor*, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("UInputComponent.OnInputOwnerEndPlayed(AActor*,EEndPlayReason::Type)"), InOwner, EndPlayReason); }
	void RemoveActionBinding(const FInputActionBinding& BindingToRemove, int BindingIndex) { NativeCall<void, const FInputActionBinding&, int>(this, ASAAPI_CACHED_FUNCTION("UInputComponent.RemoveActionBinding(FInputActionBinding&,int)"), BindingToRemove, BindingIndex); }
	void RemoveActionBinding(int BindingIndex) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UInputComponent.RemoveActionBinding(int)"), BindingIndex); }
	void ClearBindingValues() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInputComponent.ClearBindingValues()")); }
	float GetAxisValue(FName AxisName) { return NativeCall<float, FName>(this, ASAAPI_CACHED_FUNCTION("UInputComponent.GetAxisValue(FName)"), AxisName); }
	void ClearActionBindings() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInputComponent.ClearActionBindings()")); }
	void ClearBindingsForObject(UObject* InOwner) { NativeCall<void, UObject*>(this, ASAAPI_CACHED_FUNCTION("UInputComponent.ClearBindingsForObject(UObject*)"), InOwner); }
	bool HasBindings() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UInputComponent.HasBindings()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UInputComponent"); }
};
