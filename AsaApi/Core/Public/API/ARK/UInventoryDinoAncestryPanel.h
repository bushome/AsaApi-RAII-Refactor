#pragma once
#include "BulkForward.h"
#include "UPrimalUI.h"

struct UInventoryDinoAncestryPanel : public UPrimalUI
{
public:
	UInventoryDinoAncestryPanel() = delete;
	~UInventoryDinoAncestryPanel() = delete;
	UInventoryDinoAncestryPanel(const UInventoryDinoAncestryPanel&) = delete;
	UInventoryDinoAncestryPanel& operator=(const UInventoryDinoAncestryPanel&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UInventoryDinoAncestryPanel"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UInventoryDinoAncestryPanel"); }

	UUI_Inventory*& InventoryUIField() { return *GetNativePointerField<UUI_Inventory**>(this, ASAAPI_CACHED_FIELD("UInventoryDinoAncestryPanel.InventoryUI")); }
	APrimalDinoCharacter*& ActiveDinoField() { return *GetNativePointerField<APrimalDinoCharacter**>(this, ASAAPI_CACHED_FIELD("UInventoryDinoAncestryPanel.ActiveDino")); }
	UTextBlock*& DinoMotherLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UInventoryDinoAncestryPanel.DinoMotherLabel")); }
	UTextBlock*& DinoFatherLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UInventoryDinoAncestryPanel.DinoFatherLabel")); }
	UTextBlock*& RandomMutationsFemaleLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UInventoryDinoAncestryPanel.RandomMutationsFemaleLabel")); }
	UTextBlock*& RandomMutationsMaleLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UInventoryDinoAncestryPanel.RandomMutationsMaleLabel")); }
	UTextBlock*& DinoSelfLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UInventoryDinoAncestryPanel.DinoSelfLabel")); }
	UWidgetSwitcher*& YourDinoGenderSwitcherField() { return *GetNativePointerField<UWidgetSwitcher**>(this, ASAAPI_CACHED_FIELD("UInventoryDinoAncestryPanel.YourDinoGenderSwitcher")); }
	UTextBlock*& DinoAncestorsTitleField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UInventoryDinoAncestryPanel.DinoAncestorsTitle")); }
	UTextBlock*& DinoAncestorsMaleTitleField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UInventoryDinoAncestryPanel.DinoAncestorsMaleTitle")); }
	UBorder*& MotherBorderField() { return *GetNativePointerField<UBorder**>(this, ASAAPI_CACHED_FIELD("UInventoryDinoAncestryPanel.MotherBorder")); }
	UButton*& CloseButtonField() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UInventoryDinoAncestryPanel.CloseButton")); }
	UScrollBox*& DinoAncestorsScrollBoxField() { return *GetNativePointerField<UScrollBox**>(this, ASAAPI_CACHED_FIELD("UInventoryDinoAncestryPanel.DinoAncestorsScrollBox")); }
	UScrollBox*& DinoAncestorsMaleScrollBoxField() { return *GetNativePointerField<UScrollBox**>(this, ASAAPI_CACHED_FIELD("UInventoryDinoAncestryPanel.DinoAncestorsMaleScrollBox")); }
	bool& bRefreshDinoAncestorsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UInventoryDinoAncestryPanel.bRefreshDinoAncestors")); }
	void EscapeClosed() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryDinoAncestryPanel.EscapeClosed()")); }
	void OnVirtualCursorinit() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryDinoAncestryPanel.OnVirtualCursorinit()")); }
	void ClickedButton(UWidget* clickedButton) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UInventoryDinoAncestryPanel.ClickedButton(UWidget*)"), clickedButton); }
	void UpdateAncestry() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryDinoAncestryPanel.UpdateAncestry()")); }
	void RefreshAncestry(APrimalDinoCharacter* InDino) { NativeCall<void, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("UInventoryDinoAncestryPanel.RefreshAncestry(APrimalDinoCharacter*)"), InDino); }
	void GameTick(const FGeometry& MyGeometry, float InDeltaTime) { NativeCall<void, const FGeometry&, float>(this, ASAAPI_CACHED_FUNCTION("UInventoryDinoAncestryPanel.GameTick(FGeometry&,float)"), MyGeometry, InDeltaTime); }
	void HighlightCloseButton() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UInventoryDinoAncestryPanel.HighlightCloseButton()")); }
	void Init(UUI_Inventory* InInventory) { NativeCall<void, UUI_Inventory*>(this, ASAAPI_CACHED_FUNCTION("UInventoryDinoAncestryPanel.Init(UUI_Inventory*)"), InInventory); }
};
