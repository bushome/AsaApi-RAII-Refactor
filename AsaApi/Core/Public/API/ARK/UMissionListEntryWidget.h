#pragma once
#include "BulkForward.h"
#include "UBaseSelectableButtonWidget.h"

struct UMissionListEntryWidget : public UBaseSelectableButtonWidget
{
public:
	UMissionListEntryWidget() = delete;
	~UMissionListEntryWidget() = delete;
	UMissionListEntryWidget(const UMissionListEntryWidget&) = delete;
	UMissionListEntryWidget& operator=(const UMissionListEntryWidget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UMissionListEntryWidget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UMissionListEntryWidget"); }

	FString& ItemLabelNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UMissionListEntryWidget.ItemLabelName")); }
	float& DistanceToDispatcherField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UMissionListEntryWidget.DistanceToDispatcher")); }
	UCustomButtonWidget*& ButtonField() { return *GetNativePointerField<UCustomButtonWidget**>(this, ASAAPI_CACHED_FIELD("UMissionListEntryWidget.Button")); }
	float GetDistanceToDispatcher() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UMissionListEntryWidget.GetDistanceToDispatcher()")); }
	bool IsSelected() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMissionListEntryWidget.IsSelected()")); }
	void InitializeWithClick() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UMissionListEntryWidget.InitializeWithClick()")); }
	void SetIsEnabled(bool bWithEnabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UMissionListEntryWidget.SetIsEnabled(bool)"), bWithEnabled); }
	void SetDistanceToDispatcher(float InDistance) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UMissionListEntryWidget.SetDistanceToDispatcher(float)"), InDistance); }
	UCustomButtonWidget* GetButton() { return NativeCall<UCustomButtonWidget*>(this, ASAAPI_CACHED_FUNCTION("UMissionListEntryWidget.GetButton()")); }
	void SetSelected(bool bSelected) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UMissionListEntryWidget.SetSelected(bool)"), bSelected); }
};
