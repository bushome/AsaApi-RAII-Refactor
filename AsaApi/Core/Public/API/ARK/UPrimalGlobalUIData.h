#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "UObject.h"

struct UPrimalGlobalUIData : UObject
{
public:
	UPrimalGlobalUIData() = delete;
	~UPrimalGlobalUIData() = delete;
	UPrimalGlobalUIData(const UPrimalGlobalUIData&) = delete;
	UPrimalGlobalUIData& operator=(const UPrimalGlobalUIData&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalGlobalUIData"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalGlobalUIData"); }

	float& MutagenGoodToGreatThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalGlobalUIData.MutagenGoodToGreatThreshold")); }



	UTexture2D*& SpacebarButtonIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalGlobalUIData.SpacebarButtonIcon")); }
	UTexture2D*& RightMouseButtonIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalGlobalUIData.RightMouseButtonIcon")); }
	UTexture2D*& LeftMouseButtonIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalGlobalUIData.LeftMouseButtonIcon")); }
	UTexture2D*& MiddleMouseButtonIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalGlobalUIData.MiddleMouseButtonIcon")); }
	UTexture2D*& GamepadLeftBumperField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalGlobalUIData.GamepadLeftBumper")); }
	UTexture2D*& GamepadRightBumperField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalGlobalUIData.GamepadRightBumper")); }
	UTexture2D*& LeftTriggerIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalGlobalUIData.LeftTriggerIcon")); }
	UTexture2D*& RightTriggerIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalGlobalUIData.RightTriggerIcon")); }
	UTexture2D*& GamepadFaceButtonBottomField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalGlobalUIData.GamepadFaceButtonBottom")); }
	UTexture2D*& GamepadFaceButtonTopField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalGlobalUIData.GamepadFaceButtonTop")); }
	UTexture2D*& GamepadFaceButtonLeftField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalGlobalUIData.GamepadFaceButtonLeft")); }
	UTexture2D*& GamepadFaceButtonRightField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalGlobalUIData.GamepadFaceButtonRight")); }
	UTexture2D*& DPadUpIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalGlobalUIData.DPadUpIcon")); }
	UTexture2D*& DPadGenericIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalGlobalUIData.DPadGenericIcon")); }
	UTexture2D*& DPadDownIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalGlobalUIData.DPadDownIcon")); }
	UTexture2D*& DPadLeftIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalGlobalUIData.DPadLeftIcon")); }
	UTexture2D*& DPadRightIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalGlobalUIData.DPadRightIcon")); }
	UTexture2D*& RightThumbstickIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalGlobalUIData.RightThumbstickIcon")); }
	UTexture2D*& LeftThumbstickIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalGlobalUIData.LeftThumbstickIcon")); }
	UTexture2D*& SpecialLeftIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalGlobalUIData.SpecialLeftIcon")); }
	UTexture2D*& SpecialRightIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalGlobalUIData.SpecialRightIcon")); }
	UTexture2D*& MutagenIconField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalGlobalUIData.MutagenIcon")); }
	UTexture2D*& DinoDotField() { return *GetNativePointerField<UTexture2D**>(this, ASAAPI_CACHED_FIELD("UPrimalGlobalUIData.DinoDot")); }

	FLinearColor& StatusColorGoodField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UPrimalGlobalUIData.StatusColorGood")); }
	FLinearColor& StatusColorWarningField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UPrimalGlobalUIData.StatusColorWarning")); }
	FLinearColor& StatusColorBadField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UPrimalGlobalUIData.StatusColorBad")); }
	FLinearColor& MutagenGoodColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UPrimalGlobalUIData.MutagenGoodColor")); }
	FLinearColor& MutagenGreatColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("UPrimalGlobalUIData.MutagenGreatColor")); }
	UTexture2D* GetIconForKeyName(const FString& ActionKeyName, bool bReInitializeMap) { return NativeCall<UTexture2D*, const FString&, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalGlobalUIData.GetIconForKeyName(FString&,bool)"), ActionKeyName, bReInitializeMap); }
};
