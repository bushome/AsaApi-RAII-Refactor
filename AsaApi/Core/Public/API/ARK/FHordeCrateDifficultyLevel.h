#pragma once


struct FHordeCrateDifficultyLevel
{
	// Fields

	bool& bEnabledField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("FHordeCrateDifficultyLevel.bEnabled")); }
	int& MaxNumOfEventsForDifficultyField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FHordeCrateDifficultyLevel.MaxNumOfEventsForDifficulty")); }
	int& DifficultyLevelField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FHordeCrateDifficultyLevel.DifficultyLevel")); }
	int& MinNPCsToStartField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FHordeCrateDifficultyLevel.MinNPCsToStart")); }
	int& MaxNPCsToStartField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FHordeCrateDifficultyLevel.MaxNPCsToStart")); }
	//FHordeCrateNPCGroup& StartingNPCsField() { return *GetNativePointerField<FHordeCrateNPCGroup*>(this, "FHordeCrateDifficultyLevel.StartingNPCs"); }
	//TArray<FHordeCrateWave, TSizedDefaultAllocator<32> >& NPCWavesToCompleteField() { return *GetNativePointerField<TArray<FHordeCrateWave, TSizedDefaultAllocator<32> >*>(this, "FHordeCrateDifficultyLevel.NPCWavesToComplete"); }
	float& MinTimeBeforeSelfDestructField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FHordeCrateDifficultyLevel.MinTimeBeforeSelfDestruct")); }
	float& MaxTimeBeforeSelfDestructField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FHordeCrateDifficultyLevel.MaxTimeBeforeSelfDestruct")); }
	TSubclassOf<AActor>& ActorTemplateField() { return *GetNativePointerField<TSubclassOf<AActor>*>(this, ASAAPI_CACHED_FIELD("FHordeCrateDifficultyLevel.ActorTemplate")); }
	float& MinQualityMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FHordeCrateDifficultyLevel.MinQualityMultiplier")); }
	float& MaxQualityMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FHordeCrateDifficultyLevel.MaxQualityMultiplier")); }
	int& MinAmtRewardItemsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FHordeCrateDifficultyLevel.MinAmtRewardItems")); }
	int& MaxAmtRewardItemsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FHordeCrateDifficultyLevel.MaxAmtRewardItems")); }
	FLinearColor& DifficultyColorField() { return *GetNativePointerField<FLinearColor*>(this, ASAAPI_CACHED_FIELD("FHordeCrateDifficultyLevel.DifficultyColor")); }
	float& MainNodeElementPctField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FHordeCrateDifficultyLevel.MainNodeElementPct")); }

	// Bitfields

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FHordeCrateDifficultyLevel>(); }
};