#pragma once
#include "BulkForward.h"
#include "UPrimalUI.h"

struct UStatsPanelWidget : public UPrimalUI
{
public:
	UStatsPanelWidget() = delete;
	~UStatsPanelWidget() = delete;
	UStatsPanelWidget(const UStatsPanelWidget&) = delete;
	UStatsPanelWidget& operator=(const UStatsPanelWidget&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UStatsPanelWidget"); }

	FName& MultiUseButton1NameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget.MultiUseButton1Name")); }
	FName& MultiUseButton2NameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget.MultiUseButton2Name")); }
	FName& MultiUseButton3NameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget.MultiUseButton3Name")); }
	FName& MultiUseButton4NameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget.MultiUseButton4Name")); }
	FName& MultiUseButton5NameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget.MultiUseButton5Name")); }
	FName& MultiUseButton6NameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget.MultiUseButton6Name")); }
	FCustomButtonWidgetStyle& DefaultMultiuseButtonExtendedStyleField() { return *GetNativePointerField<FCustomButtonWidgetStyle*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget.DefaultMultiuseButtonExtendedStyle")); }
	FButtonStyle& DefaultMultiuseButtonStyleField() { return *GetNativePointerField<FButtonStyle*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget.DefaultMultiuseButtonStyle")); }
	UUI_Inventory*& InventoryUIField() { return *GetNativePointerField<UUI_Inventory**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget.InventoryUI")); }
	TWeakObjectPtr<UPrimalInventoryComponent, FWeakObjectPtr>& InventoryCompField() { return *GetNativePointerField<TWeakObjectPtr<UPrimalInventoryComponent, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget.InventoryComp")); }
	FString& PanelNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget.PanelName")); }
	UButton*& MultiUseButton1Field() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget.MultiUseButton1")); }
	UButton*& MultiUseButton2Field() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget.MultiUseButton2")); }
	UButton*& MultiUseButton3Field() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget.MultiUseButton3")); }
	UButton*& MultiUseButton4Field() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget.MultiUseButton4")); }
	UButton*& MultiUseButton5Field() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget.MultiUseButton5")); }
	UButton*& MultiUseButton6Field() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UStatsPanelWidget.MultiUseButton6")); }
	BitFieldValue<bool, unsigned char> bPreventAutoEnableMultiuseButtons() { return { this, ASAAPI_CACHED_BITFIELD("UStatsPanelWidget.bPreventAutoEnableMultiuseButtons")}; }
	BitFieldValue<bool, unsigned char> bStatsPanelReceiveGamepadInput() { return { this, ASAAPI_CACHED_BITFIELD("UStatsPanelWidget.bStatsPanelReceiveGamepadInput")}; }
	void GameTick(const FGeometry& MyGeometry, float InDeltaTime) { NativeCall<void, const FGeometry&, float>(this, ASAAPI_CACHED_FUNCTION("UStatsPanelWidget.GameTick(FGeometry&,float)"), MyGeometry, InDeltaTime); }
	void SetInventoryComp(UPrimalInventoryComponent* InInventoryComponent) { NativeCall<void, UPrimalInventoryComponent*>(this, ASAAPI_CACHED_FUNCTION("UStatsPanelWidget.SetInventoryComp(UPrimalInventoryComponent*)"), InInventoryComponent); }
	void RefreshItemLists() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStatsPanelWidget.RefreshItemLists()")); }
	UPrimalInventoryComponent* GetInventoryComp() { return NativeCall<UPrimalInventoryComponent*>(this, ASAAPI_CACHED_FUNCTION("UStatsPanelWidget.GetInventoryComp()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UStatsPanelWidget"); }
	void RefreshStats() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStatsPanelWidget.RefreshStats()")); }
	FString* GetPanelName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UStatsPanelWidget.GetPanelName()"), result); }
	UDataListPanel* GetEquipmentDataList() { return NativeCall<UDataListPanel*>(this, ASAAPI_CACHED_FUNCTION("UStatsPanelWidget.GetEquipmentDataList()")); }
	void ClickedButton(UWidget* clickedButton) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UStatsPanelWidget.ClickedButton(UWidget*)"), clickedButton); }
	void Init(UUI_Inventory* InInventoryUI) { NativeCall<void, UUI_Inventory*>(this, ASAAPI_CACHED_FUNCTION("UStatsPanelWidget.Init(UUI_Inventory*)"), InInventoryUI); }
};
