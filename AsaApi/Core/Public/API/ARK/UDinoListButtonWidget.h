#pragma once
#include "BulkForward.h"
#include "UBaseSelectableButtonWidget.h"

struct UDinoListButtonWidget : public UBaseSelectableButtonWidget
{
public:
	UDinoListButtonWidget() = delete;
	~UDinoListButtonWidget() = delete;
	UDinoListButtonWidget(const UDinoListButtonWidget&) = delete;
	UDinoListButtonWidget& operator=(const UDinoListButtonWidget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UDinoListButtonWidget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UDinoListButtonWidget"); }

	FName& ContextMenuAnchorNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UDinoListButtonWidget.ContextMenuAnchorName")); }
	FName& DinoStatusLabelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UDinoListButtonWidget.DinoStatusLabelName")); }
	FName& ExpirationLabelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UDinoListButtonWidget.ExpirationLabelName")); }
	FName& ExpirationLabelParentNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UDinoListButtonWidget.ExpirationLabelParentName")); }
	UCustomButtonWidget*& ButtonField() { return *GetNativePointerField<UCustomButtonWidget**>(this, ASAAPI_CACHED_FIELD("UDinoListButtonWidget.Button")); }
	UTextBlock*& DinoStatusLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UDinoListButtonWidget.DinoStatusLabel")); }
	UTextBlock*& ExpirationLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UDinoListButtonWidget.ExpirationLabel")); }
	UWidget*& ExpirationLabelParentField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UDinoListButtonWidget.ExpirationLabelParent")); }
	USizeBox*& SelectedMarkerField() { return *GetNativePointerField<USizeBox**>(this, ASAAPI_CACHED_FIELD("UDinoListButtonWidget.SelectedMarker")); }
	FARKTributeDino& DinoInfoField() { return *GetNativePointerField<FARKTributeDino*>(this, ASAAPI_CACHED_FIELD("UDinoListButtonWidget.DinoInfo")); }
	UMenuAnchor*& ContextMenuAnchorField() { return *GetNativePointerField<UMenuAnchor**>(this, ASAAPI_CACHED_FIELD("UDinoListButtonWidget.ContextMenuAnchor")); }
	bool& bAllowButtonClickField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDinoListButtonWidget.bAllowButtonClick")); }
	bool& bIsReadyToUploadField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDinoListButtonWidget.bIsReadyToUpload")); }
	BitFieldValue<bool, unsigned char> bSelectOnClicked() { return { this, ASAAPI_CACHED_BITFIELD("UDinoListButtonWidget.bSelectOnClicked")}; }
	void OnAfterContextMenuCreated(UWidget* ContextMenu) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UDinoListButtonWidget.OnAfterContextMenuCreated(UWidget*)"), ContextMenu); }
	void SetDinoExpiration(const FString& Expiration) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UDinoListButtonWidget.SetDinoExpiration(FString&)"), Expiration); }
	UCustomButtonWidget* GetButton() { return NativeCall<UCustomButtonWidget*>(this, ASAAPI_CACHED_FUNCTION("UDinoListButtonWidget.GetButton()")); }
	void Update() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDinoListButtonWidget.Update()")); }
	void ClickedSecondaryButton(UWidget* clickedWidget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UDinoListButtonWidget.ClickedSecondaryButton(UWidget*)"), clickedWidget); }
	void InitializeWithClick(bool bCanExpire) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDinoListButtonWidget.InitializeWithClick(bool)"), bCanExpire); }
	void SetButtonString(const FString& Status) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UDinoListButtonWidget.SetButtonString(FString&)"), Status); }
	FString* GetDisplayString(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UDinoListButtonWidget.GetDisplayString()"), result); }
	bool IsValidForUpload() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDinoListButtonWidget.IsValidForUpload()")); }
	UWidget* OnGetContextMenuContent() { return NativeCall<UWidget*>(this, ASAAPI_CACHED_FUNCTION("UDinoListButtonWidget.OnGetContextMenuContent()")); }
	const FARKTributeDino& GetDinoInfo() { return NativeCall<const FARKTributeDino&>(this, ASAAPI_CACHED_FUNCTION("UDinoListButtonWidget.GetDinoInfo()")); }
	void SetSelected(bool bSelected) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDinoListButtonWidget.SetSelected(bool)"), bSelected); }
	void SetSelectedMarkerVisibility(bool bVisible) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDinoListButtonWidget.SetSelectedMarkerVisibility(bool)"), bVisible); }
	void ForceSetSelected(bool bSelected) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDinoListButtonWidget.ForceSetSelected(bool)"), bSelected); }
	static int GetSelectedDinoListWidgetIndex(const TArray<UDinoListButtonWidget*, TSizedDefaultAllocator<32> >& ListWidgets, UDinoListButtonWidget** OutSelected) { return NativeCall<int, const TArray<UDinoListButtonWidget*, TSizedDefaultAllocator<32> >&, UDinoListButtonWidget**>(nullptr, ASAAPI_CACHED_FUNCTION("UDinoListButtonWidget.GetSelectedDinoListWidgetIndex(TArray<UDinoListButtonWidget*,TSizedDefaultAllocator<32>>&,UDinoListButtonWidget**)"), ListWidgets, OutSelected); }
	void InitializeMe(bool bCanExpire) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDinoListButtonWidget.InitializeMe(bool)"), bCanExpire); }
	void SetDinoInfo(APrimalDinoCharacter& dinoCharacter) { NativeCall<void, APrimalDinoCharacter&>(this, ASAAPI_CACHED_FUNCTION("UDinoListButtonWidget.SetDinoInfo(APrimalDinoCharacter&)"), dinoCharacter); }
	void SetDinoInfo(const FARKTributeDino& info) { NativeCall<void, const FARKTributeDino&>(this, ASAAPI_CACHED_FUNCTION("UDinoListButtonWidget.SetDinoInfo(FARKTributeDino&)"), info); }
	bool IsSelected() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDinoListButtonWidget.IsSelected()")); }
	void ClickedButton(UWidget* clickedWidget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UDinoListButtonWidget.ClickedButton(UWidget*)"), clickedWidget); }
};
