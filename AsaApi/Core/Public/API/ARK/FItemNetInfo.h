#pragma once


struct FItemNetInfo
{
	// Fields

	TSubclassOf<UPrimalItem>& ItemArchetypeField() { return *GetNativePointerField<TSubclassOf<UPrimalItem>*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.ItemArchetype")); }
	FItemNetID& ItemIDField() { return *GetNativePointerField<FItemNetID*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.ItemID")); }
	unsigned int& ItemQuantityField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.ItemQuantity")); }
	int& CustomItemIDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.CustomItemID")); }
	int& SlotIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.SlotIndex")); }
	long double& CreationTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.CreationTime")); }
	FString& CustomItemNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.CustomItemName")); }
	FString& CustomItemDescriptionField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.CustomItemDescription")); }
	long double& UploadEarliestValidTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.UploadEarliestValidTime")); }
	TArray<unsigned __int64, TSizedDefaultAllocator<32> >& SteamUserItemIDField() { return *GetNativePointerField<TArray<unsigned __int64, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.SteamUserItemID")); }
	unsigned __int16& CraftQueueField() { return *GetNativePointerField<unsigned __int16*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.CraftQueue")); }
	long double& NextCraftCompletionTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.NextCraftCompletionTime")); }
	float& CraftingSkillField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.CraftingSkill")); }
	float& CraftedSkillBonusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.CraftedSkillBonus")); }
	FString& CrafterCharacterNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.CrafterCharacterName")); }
	FString& CrafterTribeNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.CrafterTribeName")); }
	unsigned int& WeaponClipAmmoField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.WeaponClipAmmo")); }
	float& ItemDurabilityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.ItemDurability")); }
	float& ItemRatingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.ItemRating")); }
	unsigned int& ExpirationTimeUTCField() { return *GetNativePointerField<unsigned int*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.ExpirationTimeUTC")); }
	TSubclassOf<UPrimalItem>& ItemCustomClassField() { return *GetNativePointerField<TSubclassOf<UPrimalItem>*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.ItemCustomClass")); }
	FieldArray<unsigned __int16, 8> ItemStatValuesField() { return { this, ASAAPI_CACHED_FIELD("FItemNetInfo.ItemStatValues") }; }
	FieldArray<__int16, 6> ItemColorIDField() { return { this, ASAAPI_CACHED_FIELD("FItemNetInfo.ItemColorID") }; }
	TSubclassOf<UPrimalItem>& ItemSkinTemplateField() { return *GetNativePointerField<TSubclassOf<UPrimalItem>*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.ItemSkinTemplate")); }
	TArray<FCustomItemData, TSizedDefaultAllocator<32> >& CustomItemDatasField() { return *GetNativePointerField<TArray<FCustomItemData, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.CustomItemDatas")); }
	TArray<FColor, TSizedDefaultAllocator<32> >& CustomItemColorsField() { return *GetNativePointerField<TArray<FColor, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.CustomItemColors")); }
	TArray<FCraftingResourceRequirement, TSizedDefaultAllocator<32> >& CustomResourceRequirementsField() { return *GetNativePointerField<TArray<FCraftingResourceRequirement, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.CustomResourceRequirements")); }
	long double& NextSpoilingTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.NextSpoilingTime")); }
	long double& LastSpoilingTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.LastSpoilingTime")); }
	unsigned __int64& OwnerPlayerDataIdField() { return *GetNativePointerField<unsigned __int64*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.OwnerPlayerDataId")); }
	TWeakObjectPtr<AShooterCharacter>& LastOwnerPlayerField() { return *GetNativePointerField<TWeakObjectPtr<AShooterCharacter>*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.LastOwnerPlayer")); }
	long double& LastAutoDurabilityDecreaseTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.LastAutoDurabilityDecreaseTime")); }
	float& ItemStatClampsMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.ItemStatClampsMultiplier")); }
	UE::Math::TVector<double>& OriginalItemDropLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.OriginalItemDropLocation")); }
	FieldArray<__int16, 6> PreSkinItemColorIDField() { return { this, ASAAPI_CACHED_FIELD("FItemNetInfo.PreSkinItemColorID") }; }
	FieldArray<unsigned __int8, 12> EggNumberOfLevelUpPointsAppliedField() { return { this, ASAAPI_CACHED_FIELD("FItemNetInfo.EggNumberOfLevelUpPointsApplied") }; }
	FieldArray<unsigned __int8, 12> EggNumberMutationsAppliedField() { return { this, ASAAPI_CACHED_FIELD("FItemNetInfo.EggNumberMutationsApplied") }; }
	float& EggTamedIneffectivenessModifierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.EggTamedIneffectivenessModifier")); }
	FieldArray<unsigned __int8, 6> EggColorSetIndicesField() { return { this, ASAAPI_CACHED_FIELD("FItemNetInfo.EggColorSetIndices") }; }
	int& EggGenderOverrideField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.EggGenderOverride")); }
	long double& ClusterSpoilingTimeUTCField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.ClusterSpoilingTimeUTC")); }
	TArray<FDinoAncestorsEntry, TSizedDefaultAllocator<32> >& EggDinoAncestorsField() { return *GetNativePointerField<TArray<FDinoAncestorsEntry, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.EggDinoAncestors")); }
	TArray<FDinoAncestorsEntry, TSizedDefaultAllocator<32> >& EggDinoAncestorsMaleField() { return *GetNativePointerField<TArray<FDinoAncestorsEntry, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.EggDinoAncestorsMale")); }
	int& EggRandomMutationsFemaleField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.EggRandomMutationsFemale")); }
	int& EggRandomMutationsMaleField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("FItemNetInfo.EggRandomMutationsMale")); }
	BitFieldValue<bool, unsigned __int32> bNetInfoFromClient() { return { this, ASAAPI_CACHED_BITFIELD("FItemNetInfo.bNetInfoFromClient")}; }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bIsBlueprint() { return { this, ASAAPI_CACHED_BITFIELD("FItemNetInfo.bIsBlueprint") }; }
	BitFieldValue<bool, unsigned __int32> bIsEngram() { return { this, ASAAPI_CACHED_BITFIELD("FItemNetInfo.bIsEngram") }; }
	BitFieldValue<bool, unsigned __int32> bIsCustomRecipe() { return { this, ASAAPI_CACHED_BITFIELD("FItemNetInfo.bIsCustomRecipe") }; }
	BitFieldValue<bool, unsigned __int32> bIsFoodRecipe() { return { this, ASAAPI_CACHED_BITFIELD("FItemNetInfo.bIsFoodRecipe") }; }
	BitFieldValue<bool, unsigned __int32> bIsRepairing() { return { this, ASAAPI_CACHED_BITFIELD("FItemNetInfo.bIsRepairing") }; }
	BitFieldValue<bool, unsigned __int32> bAllowRemovalFromInventory() { return { this, ASAAPI_CACHED_BITFIELD("FItemNetInfo.bAllowRemovalFromInventory") }; }
	BitFieldValue<bool, unsigned __int32> bHideFromInventoryDisplay() { return { this, ASAAPI_CACHED_BITFIELD("FItemNetInfo.bHideFromInventoryDisplay") }; }
	BitFieldValue<bool, unsigned __int32> bAllowRemovalFromSteamInventory() { return { this, ASAAPI_CACHED_BITFIELD("FItemNetInfo.bAllowRemovalFromSteamInventory") }; }
	BitFieldValue<bool, unsigned __int32> bFromSteamInventory() { return { this, ASAAPI_CACHED_BITFIELD("FItemNetInfo.bFromSteamInventory") }; }
	BitFieldValue<bool, unsigned __int32> bIsFromAllClustersInventory() { return { this, ASAAPI_CACHED_BITFIELD("FItemNetInfo.bIsFromAllClustersInventory") }; }
	BitFieldValue<bool, unsigned __int32> bForcePreventGrinding() { return { this, ASAAPI_CACHED_BITFIELD("FItemNetInfo.bForcePreventGrinding") }; }
	BitFieldValue<bool, unsigned __int32> bIsEquipped() { return { this, ASAAPI_CACHED_BITFIELD("FItemNetInfo.bIsEquipped") }; }
	BitFieldValue<bool, unsigned __int32> bIsSlot() { return { this, ASAAPI_CACHED_BITFIELD("FItemNetInfo.bIsSlot") }; }
	BitFieldValue<bool, unsigned __int32> bIsInitialItem() { return { this, ASAAPI_CACHED_BITFIELD("FItemNetInfo.bIsInitialItem") }; }

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FItemNetInfo>(); }
	FItemNetInfo* operator=(FItemNetInfo* __that) { return NativeCall<FItemNetInfo*, FItemNetInfo*>(this, ASAAPI_CACHED_FUNCTION("FItemNetInfo.operator=(FItemNetInfo&)"), __that); }
	FItemNetInfo* operator=(const FItemNetInfo* __that) { return NativeCall<FItemNetInfo*, const FItemNetInfo*>(this, ASAAPI_CACHED_FUNCTION("FItemNetInfo.operator=(FItemNetInfo&)"), __that); }
	bool NetSerialize(FArchive* Ar, UPackageMap* Map, bool* bOutSuccess) { return NativeCall<bool, FArchive*, UPackageMap*, bool*>(this, ASAAPI_CACHED_FUNCTION("FItemNetInfo.NetSerialize(FArchive&,UPackageMap*,bool&)"), Ar, Map, bOutSuccess); }
};