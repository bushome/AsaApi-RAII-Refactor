#pragma once
#include "BulkForward.h"
#include "UPrimalUI.h"

struct UInventoryStatsPanel : public UPrimalUI
{
public:
	UInventoryStatsPanel() = delete;
	~UInventoryStatsPanel() = delete;
	UInventoryStatsPanel(const UInventoryStatsPanel&) = delete;
	UInventoryStatsPanel& operator=(const UInventoryStatsPanel&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UInventoryStatsPanel"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UInventoryStatsPanel"); }

	FName& TabBgSwitcherNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryStatsPanel.TabBgSwitcherName")); }
	FName& PlayerStatsTabButtonNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryStatsPanel.PlayerStatsTabButtonName")); }
	FName& RemoteStatsTabButtonNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryStatsPanel.RemoteStatsTabButtonName")); }
	FName& RemoteStatsTabTextBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryStatsPanel.RemoteStatsTabTextBlockName")); }
	FName& PlayerEnabledEffectNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryStatsPanel.PlayerEnabledEffectName")); }
	FName& RemoteEnabledEffectNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryStatsPanel.RemoteEnabledEffectName")); }
	FName& StatsWidgetSwitcherNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryStatsPanel.StatsWidgetSwitcherName")); }
	FName& PlayerStatsPanelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryStatsPanel.PlayerStatsPanelName")); }
	FName& HeaderPanelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryStatsPanel.HeaderPanelName")); }
	FName& RootSizeBoxNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UInventoryStatsPanel.RootSizeBoxName")); }
	FLinearColor& SwitcherTextActiveColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UInventoryStatsPanel.SwitcherTextActiveColor")); }
	FLinearColor& SwitcherTextInactiveColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UInventoryStatsPanel.SwitcherTextInactiveColor")); }
	UUI_Inventory*& InventoryUIField() { return *GetNativePointerField<UUI_Inventory**>(this, ASAAPI_CACHED_FIELD("UInventoryStatsPanel.InventoryUI")); }
	UWidgetSwitcher*& StatsWidgetSwitcherField() { return *GetNativePointerField<UWidgetSwitcher**>(this, ASAAPI_CACHED_FIELD("UInventoryStatsPanel.StatsWidgetSwitcher")); }
	UStatsPanelWidget_Character*& PlayerStatsPanelField() { return *GetNativePointerField<UStatsPanelWidget_Character**>(this, ASAAPI_CACHED_FIELD("UInventoryStatsPanel.PlayerStatsPanel")); }
	UWidgetSwitcher*& TabBgSwitcherField() { return *GetNativePointerField<UWidgetSwitcher**>(this, ASAAPI_CACHED_FIELD("UInventoryStatsPanel.TabBgSwitcher")); }
	UButton*& PlayerStatsTabButtonField() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UInventoryStatsPanel.PlayerStatsTabButton")); }
	UButton*& RemoteStatsTabButtonField() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UInventoryStatsPanel.RemoteStatsTabButton")); }
	UTextBlock*& RemoteStatsTabNameField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UInventoryStatsPanel.RemoteStatsTabName")); }
	UWidget*& PlayerEnabledEffectField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UInventoryStatsPanel.PlayerEnabledEffect")); }
	UWidget*& RemoteEnabledEffectField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UInventoryStatsPanel.RemoteEnabledEffect")); }
	UWidget*& HeaderPanelField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UInventoryStatsPanel.HeaderPanel")); }
	USizeBox*& RootSizeBoxField() { return *GetNativePointerField<USizeBox**>(this, ASAAPI_CACHED_FIELD("UInventoryStatsPanel.RootSizeBox")); }
	UStatsPanelWidget*& RemoteStatsPanelField() { return *GetNativePointerField<UStatsPanelWidget**>(this, ASAAPI_CACHED_FIELD("UInventoryStatsPanel.RemoteStatsPanel")); }
	void SetupSpecialWidgetAdjacents(UWidget* InWidget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UInventoryStatsPanel.SetupSpecialWidgetAdjacents(UWidget*)"), InWidget); }
	UPrimalInventoryComponent* GetCurrentlyViewingInventory() { return NativeCall<UPrimalInventoryComponent*>(this, ASAAPI_CACHED_FUNCTION("UInventoryStatsPanel.GetCurrentlyViewingInventory()")); }
	void ShowLocalStats() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryStatsPanel.ShowLocalStats()")); }
	void ShowRemoteStats() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryStatsPanel.ShowRemoteStats()")); }
	UPrimalUI* GetParentPrimalUI() { return NativeCall<UPrimalUI*>(this, ASAAPI_CACHED_FUNCTION("UInventoryStatsPanel.GetParentPrimalUI()")); }
	void RefreshItemLists() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryStatsPanel.RefreshItemLists()")); }
	void Init(UUI_Inventory* InInventory) { NativeCall<void, UUI_Inventory*>(this, ASAAPI_CACHED_FUNCTION("UInventoryStatsPanel.Init(UUI_Inventory*)"), InInventory); }
	void SetRemoteInventoryComp(UPrimalInventoryComponent* InRemoteInventoryComponent) { NativeCall<void, UPrimalInventoryComponent*>(this, ASAAPI_CACHED_FUNCTION("UInventoryStatsPanel.SetRemoteInventoryComp(UPrimalInventoryComponent*)"), InRemoteInventoryComponent); }
	void ClickedButton(UWidget* clickedButton) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UInventoryStatsPanel.ClickedButton(UWidget*)"), clickedButton); }
	void RefreshPanelHeight() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryStatsPanel.RefreshPanelHeight()")); }
	void GotoNextTab() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryStatsPanel.GotoNextTab()")); }
	void ShowCustomCosmeticTab(bool Show) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UInventoryStatsPanel.ShowCustomCosmeticTab(bool)"), Show); }
};
