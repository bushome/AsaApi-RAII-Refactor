#pragma once
#include "BulkForward.h"
#include "UPrimalUserWidget.h"

struct UWardrobeItemSelector : public UPrimalUserWidget
{
public:
	UWardrobeItemSelector() = delete;
	~UWardrobeItemSelector() = delete;
	UWardrobeItemSelector(const UWardrobeItemSelector&) = delete;
	UWardrobeItemSelector& operator=(const UWardrobeItemSelector&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UWardrobeItemSelector"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UWardrobeItemSelector"); }

	UDataListPanel*& WardrobeItemsDataListField() { return *GetNativePointerField<UDataListPanel**>(this, ASAAPI_CACHED_FIELD("UWardrobeItemSelector.WardrobeItemsDataList")); }
	UDataListPanel*& WardrobeItemsDataListCCField() { return *GetNativePointerField<UDataListPanel**>(this, ASAAPI_CACHED_FIELD("UWardrobeItemSelector.WardrobeItemsDataListCC")); }
	UEditableTextBox*& WardrobeSearchBoxField() { return *GetNativePointerField<UEditableTextBox**>(this, ASAAPI_CACHED_FIELD("UWardrobeItemSelector.WardrobeSearchBox")); }
	UButton*& ClearCustomCosmeticField() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UWardrobeItemSelector.ClearCustomCosmetic")); }
	AShooterCharacter*& PlayerCharacterField() { return *GetNativePointerField<AShooterCharacter**>(this, ASAAPI_CACHED_FIELD("UWardrobeItemSelector.PlayerCharacter")); }
	UPrimalUI*& OwnerUIField() { return *GetNativePointerField<UPrimalUI**>(this, ASAAPI_CACHED_FIELD("UWardrobeItemSelector.OwnerUI")); }
	FOnCosmeticSelected& OnCosmeticUpdatedField() { return *GetNativePointerField<FOnCosmeticSelected*>(this, ASAAPI_CACHED_FIELD("UWardrobeItemSelector.OnCosmeticUpdated")); }
	TWeakObjectPtr<UPrimalItem, FWeakObjectPtr>& LastItemSelectedField() { return *GetNativePointerField<TWeakObjectPtr<UPrimalItem, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UWardrobeItemSelector.LastItemSelected")); }
	BitFieldValue<bool, unsigned char> bInitializedBefore() { return { this, ASAAPI_CACHED_BITFIELD("UWardrobeItemSelector.bInitializedBefore")}; }
	BitFieldValue<bool, unsigned char> bIsCustomCosmetics() { return { this, ASAAPI_CACHED_BITFIELD("UWardrobeItemSelector.bIsCustomCosmetics")}; }
	void OnInventoryItemDoubleClicked(UDataListEntryButton* theButton) { NativeCall<void, UDataListEntryButton*>(this, ASAAPI_CACHED_FUNCTION("UWardrobeItemSelector.OnInventoryItemDoubleClicked(UDataListEntryButton*)"), theButton); }
	void InitWardrobeSelector(UPrimalUI* PrimalUI, AShooterCharacter* SC) { NativeCall<void, UPrimalUI*, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("UWardrobeItemSelector.InitWardrobeSelector(UPrimalUI*,AShooterCharacter*)"), PrimalUI, SC); }
	void OnDataListRequestUpdate(UDataListPanel& DataList) { NativeCall<void, UDataListPanel&>(this, ASAAPI_CACHED_FUNCTION("UWardrobeItemSelector.OnDataListRequestUpdate(UDataListPanel&)"), DataList); }
	void HandleOnSearchTextChanged(const FText& Text) { NativeCall<void, const FText&>(this, ASAAPI_CACHED_FUNCTION("UWardrobeItemSelector.HandleOnSearchTextChanged(FText&)"), Text); }
	void UpdateWardrobeSelector() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWardrobeItemSelector.UpdateWardrobeSelector()")); }
	void ClickedButton(UWidget* clickedWidget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UWardrobeItemSelector.ClickedButton(UWidget*)"), clickedWidget); }
	void OnInventoryItemSelected(UDataListEntryButton* theButton) { NativeCall<void, UDataListEntryButton*>(this, ASAAPI_CACHED_FUNCTION("UWardrobeItemSelector.OnInventoryItemSelected(UDataListEntryButton*)"), theButton); }
	UDataListPanel* GetDataListPanel() { return NativeCall<UDataListPanel*>(this, ASAAPI_CACHED_FUNCTION("UWardrobeItemSelector.GetDataListPanel()")); }
};
