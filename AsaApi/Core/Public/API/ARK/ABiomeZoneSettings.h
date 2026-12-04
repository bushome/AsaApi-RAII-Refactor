#pragma once


struct ABiomeZoneSettings : AActor
{
	// Fields

	FString& BiomeZoneNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneSettings.BiomeZoneName")); }
	float& FinalTemperatureMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneSettings.FinalTemperatureMultiplier")); }
	float& FinalTemperatureExponentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneSettings.FinalTemperatureExponent")); }
	float& FinalTemperatureAdditionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneSettings.FinalTemperatureAddition")); }
	float& PreOffsetTemperatureMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneSettings.PreOffsetTemperatureMultiplier")); }
	float& PreOffsetTemperatureExponentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneSettings.PreOffsetTemperatureExponent")); }
	float& PreOffsetTemperatureAdditionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneSettings.PreOffsetTemperatureAddition")); }
	float& AboveTemperatureOffsetThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneSettings.AboveTemperatureOffsetThreshold")); }
	float& AboveTemperatureOffsetMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneSettings.AboveTemperatureOffsetMultiplier")); }
	float& AboveTemperatureOffsetExponentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneSettings.AboveTemperatureOffsetExponent")); }
	float& BelowTemperatureOffsetThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneSettings.BelowTemperatureOffsetThreshold")); }
	float& BelowTemperatureOffsetMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneSettings.BelowTemperatureOffsetMultiplier")); }
	float& BelowTemperatureOffsetExponentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneSettings.BelowTemperatureOffsetExponent")); }
	float& AbsoluteTemperatureOverrideField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneSettings.AbsoluteTemperatureOverride")); }
	float& EggRangeMaximumNumberOverrideField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneSettings.EggRangeMaximumNumberOverride")); }
	int& EggMaximumNumberOverrideField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneSettings.EggMaximumNumberOverride")); }
	float& EggChanceToSpawnOverrideField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneSettings.EggChanceToSpawnOverride")); }
	float& EggIntervalUnstasisChanceToSpawnOverrideField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneSettings.EggIntervalUnstasisChanceToSpawnOverride")); }
	TArray<TSubclassOf<APrimalDinoCharacter>, TSizedDefaultAllocator<32> >& OverrideEggLimitsDinoClassesField() { return *GetNativePointerField<TArray<TSubclassOf<APrimalDinoCharacter>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneSettings.OverrideEggLimitsDinoClasses")); }
	int& BiomeZonePriorityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneSettings.BiomeZonePriority")); }
	float& MaxMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneSettings.MaxMultiplier")); }
	USoundBase*& OverrideCombatMusicDayField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("ABiomeZoneSettings.OverrideCombatMusicDay")); }
	USoundBase*& OverrideCombatMusicNightField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("ABiomeZoneSettings.OverrideCombatMusicNight")); }
	USoundBase*& OverrideCombatMusicDay_HeavyField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("ABiomeZoneSettings.OverrideCombatMusicDay_Heavy")); }
	USoundBase*& OverrideCombatMusicNight_HeavyField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("ABiomeZoneSettings.OverrideCombatMusicNight_Heavy")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bPreventCrops() { return { this, ASAAPI_CACHED_BITFIELD("ABiomeZoneSettings.bPreventCrops") }; }

	// Functions

	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static UClass* StaticClass();
	static UClass* StaticClass() { return AsaApi::ResolveClass("ABiomeZoneSettings"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ABiomeZoneSettings"); }
};