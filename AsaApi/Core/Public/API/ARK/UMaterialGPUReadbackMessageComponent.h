#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct UMaterialGPUReadbackMessageComponent : public UActorComponent
{
public:
	UMaterialGPUReadbackMessageComponent() = delete;
	~UMaterialGPUReadbackMessageComponent() = delete;
	UMaterialGPUReadbackMessageComponent(const UMaterialGPUReadbackMessageComponent&) = delete;
	UMaterialGPUReadbackMessageComponent& operator=(const UMaterialGPUReadbackMessageComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UMaterialGPUReadbackMessageComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UMaterialGPUReadbackMessageComponent"); }

	FName& MessageNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMaterialGPUReadbackMessageComponent.MessageName")); }
	bool& bAutoEnableMessagesOnRegisterField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UMaterialGPUReadbackMessageComponent.bAutoEnableMessagesOnRegister")); }
	FDelegateHandle& MessageDelegateHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("UMaterialGPUReadbackMessageComponent.MessageDelegateHandle")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMaterialGPUReadbackMessageComponent.OnUnregister()")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMaterialGPUReadbackMessageComponent.OnRegister()")); }
	void RegisterMessages() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMaterialGPUReadbackMessageComponent.RegisterMessages()")); }
};
