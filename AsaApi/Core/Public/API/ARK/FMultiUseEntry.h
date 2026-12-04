#pragma once


struct FMultiUseEntry
{
	// Fields

	TObjectPtr<UActorComponent>& ForComponentField() { return *GetNativePointerField<TObjectPtr<UActorComponent>*>(this, ASAAPI_CACHED_FIELD("FMultiUseEntry.ForComponent")); }
	FString& UseStringField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FMultiUseEntry.UseString")); }
	int& UseIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FMultiUseEntry.UseIndex")); }
	int& PriorityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FMultiUseEntry.Priority")); }
	TObjectPtr<AActor>& BPDrawEntryTargetRefField() { return *GetNativePointerField<TObjectPtr<AActor>*>(this, ASAAPI_CACHED_FIELD("FMultiUseEntry.BPDrawEntryTargetRef")); }
	int& WheelCategoryField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FMultiUseEntry.WheelCategory")); }
	FColor& DisableUseColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("FMultiUseEntry.DisableUseColor")); }
	FColor& UseTextColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("FMultiUseEntry.UseTextColor")); }
	float& EntryActivationTimerField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FMultiUseEntry.EntryActivationTimer")); }
	float& DefaultEntryActivationTimerField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FMultiUseEntry.DefaultEntryActivationTimer")); }
	TObjectPtr<USoundBase>& ActivationSoundField() { return *GetNativePointerField<TObjectPtr<USoundBase>*>(this, ASAAPI_CACHED_FIELD("FMultiUseEntry.ActivationSound")); }
	int& UseInventoryButtonStyleOverrideIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FMultiUseEntry.UseInventoryButtonStyleOverrideIndex")); }
	int& AdditionalButtonsIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FMultiUseEntry.AdditionalButtonsIndex")); }
	TObjectPtr<UTexture2D>& IconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("FMultiUseEntry.Icon")); }
	FColor& UseIconColorField() { return *GetNativePointerField<FColor*>(this, ASAAPI_CACHED_FIELD("FMultiUseEntry.UseIconColor")); }
	TObjectPtr<UObject>& SponsorIconObjectField() { return *GetNativePointerField<TObjectPtr<UObject>*>(this, ASAAPI_CACHED_FIELD("FMultiUseEntry.SponsorIconObject")); }
	int& OpenWheelCategoryField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FMultiUseEntry.OpenWheelCategory")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bHideFromUI() { return { this, ASAAPI_CACHED_BITFIELD("FMultiUseEntry.bHideFromUI") }; }
	BitFieldValue<bool, unsigned __int32> bDisableUse() { return { this, ASAAPI_CACHED_BITFIELD("FMultiUseEntry.bDisableUse") }; }
	BitFieldValue<bool, unsigned __int32> bHideActivationKey() { return { this, ASAAPI_CACHED_BITFIELD("FMultiUseEntry.bHideActivationKey") }; }
	BitFieldValue<bool, unsigned __int32> bRepeatMultiUse() { return { this, ASAAPI_CACHED_BITFIELD("FMultiUseEntry.bRepeatMultiUse") }; }
	BitFieldValue<bool, unsigned __int32> bDisplayOnInventoryUI() { return { this, ASAAPI_CACHED_BITFIELD("FMultiUseEntry.bDisplayOnInventoryUI") }; }
	BitFieldValue<bool, unsigned __int32> bDisplayOnInventoryUISecondary() { return { this, ASAAPI_CACHED_BITFIELD("FMultiUseEntry.bDisplayOnInventoryUISecondary") }; }
	BitFieldValue<bool, unsigned __int32> bHarvestable() { return { this, ASAAPI_CACHED_BITFIELD("FMultiUseEntry.bHarvestable") }; }
	BitFieldValue<bool, unsigned __int32> bIsSecondaryUse() { return { this, ASAAPI_CACHED_BITFIELD("FMultiUseEntry.bIsSecondaryUse") }; }
	BitFieldValue<bool, unsigned __int32> bPersistWheelOnActivation() { return { this, ASAAPI_CACHED_BITFIELD("FMultiUseEntry.bPersistWheelOnActivation") }; }
	BitFieldValue<bool, unsigned __int32> bOverrideUseTextColor() { return { this, ASAAPI_CACHED_BITFIELD("FMultiUseEntry.bOverrideUseTextColor") }; }
	BitFieldValue<bool, unsigned __int32> bDisplayOnInventoryUITertiary() { return { this, ASAAPI_CACHED_BITFIELD("FMultiUseEntry.bDisplayOnInventoryUITertiary") }; }
	BitFieldValue<bool, unsigned __int32> bClientSideOnly() { return { this, ASAAPI_CACHED_BITFIELD("FMultiUseEntry.bClientSideOnly") }; }
	BitFieldValue<bool, unsigned __int32> bPersistWheelRequiresDirectActivation() { return { this, ASAAPI_CACHED_BITFIELD("FMultiUseEntry.bPersistWheelRequiresDirectActivation") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPDrawEntry() { return { this, ASAAPI_CACHED_BITFIELD("FMultiUseEntry.bUseBPDrawEntry") }; }
	BitFieldValue<bool, unsigned __int32> bDrawTooltip() { return { this, ASAAPI_CACHED_BITFIELD("FMultiUseEntry.bDrawTooltip") }; }
	BitFieldValue<bool, unsigned __int32> bIsDynamicOption() { return { this, ASAAPI_CACHED_BITFIELD("FMultiUseEntry.bIsDynamicOption") }; }
	BitFieldValue<bool, unsigned __int32> bUseOldMultiUseOptionWithText() { return { this, ASAAPI_CACHED_BITFIELD("FMultiUseEntry.bUseOldMultiUseOptionWithText") }; }

	// Functions

	void operator=(const FMultiUseEntry* InVal) { NativeCall<void, const FMultiUseEntry*>(this, ASAAPI_CACHED_FUNCTION("FMultiUseEntry.operator=(FMultiUseEntry&)"), InVal); }
	static UScriptStruct* StaticStruct() { return FindScriptStruct<FMultiUseEntry>(); }
};