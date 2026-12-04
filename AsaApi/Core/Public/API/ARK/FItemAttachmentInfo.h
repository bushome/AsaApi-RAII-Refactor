#pragma once


struct FItemAttachmentInfo
{
	// Fields

	UActorComponent*& ComponentToAttachField() { return *GetNativePointerField<UActorComponent**>(this, ASAAPI_CACHED_FIELD("FItemAttachmentInfo.ComponentToAttach")); }
	//TArray<FExtraItemAttachmentInfo, TSizedDefaultAllocator<32> >& ExtraItemAttachmentInfosField() { return *GetNativePointerField<TArray<FExtraItemAttachmentInfo, TSizedDefaultAllocator<32> >*>(this, "FItemAttachmentInfo.ExtraItemAttachmentInfos"); }
	FName& SocketToAttachToField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FItemAttachmentInfo.SocketToAttachTo")); }
	TSoftClassPtr<AActor>& OnlyUseAttachmentForActorClassField() { return *GetNativePointerField<TSoftClassPtr<AActor>*>(this, ASAAPI_CACHED_FIELD("FItemAttachmentInfo.OnlyUseAttachmentForActorClass")); }
	FName& AttachedCompNameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("FItemAttachmentInfo.AttachedCompName")); }
	TWeakObjectPtr<UActorComponent>& AttachedCompReferenceField() { return *GetNativePointerField<TWeakObjectPtr<UActorComponent>*>(this, ASAAPI_CACHED_FIELD("FItemAttachmentInfo.AttachedCompReference")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bCanBuildStructuresOn() { return { this, ASAAPI_CACHED_BITFIELD("FItemAttachmentInfo.bCanBuildStructuresOn") }; }
	BitFieldValue<bool, unsigned __int32> bUseParentAnims() { return { this, ASAAPI_CACHED_BITFIELD("FItemAttachmentInfo.bUseParentAnims") }; }
	BitFieldValue<bool, unsigned __int32> bAttachToFirstPersonHands() { return { this, ASAAPI_CACHED_BITFIELD("FItemAttachmentInfo.bAttachToFirstPersonHands") }; }
	BitFieldValue<bool, unsigned __int32> bAttachToThirdPersonWeaponMesh() { return { this, ASAAPI_CACHED_BITFIELD("FItemAttachmentInfo.bAttachToThirdPersonWeaponMesh") }; }
	BitFieldValue<bool, unsigned __int32> bDisabled() { return { this, ASAAPI_CACHED_BITFIELD("FItemAttachmentInfo.bDisabled") }; }
	BitFieldValue<bool, unsigned __int32> bUseItemColors() { return { this, ASAAPI_CACHED_BITFIELD("FItemAttachmentInfo.bUseItemColors") }; }
	BitFieldValue<bool, unsigned __int32> bUseIgnoreAttachmentWhenEquipmentOfType() { return { this, ASAAPI_CACHED_BITFIELD("FItemAttachmentInfo.bUseIgnoreAttachmentWhenEquipmentOfType") }; }
	BitFieldValue<bool, unsigned __int32> bHideCharacterMesh() { return { this, ASAAPI_CACHED_BITFIELD("FItemAttachmentInfo.bHideCharacterMesh") }; }
	BitFieldValue<bool, unsigned __int32> bAttachmentRequireWeaponSupportShield() { return { this, ASAAPI_CACHED_BITFIELD("FItemAttachmentInfo.bAttachmentRequireWeaponSupportShield") }; }
	BitFieldValue<bool, unsigned __int32> bForceDediAttachment() { return { this, ASAAPI_CACHED_BITFIELD("FItemAttachmentInfo.bForceDediAttachment") }; }
	BitFieldValue<bool, unsigned __int32> bForceVisibleInFirstPerson() { return { this, ASAAPI_CACHED_BITFIELD("FItemAttachmentInfo.bForceVisibleInFirstPerson") }; }
	BitFieldValue<bool, unsigned __int32> bIgnoreEquipmentForceHideFirstPerson() { return { this, ASAAPI_CACHED_BITFIELD("FItemAttachmentInfo.bIgnoreEquipmentForceHideFirstPerson") }; }
	BitFieldValue<bool, unsigned __int32> bAttachToFirstPersonCamera() { return { this, ASAAPI_CACHED_BITFIELD("FItemAttachmentInfo.bAttachToFirstPersonCamera") }; }
	BitFieldValue<bool, unsigned __int32> bAttachToFirstPersonCameraCapsule() { return { this, ASAAPI_CACHED_BITFIELD("FItemAttachmentInfo.bAttachToFirstPersonCameraCapsule") }; }
	BitFieldValue<bool, unsigned __int32> bPersistShieldRefreshOnWeaponEquip() { return { this, ASAAPI_CACHED_BITFIELD("FItemAttachmentInfo.bPersistShieldRefreshOnWeaponEquip") }; }
	BitFieldValue<bool, unsigned __int32> bDisableForTaxidermy() { return { this, ASAAPI_CACHED_BITFIELD("FItemAttachmentInfo.bDisableForTaxidermy") }; }
	BitFieldValue<bool, unsigned __int32> bDontAddAttachedParentBounds() { return { this, ASAAPI_CACHED_BITFIELD("FItemAttachmentInfo.bDontAddAttachedParentBounds") }; }

	// Functions

	static UScriptStruct* StaticStruct() { return FindScriptStruct<FItemAttachmentInfo>(); }
};