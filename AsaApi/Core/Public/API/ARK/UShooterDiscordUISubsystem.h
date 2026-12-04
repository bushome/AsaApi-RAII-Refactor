#pragma once
#include "BulkForward.h"
#include "ULocalPlayerSubsystem.h"

struct UShooterDiscordUISubsystem : public ULocalPlayerSubsystem
{
public:
	UShooterDiscordUISubsystem() = delete;
	~UShooterDiscordUISubsystem() = delete;
	UShooterDiscordUISubsystem(const UShooterDiscordUISubsystem&) = delete;
	UShooterDiscordUISubsystem& operator=(const UShooterDiscordUISubsystem&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UShooterDiscordUISubsystem"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UShooterDiscordUISubsystem"); }

	FDiscordClientOnStatusChangedMulticast& OnStatusChangedField() { return *GetNativePointerField<FDiscordClientOnStatusChangedMulticast*>(this, ASAAPI_CACHED_FIELD("UShooterDiscordUISubsystem.OnStatusChanged")); }
	FDiscordClientActivityInviteCallbackMulticast& OnActivityInviteField() { return *GetNativePointerField<FDiscordClientActivityInviteCallbackMulticast*>(this, ASAAPI_CACHED_FIELD("UShooterDiscordUISubsystem.OnActivityInvite")); }
	FDiscordClientActivityJoinCallbackMulticast& OnActivityJoinField() { return *GetNativePointerField<FDiscordClientActivityJoinCallbackMulticast*>(this, ASAAPI_CACHED_FIELD("UShooterDiscordUISubsystem.OnActivityJoin")); }
	FDiscordClientMessageCreatedCallbackMulticast& OnMessageCreatedField() { return *GetNativePointerField<FDiscordClientMessageCreatedCallbackMulticast*>(this, ASAAPI_CACHED_FIELD("UShooterDiscordUISubsystem.OnMessageCreated")); }
	FDiscordClientMessageUpdatedCallbackMulticast& OnMessageUpdatedField() { return *GetNativePointerField<FDiscordClientMessageUpdatedCallbackMulticast*>(this, ASAAPI_CACHED_FIELD("UShooterDiscordUISubsystem.OnMessageUpdated")); }
	FDiscordClientMessageDeletedCallbackMulticast& OnMessageDeletedField() { return *GetNativePointerField<FDiscordClientMessageDeletedCallbackMulticast*>(this, ASAAPI_CACHED_FIELD("UShooterDiscordUISubsystem.OnMessageDeleted")); }
	FDiscordClientRelationshipCreatedCallbackMulticast& OnRelationshipCreatedField() { return *GetNativePointerField<FDiscordClientRelationshipCreatedCallbackMulticast*>(this, ASAAPI_CACHED_FIELD("UShooterDiscordUISubsystem.OnRelationshipCreated")); }
	FDiscordClientRelationshipDeletedCallbackMulticast& OnRelationshipDeletedField() { return *GetNativePointerField<FDiscordClientRelationshipDeletedCallbackMulticast*>(this, ASAAPI_CACHED_FIELD("UShooterDiscordUISubsystem.OnRelationshipDeleted")); }
	FDiscordClientUserUpdatedCallbackMulticast& OnUserUpdatedField() { return *GetNativePointerField<FDiscordClientUserUpdatedCallbackMulticast*>(this, ASAAPI_CACHED_FIELD("UShooterDiscordUISubsystem.OnUserUpdated")); }
	FShooterDiscordUIUnreadChangedMulticast& OnDiscordUIUnreadChangedField() { return *GetNativePointerField<FShooterDiscordUIUnreadChangedMulticast*>(this, ASAAPI_CACHED_FIELD("UShooterDiscordUISubsystem.OnDiscordUIUnreadChanged")); }
	FShooterDiscordUISessionSocialStateChangedMulticast& OnDiscordUISessionSocialStateChangedField() { return *GetNativePointerField<FShooterDiscordUISessionSocialStateChangedMulticast*>(this, ASAAPI_CACHED_FIELD("UShooterDiscordUISubsystem.OnDiscordUISessionSocialStateChanged")); }
	unsigned __int64& ActiveDiscordConversationUserIdField() { return *GetNativePointerField<unsigned __int64*>(this, ASAAPI_CACHED_FIELD("UShooterDiscordUISubsystem.ActiveDiscordConversationUserId")); }
	bool& bFriendRequestTrackingEnabledField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterDiscordUISubsystem.bFriendRequestTrackingEnabled")); }
	void BindBackendDelegates() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterDiscordUISubsystem.BindBackendDelegates()")); }
	void SetFriendRequestTrackingEnabled(bool bEnabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterDiscordUISubsystem.SetFriendRequestTrackingEnabled(bool)"), bEnabled); }
	void HandleBackendActivityInvite(UDiscordActivityInvite* Invite) { NativeCall<void, UDiscordActivityInvite*>(this, ASAAPI_CACHED_FUNCTION("UShooterDiscordUISubsystem.HandleBackendActivityInvite(UDiscordActivityInvite*)"), Invite); }
	void Deinitialize() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterDiscordUISubsystem.Deinitialize()")); }
	bool RunDiscordCallbacks(float DeltaTime) { return NativeCall<bool, float>(this, ASAAPI_CACHED_FUNCTION("UShooterDiscordUISubsystem.RunDiscordCallbacks(float)"), DeltaTime); }
	void HandleDiscordUIActivityInviteCreated(UDiscordActivityInvite* Invite) { NativeCall<void, UDiscordActivityInvite*>(this, ASAAPI_CACHED_FUNCTION("UShooterDiscordUISubsystem.HandleDiscordUIActivityInviteCreated(UDiscordActivityInvite*)"), Invite); }
	UDiscordClient* GetDiscordClient() { return NativeCall<UDiscordClient*>(this, ASAAPI_CACHED_FUNCTION("UShooterDiscordUISubsystem.GetDiscordClient()")); }
	bool CanUseDiscordUI() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UShooterDiscordUISubsystem.CanUseDiscordUI()")); }
	bool ShouldCreateSubsystem(UObject* Outer) { return NativeCall<bool, UObject*>(this, ASAAPI_CACHED_FUNCTION("UShooterDiscordUISubsystem.ShouldCreateSubsystem(UObject*)"), Outer); }
	void ResolvePendingDiscordUIUnreadMessages() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterDiscordUISubsystem.ResolvePendingDiscordUIUnreadMessages()")); }
	void Initialize(FSubsystemCollectionBase& Collection) { NativeCall<void, FSubsystemCollectionBase&>(this, ASAAPI_CACHED_FUNCTION("UShooterDiscordUISubsystem.Initialize(FSubsystemCollectionBase&)"), Collection); }
	void UnbindBackendDelegates() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterDiscordUISubsystem.UnbindBackendDelegates()")); }
};
