#pragma once


struct FTribeRankGroup
{
	// Fields

	FString& RankGroupNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("FTribeRankGroup.RankGroupName")); }
	unsigned char& RankGroupRankField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("FTribeRankGroup.RankGroupRank")); }
	unsigned char& InventoryRankField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("FTribeRankGroup.InventoryRank")); }
	unsigned char& StructureActivationRankField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("FTribeRankGroup.StructureActivationRank")); }
	unsigned char& NewStructureActivationRankField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("FTribeRankGroup.NewStructureActivationRank")); }
	unsigned char& NewStructureInventoryRankField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("FTribeRankGroup.NewStructureInventoryRank")); }
	unsigned char& PetOrderRankField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("FTribeRankGroup.PetOrderRank")); }
	unsigned char& PetRidingRankField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("FTribeRankGroup.PetRidingRank")); }
	unsigned char& InviteToGroupRankField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("FTribeRankGroup.InviteToGroupRank")); }
	unsigned char& MaxPromotionGroupRankField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("FTribeRankGroup.MaxPromotionGroupRank")); }
	unsigned char& MaxDemotionGroupRankField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("FTribeRankGroup.MaxDemotionGroupRank")); }
	unsigned char& MaxBanishmentGroupRankField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("FTribeRankGroup.MaxBanishmentGroupRank")); }
	unsigned char& NumInvitesRemainingField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("FTribeRankGroup.NumInvitesRemaining")); }
	unsigned char& TeleportMembersRankField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("FTribeRankGroup.TeleportMembersRank")); }
	unsigned char& TeleportDinosRankField() { return *GetNativePointerField<unsigned char*>(this, ASAAPI_CACHED_FIELD("FTribeRankGroup.TeleportDinosRank")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bPreventStructureDemolishField() { return { this, ASAAPI_CACHED_BITFIELD("FTribeRankGroup.bPreventStructureDemolish") }; }
	BitFieldValue<bool, unsigned __int32> bPreventStructureAttachmentField() { return { this, ASAAPI_CACHED_BITFIELD("FTribeRankGroup.bPreventStructureAttachment") }; }
	BitFieldValue<bool, unsigned __int32> bPreventStructureBuildInRangeField() { return { this, ASAAPI_CACHED_BITFIELD("FTribeRankGroup.bPreventStructureBuildInRange") }; }
	BitFieldValue<bool, unsigned __int32> bPreventUnclaimingField() { return { this, ASAAPI_CACHED_BITFIELD("FTribeRankGroup.bPreventUnclaiming") }; }
	BitFieldValue<bool, unsigned __int32> bAllowInvitesField() { return { this, ASAAPI_CACHED_BITFIELD("FTribeRankGroup.bAllowInvites") }; }
	BitFieldValue<bool, unsigned __int32> bLimitInvitesField() { return { this, ASAAPI_CACHED_BITFIELD("FTribeRankGroup.bLimitInvites") }; }
	BitFieldValue<bool, unsigned __int32> bAllowDemotionsField() { return { this, ASAAPI_CACHED_BITFIELD("FTribeRankGroup.bAllowDemotions") }; }
	BitFieldValue<bool, unsigned __int32> bAllowPromotionsField() { return { this, ASAAPI_CACHED_BITFIELD("FTribeRankGroup.bAllowPromotions") }; }
	BitFieldValue<bool, unsigned __int32> bAllowBanishmentsField() { return { this, ASAAPI_CACHED_BITFIELD("FTribeRankGroup.bAllowBanishments") }; }
	BitFieldValue<bool, unsigned __int32> bPreventWirelessCraftingField() { return { this, ASAAPI_CACHED_BITFIELD("FTribeRankGroup.bPreventWirelessCrafting") }; }
	BitFieldValue<bool, unsigned __int32> bDefaultRankField() { return { this, ASAAPI_CACHED_BITFIELD("FTribeRankGroup.bDefaultRank") }; }
	BitFieldValue<bool, unsigned __int32> bAllowPingField() { return { this, ASAAPI_CACHED_BITFIELD("FTribeRankGroup.bAllowPing") }; }
	BitFieldValue<bool, unsigned __int32> bAllowRallyPointField() { return { this, ASAAPI_CACHED_BITFIELD("FTribeRankGroup.bAllowRallyPoint") }; }

	// Functions

// 	FTribeRankGroup& operator=(const FTribeRankGroup* __that) { return NativeCall<FTribeRankGroup&, const FTribeRankGroup*>(this, "FTribeRankGroup.operator=(FTribeRankGroup&)", __that); }
// FUNCTION MISSING: FTribeRankGroup.operator=(FTribeRankGroup&)
	static UScriptStruct* StaticStruct() { return FindScriptStruct<FTribeRankGroup>(); }
	void ValidateSettings() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("FTribeRankGroup.ValidateSettings()")); }
};