#pragma once


struct FPrimalPersistentCharacterStatsStruct
{
	// Fields

	unsigned __int16& CharacterStatusComponent_ExtraCharacterLevelField() { return *GetNativePointerField<unsigned __int16*>(this, ASAAPI_CACHED_FIELD("FPrimalPersistentCharacterStatsStruct.CharacterStatusComponent_ExtraCharacterLevel")); }
	float& CharacterStatusComponent_ExperiencePointsField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalPersistentCharacterStatsStruct.CharacterStatusComponent_ExperiencePoints")); }
	int& PlayerState_TotalEngramPointsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalPersistentCharacterStatsStruct.PlayerState_TotalEngramPoints")); }
	int& PlayerState_PurchasedEngramPointsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalPersistentCharacterStatsStruct.PlayerState_PurchasedEngramPoints")); }
	int& CharacterStatusComponent_HighestExtraCharacterLevelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalPersistentCharacterStatsStruct.CharacterStatusComponent_HighestExtraCharacterLevel")); }
	int& CharacterStatusComponent_LastRespecAtExtraCharacterLevelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalPersistentCharacterStatsStruct.CharacterStatusComponent_LastRespecAtExtraCharacterLevel")); }
	long double& CharacterStatusComponent_LastRespecUtcTimeSecondsField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("FPrimalPersistentCharacterStatsStruct.CharacterStatusComponent_LastRespecUtcTimeSeconds")); }
	TArray<unsigned int, TSizedDefaultAllocator<32> >& PerMapExplorerNoteUnlocksField() { return *GetNativePointerField<TArray<unsigned int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalPersistentCharacterStatsStruct.PerMapExplorerNoteUnlocks")); }
	TArray<FName, TSizedDefaultAllocator<32> >& EmoteUnlocksField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalPersistentCharacterStatsStruct.EmoteUnlocks")); }
	TArray<TSubclassOf<UPrimalItem>, TSizedDefaultAllocator<32> >& PlayerState_EngramBlueprintsField() { return *GetNativePointerField<TArray<TSubclassOf<UPrimalItem>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalPersistentCharacterStatsStruct.PlayerState_EngramBlueprints")); }
	FieldArray<unsigned __int8, 12> CharacterStatusComponent_NumberOfLevelUpPointsAppliedField() { return { this, ASAAPI_CACHED_FIELD("FPrimalPersistentCharacterStatsStruct.CharacterStatusComponent_NumberOfLevelUpPointsApplied") }; }
	FieldArray<TSubclassOf<UPrimalItem>, 10> PlayerState_DefaultItemSlotClassesField() { return { this, ASAAPI_CACHED_FIELD("FPrimalPersistentCharacterStatsStruct.PlayerState_DefaultItemSlotClasses") }; }
	FieldArray<unsigned __int8, 10> PlayerState_DefaultItemSlotEngramsField() { return { this, ASAAPI_CACHED_FIELD("FPrimalPersistentCharacterStatsStruct.PlayerState_DefaultItemSlotEngrams") }; }
	FieldArray<FDinoOrderGroup, 10> DinoOrderGroupsField() { return { this, ASAAPI_CACHED_FIELD("FPrimalPersistentCharacterStatsStruct.DinoOrderGroups") }; }
	int& CurrentlySelectedDinoOrderGroupField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FPrimalPersistentCharacterStatsStruct.CurrentlySelectedDinoOrderGroup")); }
	float& PercentageOfHeadHairGrowthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalPersistentCharacterStatsStruct.PercentageOfHeadHairGrowth")); }
	float& PercentageOfFacialHairGrowthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FPrimalPersistentCharacterStatsStruct.PercentageOfFacialHairGrowth")); }
	unsigned __int8& HeadHairIndexField() { return *GetNativePointerField<unsigned __int8*>(this, ASAAPI_CACHED_FIELD("FPrimalPersistentCharacterStatsStruct.HeadHairIndex")); }
	TArray<TSubclassOf<UPrimalItem>, TSizedDefaultAllocator<32> >& ForcedUnlockDefaultCosmeticsField() { return *GetNativePointerField<TArray<TSubclassOf<UPrimalItem>, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FPrimalPersistentCharacterStatsStruct.ForcedUnlockDefaultCosmetics")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FPrimalPersistentCharacterStatsStruct>(); }
	FPrimalPersistentCharacterStatsStruct* operator=(const FPrimalPersistentCharacterStatsStruct* __that) { return NativeCall<FPrimalPersistentCharacterStatsStruct*, const FPrimalPersistentCharacterStatsStruct*>(this, ASAAPI_CACHED_FUNCTION("FPrimalPersistentCharacterStatsStruct.operator=(FPrimalPersistentCharacterStatsStruct&)"), __that); }
	//void FPrimalPersistentCharacterStatsStruct() { NativeCall<void>(this, "FPrimalPersistentCharacterStatsStruct.FPrimalPersistentCharacterStatsStruct()"); }
	//void ~FPrimalPersistentCharacterStatsStruct() { NativeCall<void>(this, "FPrimalPersistentCharacterStatsStruct.~FPrimalPersistentCharacterStatsStruct()"); }
	//void FPrimalPersistentCharacterStatsStruct(const FPrimalPersistentCharacterStatsStruct * __that) { NativeCall<void, const FPrimalPersistentCharacterStatsStruct*>(this, "FPrimalPersistentCharacterStatsStruct.FPrimalPersistentCharacterStatsStruct(FPrimalPersistentCharacterStatsStruct&)", __that); }
	bool IsPerMapExplorerNoteUnlocked(int ExplorerNoteIndex) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("FPrimalPersistentCharacterStatsStruct.IsPerMapExplorerNoteUnlocked(int)"), ExplorerNoteIndex); }
	bool IsEmoteUnlocked(FName EmoteName) { return NativeCall<bool, FName>(this, ASAAPI_CACHED_FUNCTION("FPrimalPersistentCharacterStatsStruct.IsEmoteUnlocked(FName)"), EmoteName); }
	// 	void UnlockEmote(FName EmoteName) { NativeCall<void, FName>(this, "FPrimalPersistentCharacterStatsStruct.UnlockEmote(FName)", EmoteName); }
	// FUNCTION MISSING: FPrimalPersistentCharacterStatsStruct.UnlockEmote(FName)
	void ApplyToPrimalCharacter(APrimalCharacter* aChar, AShooterPlayerController* forPC, bool bIgnoreStats) { NativeCall<void, APrimalCharacter*, AShooterPlayerController*, bool>(this, ASAAPI_CACHED_FUNCTION("FPrimalPersistentCharacterStatsStruct.ApplyToPrimalCharacter(APrimalCharacter*,AShooterPlayerController*,bool)"), aChar, forPC, bIgnoreStats); }
	void GiveEngramsToPlayerState(APrimalCharacter* aChar, AShooterPlayerController* forPC) { NativeCall<void, APrimalCharacter*, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("FPrimalPersistentCharacterStatsStruct.GiveEngramsToPlayerState(APrimalCharacter*,AShooterPlayerController*)"), aChar, forPC); }
};