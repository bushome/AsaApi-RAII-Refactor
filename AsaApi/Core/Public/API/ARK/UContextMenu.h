#pragma once
#include "BulkForward.h"
#include "UPrimalUserWidget.h"

struct UContextMenu : public UPrimalUserWidget
{
public:
	UContextMenu() = delete;
	~UContextMenu() = delete;
	UContextMenu(const UContextMenu&) = delete;
	UContextMenu& operator=(const UContextMenu&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UContextMenu"); }

	FName& CustomNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UContextMenu.CustomName")); }
	UMenuAnchor*& ParentMenuAnchorField() { return *GetNativePointerField<UMenuAnchor**>(this, ASAAPI_CACHED_FIELD("UContextMenu.ParentMenuAnchor")); }
	UWidget*& ParentContextWidgetField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UContextMenu.ParentContextWidget")); }
	UContextMenu*& ParentContextMenuField() { return *GetNativePointerField<UContextMenu**>(this, ASAAPI_CACHED_FIELD("UContextMenu.ParentContextMenu")); }
	UContextMenuItem*& ActiveItemField() { return *GetNativePointerField<UContextMenuItem**>(this, ASAAPI_CACHED_FIELD("UContextMenu.ActiveItem")); }
	void InitializeMe(UContextMenu* WithParentContextMenu, UMenuAnchor* WithParentMenuAnchor, UWidget* WithParentContextWidget) { NativeCall<void, UContextMenu*, UMenuAnchor*, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UContextMenu.InitializeMe(UContextMenu*,UMenuAnchor*,UWidget*)"), WithParentContextMenu, WithParentMenuAnchor, WithParentContextWidget); }
	void SetActiveItem(UContextMenuItem* item) { NativeCall<void, UContextMenuItem*>(this, ASAAPI_CACHED_FUNCTION("UContextMenu.SetActiveItem(UContextMenuItem*)"), item); }
	void CloseMenu(bool CloseParents) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UContextMenu.CloseMenu(bool)"), CloseParents); }
	UPanelWidget* GetMainContainer() { return NativeCall<UPanelWidget*>(this, ASAAPI_CACHED_FUNCTION("UContextMenu.GetMainContainer()")); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UContextMenu"); }
	void InternalPopulateMenu() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UContextMenu.InternalPopulateMenu()")); }
	UContextMenuItem* GetActiveItem() { return NativeCall<UContextMenuItem*>(this, ASAAPI_CACHED_FUNCTION("UContextMenu.GetActiveItem()")); }
};
