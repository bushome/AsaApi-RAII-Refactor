#pragma once
#include "BulkForward.h"
#include "UPrimalUserWidget.h"

struct UMissionRequirementEntryWidget : public UPrimalUserWidget
{
public:
	UMissionRequirementEntryWidget() = delete;
	~UMissionRequirementEntryWidget() = delete;
	UMissionRequirementEntryWidget(const UMissionRequirementEntryWidget&) = delete;
	UMissionRequirementEntryWidget& operator=(const UMissionRequirementEntryWidget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UMissionRequirementEntryWidget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UMissionRequirementEntryWidget"); }

	FString& DisplayTextField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UMissionRequirementEntryWidget.DisplayText")); }
	FName& CustomTagField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UMissionRequirementEntryWidget.CustomTag")); }
	UTextBlock*& DisplayTextBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UMissionRequirementEntryWidget.DisplayTextBlock")); }
	void SetCustomTag(FName Tag) { NativeCall<void, FName>(this, ASAAPI_CACHED_FUNCTION("UMissionRequirementEntryWidget.SetCustomTag(FName)"), Tag); }
	bool Initialize() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMissionRequirementEntryWidget.Initialize()")); }
};
