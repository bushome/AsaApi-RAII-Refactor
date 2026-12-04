#pragma once
#include "BulkForward.h"


struct ADroppedItem : AActor
{
	// Fields

	FItemNetInfo& MyItemInfoField() { return *GetNativePointerField<FItemNetInfo*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.MyItemInfo")); }
	UPrimalItem*& MyItemField() { return *GetNativePointerField<UPrimalItem**>(this, ASAAPI_CACHED_FIELD("ADroppedItem.MyItem")); }
	int& AssignedToTribeIDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.AssignedToTribeID")); }
	float& ImpulseMagnitudeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.ImpulseMagnitude")); }
	UE::Math::TRotator<double>& ImpulseOffsetRangesField() { return *GetNativePointerField<UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.ImpulseOffsetRanges")); }
	float& ForceSleepTimerField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.ForceSleepTimer")); }
	UE::Math::TVector<double>& DroppedItemScaleField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.DroppedItemScale")); }
	UE::Math::TVector2<double>& OverlayTooltipPaddingField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.OverlayTooltipPadding")); }
	UE::Math::TVector2<double>& OverlayTooltipScaleField() { return *GetNativePointerField<UE::Math::TVector2<double>*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.OverlayTooltipScale")); }
	UE::Math::TVector<double>& CenterLocationOffsetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.CenterLocationOffset")); }
	//TSubclassOf<UPrimalItemToolTipWidget>& HUDOverlayToolTipWidgetField() { return *GetNativePointerField<TSubclassOf<UPrimalItemToolTipWidget>*>(this, "ADroppedItem.HUDOverlayToolTipWidget"); }
	TSubclassOf<UToolTipWidget>& HUDOverlayToolTipWidgetOnlyActionField() { return *GetNativePointerField<TSubclassOf<UToolTipWidget>*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.HUDOverlayToolTipWidgetOnlyAction")); }
	FString& DroppedByNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.DroppedByName")); }
	unsigned __int64& DroppedByPlayerIDField() { return *GetNativePointerField<unsigned __int64*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.DroppedByPlayerID")); }
	long double& DroppedItemDestructionTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.DroppedItemDestructionTime")); }
	UE::Math::TVector<double>& DroppedItemInterpTargetField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.DroppedItemInterpTarget")); }
	UStaticMesh*& NetDroppedMeshOverrideField() { return *GetNativePointerField<UStaticMesh**>(this, ASAAPI_CACHED_FIELD("ADroppedItem.NetDroppedMeshOverride")); }
	UMaterialInterface*& NetDroppedMeshMaterialOverrideField() { return *GetNativePointerField<UMaterialInterface**>(this, ASAAPI_CACHED_FIELD("ADroppedItem.NetDroppedMeshMaterialOverride")); }
	UE::Math::TVector<double>& NetDroppedMeshOverrideScale3DField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.NetDroppedMeshOverrideScale3D")); }
	UE::Math::TVector<double>& DroppedItemVelocityField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.DroppedItemVelocity")); }
	float& DroppedItemAccelerationGravityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.DroppedItemAccelerationGravity")); }
	float& DroppedItemMaxFallSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.DroppedItemMaxFallSpeed")); }
	float& MaxPickUpDistanceField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.MaxPickUpDistance")); }
	long double& LastReplicatedMovementField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.LastReplicatedMovement")); }
	float& PrevLinearDampingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.PrevLinearDamping")); }
	float& PrevAngularDampingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.PrevAngularDamping")); }
	long double& SpawnDropSoundTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.SpawnDropSoundTime")); }
	UE::Math::TVector<double>& PreviousLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.PreviousLocation")); }
	TWeakObjectPtr<AActor>& DroppedByActorField() { return *GetNativePointerField<TWeakObjectPtr<AActor>*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.DroppedByActor")); }
	APrimalCharacter*& BasedTransformCharacterField() { return *GetNativePointerField<APrimalCharacter**>(this, ASAAPI_CACHED_FIELD("ADroppedItem.BasedTransformCharacter")); }
	UE::Math::TVector<double>& BasedTransformLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.BasedTransformLocation")); }
	UE::Math::TVector<double>& BasedTransformVelocityField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.BasedTransformVelocity")); }
	UStaticMesh*& UsedMeshAssetField() { return *GetNativePointerField<UStaticMesh**>(this, ASAAPI_CACHED_FIELD("ADroppedItem.UsedMeshAsset")); }
	bool& bUseBPSetupDroppedItemVisualsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.bUseBPSetupDroppedItemVisuals")); }
	UE::Math::TVector<double>& PreviousStuckLocationField() { return *GetNativePointerField<UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.PreviousStuckLocation")); }
	float& LocationStuckTimerField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.LocationStuckTimer")); }
	long double& PhysicsKeepAliveUntilTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.PhysicsKeepAliveUntilTime")); }
	float& FreezePhysicsAfterTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.FreezePhysicsAfterTime")); }
	float& PickupAllRangeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.PickupAllRange")); }
	float& DroppedLifeSpanOverrideField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.DroppedLifeSpanOverride")); }
	TObjectPtr<UTexture2D>& PickupIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.PickupIcon")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bApplyImpulseOnSpawn() { return { this, ASAAPI_CACHED_BITFIELD("ADroppedItem.bApplyImpulseOnSpawn") }; }
	BitFieldValue<bool, unsigned __int32> bDestroyOnStasis() { return { this, ASAAPI_CACHED_BITFIELD("ADroppedItem.bDestroyOnStasis") }; }
	BitFieldValue<bool, unsigned __int32> bUseCollisionTrace() { return { this, ASAAPI_CACHED_BITFIELD("ADroppedItem.bUseCollisionTrace") }; }
	BitFieldValue<bool, unsigned __int32> bPreventPickup() { return { this, ASAAPI_CACHED_BITFIELD("ADroppedItem.bPreventPickup") }; }
	BitFieldValue<bool, unsigned __int32> bDestroyOutOfWater() { return { this, ASAAPI_CACHED_BITFIELD("ADroppedItem.bDestroyOutOfWater") }; }
	BitFieldValue<bool, unsigned __int32> bUseClientDroppedItemPhysics() { return { this, ASAAPI_CACHED_BITFIELD("ADroppedItem.bUseClientDroppedItemPhysics") }; }
	BitFieldValue<bool, unsigned __int32> bIsUnderwater() { return { this, ASAAPI_CACHED_BITFIELD("ADroppedItem.bIsUnderwater") }; }
	BitFieldValue<bool, unsigned __int32> bNotifyPreviousOwnerOfPickup() { return { this, ASAAPI_CACHED_BITFIELD("ADroppedItem.bNotifyPreviousOwnerOfPickup") }; }
	BitFieldValue<bool, unsigned __int32> bAssignedToTribePickupOnly() { return { this, ASAAPI_CACHED_BITFIELD("ADroppedItem.bAssignedToTribePickupOnly") }; }
	BitFieldValue<bool, unsigned __int32> bLowQuality() { return { this, ASAAPI_CACHED_BITFIELD("ADroppedItem.bLowQuality") }; }
	BitFieldValue<bool, unsigned __int32> bBPOnItemPickedUp() { return { this, ASAAPI_CACHED_BITFIELD("ADroppedItem.bBPOnItemPickedUp") }; }

	// Functions

	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ADroppedItem"); }
	void PostNetReceivePhysicState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.PostNetReceivePhysicState()")); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesADroppedItem();
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void ValidateGeneratedRepEnums(const TArray<FRepRecord, TSizedDefaultAllocator<32> >* ClassReps);
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.Tick(float)"), DeltaSeconds); }
	void OnRep_ReplicatedMovement() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.OnRep_ReplicatedMovement()")); }
	void OnDeserializedByGame(EOnDeserializationType::Type DeserializationType) { NativeCall<void, EOnDeserializationType::Type>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.OnDeserializedByGame(EOnDeserializationType::Type)"), DeserializationType); }
	void Stasis() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.Stasis()")); }
	void GetMultiUseEntries(APlayerController* ForPC, TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >* MultiUseEntries, int hitBodyIndex) { NativeCall<void, APlayerController*, TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >*, int>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.GetMultiUseEntries(APlayerController*,TArray<FMultiUseEntry,TSizedDefaultAllocator<32>>&,int)"), ForPC, MultiUseEntries, hitBodyIndex); }
	bool TryMultiUse(APlayerController* ForPC, int UseIndex, int hitBodyIndex) { return NativeCall<bool, APlayerController*, int, int>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.TryMultiUse(APlayerController*,int,int)"), ForPC, UseIndex, hitBodyIndex); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.BeginPlay()")); }
	void SetupDroppedItemLifeSpan() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.SetupDroppedItemLifeSpan()")); }
	void PostNetReceiveLocationAndRotation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.PostNetReceiveLocationAndRotation()")); }
	void ReplicateMovement() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.ReplicateMovement()")); }
	void FreezePhysics() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.FreezePhysics()")); }
	void DrawHUD(AShooterHUD* HUD) { NativeCall<void, AShooterHUD*>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.DrawHUD(AShooterHUD*)"), HUD); }
	void GetLifetimeReplicatedProps(TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >* OutLifetimeProps) { NativeCall<void, TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.GetLifetimeReplicatedProps(TArray<FLifetimeProperty,TSizedDefaultAllocator<32>>&)"), OutLifetimeProps); }
	void ForceSleep() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.ForceSleep()")); }
	void SetupVisuals() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.SetupVisuals()")); }
	void PreInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.PreInitializeComponents()")); }
	APhysicsVolume* GetApproximateLocationPhysicsVolume() { return NativeCall<APhysicsVolume*>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.GetApproximateLocationPhysicsVolume()")); }
	void KeepPhysicsActiveForDuration(float Duration) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.KeepPhysicsActiveForDuration(float)"), Duration); }

	static UClass* StaticClass() { return AsaApi::ResolveClass("ADroppedItem"); }

	bool& bUseImpulseOffsetRangesField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.bUseImpulseOffsetRanges")); }
	bool& bClientDisablePhysicsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.bClientDisablePhysics")); }
	bool& bIsPreventDroppedItemPhysicsField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.bIsPreventDroppedItemPhysics")); }
	bool& bUseBPDroppedItemImpactedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.bUseBPDroppedItemImpacted")); }
	bool& bPreventDropAttachmentField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.bPreventDropAttachment")); }
	bool& bHasTickedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.bHasTicked")); }
	bool& bItemInteractionInProgressField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.bItemInteractionInProgress")); }
	double& TimeLastTriedToPickupField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.TimeLastTriedToPickup")); }
	float& PickupCooldownField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.PickupCooldown")); }
	bool& bLocationStreamingCompletedField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("ADroppedItem.bLocationStreamingCompleted")); }
	BitFieldValue<bool, unsigned __int32> bHasStoppedMovement() { return { this, ASAAPI_CACHED_BITFIELD("ADroppedItem.bHasStoppedMovement")}; }
	BitFieldValue<bool, unsigned __int32> bIsWildEgg() { return { this, ASAAPI_CACHED_BITFIELD("ADroppedItem.bIsWildEgg")}; }
	static void SetDroppedByName_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.SetDroppedByName_WrapperImpl(void*,void*)"), Object, InValue); }
	void SetDroppedItemLifeTime() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.SetDroppedItemLifeTime()")); }
	static void SetDroppedItemDestructionTime_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.SetDroppedItemDestructionTime_WrapperImpl(void*,void*)"), Object, InValue); }
	static void SetUsedMeshAsset_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.SetUsedMeshAsset_WrapperImpl(void*,void*)"), Object, InValue); }
	static void SetMyItemInfo_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.SetMyItemInfo_WrapperImpl(void*,void*)"), Object, InValue); }
	static void GetNetDroppedMeshOverride_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.GetNetDroppedMeshOverride_WrapperImpl(void*,void*)"), Object, OutValue); }
	void BPSetupDroppedItemVisuals() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.BPSetupDroppedItemVisuals()")); }
	static void GetUsedMeshAsset_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.GetUsedMeshAsset_WrapperImpl(void*,void*)"), Object, OutValue); }
	static void GetDroppedItemDestructionTime_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.GetDroppedItemDestructionTime_WrapperImpl(void*,void*)"), Object, OutValue); }
	static void GetBasedTransformLocation_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.GetBasedTransformLocation_WrapperImpl(void*,void*)"), Object, OutValue); }
	void BPOnItemPickedUp(APlayerController* ByPC, UPrimalItem* InventoryItem) { NativeCall<void, APlayerController*, UPrimalItem*>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.BPOnItemPickedUp(APlayerController*,UPrimalItem*)"), ByPC, InventoryItem); }
	static void SetbAssignedToTribePickupOnly_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.SetbAssignedToTribePickupOnly_WrapperImpl(void*,void*)"), Object, InValue); }
	static void GetDroppedByActor_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.GetDroppedByActor_WrapperImpl(void*,void*)"), Object, OutValue); }
	void OnItemPickedUp(APlayerController* ByPC, UPrimalItem* InventoryItem) { NativeCall<void, APlayerController*, UPrimalItem*>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.OnItemPickedUp(APlayerController*,UPrimalItem*)"), ByPC, InventoryItem); }
	static void SetSpawnDropSoundTime_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.SetSpawnDropSoundTime_WrapperImpl(void*,void*)"), Object, InValue); }
	static void SetDroppedItemVelocity_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.SetDroppedItemVelocity_WrapperImpl(void*,void*)"), Object, InValue); }
	static void SetAssignedToTribeID_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.SetAssignedToTribeID_WrapperImpl(void*,void*)"), Object, InValue); }
	static void SetDroppedByActor_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.SetDroppedByActor_WrapperImpl(void*,void*)"), Object, InValue); }
	static void GetAssignedToTribeID_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.GetAssignedToTribeID_WrapperImpl(void*,void*)"), Object, OutValue); }
	static void SetNetDroppedMeshOverrideScale3D_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.SetNetDroppedMeshOverrideScale3D_WrapperImpl(void*,void*)"), Object, InValue); }
	bool IsAllowedToPickupItem(APlayerController* PC) { return NativeCall<bool, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.IsAllowedToPickupItem(APlayerController*)"), PC); }
	static void GetSpawnDropSoundTime_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.GetSpawnDropSoundTime_WrapperImpl(void*,void*)"), Object, OutValue); }
	static void GetDroppedByName_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.GetDroppedByName_WrapperImpl(void*,void*)"), Object, OutValue); }
	int GetItemNetQuantity() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.GetItemNetQuantity()")); }
	static void SetDroppedByPlayerID_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.SetDroppedByPlayerID_WrapperImpl(void*,void*)"), Object, InValue); }
	void ResetLifeSpan(float NewLifeSpan) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.ResetLifeSpan(float)"), NewLifeSpan); }
	static void GetNetDroppedMeshMaterialOverride_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.GetNetDroppedMeshMaterialOverride_WrapperImpl(void*,void*)"), Object, OutValue); }
	float GetDroppedItemLifeTime() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.GetDroppedItemLifeTime()")); }
	void OnRep_HasStoppedDroppedItemMovement() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.OnRep_HasStoppedDroppedItemMovement()")); }
	static void SetBasedTransformLocation_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.SetBasedTransformLocation_WrapperImpl(void*,void*)"), Object, InValue); }
	void StopDroppedItemMovement() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.StopDroppedItemMovement()")); }
	static void SetNetDroppedMeshOverride_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.SetNetDroppedMeshOverride_WrapperImpl(void*,void*)"), Object, InValue); }
	void CharPickUpItem(APrimalCharacter* TheChar, bool& bCouldPickAllItems, UAnimMontage* PickupItemAnim, bool bForcePlayPickUpAnim, float DontExceedWeightPercent, int NumItemsToPickUpOverride, bool bDestroyPickedUpItems) { NativeCall<void, APrimalCharacter*, bool&, UAnimMontage*, bool, float, int, bool>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.CharPickUpItem(APrimalCharacter*,bool&,UAnimMontage*,bool,float,int,bool)"), TheChar, bCouldPickAllItems, PickupItemAnim, bForcePlayPickUpAnim, DontExceedWeightPercent, NumItemsToPickUpOverride, bDestroyPickedUpItems); }
	static void GetDroppedItemVelocity_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.GetDroppedItemVelocity_WrapperImpl(void*,void*)"), Object, OutValue); }
	static void GetbHasStoppedMovement_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.GetbHasStoppedMovement_WrapperImpl(void*,void*)"), Object, OutValue); }
	void CharPickUpNearbyItems(APrimalCharacter* TheChar, bool& bCouldPickAllItems, UAnimMontage* PickupItemAnim, float PickUpRangeOverride, bool bForcePlayPickUpAnim, float DontExceedWeightPercent) { NativeCall<void, APrimalCharacter*, bool&, UAnimMontage*, float, bool, float>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.CharPickUpNearbyItems(APrimalCharacter*,bool&,UAnimMontage*,float,bool,float)"), TheChar, bCouldPickAllItems, PickupItemAnim, PickUpRangeOverride, bForcePlayPickUpAnim, DontExceedWeightPercent); }
	void NetUpdateItemQuantity(unsigned int NewQuantity) { NativeCall<void, unsigned int>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.NetUpdateItemQuantity(unsignedint)"), NewQuantity); }
	void BPDroppedItemImpacted_Implementation(const FHitResult& impactHitInfo) { NativeCall<void, const FHitResult&>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.BPDroppedItemImpacted_Implementation(FHitResult&)"), impactHitInfo); }
	static void GetMyItemInfo_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.GetMyItemInfo_WrapperImpl(void*,void*)"), Object, OutValue); }
	static void SetbHasStoppedMovement_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.SetbHasStoppedMovement_WrapperImpl(void*,void*)"), Object, InValue); }
	static void GetNetDroppedMeshOverrideScale3D_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.GetNetDroppedMeshOverrideScale3D_WrapperImpl(void*,void*)"), Object, OutValue); }
	bool CanCharPickUpItem(APrimalCharacter* TheChar, bool bDestroyPickedUpItems) { return NativeCall<bool, APrimalCharacter*, bool>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.CanCharPickUpItem(APrimalCharacter*,bool)"), TheChar, bDestroyPickedUpItems); }
	static void GetDroppedByPlayerID_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.GetDroppedByPlayerID_WrapperImpl(void*,void*)"), Object, OutValue); }
	static void SetNetDroppedMeshMaterialOverride_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.SetNetDroppedMeshMaterialOverride_WrapperImpl(void*,void*)"), Object, InValue); }
	static void SetBasedTransformCharacter_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.SetBasedTransformCharacter_WrapperImpl(void*,void*)"), Object, InValue); }
	bool IsAllowedToPickupItem_Implementation(APlayerController* PC) { return NativeCall<bool, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.IsAllowedToPickupItem_Implementation(APlayerController*)"), PC); }
	static void GetBasedTransformCharacter_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.GetBasedTransformCharacter_WrapperImpl(void*,void*)"), Object, OutValue); }
	UE::Math::TVector<double>& GetDroppedItemVelocityForWriteAndMarkDirty() { return NativeCall<UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.GetDroppedItemVelocityForWriteAndMarkDirty()")); }
	void NetUpdateItemQuantity_Implementation(unsigned int NewQuantity) { NativeCall<void, unsigned int>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.NetUpdateItemQuantity_Implementation(unsignedint)"), NewQuantity); }
	static void SetBasedTransformVelocity_WrapperImpl(void* Object, const void* InValue) { NativeCall<void, void*, const void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.SetBasedTransformVelocity_WrapperImpl(void*,void*)"), Object, InValue); }
	float GetMaxPickupDistance(AShooterPlayerController* ForPC) { return NativeCall<float, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.GetMaxPickupDistance(AShooterPlayerController*)"), ForPC); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem._getUObject()")); }
	void BPDroppedItemImpacted(const FHitResult& impactHitInfo) { NativeCall<void, const FHitResult&>(this, ASAAPI_CACHED_FUNCTION("ADroppedItem.BPDroppedItemImpacted(FHitResult&)"), impactHitInfo); }
	static void GetBasedTransformVelocity_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.GetBasedTransformVelocity_WrapperImpl(void*,void*)"), Object, OutValue); }
	static void GetbAssignedToTribePickupOnly_WrapperImpl(const void* Object, void* OutValue) { NativeCall<void, const void*, void*>(nullptr, ASAAPI_CACHED_FUNCTION("ADroppedItem.GetbAssignedToTribePickupOnly_WrapperImpl(void*,void*)"), Object, OutValue); }
};