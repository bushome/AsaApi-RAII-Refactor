#pragma once
#include "BulkForward.h"


struct ABiomeZoneVolume : AVolume
{
	// Fields

	FString& BiomeZoneNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.BiomeZoneName")); }
	float& FinalTemperatureMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.FinalTemperatureMultiplier")); }
	float& FinalTemperatureExponentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.FinalTemperatureExponent")); }
	float& FinalTemperatureAdditionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.FinalTemperatureAddition")); }
	float& PreOffsetTemperatureMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.PreOffsetTemperatureMultiplier")); }
	float& PreOffsetTemperatureExponentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.PreOffsetTemperatureExponent")); }
	float& PreOffsetTemperatureAdditionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.PreOffsetTemperatureAddition")); }
	float& AboveTemperatureOffsetThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.AboveTemperatureOffsetThreshold")); }
	float& AboveTemperatureOffsetMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.AboveTemperatureOffsetMultiplier")); }
	float& AboveTemperatureOffsetExponentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.AboveTemperatureOffsetExponent")); }
	float& BelowTemperatureOffsetThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.BelowTemperatureOffsetThreshold")); }
	float& BelowTemperatureOffsetMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.BelowTemperatureOffsetMultiplier")); }
	float& BelowTemperatureOffsetExponentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.BelowTemperatureOffsetExponent")); }
	float& AbsoluteTemperatureOverrideField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.AbsoluteTemperatureOverride")); }
	float& AbsoluteMaxTemperatureField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.AbsoluteMaxTemperature")); }
	float& AbsoluteMinTemperatureField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.AbsoluteMinTemperature")); }
	float& EggRangeMaximumNumberOverrideField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.EggRangeMaximumNumberOverride")); }
	int& EggMaximumNumberOverrideField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.EggMaximumNumberOverride")); }
	float& EggChanceToSpawnOverrideField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.EggChanceToSpawnOverride")); }
	float& EggIntervalUnstasisChanceToSpawnOverrideField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.EggIntervalUnstasisChanceToSpawnOverride")); }
	TArray<TSubclassOf<APrimalDinoCharacter>, TSizedDefaultAllocator<32> >& OverrideEggLimitsDinoClassesField() { return *GetNativePointerField<TArray<TSubclassOf<APrimalDinoCharacter>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.OverrideEggLimitsDinoClasses")); }
	int& BiomeZonePriorityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.BiomeZonePriority")); }
	float& MaxMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.MaxMultiplier")); }
	float& AbsoluteWindOverrideField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.AbsoluteWindOverride")); }
	float& PreOffsetWindMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.PreOffsetWindMultiplier")); }
	float& PreOffsetWindExponentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.PreOffsetWindExponent")); }
	float& PreOffsetWindAdditionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.PreOffsetWindAddition")); }
	float& AboveWindOffsetThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.AboveWindOffsetThreshold")); }
	float& AboveWindOffsetMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.AboveWindOffsetMultiplier")); }
	float& AboveWindOffsetExponentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.AboveWindOffsetExponent")); }
	float& BelowWindOffsetThresholdField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.BelowWindOffsetThreshold")); }
	float& BelowWindOffsetMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.BelowWindOffsetMultiplier")); }
	float& BelowWindOffsetExponentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.BelowWindOffsetExponent")); }
	float& FinalWindMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.FinalWindMultiplier")); }
	float& FinalWindExponentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.FinalWindExponent")); }
	float& FinalWindAdditionField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.FinalWindAddition")); }
	TArray<float, TSizedDefaultAllocator<32> >& BiomeCustomDatasField() { return *GetNativePointerField<TArray<float, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.BiomeCustomDatas")); }
	FieldArray<float, 12> StatusAdjustmentRateMultipliersPositiveField() { return { this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.StatusAdjustmentRateMultipliersPositive") }; }
	FieldArray<float, 12> StatusAdjustmentRateMultipliersNegativeField() { return { this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.StatusAdjustmentRateMultipliersNegative") }; }
	bool& bStatusAdjustRateValuesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.bStatusAdjustRateValues")); }
	TSoftClassPtr<APrimalBuff>& BuffToGiveField() { return *GetNativePointerField<TSoftClassPtr<APrimalBuff>*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.BuffToGive")); }
	TSoftClassPtr<APrimalBuff>& BuffToPreventActiveUseField() { return *GetNativePointerField<TSoftClassPtr<APrimalBuff>*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.BuffToPreventActiveUse")); }
	USoundBase*& OverrideCombatMusicDayField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.OverrideCombatMusicDay")); }
	USoundBase*& OverrideCombatMusicDay_HeavyField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.OverrideCombatMusicDay_Heavy")); }
	USoundBase*& OverrideCombatMusicNightField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.OverrideCombatMusicNight")); }
	USoundBase*& OverrideCombatMusicNight_HeavyField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.OverrideCombatMusicNight_Heavy")); }
	USoundBase*& ForceMusicInBiomeField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.ForceMusicInBiome")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bPreventCrops() { return { this, ASAAPI_CACHED_BITFIELD("ABiomeZoneVolume.bPreventCrops") }; }
	BitFieldValue<bool, unsigned __int32> bIsOutside() { return { this, ASAAPI_CACHED_BITFIELD("ABiomeZoneVolume.bIsOutside") }; }
	BitFieldValue<bool, unsigned __int32> bRemoveBuffWhenLeavingVolume() { return { this, ASAAPI_CACHED_BITFIELD("ABiomeZoneVolume.bRemoveBuffWhenLeavingVolume") }; }

	// Functions

	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static UClass* GetPrivateStaticClass();
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ABiomeZoneVolume"); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesABiomeZoneVolume();
	float GetBiomeTemperature(float GlobalTemperature) { return NativeCall<float, float>(this, ASAAPI_CACHED_FUNCTION("ABiomeZoneVolume.GetBiomeTemperature(float)"), GlobalTemperature); }
	float GetBiomeWind(float GlobalWind) { return NativeCall<float, float>(this, ASAAPI_CACHED_FUNCTION("ABiomeZoneVolume.GetBiomeWind(float)"), GlobalWind); }
	static ABiomeZoneVolume* GetBiomeZoneVolume(UWorld* World, const UE::Math::TVector<double>* Location) { return NativeCall<ABiomeZoneVolume*, UWorld*, const UE::Math::TVector<double>*>(nullptr, ASAAPI_CACHED_FUNCTION("ABiomeZoneVolume.GetBiomeZoneVolume(UWorld*,UE::Math::TVector<double>&)"), World, Location); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ABiomeZoneVolume.PostInitializeComponents()")); }
	void EndPlay(const EEndPlayReason::Type EndPlayReason) { NativeCall<void, const EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("ABiomeZoneVolume.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	float EggGetOverrideIntervalBetweenUnstasisChances(APrimalDinoCharacter* aChar) { return NativeCall<float, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("ABiomeZoneVolume.EggGetOverrideIntervalBetweenUnstasisChances(APrimalDinoCharacter*)"), aChar); }
	float EggOverrideChanceToSpawn(APrimalDinoCharacter* aChar) { return NativeCall<float, APrimalDinoCharacter*>(this, ASAAPI_CACHED_FUNCTION("ABiomeZoneVolume.EggOverrideChanceToSpawn(APrimalDinoCharacter*)"), aChar); }
	static bool IsPointUnderwater(UWorld* ForWorld, UE::Math::TVector<double>* AtPoint, bool bFastPath, float MinimumWaterHeight, bool bIgnoreVacuumStructures, bool bIgnorePainCausingVolumes, float AdditionalZOffsetWhenOnOcean, float CheckForVolumesRadius) { return NativeCall<bool, UWorld*, UE::Math::TVector<double>*, bool, float, bool, bool, float, float>(nullptr, ASAAPI_CACHED_FUNCTION("ABiomeZoneVolume.IsPointUnderwater(UWorld*,UE::Math::TVector<double>,bool,float,bool,bool,float,float)"), ForWorld, AtPoint, bFastPath, MinimumWaterHeight, bIgnoreVacuumStructures, bIgnorePainCausingVolumes, AdditionalZOffsetWhenOnOcean, CheckForVolumesRadius); }
	static APhysicsVolume* GetWaterVolumeAtPoint(UWorld* ForWorld, UE::Math::TVector<double>* AtPoint, bool bFastPath, float MinimumWaterHeight, bool bIgnoreVacuumStructures, bool bIgnorePainCausingVolumes, float AdditionalZOffsetWhenOnOcean, float CheckForVolumesRadius) { if (!AtPoint) throw std::invalid_argument("Null native value parameter"); return NativeCall<APhysicsVolume *, UWorld *, UE :: Math :: TVector < double >, bool, float, bool, bool, float, float>(nullptr, ASAAPI_CACHED_FUNCTION("ABiomeZoneVolume.GetWaterVolumeAtPoint(UWorld*,UE::Math::TVector<double>,bool,float,bool,bool,float,float)"), ForWorld, *AtPoint, bFastPath, MinimumWaterHeight, bIgnoreVacuumStructures, bIgnorePainCausingVolumes, AdditionalZOffsetWhenOnOcean, CheckForVolumesRadius); }
	static __int64 IsPointInVacuumBase(UWorld* ForWorld, UE::Math::TVector<double>* AtPoint) { return NativeCall<__int64, UWorld*, UE::Math::TVector<double>*>(nullptr, ASAAPI_CACHED_FUNCTION("ABiomeZoneVolume.IsPointInVacuumBase(UWorld*,UE::Math::TVector<double>)"), ForWorld, AtPoint); }
	static AActor* GetPhysicsVolumeAtLocation(UWorld* ForWorld, UE::Math::TVector<double>* AtPoint, bool bFastPath) { return NativeCall<AActor*, UWorld*, UE::Math::TVector<double>*, bool>(nullptr, ASAAPI_CACHED_FUNCTION("ABiomeZoneVolume.GetPhysicsVolumeAtLocation(UWorld*,UE::Math::TVector<double>,bool)"), ForWorld, AtPoint, bFastPath); }

	static UClass* StaticClass() { return AsaApi::ResolveClass("ABiomeZoneVolume"); }

	EBiomeZone& BiomeZoneField() { return *GetNativePointerField<EBiomeZone*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.BiomeZone")); }
	bool& bOnlyApplyAdjustmentRateValuesOutdoorsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.bOnlyApplyAdjustmentRateValuesOutdoors")); }
	bool& bDisableDayTransitionSoundsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ABiomeZoneVolume.bDisableDayTransitionSounds")); }
	static bool IsPointUnderReverseVacuumCompartment(UWorld* ForWorld, UE::Math::TVector<double>* AtPoint) { if (!AtPoint) throw std::invalid_argument("Null native value parameter"); return NativeCall<bool, UWorld *, UE :: Math :: TVector < double >>(nullptr, ASAAPI_CACHED_FUNCTION("ABiomeZoneVolume.IsPointUnderReverseVacuumCompartment(UWorld*,UE::Math::TVector<double>)"), ForWorld, *AtPoint); }
	void OnEndOverlap(AActor* OverlappedActor, AActor* Actor) { NativeCall<void, AActor*, AActor*>(this, ASAAPI_CACHED_FUNCTION("ABiomeZoneVolume.OnEndOverlap(AActor*,AActor*)"), OverlappedActor, Actor); }
	void OnBeginOverlap(AActor* OverlappedActor, AActor* Actor) { NativeCall<void, AActor*, AActor*>(this, ASAAPI_CACHED_FUNCTION("ABiomeZoneVolume.OnBeginOverlap(AActor*,AActor*)"), OverlappedActor, Actor); }
	static void GetAllBiomeZones(UWorld* World, TArray<ABiomeZoneVolume*, TSizedDefaultAllocator<32> >& BiomeZones) { NativeCall<void, UWorld*, TArray<ABiomeZoneVolume*, TSizedDefaultAllocator<32> >&>(nullptr, ASAAPI_CACHED_FUNCTION("ABiomeZoneVolume.GetAllBiomeZones(UWorld*,TArray<ABiomeZoneVolume*,TSizedDefaultAllocator<32>>&)"), World, BiomeZones); }
};