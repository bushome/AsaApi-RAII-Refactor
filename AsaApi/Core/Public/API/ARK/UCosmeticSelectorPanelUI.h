#pragma once
#include "BulkForward.h"
#include "UPrimalUI.h"

struct UCosmeticSelectorPanelUI : public UPrimalUI
{
public:
	UCosmeticSelectorPanelUI() = delete;
	~UCosmeticSelectorPanelUI() = delete;
	UCosmeticSelectorPanelUI(const UCosmeticSelectorPanelUI&) = delete;
	UCosmeticSelectorPanelUI& operator=(const UCosmeticSelectorPanelUI&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UCosmeticSelectorPanelUI"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UCosmeticSelectorPanelUI"); }

	UDataListPanel*& ItemsDataListField() { return *GetNativePointerField<UDataListPanel**>(this, ASAAPI_CACHED_FIELD("UCosmeticSelectorPanelUI.ItemsDataList")); }
	UDataListPanel*& CustomCosmeticsDataListField() { return *GetNativePointerField<UDataListPanel**>(this, ASAAPI_CACHED_FIELD("UCosmeticSelectorPanelUI.CustomCosmeticsDataList")); }
	UPrimalInventoryComponent*& InvCompField() { return *GetNativePointerField<UPrimalInventoryComponent**>(this, ASAAPI_CACHED_FIELD("UCosmeticSelectorPanelUI.InvComp")); }
	UUI_Inventory*& InventoryUIField() { return *GetNativePointerField<UUI_Inventory**>(this, ASAAPI_CACHED_FIELD("UCosmeticSelectorPanelUI.InventoryUI")); }
	UPrimalItem*& LastSkinSelectedField() { return *GetNativePointerField<UPrimalItem**>(this, ASAAPI_CACHED_FIELD("UCosmeticSelectorPanelUI.LastSkinSelected")); }
	UPrimalItem*& LastItemSelectedField() { return *GetNativePointerField<UPrimalItem**>(this, ASAAPI_CACHED_FIELD("UCosmeticSelectorPanelUI.LastItemSelected")); }
	UButton*& BackToInventoryButtonField() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UCosmeticSelectorPanelUI.BackToInventoryButton")); }
	UBorder*& FilterSelectedCustomCosmeticsField() { return *GetNativePointerField<UBorder**>(this, ASAAPI_CACHED_FIELD("UCosmeticSelectorPanelUI.FilterSelectedCustomCosmetics")); }
	UBorder*& FilterSelectedAllowCosmeticField() { return *GetNativePointerField<UBorder**>(this, ASAAPI_CACHED_FIELD("UCosmeticSelectorPanelUI.FilterSelectedAllowCosmetic")); }
	UButton*& ClearCustomCosmeticFilterButtonField() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UCosmeticSelectorPanelUI.ClearCustomCosmeticFilterButton")); }
	UButton*& ClearAllowCosmeticFilterButtonField() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UCosmeticSelectorPanelUI.ClearAllowCosmeticFilterButton")); }
	UTextBlock*& FilterSelectedCustomCosmeticsLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UCosmeticSelectorPanelUI.FilterSelectedCustomCosmeticsLabel")); }
	UTextBlock*& FilterSelectedAllowCosmeticLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UCosmeticSelectorPanelUI.FilterSelectedAllowCosmeticLabel")); }
	UEditableTextBox*& SearchCosmeticTextBoxField() { return *GetNativePointerField<UEditableTextBox**>(this, ASAAPI_CACHED_FIELD("UCosmeticSelectorPanelUI.SearchCosmeticTextBox")); }
	UEditableTextBox*& SearchItemTextBoxField() { return *GetNativePointerField<UEditableTextBox**>(this, ASAAPI_CACHED_FIELD("UCosmeticSelectorPanelUI.SearchItemTextBox")); }
	UComboBoxString*& FilterCombo_ItemsField() { return *GetNativePointerField<UComboBoxString**>(this, ASAAPI_CACHED_FIELD("UCosmeticSelectorPanelUI.FilterCombo_Items")); }
	UComboBoxString*& FilterCombo_CosmeticsField() { return *GetNativePointerField<UComboBoxString**>(this, ASAAPI_CACHED_FIELD("UCosmeticSelectorPanelUI.FilterCombo_Cosmetics")); }
	void ClickedButton(UWidget* clickedButton) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UCosmeticSelectorPanelUI.ClickedButton(UWidget*)"), clickedButton); }
	void SearchTextChangedCosmetic(const FText& Text) { NativeCall<void, const FText&>(this, ASAAPI_CACHED_FUNCTION("UCosmeticSelectorPanelUI.SearchTextChangedCosmetic(FText&)"), Text); }
	void SearchTextChangedItem(const FText& Text) { NativeCall<void, const FText&>(this, ASAAPI_CACHED_FUNCTION("UCosmeticSelectorPanelUI.SearchTextChangedItem(FText&)"), Text); }
	void RefreshCosmeticList() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UCosmeticSelectorPanelUI.RefreshCosmeticList()")); }
	void OnInventoryItemDoubleClicked(UDataListEntryButton* theButton) { NativeCall<void, UDataListEntryButton*>(this, ASAAPI_CACHED_FUNCTION("UCosmeticSelectorPanelUI.OnInventoryItemDoubleClicked(UDataListEntryButton*)"), theButton); }
	void OnInventorySkinSelected(UDataListEntryButton* theButton) { NativeCall<void, UDataListEntryButton*>(this, ASAAPI_CACHED_FUNCTION("UCosmeticSelectorPanelUI.OnInventorySkinSelected(UDataListEntryButton*)"), theButton); }
	UPrimalItem* GetSelectedItem() { return NativeCall<UPrimalItem*>(this, ASAAPI_CACHED_FUNCTION("UCosmeticSelectorPanelUI.GetSelectedItem()")); }
	void SetupInventory(UPrimalInventoryComponent* InventoryComponent, UUI_Inventory* InInventoryUI) { NativeCall<void, UPrimalInventoryComponent*, UUI_Inventory*>(this, ASAAPI_CACHED_FUNCTION("UCosmeticSelectorPanelUI.SetupInventory(UPrimalInventoryComponent*,UUI_Inventory*)"), InventoryComponent, InInventoryUI); }
	UPrimalItem* GetSelectedSkin() { return NativeCall<UPrimalItem*>(this, ASAAPI_CACHED_FUNCTION("UCosmeticSelectorPanelUI.GetSelectedSkin()")); }
	void OnDataListRequestUpdate(UDataListPanel& DataList) { NativeCall<void, UDataListPanel&>(this, ASAAPI_CACHED_FUNCTION("UCosmeticSelectorPanelUI.OnDataListRequestUpdate(UDataListPanel&)"), DataList); }
	void OnInventoryItemSelected(UDataListEntryButton* theButton) { NativeCall<void, UDataListEntryButton*>(this, ASAAPI_CACHED_FUNCTION("UCosmeticSelectorPanelUI.OnInventoryItemSelected(UDataListEntryButton*)"), theButton); }
	UPrimalUI* GetParentPrimalUI() { return NativeCall<UPrimalUI*>(this, ASAAPI_CACHED_FUNCTION("UCosmeticSelectorPanelUI.GetParentPrimalUI()")); }
};
