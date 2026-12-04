#pragma once
#include "BulkForward.h"
#include "UPrimalUserWidget.h"

struct UStatWidget : public UPrimalUserWidget
{
public:
	UStatWidget() = delete;
	~UStatWidget() = delete;
	UStatWidget(const UStatWidget&) = delete;
	UStatWidget& operator=(const UStatWidget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UStatWidget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UStatWidget"); }

	FText& StatNameField() { return *GetNativePointerField<FText*>(this, ASAAPI_CACHED_FIELD("UStatWidget.StatName")); }
	UTexture2D*& StatIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UStatWidget.StatIcon")); }
	UUI_Inventory*& InventoryUIField() { return *GetNativePointerField<UUI_Inventory**>(this, ASAAPI_CACHED_FIELD("UStatWidget.InventoryUI")); }
	TWeakObjectPtr<UPrimalCharacterStatusComponent, FWeakObjectPtr>& LinkedCharacterStatusField() { return *GetNativePointerField<TWeakObjectPtr<UPrimalCharacterStatusComponent, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UStatWidget.LinkedCharacterStatus")); }
	TEnumAsByte<EPrimalCharacterStatusValue::Type>& LinkedCharacterStatusValueTypeField() { return *GetNativePointerField<TEnumAsByte<EPrimalCharacterStatusValue::Type>*>(this, ASAAPI_CACHED_FIELD("UStatWidget.LinkedCharacterStatusValueType")); }
	FName& StatTextBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatWidget.StatTextBlockName")); }
	FName& StatValueBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatWidget.StatValueBlockName")); }
	FName& StatImageNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatWidget.StatImageName")); }
	FName& StatBarNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatWidget.StatBarName")); }
	FName& StatButtonNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStatWidget.StatButtonName")); }
	float& OverrideStatBarPercentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UStatWidget.OverrideStatBarPercent")); }
	FString& OverrideStatValueStringField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UStatWidget.OverrideStatValueString")); }
	UProgressBar*& StatBarField() { return *GetNativePointerField<UProgressBar**>(this, ASAAPI_CACHED_FIELD("UStatWidget.StatBar")); }
	UTextBlock*& StatTextBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UStatWidget.StatTextBlock")); }
	UTextBlock*& StatValueBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UStatWidget.StatValueBlock")); }
	UImage*& StatImageField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UStatWidget.StatImage")); }
	UButton*& StatUpgradeButtonField() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UStatWidget.StatUpgradeButton")); }
	UWidgetSwitcher*& PulsatingSwitcherField() { return *GetNativePointerField<UWidgetSwitcher**>(this, ASAAPI_CACHED_FIELD("UStatWidget.PulsatingSwitcher")); }
	bool& OverrideButtonSoundsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UStatWidget.OverrideButtonSounds")); }
	UButton* GetUpgradeButton() { return NativeCall<UButton*>(this, ASAAPI_CACHED_FUNCTION("UStatWidget.GetUpgradeButton()")); }
	void Refresh(UWidget* CurrentHighlightedWidget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UStatWidget.Refresh(UWidget*)"), CurrentHighlightedWidget); }
	void MuteButtonSounds(bool bMute) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UStatWidget.MuteButtonSounds(bool)"), bMute); }
	UProgressBar* GetStatBar() { return NativeCall<UProgressBar*>(this, ASAAPI_CACHED_FUNCTION("UStatWidget.GetStatBar()")); }
	void SynchronizeProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStatWidget.SynchronizeProperties()")); }
	void ClickedButton(UWidget* clickedWidget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UStatWidget.ClickedButton(UWidget*)"), clickedWidget); }
	UTextBlock* GetStatValueBlock() { return NativeCall<UTextBlock*>(this, ASAAPI_CACHED_FUNCTION("UStatWidget.GetStatValueBlock()")); }
};
