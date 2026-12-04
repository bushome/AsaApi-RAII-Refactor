#pragma once
#include "BulkForward.h"
#include "UPrimalUI.h"

struct UStructureStatWidget : public UPrimalUI
{
public:
	UStructureStatWidget() = delete;
	~UStructureStatWidget() = delete;
	UStructureStatWidget(const UStructureStatWidget&) = delete;
	UStructureStatWidget& operator=(const UStructureStatWidget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UStructureStatWidget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UStructureStatWidget"); }

	FText& StatNameField() { return *GetNativePointerField<FText*>(this, ASAAPI_CACHED_FIELD("UStructureStatWidget.StatName")); }
	UTexture2D*& StatIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UStructureStatWidget.StatIcon")); }
	FName& StatTextBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStructureStatWidget.StatTextBlockName")); }
	FName& StatValueBlockNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStructureStatWidget.StatValueBlockName")); }
	FName& StatImageNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStructureStatWidget.StatImageName")); }
	FName& StatBarNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UStructureStatWidget.StatBarName")); }
	UProgressBar*& StatBarField() { return *GetNativePointerField<UProgressBar**>(this, ASAAPI_CACHED_FIELD("UStructureStatWidget.StatBar")); }
	UTextBlock*& StatTextBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UStructureStatWidget.StatTextBlock")); }
	UTextBlock*& StatValueBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UStructureStatWidget.StatValueBlock")); }
	UImage*& StatImageField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UStructureStatWidget.StatImage")); }
	void UpdateStat(const FString& StatValue, float BarPercentage) { NativeCall<void, const FString&, float>(this, ASAAPI_CACHED_FUNCTION("UStructureStatWidget.UpdateStat(FString&,float)"), StatValue, BarPercentage); }
	void SynchronizeProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UStructureStatWidget.SynchronizeProperties()")); }
};
