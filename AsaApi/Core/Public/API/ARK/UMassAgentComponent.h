#pragma once
#include "BulkForward.h"
#include "UActorComponent.h"

struct UMassAgentComponent : public UActorComponent
{
public:
	UMassAgentComponent() = delete;
	~UMassAgentComponent() = delete;
	UMassAgentComponent(const UMassAgentComponent&) = delete;
	UMassAgentComponent& operator=(const UMassAgentComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UMassAgentComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UMassAgentComponent"); }

	FMassArchetypeCompositionDescriptor& PuppetSpecificAdditionField() { return *GetNativePointerField<FMassArchetypeCompositionDescriptor*>(this, ASAAPI_CACHED_FIELD("UMassAgentComponent.PuppetSpecificAddition")); }
	FMassEntityConfig& EntityConfigField() { return *GetNativePointerField<FMassEntityConfig*>(this, ASAAPI_CACHED_FIELD("UMassAgentComponent.EntityConfig")); }
	FMassEntityHandle& AgentHandleField() { return *GetNativePointerField<FMassEntityHandle*>(this, ASAAPI_CACHED_FIELD("UMassAgentComponent.AgentHandle")); }
	FMassEntityTemplateID& TemplateIDField() { return *GetNativePointerField<FMassEntityTemplateID*>(this, ASAAPI_CACHED_FIELD("UMassAgentComponent.TemplateID")); }
	FMassNetworkID& NetIDField() { return *GetNativePointerField<FMassNetworkID*>(this, ASAAPI_CACHED_FIELD("UMassAgentComponent.NetID")); }
	void ClearEntityHandleInternal() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMassAgentComponent.ClearEntityHandleInternal()")); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMassAgentComponent.OnUnregister()")); }
	void RegisterWithAgentSubsystem() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMassAgentComponent.RegisterWithAgentSubsystem()")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMassAgentComponent.OnRegister()")); }
	void KillEntity(bool bDestroyActor) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UMassAgentComponent.KillEntity(bool)"), bDestroyActor); }
	void UnregisterWithAgentSubsystem() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMassAgentComponent.UnregisterWithAgentSubsystem()")); }
	void OnRep_NetID() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMassAgentComponent.OnRep_NetID()")); }
};
