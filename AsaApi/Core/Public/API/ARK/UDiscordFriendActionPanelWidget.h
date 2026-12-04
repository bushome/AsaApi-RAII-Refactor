#pragma once
#include "BulkForward.h"
#include "UPrimalUserWidget.h"

struct UDiscordFriendActionPanelWidget : public UPrimalUserWidget
{
public:
	UDiscordFriendActionPanelWidget() = delete;
	~UDiscordFriendActionPanelWidget() = delete;
	UDiscordFriendActionPanelWidget(const UDiscordFriendActionPanelWidget&) = delete;
	UDiscordFriendActionPanelWidget& operator=(const UDiscordFriendActionPanelWidget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UDiscordFriendActionPanelWidget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UDiscordFriendActionPanelWidget"); }

	FDiscordFriendActionPanelState& CurrentStateField() { return *GetNativePointerField<FDiscordFriendActionPanelState*>(this, ASAAPI_CACHED_FIELD("UDiscordFriendActionPanelWidget.CurrentState")); }
	FDiscordFriendViewData& CurrentViewDataField() { return *GetNativePointerField<FDiscordFriendViewData*>(this, ASAAPI_CACHED_FIELD("UDiscordFriendActionPanelWidget.CurrentViewData")); }
	bool& bHasSelectionDisplayField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDiscordFriendActionPanelWidget.bHasSelectionDisplay")); }
	void HandleMessageButtonClicked() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDiscordFriendActionPanelWidget.HandleMessageButtonClicked()")); }
	void NativeConstruct() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDiscordFriendActionPanelWidget.NativeConstruct()")); }
	void SetButtonLabel(UButton* Button, const FText& Label) { NativeCall<void, UButton*, const FText&>(this, ASAAPI_CACHED_FUNCTION("UDiscordFriendActionPanelWidget.SetButtonLabel(UButton*,FText&)"), Button, Label); }
	void HandleInviteButtonClicked() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDiscordFriendActionPanelWidget.HandleInviteButtonClicked()")); }
	UTextBlock* FindFirstTextBlock(UWidget* RootWidget) { return NativeCall<UTextBlock*, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UDiscordFriendActionPanelWidget.FindFirstTextBlock(UWidget*)"), RootWidget); }
	UWidget* GetPrimaryInteractionWidget() { return NativeCall<UWidget*>(this, ASAAPI_CACHED_FUNCTION("UDiscordFriendActionPanelWidget.GetPrimaryInteractionWidget()")); }
	void ClearSelectionDisplay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDiscordFriendActionPanelWidget.ClearSelectionDisplay()")); }
	void RefreshFromState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDiscordFriendActionPanelWidget.RefreshFromState()")); }
	void HandleBackButtonClicked() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDiscordFriendActionPanelWidget.HandleBackButtonClicked()")); }
	void ClearSelectionDetails() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDiscordFriendActionPanelWidget.ClearSelectionDetails()")); }
	void ApplySelectionDisplay(const FDiscordFriendViewData& InViewData, const FDiscordFriendActionPanelState& InState, UDiscordFriendsVisualDataAsset* InVisualDataAsset) { NativeCall<void, const FDiscordFriendViewData&, const FDiscordFriendActionPanelState&, UDiscordFriendsVisualDataAsset*>(this, ASAAPI_CACHED_FUNCTION("UDiscordFriendActionPanelWidget.ApplySelectionDisplay(FDiscordFriendViewData&,FDiscordFriendActionPanelState&,UDiscordFriendsVisualDataAsset*)"), InViewData, InState, InVisualDataAsset); }
	void HandleBlockButtonClicked() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDiscordFriendActionPanelWidget.HandleBlockButtonClicked()")); }
	void HandleRelationshipActionButtonClicked() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDiscordFriendActionPanelWidget.HandleRelationshipActionButtonClicked()")); }
	void RefreshSelectionDetails() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDiscordFriendActionPanelWidget.RefreshSelectionDetails()")); }
};
