#pragma once
#include "BulkForward.h"
#include "UPrimalUserWidget.h"

struct UMissionObjectiveEntryWidget : public UPrimalUserWidget
{
public:
	UMissionObjectiveEntryWidget() = delete;
	~UMissionObjectiveEntryWidget() = delete;
	UMissionObjectiveEntryWidget(const UMissionObjectiveEntryWidget&) = delete;
	UMissionObjectiveEntryWidget& operator=(const UMissionObjectiveEntryWidget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UMissionObjectiveEntryWidget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UMissionObjectiveEntryWidget"); }

	FString& ItemLabelNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UMissionObjectiveEntryWidget.ItemLabelName")); }
	UImage*& MissionCompleteIconField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UMissionObjectiveEntryWidget.MissionCompleteIcon")); }
	UTextBlock*& MissionObjectiveTextField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UMissionObjectiveEntryWidget.MissionObjectiveText")); }
	UProgressBar*& ObjectiveProgressBarField() { return *GetNativePointerField<UProgressBar**>(this, ASAAPI_CACHED_FIELD("UMissionObjectiveEntryWidget.ObjectiveProgressBar")); }
	void SetShowProgressBar(const bool& bInShowProgressBar) { NativeCall<void, const bool&>(this, ASAAPI_CACHED_FUNCTION("UMissionObjectiveEntryWidget.SetShowProgressBar(bool&)"), bInShowProgressBar); }
	bool Initialize() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UMissionObjectiveEntryWidget.Initialize()")); }
	void SetMissionObjective(const FString& Objective) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UMissionObjectiveEntryWidget.SetMissionObjective(FString&)"), Objective); }
	void SetIsComplete(const bool& bIsComplete) { NativeCall<void, const bool&>(this, ASAAPI_CACHED_FUNCTION("UMissionObjectiveEntryWidget.SetIsComplete(bool&)"), bIsComplete); }
};
