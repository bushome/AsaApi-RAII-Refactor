#pragma once
#include "BulkForward.h"
#include "UPrimalUserWidget.h"

struct UPanelBuffTypeUI : public UPrimalUserWidget
{
public:
	UPanelBuffTypeUI() = delete;
	~UPanelBuffTypeUI() = delete;
	UPanelBuffTypeUI(const UPanelBuffTypeUI&) = delete;
	UPanelBuffTypeUI& operator=(const UPanelBuffTypeUI&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPanelBuffTypeUI"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPanelBuffTypeUI"); }

	UTextBlock*& BuffNameLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPanelBuffTypeUI.BuffNameLabel")); }
	UPrimalRichTextBlock*& BuffDescriptionLabelField() { return *GetNativePointerField<UPrimalRichTextBlock**>(this, ASAAPI_CACHED_FIELD("UPanelBuffTypeUI.BuffDescriptionLabel")); }
	UTextBlock*& BuffTimeLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UPanelBuffTypeUI.BuffTimeLabel")); }
	UImage*& BuffImageField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UPanelBuffTypeUI.BuffImage")); }
	UImage*& BuffBGField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UPanelBuffTypeUI.BuffBG")); }
	FHUDStatusEntry& BuffEntryField() { return *GetNativePointerField<FHUDStatusEntry*>(this, ASAAPI_CACHED_FIELD("UPanelBuffTypeUI.BuffEntry")); }
};
