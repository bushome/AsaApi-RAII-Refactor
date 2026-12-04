#pragma once
#include "BulkForward.h"
#include "UPrimalUI.h"

struct UDinoAncestryEntryWidget : public UPrimalUI
{
public:
	UDinoAncestryEntryWidget() = delete;
	~UDinoAncestryEntryWidget() = delete;
	UDinoAncestryEntryWidget(const UDinoAncestryEntryWidget&) = delete;
	UDinoAncestryEntryWidget& operator=(const UDinoAncestryEntryWidget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UDinoAncestryEntryWidget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UDinoAncestryEntryWidget"); }

	UTextBlock*& MaternalEntryLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UDinoAncestryEntryWidget.MaternalEntryLabel")); }
	UTextBlock*& PaternalEntryLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UDinoAncestryEntryWidget.PaternalEntryLabel")); }
	UTextBlock*& AncestryLevelLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UDinoAncestryEntryWidget.AncestryLevelLabel")); }
	UImage*& ArrowIconField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UDinoAncestryEntryWidget.ArrowIcon")); }
	void SetMaternalEntry(const FString& MaternalEntry) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UDinoAncestryEntryWidget.SetMaternalEntry(FString&)"), MaternalEntry); }
	void SetPaternalEntry(const FString& PaternalEntry) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UDinoAncestryEntryWidget.SetPaternalEntry(FString&)"), PaternalEntry); }
	void SetAncestryLevel(const FString& AncestryLevel) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UDinoAncestryEntryWidget.SetAncestryLevel(FString&)"), AncestryLevel); }
	void SetIconVisibility(bool bVisible) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UDinoAncestryEntryWidget.SetIconVisibility(bool)"), bVisible); }
	void InitializeMe() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDinoAncestryEntryWidget.InitializeMe()")); }
};
