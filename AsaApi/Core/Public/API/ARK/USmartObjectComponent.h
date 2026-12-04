#pragma once
#include "BulkForward.h"
#include "USceneComponent.h"

struct USmartObjectComponent : public USceneComponent
{
public:
	USmartObjectComponent() = delete;
	~USmartObjectComponent() = delete;
	USmartObjectComponent(const USmartObjectComponent&) = delete;
	USmartObjectComponent& operator=(const USmartObjectComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("USmartObjectComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("USmartObjectComponent"); }

	FSmartObjectComponentEventSignature& OnSmartObjectEventField() { return *GetNativePointerField<FSmartObjectComponentEventSignature*>(this, ASAAPI_CACHED_FIELD("USmartObjectComponent.OnSmartObjectEvent")); }
	FGuid& ComponentGuidField() { return *GetNativePointerField<FGuid*>(this, ASAAPI_CACHED_FIELD("USmartObjectComponent.ComponentGuid")); }
	FSmartObjectDefinitionReference& DefinitionRefField() { return *GetNativePointerField<FSmartObjectDefinitionReference*>(this, ASAAPI_CACHED_FIELD("USmartObjectComponent.DefinitionRef")); }
	FSmartObjectHandle& RegisteredHandleField() { return *GetNativePointerField<FSmartObjectHandle*>(this, ASAAPI_CACHED_FIELD("USmartObjectComponent.RegisteredHandle")); }
	FDelegateHandle& EventDelegateHandleField() { return *GetNativePointerField<FDelegateHandle*>(this, ASAAPI_CACHED_FIELD("USmartObjectComponent.EventDelegateHandle")); }
	bool& bCanBePartOfCollectionField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("USmartObjectComponent.bCanBePartOfCollection")); }
	void OnRegister() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USmartObjectComponent.OnRegister()")); }
	void Serialize(FArchive& Ar) { NativeCall<void, FArchive&>(this, ASAAPI_CACHED_FUNCTION("USmartObjectComponent.Serialize(FArchive&)"), Ar); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USmartObjectComponent.BeginPlay()")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("USmartObjectComponent.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	const USmartObjectDefinition* GetDefinition() { return NativeCall<const USmartObjectDefinition*>(this, ASAAPI_CACHED_FUNCTION("USmartObjectComponent.GetDefinition()")); }
	bool K2_SetSmartObjectEnabled(bool bEnable) { return NativeCall<bool, bool>(this, ASAAPI_CACHED_FUNCTION("USmartObjectComponent.K2_SetSmartObjectEnabled(bool)"), bEnable); }
	void RegisterToSubsystem() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("USmartObjectComponent.RegisterToSubsystem()")); }
	void OnRuntimeEventReceived(const FSmartObjectEventData& Event) { NativeCall<void, const FSmartObjectEventData&>(this, ASAAPI_CACHED_FUNCTION("USmartObjectComponent.OnRuntimeEventReceived(FSmartObjectEventData&)"), Event); }
	void PostDuplicate(EDuplicateMode::Type DuplicateMode) { NativeCall<void, EDuplicateMode::Type>(this, ASAAPI_CACHED_FUNCTION("USmartObjectComponent.PostDuplicate(EDuplicateMode::Type)"), DuplicateMode); }
};
