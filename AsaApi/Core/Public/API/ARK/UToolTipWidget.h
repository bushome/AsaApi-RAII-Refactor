#pragma once
#include "BulkForward.h"
#include "UPrimalUserWidget.h"

struct UToolTipWidget : public UPrimalUserWidget
{
public:
	UToolTipWidget() = delete;
	~UToolTipWidget() = delete;
	UToolTipWidget(const UToolTipWidget&) = delete;
	UToolTipWidget& operator=(const UToolTipWidget&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UToolTipWidget"); }

	FString& ToolTipLabelNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UToolTipWidget.ToolTipLabelName")); }
	int& WidgetWidthField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UToolTipWidget.WidgetWidth")); }
	int& WidgetHeightField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UToolTipWidget.WidgetHeight")); }
	UE::Math::TVector2<double>& CustomOverlayScaleField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("UToolTipWidget.CustomOverlayScale")); }
	bool& bUseBPInitToolTipField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UToolTipWidget.bUseBPInitToolTip")); }
	bool& bUseBPUpdateToolTipField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UToolTipWidget.bUseBPUpdateToolTip")); }
	TWeakObjectPtr<UWidget, FWeakObjectPtr>& SponsorWidgetField() { return *GetNativePointerField<TWeakObjectPtr<UWidget, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UToolTipWidget.SponsorWidget")); }
	TWeakObjectPtr<UObject, FWeakObjectPtr>& MyDataListEntryObjectField() { return *GetNativePointerField<TWeakObjectPtr<UObject, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UToolTipWidget.MyDataListEntryObject")); }
	TWeakObjectPtr<UCanvasPanelSlot, FWeakObjectPtr>& MyCanvasSlotPanelField() { return *GetNativePointerField<TWeakObjectPtr<UCanvasPanelSlot, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UToolTipWidget.MyCanvasSlotPanel")); }
	int& LastDisplayFrameCounterField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UToolTipWidget.LastDisplayFrameCounter")); }
	bool& OverlayRetainScreenProjectionFromWorldField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UToolTipWidget.OverlayRetainScreenProjectionFromWorld")); }
	UE::Math::TVector<double>& OverlayScreenProjectionWorldPositionField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("UToolTipWidget.OverlayScreenProjectionWorldPosition")); }
	UE::Math::TVector2<double>& OverlayScreenProjectionPositionOffsetField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("UToolTipWidget.OverlayScreenProjectionPositionOffset")); }
	UTextBlock*& ToolTipLabelField() { return *GetNativePointerField<UTextBlock**>(this, ASAAPI_CACHED_FIELD("UToolTipWidget.ToolTipLabel")); }
	BitFieldValue<bool, unsigned __int32> bDoOverlayFade() { return { this, ASAAPI_CACHED_BITFIELD("UToolTipWidget.bDoOverlayFade")}; }
	BitFieldValue<bool, unsigned char> bIsEmbeddedToolTip() { return { this, ASAAPI_CACHED_BITFIELD("UToolTipWidget.bIsEmbeddedToolTip")}; }
	void ProcessSplitscreenAndAddToViewport(bool ScaleX, int YOffsetDirection) { NativeCall<void, bool, int>(this, ASAAPI_CACHED_FUNCTION("UToolTipWidget.ProcessSplitscreenAndAddToViewport(bool,int)"), ScaleX, YOffsetDirection); }
	void BPUpdateToolTip(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UToolTipWidget.BPUpdateToolTip(float)"), DeltaSeconds); }
	void InitToolTip(AShooterPlayerController* HUDOwner, const FString& ToolTipString, IDataListEntryInterface* DataListEntry) { NativeCall<void, AShooterPlayerController*, const FString&, IDataListEntryInterface*>(this, ASAAPI_CACHED_FUNCTION("UToolTipWidget.InitToolTip(AShooterPlayerController*,FString&,IDataListEntryInterface*)"), HUDOwner, ToolTipString, DataListEntry); }
	bool RecalculateGeometryAfterParentPaint() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UToolTipWidget.RecalculateGeometryAfterParentPaint()")); }
	void BPInitToolTip(AShooterPlayerController* HUDOwner, const FString& ToolTipString, UObject* DataListEntry) { NativeCall<void, AShooterPlayerController*, const FString&, UObject*>(this, ASAAPI_CACHED_FUNCTION("UToolTipWidget.BPInitToolTip(AShooterPlayerController*,FString&,UObject*)"), HUDOwner, ToolTipString, DataListEntry); }
	void UpdateToolTip(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UToolTipWidget.UpdateToolTip(float)"), DeltaSeconds); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UToolTipWidget"); }
};
