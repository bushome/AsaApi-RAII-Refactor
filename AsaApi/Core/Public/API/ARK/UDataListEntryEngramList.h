#pragma once
#include "BulkForward.h"
#include "UPrimalUI.h"

struct UDataListEntryEngramList : public UPrimalUI
{
public:
	UDataListEntryEngramList() = delete;
	~UDataListEntryEngramList() = delete;
	UDataListEntryEngramList(const UDataListEntryEngramList&) = delete;
	UDataListEntryEngramList& operator=(const UDataListEntryEngramList&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UDataListEntryEngramList"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UDataListEntryEngramList"); }

	FName& DataPanelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UDataListEntryEngramList.DataPanelName")); }
	FName& LevelLabelNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UDataListEntryEngramList.LevelLabelName")); }
	FName& LevelEnabledEffectNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UDataListEntryEngramList.LevelEnabledEffectName")); }
	FName& ElementIconNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UDataListEntryEngramList.ElementIconName")); }
	FName& EngramRowStartNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UDataListEntryEngramList.EngramRowStartName")); }
	FName& EngramRowMiddleNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UDataListEntryEngramList.EngramRowMiddleName")); }
	FName& EngramRowEndNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UDataListEntryEngramList.EngramRowEndName")); }
	FLinearColor& SwitcherTextActiveColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UDataListEntryEngramList.SwitcherTextActiveColor")); }
	FLinearColor& SwitcherTextInactiveColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UDataListEntryEngramList.SwitcherTextInactiveColor")); }
	int& WidgetLimitField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UDataListEntryEngramList.WidgetLimit")); }
	int& EngramLevelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UDataListEntryEngramList.EngramLevel")); }
	int& EntryCountField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UDataListEntryEngramList.EntryCount")); }
	bool& bIsTekField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UDataListEntryEngramList.bIsTek")); }
	UTextBlock*& LevelLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UDataListEntryEngramList.LevelLabel")); }
	UHorizontalBox*& DataPanelField() { return *GetNativePointerField<UHorizontalBox**>(this, ASAAPI_CACHED_FIELD("UDataListEntryEngramList.DataPanel")); }
	TArray<UDataListEntryWidget*, TSizedDefaultAllocator<32> >& DataListEntriesField() { return *GetNativePointerField<TArray<UDataListEntryWidget*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UDataListEntryEngramList.DataListEntries")); }
	UWidget*& LevelEnabledEffectField() { return *GetNativePointerField<UWidget**>(this, ASAAPI_CACHED_FIELD("UDataListEntryEngramList.LevelEnabledEffect")); }
	UImage*& ElementIconField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UDataListEntryEngramList.ElementIcon")); }
	UImage*& EngramRowStartField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UDataListEntryEngramList.EngramRowStart")); }
	UImage*& EngramRowMiddleField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UDataListEntryEngramList.EngramRowMiddle")); }
	UImage*& EngramRowEndField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UDataListEntryEngramList.EngramRowEnd")); }
	void SetIsTekRow(bool bIsTekRow) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryEngramList.SetIsTekRow(bool)"), bIsTekRow); }
	void SetLevelLabelActive(bool bIsActive) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryEngramList.SetLevelLabelActive(bool)"), bIsActive); }
	void AddEntry(UDataListEntryWidget* DataEntry) { NativeCall<void, UDataListEntryWidget*>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryEngramList.AddEntry(UDataListEntryWidget*)"), DataEntry); }
	void SetStartRow() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryEngramList.SetStartRow()")); }
	void SetEngramLevel(int Level) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryEngramList.SetEngramLevel(int)"), Level); }
	int GetEngramLevel() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryEngramList.GetEngramLevel()")); }
	void RemoveEntries() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryEngramList.RemoveEntries()")); }
	void SetMiddleRow() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryEngramList.SetMiddleRow()")); }
	bool IsFull() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryEngramList.IsFull()")); }
	void InitializeMe(bool bCanExpire) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryEngramList.InitializeMe(bool)"), bCanExpire); }
	void SetEndRow() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDataListEntryEngramList.SetEndRow()")); }
};
