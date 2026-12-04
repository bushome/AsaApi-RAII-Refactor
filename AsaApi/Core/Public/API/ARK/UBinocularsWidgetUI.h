#pragma once
#include "BulkForward.h"
#include "UPrimalUI.h"

struct UBinocularsWidgetUI : public UPrimalUI
{
public:
	UBinocularsWidgetUI() = delete;
	~UBinocularsWidgetUI() = delete;
	UBinocularsWidgetUI(const UBinocularsWidgetUI&) = delete;
	UBinocularsWidgetUI& operator=(const UBinocularsWidgetUI&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UBinocularsWidgetUI"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UBinocularsWidgetUI"); }

	TArray<UTextBlock*, TSizedDefaultAllocator<32> >& TextInfoArrayField() { return *GetNativePointerField<TArray<UTextBlock*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UBinocularsWidgetUI.TextInfoArray")); }
	FName& GamepadUnlockButtonNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UBinocularsWidgetUI.GamepadUnlockButtonName")); }
	UImage*& GamepadUnlockButtonField() { return *GetNativePointerField<UImage**>(this, ASAAPI_CACHED_FIELD("UBinocularsWidgetUI.GamepadUnlockButton")); }
	UPanelWidget*& InfoPanelStructureField() { return *GetNativePointerField<UPanelWidget**>(this, ASAAPI_CACHED_FIELD("UBinocularsWidgetUI.InfoPanelStructure")); }
	FString* GetCharNumStatPointsString(FString* result, APrimalCharacter* Char, EPrimalCharacterStatusValue::Type valueType) { return NativeCall<FString*, FString*, APrimalCharacter*, EPrimalCharacterStatusValue::Type>(this, ASAAPI_CACHED_FUNCTION("UBinocularsWidgetUI.GetCharNumStatPointsString(APrimalCharacter*,EPrimalCharacterStatusValue::Type)"), result, Char, valueType); }
	float GetCharHealthCurrentStatus(APrimalCharacter* Char) { return NativeCall<float, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("UBinocularsWidgetUI.GetCharHealthCurrentStatus(APrimalCharacter*)"), Char); }
	UClass* GetDinoParentClass(APrimalCharacter* Char) { return NativeCall<UClass*, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("UBinocularsWidgetUI.GetDinoParentClass(APrimalCharacter*)"), Char); }
	void SetupStructureTooltip(APrimalStructure* Structure) { NativeCall<void, APrimalStructure*>(this, ASAAPI_CACHED_FUNCTION("UBinocularsWidgetUI.SetupStructureTooltip(APrimalStructure*)"), Structure); }
	float GetCharHealthMaxStatus(APrimalCharacter* Char) { return NativeCall<float, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("UBinocularsWidgetUI.GetCharHealthMaxStatus(APrimalCharacter*)"), Char); }
	void AddToViewport(int ZOrder) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UBinocularsWidgetUI.AddToViewport(int)"), ZOrder); }
	float GetCharTorpidCurrentStatus(APrimalCharacter* Char) { return NativeCall<float, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("UBinocularsWidgetUI.GetCharTorpidCurrentStatus(APrimalCharacter*)"), Char); }
	void RequestDinoAncestors(APrimalDinoCharacter* Dino) { NativeCall<void, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("UBinocularsWidgetUI.RequestDinoAncestors(APrimalDinoCharacter*)"), Dino); }
	float GetCharTorpidMaxStatus(APrimalCharacter* Char) { return NativeCall<float, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("UBinocularsWidgetUI.GetCharTorpidMaxStatus(APrimalCharacter*)"), Char); }
	bool GetCharUsesStat(APrimalCharacter* Char, EPrimalCharacterStatusValue::Type valueType) { return NativeCall<bool, APrimalCharacter*, EPrimalCharacterStatusValue::Type>(this, ASAAPI_CACHED_FUNCTION("UBinocularsWidgetUI.GetCharUsesStat(APrimalCharacter*,EPrimalCharacterStatusValue::Type)"), Char, valueType); }
};
