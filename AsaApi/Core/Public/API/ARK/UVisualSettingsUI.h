#pragma once
#include "BulkForward.h"
#include "UPrimalUI.h"

struct UVisualSettingsUI : public UPrimalUI
{
public:
	UVisualSettingsUI() = delete;
	~UVisualSettingsUI() = delete;
	UVisualSettingsUI(const UVisualSettingsUI&) = delete;
	UVisualSettingsUI& operator=(const UVisualSettingsUI&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UVisualSettingsUI"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UVisualSettingsUI"); }

	UCustomButtonWidget*& ApplyButtonField() { return *GetNativePointerField<UCustomButtonWidget**>(this, ASAAPI_CACHED_FIELD("UVisualSettingsUI.ApplyButton")); }
	UCustomButtonWidget*& CancelButtonField() { return *GetNativePointerField<UCustomButtonWidget**>(this, ASAAPI_CACHED_FIELD("UVisualSettingsUI.CancelButton")); }
	UDataListValueGeneric*& GammaCorrectionSliderField() { return *GetNativePointerField<UDataListValueGeneric**>(this, ASAAPI_CACHED_FIELD("UVisualSettingsUI.GammaCorrectionSlider")); }
	UDataListValueGeneric*& HDRValueSliderField() { return *GetNativePointerField<UDataListValueGeneric**>(this, ASAAPI_CACHED_FIELD("UVisualSettingsUI.HDRValueSlider")); }
	UDataListValueGeneric*& EnableHDRCheckBoxField() { return *GetNativePointerField<UDataListValueGeneric**>(this, ASAAPI_CACHED_FIELD("UVisualSettingsUI.EnableHDRCheckBox")); }
	UComboBoxString*& OcioColorPresetComboBoxField() { return *GetNativePointerField<UComboBoxString**>(this, ASAAPI_CACHED_FIELD("UVisualSettingsUI.OcioColorPresetComboBox")); }
	UComboBoxString*& OcioColorViewComboBoxField() { return *GetNativePointerField<UComboBoxString**>(this, ASAAPI_CACHED_FIELD("UVisualSettingsUI.OcioColorViewComboBox")); }
	UComboBoxString*& OcioDisplayViewComboBoxField() { return *GetNativePointerField<UComboBoxString**>(this, ASAAPI_CACHED_FIELD("UVisualSettingsUI.OcioDisplayViewComboBox")); }
	bool& bIsLoadingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UVisualSettingsUI.bIsLoading")); }
	TArray<UOpenColorIOConfiguration*, TSizedDefaultAllocator<32> >& ArrayOCIODisplayConfigurationField() { return *GetNativePointerField<TArray<UOpenColorIOConfiguration*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UVisualSettingsUI.ArrayOCIODisplayConfiguration")); }
	float& HDRDisplayMinLuminanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVisualSettingsUI.HDRDisplayMinLuminance")); }
	float& HDRDisplayMidLuminanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVisualSettingsUI.HDRDisplayMidLuminance")); }
	float& HDRDisplayMaxLuminanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UVisualSettingsUI.HDRDisplayMaxLuminance")); }
	void RemoveFromViewport() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UVisualSettingsUI.RemoveFromViewport()")); }
	void GameTick(const FGeometry& MyGeometry, float InDeltaTime) { NativeCall<void, const FGeometry&, float>(this, ASAAPI_CACHED_FUNCTION("UVisualSettingsUI.GameTick(FGeometry&,float)"), MyGeometry, InDeltaTime); }
	void ClickedButton(UWidget* clickedWidget) { NativeCall<void, UWidget*>(this, ASAAPI_CACHED_FUNCTION("UVisualSettingsUI.ClickedButton(UWidget*)"), clickedWidget); }
	void AddToViewport(int ZOrder) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UVisualSettingsUI.AddToViewport(int)"), ZOrder); }
	void OnVirtualCursorinit() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UVisualSettingsUI.OnVirtualCursorinit()")); }
	void ApplyDefaultSettings() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UVisualSettingsUI.ApplyDefaultSettings()")); }
	void ApplyOcioSettings() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UVisualSettingsUI.ApplyOcioSettings()")); }
};
