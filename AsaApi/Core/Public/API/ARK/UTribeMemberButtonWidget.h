#pragma once
#include "BulkForward.h"
#include "UBaseSelectableButtonWidget.h"

struct UTribeMemberButtonWidget : public UBaseSelectableButtonWidget
{
public:
	UTribeMemberButtonWidget() = delete;
	~UTribeMemberButtonWidget() = delete;
	UTribeMemberButtonWidget(const UTribeMemberButtonWidget&) = delete;
	UTribeMemberButtonWidget& operator=(const UTribeMemberButtonWidget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UTribeMemberButtonWidget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UTribeMemberButtonWidget"); }

	int& IndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UTribeMemberButtonWidget.Index")); }
	UCustomButtonWidget*& ButtonField() { return *GetNativePointerField<UCustomButtonWidget**>(this, ASAAPI_CACHED_FIELD("UTribeMemberButtonWidget.Button")); }
	UTextBlock*& PlayerNameLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTribeMemberButtonWidget.PlayerNameLabel")); }
	UTextBlock*& PlayerLevelLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTribeMemberButtonWidget.PlayerLevelLabel")); }
	UTextBlock*& GroupRankLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTribeMemberButtonWidget.GroupRankLabel")); }
	UTextBlock*& OwnershipLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTribeMemberButtonWidget.OwnershipLabel")); }
	UTextBlock*& OnlineStatusLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTribeMemberButtonWidget.OnlineStatusLabel")); }
	UWidget*& ExpirationLabelParentField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UTribeMemberButtonWidget.ExpirationLabelParent")); }
	BitFieldValue<bool, unsigned char> bSelectOnClicked() { return { this, ASAAPI_CACHED_BITFIELD("UTribeMemberButtonWidget.bSelectOnClicked")}; }
	void SetTribeOwnership(const FString& TribeOwnership) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UTribeMemberButtonWidget.SetTribeOwnership(FString&)"), TribeOwnership); }
	FString* GetPlayerName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UTribeMemberButtonWidget.GetPlayerName()"), result); }
	void SetSelected(bool bSelected) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UTribeMemberButtonWidget.SetSelected(bool)"), bSelected); }
	void SetGroupRank(const FString& GroupRank) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UTribeMemberButtonWidget.SetGroupRank(FString&)"), GroupRank); }
	int GetIndex() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UTribeMemberButtonWidget.GetIndex()")); }
	void InitializeMe() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTribeMemberButtonWidget.InitializeMe()")); }
	void SetPlayerLevel(const FString& PlayerLevel) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UTribeMemberButtonWidget.SetPlayerLevel(FString&)"), PlayerLevel); }
	void SetIndex(const int& Idx) { NativeCall<void, const int&>(this, ASAAPI_CACHED_FUNCTION("UTribeMemberButtonWidget.SetIndex(int&)"), Idx); }
	void ClickedSecondaryButton(UWidget* clickedWidget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UTribeMemberButtonWidget.ClickedSecondaryButton(UWidget*)"), clickedWidget); }
	void SetOnlineStatus(const FString& OnlineStatus) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UTribeMemberButtonWidget.SetOnlineStatus(FString&)"), OnlineStatus); }
	UCustomButtonWidget* GetButton() { return NativeCall<UCustomButtonWidget*>(this, ASAAPI_CACHED_FUNCTION("UTribeMemberButtonWidget.GetButton()")); }
	void ClickedButton(UWidget* clickedWidget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UTribeMemberButtonWidget.ClickedButton(UWidget*)"), clickedWidget); }
	void SetPlayerName(const FString& PlayerName) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UTribeMemberButtonWidget.SetPlayerName(FString&)"), PlayerName); }
	bool IsSelected() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UTribeMemberButtonWidget.IsSelected()")); }
};
