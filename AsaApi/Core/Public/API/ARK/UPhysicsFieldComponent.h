#pragma once
#include "BulkForward.h"
#include "USceneComponent.h"

struct UPhysicsFieldComponent : public USceneComponent
{
public:
	UPhysicsFieldComponent() = delete;
	~UPhysicsFieldComponent() = delete;
	UPhysicsFieldComponent(const UPhysicsFieldComponent&) = delete;
	UPhysicsFieldComponent& operator=(const UPhysicsFieldComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPhysicsFieldComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPhysicsFieldComponent"); }

	FPhysicsFieldInstance*& FieldInstanceField() { return *GetNativePointerField<FPhysicsFieldInstance**>(this, ASAAPI_CACHED_FIELD("UPhysicsFieldComponent.FieldInstance")); }
	FPhysicsFieldInstance*& DebugInstanceField() { return *GetNativePointerField<FPhysicsFieldInstance**>(this, ASAAPI_CACHED_FIELD("UPhysicsFieldComponent.DebugInstance")); }
	FPhysicsFieldSceneProxy*& FieldProxyField() { return *GetNativePointerField<FPhysicsFieldSceneProxy**>(this, ASAAPI_CACHED_FIELD("UPhysicsFieldComponent.FieldProxy")); }
	static void BuildCommandBounds(FFieldSystemCommand& FieldCommand) { NativeCall<void, FFieldSystemCommand&>(nullptr, ASAAPI_CACHED_FUNCTION("UPhysicsFieldComponent.BuildCommandBounds(FFieldSystemCommand&)"), FieldCommand); }
	void AddConstructionCommand(const FFieldSystemCommand& FieldCommand) { NativeCall<void, const FFieldSystemCommand&>(this, ASAAPI_CACHED_FUNCTION("UPhysicsFieldComponent.AddConstructionCommand(FFieldSystemCommand&)"), FieldCommand); }
	void OnUnregister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPhysicsFieldComponent.OnUnregister()")); }
	void SendRenderDynamicData_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPhysicsFieldComponent.SendRenderDynamicData_Concurrent()")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPhysicsFieldComponent.OnRegister()")); }
	void AddPersistentCommand(const FFieldSystemCommand& FieldCommand, bool bIsWorldField) { NativeCall<void, const FFieldSystemCommand&, bool>(this, ASAAPI_CACHED_FUNCTION("UPhysicsFieldComponent.AddPersistentCommand(FFieldSystemCommand&,bool)"), FieldCommand, bIsWorldField); }
	void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorComponentTickFunction*>(this, ASAAPI_CACHED_FUNCTION("UPhysicsFieldComponent.TickComponent(float,ELevelTick,FActorComponentTickFunction*)"), DeltaTime, TickType, ThisTickFunction); }
	void AddTransientCommand(const FFieldSystemCommand& FieldCommand, bool bIsWorldField) { NativeCall<void, const FFieldSystemCommand&, bool>(this, ASAAPI_CACHED_FUNCTION("UPhysicsFieldComponent.AddTransientCommand(FFieldSystemCommand&,bool)"), FieldCommand, bIsWorldField); }
	void CreateRenderState_Concurrent(FRegisterComponentContext* Context) { NativeCall<void, FRegisterComponentContext*>(this, ASAAPI_CACHED_FUNCTION("UPhysicsFieldComponent.CreateRenderState_Concurrent(FRegisterComponentContext*)"), Context); }
	void DestroyRenderState_Concurrent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPhysicsFieldComponent.DestroyRenderState_Concurrent()")); }
	void RemovePersistentCommand(const FFieldSystemCommand& FieldCommand, bool bIsWorldField) { NativeCall<void, const FFieldSystemCommand&, bool>(this, ASAAPI_CACHED_FUNCTION("UPhysicsFieldComponent.RemovePersistentCommand(FFieldSystemCommand&,bool)"), FieldCommand, bIsWorldField); }
};
