#pragma once
#include "BulkForward.h"
#include "UPrimalUserWidget.h"

struct UHUDElementBarWidget : public UPrimalUserWidget
{
public:
	UHUDElementBarWidget() = delete;
	~UHUDElementBarWidget() = delete;
	UHUDElementBarWidget(const UHUDElementBarWidget&) = delete;
	UHUDElementBarWidget& operator=(const UHUDElementBarWidget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UHUDElementBarWidget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UHUDElementBarWidget"); }

	TWeakObjectPtr<APrimalCharacter, FWeakObjectPtr>& ForPrimalCharacterField() { return *GetNativePointerField<TWeakObjectPtr<APrimalCharacter, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UHUDElementBarWidget.ForPrimalCharacter")); }
	FName& HelmetBarNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDElementBarWidget.HelmetBarName")); }
	FName& ShirtBarNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDElementBarWidget.ShirtBarName")); }
	FName& GlovesBarNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDElementBarWidget.GlovesBarName")); }
	FName& PantsBarNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDElementBarWidget.PantsBarName")); }
	FName& BootsBarNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDElementBarWidget.BootsBarName")); }
	FName& BoostIconNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDElementBarWidget.BoostIconName")); }
	FName& ShoulderCannonBarNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UHUDElementBarWidget.ShoulderCannonBarName")); }
	float& iconsBottomOffsetField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHUDElementBarWidget.iconsBottomOffset")); }
	float& iconSeparationField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UHUDElementBarWidget.iconSeparation")); }
	bool& bBoostIconHiddenField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHUDElementBarWidget.bBoostIconHidden")); }
	bool& bPrevBoostIconHiddenField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UHUDElementBarWidget.bPrevBoostIconHidden")); }
	UE::Math::TVector2<double>& boostIconOffsetField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("UHUDElementBarWidget.boostIconOffset")); }
	UProgressBarWidget*& helmetBarField() { return *GetNativePointerField<UProgressBarWidget**>(this, ASAAPI_CACHED_FIELD("UHUDElementBarWidget.helmetBar")); }
	UProgressBarWidget*& shirtBarField() { return *GetNativePointerField<UProgressBarWidget**>(this, ASAAPI_CACHED_FIELD("UHUDElementBarWidget.shirtBar")); }
	UProgressBarWidget*& glovesBarField() { return *GetNativePointerField<UProgressBarWidget**>(this, ASAAPI_CACHED_FIELD("UHUDElementBarWidget.glovesBar")); }
	UProgressBarWidget*& pantsBarField() { return *GetNativePointerField<UProgressBarWidget**>(this, ASAAPI_CACHED_FIELD("UHUDElementBarWidget.pantsBar")); }
	UProgressBarWidget*& bootsBarField() { return *GetNativePointerField<UProgressBarWidget**>(this, ASAAPI_CACHED_FIELD("UHUDElementBarWidget.bootsBar")); }
	UProgressBarWidget*& shoulderCannonBarField() { return *GetNativePointerField<UProgressBarWidget**>(this, ASAAPI_CACHED_FIELD("UHUDElementBarWidget.shoulderCannonBar")); }
	UImage*& boostIconField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UHUDElementBarWidget.boostIcon")); }
	void InitializeMe(UPrimalUI* ParentUI) { NativeCall<void, UPrimalUI*>(this, ASAAPI_CACHED_FUNCTION("UHUDElementBarWidget.InitializeMe(UPrimalUI*)"), ParentUI); }
	void UpdateBoostIconVisibility() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UHUDElementBarWidget.UpdateBoostIconVisibility()")); }
	void NativeTick(const FGeometry& MyGeometry, float InDeltaTime) { NativeCall<void, const FGeometry&, float>(this, ASAAPI_CACHED_FUNCTION("UHUDElementBarWidget.NativeTick(FGeometry&,float)"), MyGeometry, InDeltaTime); }
};
