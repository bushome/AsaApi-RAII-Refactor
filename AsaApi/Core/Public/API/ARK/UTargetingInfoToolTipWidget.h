#pragma once
#include "BulkForward.h"
#include "UToolTipWidget.h"

struct UTargetingInfoToolTipWidget : public UToolTipWidget
{
public:
	UTargetingInfoToolTipWidget() = delete;
	~UTargetingInfoToolTipWidget() = delete;
	UTargetingInfoToolTipWidget(const UTargetingInfoToolTipWidget&) = delete;
	UTargetingInfoToolTipWidget& operator=(const UTargetingInfoToolTipWidget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UTargetingInfoToolTipWidget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UTargetingInfoToolTipWidget"); }

	AShooterPlayerController*& ForPCField() { return *GetNativePointerField<AShooterPlayerController**>(this, ASAAPI_CACHED_FIELD("UTargetingInfoToolTipWidget.ForPC")); }
	UTextBlock*& TitleLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTargetingInfoToolTipWidget.TitleLabel")); }
	UTextBlock*& HealthDescriptionLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTargetingInfoToolTipWidget.HealthDescriptionLabel")); }
	UTextBlock*& TorpidityDescriptionLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UTargetingInfoToolTipWidget.TorpidityDescriptionLabel")); }
	UPrimalRichTextBlock*& InfoLabelField() { return *GetNativePointerField<UPrimalRichTextBlock**>(this, ASAAPI_CACHED_FIELD("UTargetingInfoToolTipWidget.InfoLabel")); }
	UPanelWidget*& HealthPanelField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UTargetingInfoToolTipWidget.HealthPanel")); }
	UPanelWidget*& TorpidityPanelField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UTargetingInfoToolTipWidget.TorpidityPanel")); }
	UProgressBar*& HealthProgressBarField() { return *GetNativePointerField<UProgressBar**>(this, ASAAPI_CACHED_FIELD("UTargetingInfoToolTipWidget.HealthProgressBar")); }
	UProgressBar*& TorpidityProgressBarField() { return *GetNativePointerField<UProgressBar**>(this, ASAAPI_CACHED_FIELD("UTargetingInfoToolTipWidget.TorpidityProgressBar")); }
	TWeakObjectPtr<AActor, FWeakObjectPtr>& TargetActorField() { return *GetNativePointerField<TWeakObjectPtr<AActor, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UTargetingInfoToolTipWidget.TargetActor")); }
	void InitToolTip(AShooterPlayerController* HUDOwner, const FString& ToolTipString, IDataListEntryInterface* DataListEntry) { NativeCall<void, AShooterPlayerController*, const FString&, IDataListEntryInterface*>(this, ASAAPI_CACHED_FUNCTION("UTargetingInfoToolTipWidget.InitToolTip(AShooterPlayerController*,FString&,IDataListEntryInterface*)"), HUDOwner, ToolTipString, DataListEntry); }
	void RefreshInfo() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UTargetingInfoToolTipWidget.RefreshInfo()")); }
	void UpdateToolTip(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UTargetingInfoToolTipWidget.UpdateToolTip(float)"), DeltaSeconds); }
};
