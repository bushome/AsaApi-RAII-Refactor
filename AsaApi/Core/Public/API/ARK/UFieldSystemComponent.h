#pragma once
#include "BulkForward.h"
#include "UPrimitiveComponent.h"

struct UFieldSystemComponent : public UPrimitiveComponent
{
public:
	UFieldSystemComponent() = delete;
	~UFieldSystemComponent() = delete;
	UFieldSystemComponent(const UFieldSystemComponent&) = delete;
	UFieldSystemComponent& operator=(const UFieldSystemComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UFieldSystemComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UFieldSystemComponent"); }

	bool& bIsWorldFieldField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UFieldSystemComponent.bIsWorldField")); }
	bool& bIsChaosFieldField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UFieldSystemComponent.bIsChaosField")); }
	FFieldObjectCommands& ConstructionCommandsField() { return *GetNativePointerField<FFieldObjectCommands*>(this, ASAAPI_CACHED_FIELD("UFieldSystemComponent.ConstructionCommands")); }
	FFieldObjectCommands& BufferCommandsField() { return *GetNativePointerField<FFieldObjectCommands*>(this, ASAAPI_CACHED_FIELD("UFieldSystemComponent.BufferCommands")); }
	bool& bEnableInEditorWorldsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UFieldSystemComponent.bEnableInEditorWorlds")); }
	bool& bEnableInPreviewWorldsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UFieldSystemComponent.bEnableInPreviewWorlds")); }
	FChaosSolversModule*& ChaosModuleField() { return *GetNativePointerField<FChaosSolversModule**>(this, ASAAPI_CACHED_FIELD("UFieldSystemComponent.ChaosModule")); }
	bool& bHasPhysicsStateField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UFieldSystemComponent.bHasPhysicsState")); }
	FPrimitiveSceneProxy* CreateSceneProxy() { return NativeCall<FPrimitiveSceneProxy*>(this, ASAAPI_CACHED_FUNCTION("UFieldSystemComponent.CreateSceneProxy()")); }
	void DispatchFieldCommand(const FFieldSystemCommand& InCommand, bool IsTransient) { NativeCall<void, const FFieldSystemCommand&, bool>(this, ASAAPI_CACHED_FUNCTION("UFieldSystemComponent.DispatchFieldCommand(FFieldSystemCommand&,bool)"), InCommand, IsTransient); }
	void OnCreatePhysicsState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UFieldSystemComponent.OnCreatePhysicsState()")); }
	void OnDestroyPhysicsState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UFieldSystemComponent.OnDestroyPhysicsState()")); }
	void ClearFieldCommands() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UFieldSystemComponent.ClearFieldCommands()")); }
	bool ShouldCreatePhysicsState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UFieldSystemComponent.ShouldCreatePhysicsState()")); }
	bool HasAnySockets() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UFieldSystemComponent.HasAnySockets()")); }
	void AddFieldCommand(bool Enabled, EFieldPhysicsType Target, UFieldSystemMetaData* MetaData, UFieldNodeBase* Field) { NativeCall<void, bool, EFieldPhysicsType, UFieldSystemMetaData*, UFieldNodeBase*>(this, ASAAPI_CACHED_FUNCTION("UFieldSystemComponent.AddFieldCommand(bool,EFieldPhysicsType,UFieldSystemMetaData*,UFieldNodeBase*)"), Enabled, Target, MetaData, Field); }
	bool HasValidPhysicsState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UFieldSystemComponent.HasValidPhysicsState()")); }
	void BuildFieldCommand(bool Enabled, EFieldPhysicsType Target, UFieldSystemMetaData* MetaData, UFieldNodeBase* Field, bool IsTransient) { NativeCall<void, bool, EFieldPhysicsType, UFieldSystemMetaData*, UFieldNodeBase*, bool>(this, ASAAPI_CACHED_FUNCTION("UFieldSystemComponent.BuildFieldCommand(bool,EFieldPhysicsType,UFieldSystemMetaData*,UFieldNodeBase*,bool)"), Enabled, Target, MetaData, Field, IsTransient); }
};
