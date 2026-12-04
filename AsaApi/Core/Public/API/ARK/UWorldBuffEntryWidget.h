#pragma once
#include "BulkForward.h"
#include "UPrimalUserWidget.h"

struct UWorldBuffEntryWidget : public UPrimalUserWidget
{
public:
	UWorldBuffEntryWidget() = delete;
	~UWorldBuffEntryWidget() = delete;
	UWorldBuffEntryWidget(const UWorldBuffEntryWidget&) = delete;
	UWorldBuffEntryWidget& operator=(const UWorldBuffEntryWidget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UWorldBuffEntryWidget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UWorldBuffEntryWidget"); }

	float& DefaultDisplayTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UWorldBuffEntryWidget.DefaultDisplayTime")); }
	float& ExpiringSoonDisplayTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UWorldBuffEntryWidget.ExpiringSoonDisplayTime")); }
	const FWorldBuffPersistantData*& WorldBuffDataField() { return *GetNativePointerField<const FWorldBuffPersistantData**>(this, ASAAPI_CACHED_FIELD("UWorldBuffEntryWidget.WorldBuffData")); }
	UBorder*& MainPanelField() { return *GetNativePointerField<UBorder**>(this, ASAAPI_CACHED_FIELD("UWorldBuffEntryWidget.MainPanel")); }
	UBorder*& GammaBorderField() { return *GetNativePointerField<UBorder**>(this, ASAAPI_CACHED_FIELD("UWorldBuffEntryWidget.GammaBorder")); }
	UBorder*& BetaBorderField() { return *GetNativePointerField<UBorder**>(this, ASAAPI_CACHED_FIELD("UWorldBuffEntryWidget.BetaBorder")); }
	UBorder*& AlphaBorderField() { return *GetNativePointerField<UBorder**>(this, ASAAPI_CACHED_FIELD("UWorldBuffEntryWidget.AlphaBorder")); }
	UPanelWidget*& DifficultyPanelField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UWorldBuffEntryWidget.DifficultyPanel")); }
	UPanelWidget*& GammaIndicatorPanelField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UWorldBuffEntryWidget.GammaIndicatorPanel")); }
	UPanelWidget*& BetaIndicatorPanelField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UWorldBuffEntryWidget.BetaIndicatorPanel")); }
	UPanelWidget*& AlphaIndicatorPanelField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UWorldBuffEntryWidget.AlphaIndicatorPanel")); }
	UImage*& IconImageField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UWorldBuffEntryWidget.IconImage")); }
	UImage*& IconBackgroundImageField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UWorldBuffEntryWidget.IconBackgroundImage")); }
	UTextBlock*& TitleTextBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UWorldBuffEntryWidget.TitleTextBlock")); }
	UTextBlock*& GammaTextBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UWorldBuffEntryWidget.GammaTextBlock")); }
	UTextBlock*& BetaTextBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UWorldBuffEntryWidget.BetaTextBlock")); }
	UTextBlock*& AlphaTextBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UWorldBuffEntryWidget.AlphaTextBlock")); }
	UTextBlock*& DescriptionTextBlockField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UWorldBuffEntryWidget.DescriptionTextBlock")); }
	FString& GammaDifficultyBonusField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UWorldBuffEntryWidget.GammaDifficultyBonus")); }
	FString& BetaDifficultyBonusField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UWorldBuffEntryWidget.BetaDifficultyBonus")); }
	FString& AlphaDifficultyBonusField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UWorldBuffEntryWidget.AlphaDifficultyBonus")); }
	BitFieldValue<bool, unsigned __int32> bInitialized() { return { this, ASAAPI_CACHED_BITFIELD("UWorldBuffEntryWidget.bInitialized")}; }
	BitFieldValue<bool, unsigned __int32> bExpiringSoon() { return { this, ASAAPI_CACHED_BITFIELD("UWorldBuffEntryWidget.bExpiringSoon")}; }
	void BeginExpiring() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWorldBuffEntryWidget.BeginExpiring()")); }
	void InitializeMe(bool bIsListEntry) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UWorldBuffEntryWidget.InitializeMe(bool)"), bIsListEntry); }
	void SetDifficultyValues(const FWorldBuffDefinition& WorldBuffDefinition) { NativeCall<void, const FWorldBuffDefinition&>(this, ASAAPI_CACHED_FUNCTION("UWorldBuffEntryWidget.SetDifficultyValues(FWorldBuffDefinition&)"), WorldBuffDefinition); }
	void Collapse() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWorldBuffEntryWidget.Collapse()")); }
	void SyncData(const FWorldBuffPersistantData& WorldBuffPersistantData, bool bIsListEntry, bool bShouldReinit, bool bDurationIsStopped) { NativeCall<void, const FWorldBuffPersistantData&, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UWorldBuffEntryWidget.SyncData(FWorldBuffPersistantData&,bool,bool,bool)"), WorldBuffPersistantData, bIsListEntry, bShouldReinit, bDurationIsStopped); }
	void FadeOut() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UWorldBuffEntryWidget.FadeOut()")); }
};
