#pragma once
#include "BulkForward.h"
#include "UPrimalUserWidget.h"

struct UDataListValueGeneric : public UPrimalUserWidget
{
public:
	UDataListValueGeneric() = delete;
	~UDataListValueGeneric() = delete;
	UDataListValueGeneric(const UDataListValueGeneric&) = delete;
	UDataListValueGeneric& operator=(const UDataListValueGeneric&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UDataListValueGeneric"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UDataListValueGeneric"); }

	FOnFloatValueGenericChangedEvent& OnValueChangedField() { return *GetNativePointerField<FOnFloatValueGenericChangedEvent*>(this, ASAAPI_CACHED_FIELD("UDataListValueGeneric.OnValueChanged")); }
	FOnEditableOverridedValueCommittedEvent& OnTextCommittedField() { return *GetNativePointerField<FOnEditableOverridedValueCommittedEvent*>(this, ASAAPI_CACHED_FIELD("UDataListValueGeneric.OnTextCommitted")); }
	FText& OptionSelectedTextField() { return *GetNativePointerField<FText*>(this, ASAAPI_CACHED_FIELD("UDataListValueGeneric.OptionSelectedText")); }
	bool& bShowOverrideValueField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDataListValueGeneric.bShowOverrideValue")); }
	FText& OverridedOptionSelectedTextField() { return *GetNativePointerField<FText*>(this, ASAAPI_CACHED_FIELD("UDataListValueGeneric.OverridedOptionSelectedText")); }
	FLinearColor& ColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UDataListValueGeneric.Color")); }
	UE::Math::TVector2<double>& ColorPickerValueField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("UDataListValueGeneric.ColorPickerValue")); }
	int& widgetFramesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UDataListValueGeneric.widgetFrames")); }
	void HandleOnValueChanged(float InValue) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UDataListValueGeneric.HandleOnValueChanged(float)"), InValue); }
	void SetFloatValue(float Value) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UDataListValueGeneric.SetFloatValue(float)"), Value); }
	USlider* HasExpandedSlider() { return NativeCall<USlider*>(this, ASAAPI_CACHED_FUNCTION("UDataListValueGeneric.HasExpandedSlider()")); }
	void SetIsSelectedBP(bool Selected) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDataListValueGeneric.SetIsSelectedBP(bool)"), Selected); }
	void HandleOnOverrideValueChanged(const FText& Text, ETextCommit::Type CommitMethod) { NativeCall<void, const FText&, ETextCommit::Type>(this, ASAAPI_CACHED_FUNCTION("UDataListValueGeneric.HandleOnOverrideValueChanged(FText&,ETextCommit::Type)"), Text, CommitMethod); }
	void SetOverridedFloatValue(float Value) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UDataListValueGeneric.SetOverridedFloatValue(float)"), Value); }
	void UpdateColorPicker(UE::Math::TVector2<double>* ColorPickerSliderValue) { if (!ColorPickerSliderValue) throw std::invalid_argument("Null native value parameter"); return NativeCall<void, UE :: Math :: TVector2 < double >>(this, ASAAPI_CACHED_FUNCTION("UDataListValueGeneric.UpdateColorPicker(UE::Math::TVector2<double>)"), *ColorPickerSliderValue); }
	void SetParameterValue(const FString& Value, bool bPreventCallParent) { NativeCall<void, const FString&, bool>(this, ASAAPI_CACHED_FUNCTION("UDataListValueGeneric.SetParameterValue(FString&,bool)"), Value, bPreventCallParent); }
	void NativeTick(const FGeometry& MyGeometry, float InDeltaTime) { NativeCall<void, const FGeometry&, float>(this, ASAAPI_CACHED_FUNCTION("UDataListValueGeneric.NativeTick(FGeometry&,float)"), MyGeometry, InDeltaTime); }
	void CloseSlider() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDataListValueGeneric.CloseSlider()")); }
	void FocusOnWidget() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDataListValueGeneric.FocusOnWidget()")); }
	float GetFloatValue() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UDataListValueGeneric.GetFloatValue()")); }
	void OnOverridedParameterValue(const FString& Value, bool bPreventCallParent) { NativeCall<void, const FString&, bool>(this, ASAAPI_CACHED_FUNCTION("UDataListValueGeneric.OnOverridedParameterValue(FString&,bool)"), Value, bPreventCallParent); }
	float GetOverridedFloatValue() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UDataListValueGeneric.GetOverridedFloatValue()")); }
	UWidget* CycleDataValues(UWidget* CurrentHighlighted, int Dir) { return NativeCall<UWidget*, UWidget*, int>(this, ASAAPI_CACHED_FUNCTION("UDataListValueGeneric.CycleDataValues(UWidget*,int)"), CurrentHighlighted, Dir); }
	TArray<UWidget*, TSizedDefaultAllocator<32> >* GetAllValueWidgets(TArray<UWidget*, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<UWidget*, TSizedDefaultAllocator<32> >*, TArray<UWidget*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("UDataListValueGeneric.GetAllValueWidgets()"), result); }
	bool GetIsSelectedBP() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDataListValueGeneric.GetIsSelectedBP()")); }
	void SetIntValue(int Value) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UDataListValueGeneric.SetIntValue(int)"), Value); }
	bool GetBoolValue() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDataListValueGeneric.GetBoolValue()")); }
	bool IsExpanded() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDataListValueGeneric.IsExpanded()")); }
	int GetIntValue() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UDataListValueGeneric.GetIntValue()")); }
	void SetBoolValue(bool Value) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDataListValueGeneric.SetBoolValue(bool)"), Value); }
	void InitializeMe() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDataListValueGeneric.InitializeMe()")); }
	void ExecuteCommandForPrimalUI(FName CommandName, const FBPNetExecParams& ExecParams) { NativeCall<void, FName, const FBPNetExecParams&>(this, ASAAPI_CACHED_FUNCTION("UDataListValueGeneric.ExecuteCommandForPrimalUI(FName,FBPNetExecParams&)"), CommandName, ExecParams); }
};
