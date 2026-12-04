#pragma once


struct FDinoSetup
{
	// Fields

	TSubclassOf<APrimalDinoCharacter>& DinoTypeField() { return *GetNativePointerField<TSubclassOf<APrimalDinoCharacter>*>(this, ASAAPI_CACHED_FIELD("FDinoSetup.DinoType")); }
	TSoftClassPtr<APrimalDinoCharacter>& DinoSoftReferenceField() { return *GetNativePointerField<TSoftClassPtr<APrimalDinoCharacter>*>(this, ASAAPI_CACHED_FIELD("FDinoSetup.DinoSoftReference")); }
	FString& DinoBlueprintPathField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FDinoSetup.DinoBlueprintPath")); }
	FString& DinoNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FDinoSetup.DinoName")); }
	int& DinoLevelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FDinoSetup.DinoLevel")); }
	FieldArray<unsigned __int8, 12> BasePointsPerStatField() { return { this, ASAAPI_CACHED_FIELD("FDinoSetup.BasePointsPerStat") }; }
	FieldArray<unsigned __int8, 12> PlayerAddedPointsPerStatField() { return { this, ASAAPI_CACHED_FIELD("FDinoSetup.PlayerAddedPointsPerStat") }; }
	UE::Math::TVector<double>& SpawnOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FDinoSetup.SpawnOffset")); }
	TArray<TEnumAsByte<enum EPrimalCharacterStatusValue::Type>, TSizedDefaultAllocator<32> >& PrioritizeStatsField() { return *GetNativePointerField<TArray<TEnumAsByte<enum EPrimalCharacterStatusValue::Type>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FDinoSetup.PrioritizeStats")); }
	TArray<FItemSetup, TSizedDefaultAllocator<32> >& TamedDinoInventoryField() { return *GetNativePointerField<TArray<FItemSetup, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FDinoSetup.TamedDinoInventory")); }
	TSubclassOf<UPrimalItem>& SaddleTypeField() { return *GetNativePointerField<TSubclassOf<UPrimalItem>*>(this, ASAAPI_CACHED_FIELD("FDinoSetup.SaddleType")); }
	TSoftClassPtr<UPrimalItem>& SaddleSoftReferenceField() { return *GetNativePointerField<TSoftClassPtr<UPrimalItem>*>(this, ASAAPI_CACHED_FIELD("FDinoSetup.SaddleSoftReference")); }
	FString& SaddleBlueprintPathField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FDinoSetup.SaddleBlueprintPath")); }
	float& SaddleQualityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoSetup.SaddleQuality")); }
	float& SaddleMinRandomQualityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoSetup.SaddleMinRandomQuality")); }
	float& RandomWeightField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoSetup.RandomWeight")); }
	float& WildRandomScaleOverrideField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoSetup.WildRandomScaleOverride")); }
	float& DinoImprintingQualityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FDinoSetup.DinoImprintingQuality")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bIsTamed() { return { this, ASAAPI_CACHED_BITFIELD("FDinoSetup.bIsTamed") }; }
	BitFieldValue<bool, unsigned __int32> bIgnoreMaxTameLimit() { return { this, ASAAPI_CACHED_BITFIELD("FDinoSetup.bIgnoreMaxTameLimit") }; }
	BitFieldValue<bool, unsigned __int32> bPreventSpawningAtTameLimit() { return { this, ASAAPI_CACHED_BITFIELD("FDinoSetup.bPreventSpawningAtTameLimit") }; }
	BitFieldValue<bool, unsigned __int32> bBlockTamedDialog() { return { this, ASAAPI_CACHED_BITFIELD("FDinoSetup.bBlockTamedDialog") }; }
	BitFieldValue<bool, unsigned __int32> bAutoEquipSaddle() { return { this, ASAAPI_CACHED_BITFIELD("FDinoSetup.bAutoEquipSaddle") }; }
	BitFieldValue<bool, unsigned __int32> bUseFixedSpawnLevel() { return { this, ASAAPI_CACHED_BITFIELD("FDinoSetup.bUseFixedSpawnLevel") }; }

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FDinoSetup>(); }
	FDinoSetup* operator=(const FDinoSetup* __that) { return NativeCall<FDinoSetup*, const FDinoSetup*>(this, ASAAPI_CACHED_FUNCTION("FDinoSetup.operator=(FDinoSetup&)"), __that); }
	FDinoSetup* operator=(FDinoSetup* __that) { return NativeCall<FDinoSetup*, FDinoSetup*>(this, ASAAPI_CACHED_FUNCTION("FDinoSetup.operator=(FDinoSetup&)"), __that); }
	// 	void SetBaseLevels(EPrimalCharacterStatusValue::Type StatusType, int Value) { NativeCall<void, EPrimalCharacterStatusValue::Type, int>(this, "FDinoSetup.SetBaseLevels(EPrimalCharacterStatusValue::Type,int)", StatusType, Value); }
	// FUNCTION MISSING: FDinoSetup.SetBaseLevels(EPrimalCharacterStatusValue::Type,int)
	// 	void SetConstantSaddleQuality(float Quality) { NativeCall<void, float>(this, "FDinoSetup.SetConstantSaddleQuality(float)", Quality); }
	// FUNCTION MISSING: FDinoSetup.SetConstantSaddleQuality(float)
	// 	void SetPlayerAddedLevels(EPrimalCharacterStatusValue::Type StatusType, int Value) { NativeCall<void, EPrimalCharacterStatusValue::Type, int>(this, "FDinoSetup.SetPlayerAddedLevels(EPrimalCharacterStatusValue::Type,int)", StatusType, Value); }
	// FUNCTION MISSING: FDinoSetup.SetPlayerAddedLevels(EPrimalCharacterStatusValue::Type,int)
};