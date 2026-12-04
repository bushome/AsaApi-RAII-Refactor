#pragma once
#include "BulkForward.h"
#include "UPrimalUserWidget.h"

struct UContextMenuItem : public UPrimalUserWidget
{
public:
	UContextMenuItem() = delete;
	~UContextMenuItem() = delete;
	UContextMenuItem(const UContextMenuItem&) = delete;
	UContextMenuItem& operator=(const UContextMenuItem&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UContextMenuItem"); }

	FName& SubmenuMenuAnchorNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UContextMenuItem.SubmenuMenuAnchorName")); }
	FName& SubmenuIndicatorNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UContextMenuItem.SubmenuIndicatorName")); }
	FName& ShortcutKeyWidgetNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UContextMenuItem.ShortcutKeyWidgetName")); }
	FName& SwitchNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UContextMenuItem.SwitchName")); }
	FName& SwitchContainerNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UContextMenuItem.SwitchContainerName")); }
	TEnumAsByte<UContextMenuItemSwitchMode::Type>& SwitchTypeField() { return *GetNativePointerField<TEnumAsByte<UContextMenuItemSwitchMode::Type>*>(this, ASAAPI_CACHED_FIELD("UContextMenuItem.SwitchType")); }
	bool& IsSwitchedOnField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UContextMenuItem.IsSwitchedOn")); }
	FName& CustomNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UContextMenuItem.CustomName")); }
	UMenuAnchor*& SubmenuAnchorField() { return *GetNativePointerField<UMenuAnchor**>(this, ASAAPI_CACHED_FIELD("UContextMenuItem.SubmenuAnchor")); }
	UContextMenu*& ParentContextMenuField() { return *GetNativePointerField<UContextMenu**>(this, ASAAPI_CACHED_FIELD("UContextMenuItem.ParentContextMenu")); }
	UTextBlock*& LabelTextBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UContextMenuItem.LabelTextBlock")); }
	UWidget*& SubmenuIndicatorField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UContextMenuItem.SubmenuIndicator")); }
	UButton*& ButtonField() { return *GetNativePointerField<UButton**>(this, ASAAPI_CACHED_FIELD("UContextMenuItem.Button")); }
	UInputKeyDisplayWidget*& ShortcutKeyWidgetField() { return *GetNativePointerField<UInputKeyDisplayWidget**>(this, ASAAPI_CACHED_FIELD("UContextMenuItem.ShortcutKeyWidget")); }
	UCheckBox*& SwitchField() { return *GetNativePointerField<UCheckBox**>(this, ASAAPI_CACHED_FIELD("UContextMenuItem.Switch")); }
	UWidget*& SwitchContainerField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UContextMenuItem.SwitchContainer")); }
	FText& CaptionField() { return *GetNativePointerField<FText*>(this, ASAAPI_CACHED_FIELD("UContextMenuItem.Caption")); }
	UTexture2D*& CachedImageField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UContextMenuItem.CachedImage")); }
	ETextJustify::Type& JustificationField() { return *GetNativePointerField<ETextJustify::Type*>(this, ASAAPI_CACHED_FIELD("UContextMenuItem.Justification")); }
	bool& SubmenuEnabledField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UContextMenuItem.SubmenuEnabled")); }
	void SetJustification(ETextJustify::Type Value) { NativeCall<void, ETextJustify::Type>(this, ASAAPI_CACHED_FUNCTION("UContextMenuItem.SetJustification(ETextJustify::Type)"), Value); }
	void OnActiveMenuItemChanged(UContextMenu* ContextMenu, UContextMenuItem* NewActiveItem, UContextMenuItem* OldActiveItem) { NativeCall<void, UContextMenu*, UContextMenuItem*, UContextMenuItem*>(this, ASAAPI_CACHED_FUNCTION("UContextMenuItem.OnActiveMenuItemChanged(UContextMenu*,UContextMenuItem*,UContextMenuItem*)"), ContextMenu, NewActiveItem, OldActiveItem); }
	ETextJustify::Type GetJustification() { return NativeCall<ETextJustify::Type>(this, ASAAPI_CACHED_FUNCTION("UContextMenuItem.GetJustification()")); }
	void InitializeMe(UContextMenu* WithParentContextMenu) { NativeCall<void, UContextMenu*>(this, ASAAPI_CACHED_FUNCTION("UContextMenuItem.InitializeMe(UContextMenu*)"), WithParentContextMenu); }
	void SetCaption(const FText& caption) { NativeCall<void, const FText&>(this, ASAAPI_CACHED_FUNCTION("UContextMenuItem.SetCaption(FText&)"), caption); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UContextMenuItem"); }
	void OnButtonClicked() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UContextMenuItem.OnButtonClicked()")); }
	void InternalRefresh() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UContextMenuItem.InternalRefresh()")); }
	UContextMenu* GetParentContextMenu() { return NativeCall<UContextMenu*>(this, ASAAPI_CACHED_FUNCTION("UContextMenuItem.GetParentContextMenu()")); }
	void SetSubmenuEnabled(bool bEnabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UContextMenuItem.SetSubmenuEnabled(bool)"), bEnabled); }
	void SynchronizeProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UContextMenuItem.SynchronizeProperties()")); }
	bool GetSubmenuEnabled() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UContextMenuItem.GetSubmenuEnabled()")); }
	UWidget* OnGetContextMenuContent() { return NativeCall<UWidget*>(this, ASAAPI_CACHED_FUNCTION("UContextMenuItem.OnGetContextMenuContent()")); }
	UMenuAnchor* GetSubmenuAnchor() { return NativeCall<UMenuAnchor*>(this, ASAAPI_CACHED_FUNCTION("UContextMenuItem.GetSubmenuAnchor()")); }
	void NativeOnMouseEnter(const FGeometry& MyGeometry, const FPointerEvent& MouseEvent) { NativeCall<void, const FGeometry&, const FPointerEvent&>(this, ASAAPI_CACHED_FUNCTION("UContextMenuItem.NativeOnMouseEnter(FGeometry&,FPointerEvent&)"), MyGeometry, MouseEvent); }
};
