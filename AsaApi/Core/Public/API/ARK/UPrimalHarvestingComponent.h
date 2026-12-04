#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "UActorComponent.h"

struct UPrimalHarvestingComponent : UActorComponent
{
public:
	UPrimalHarvestingComponent() = delete;
	~UPrimalHarvestingComponent() = delete;
	UPrimalHarvestingComponent(const UPrimalHarvestingComponent&) = delete;
	UPrimalHarvestingComponent& operator=(const UPrimalHarvestingComponent&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalHarvestingComponent"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalHarvestingComponent"); }

	float& MaxHarvestHealthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.MaxHarvestHealth")); }
	float& ExtraHarvestingXPMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.ExtraHarvestingXPMultiplier")); }
	float& HarvestHealthGiveResourceIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.HarvestHealthGiveResourceInterval")); }
	float& CurrentHarvestHealthField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.CurrentHarvestHealth")); }
	bool& bIsUnharvestableField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.bIsUnharvestable")); }
	int& AssignedToTribeIDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.AssignedToTribeID")); }
	float& UseHarvestDamageAmountField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.UseHarvestDamageAmount")); }
	float& UsableHarvestSphereRadiusField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.UsableHarvestSphereRadius")); }
	bool& ShouldReplenishField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.ShouldReplenish")); }
	float& MinPlayerDistanceReplenishingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.MinPlayerDistanceReplenishing")); }
	float& MinStructureDistanceReplenishingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.MinStructureDistanceReplenishing")); }
	float& MinNonCoreStructureDistanceReplenishingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.MinNonCoreStructureDistanceReplenishing")); }
	float& BaseMinTimeAfterDepletionReplenishingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.BaseMinTimeAfterDepletionReplenishing")); }
	float& BaseMaxTimeAfterDepletionReplenishingField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.BaseMaxTimeAfterDepletionReplenishing")); }
	float& ExhaustedDepletionTimeIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.ExhaustedDepletionTimeInterval")); }
	float& ExhaustedDepletionPowerField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.ExhaustedDepletionPower")); }
	float& ExhaustedDepletionEffectScaleField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.ExhaustedDepletionEffectScale")); }
	float& ReduceExhaustedDepletionSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.ReduceExhaustedDepletionSpeed")); }
	float& AutoReplenishIntervalField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.AutoReplenishInterval")); }
	float& AutoReplenishPercentField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.AutoReplenishPercent")); }
	float& DamageInstigatorAmountField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.DamageInstigatorAmount")); }
	int& GiveItemEntriesMinField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.GiveItemEntriesMin")); }
	int& GiveItemEntriesMaxField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.GiveItemEntriesMax")); }
	float& TamedDinoHarvestGiveHealthMultiplierField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.TamedDinoHarvestGiveHealthMultiplier")); }
	float& DinoHarvestGiveHealthAmountField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.DinoHarvestGiveHealthAmount")); }
	float& DinoHarvestGiveHealthSpeedField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.DinoHarvestGiveHealthSpeed")); }
	int& DinoHarvestGiveHealthDescriptionIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.DinoHarvestGiveHealthDescriptionIndex")); }
	int& NumOfPerInstanceCustomDataValuesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.NumOfPerInstanceCustomDataValues")); }
	float& HarvestingPriorityField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.HarvestingPriority")); }

	bool ShouldAddToActorComponents() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalHarvestingComponent.ShouldAddToActorComponents()")); }
	float GetCurrentHarvestHealth() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UPrimalHarvestingComponent.GetCurrentHarvestHealth()")); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UPrimalHarvestingComponent._getUObject()")); }
	bool ShouldInstantHarvest() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalHarvestingComponent.ShouldInstantHarvest()")); }
	bool AllowOctreeUsing() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalHarvestingComponent.AllowOctreeUsing()")); }
	void DrawHUD(AShooterHUD* HUD) { NativeCall<void, AShooterHUD*>(this, ASAAPI_CACHED_FUNCTION("UPrimalHarvestingComponent.DrawHUD(AShooterHUD*)"), HUD); }
	bool TryMultiUse(APlayerController* ForPC, int UseIndex, int hitBodyIndex) { return NativeCall<bool, APlayerController*, int, int>(this, ASAAPI_CACHED_FUNCTION("UPrimalHarvestingComponent.TryMultiUse(APlayerController*,int,int)"), ForPC, UseIndex, hitBodyIndex); }
	int GetNumOfCustomDataValues() { return NativeCall<int>(this, ASAAPI_CACHED_FUNCTION("UPrimalHarvestingComponent.GetNumOfCustomDataValues()")); }
	bool WantsInstanceRotation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalHarvestingComponent.WantsInstanceRotation()")); }
	void HandleHarvestingMilestones(AShooterPlayerController* ForPC, UPrimalItem* ForItem, int Quantity) { NativeCall<void, AShooterPlayerController*, UPrimalItem*, int>(this, ASAAPI_CACHED_FUNCTION("UPrimalHarvestingComponent.HandleHarvestingMilestones(AShooterPlayerController*,UPrimalItem*,int)"), ForPC, ForItem, Quantity); }
	float GetInstanceCurrentHarvestHealth(UInstancedStaticMeshComponent* FromISMC, int WithHitBodyIndex) { return NativeCall<float, UInstancedStaticMeshComponent*, int>(this, ASAAPI_CACHED_FUNCTION("UPrimalHarvestingComponent.GetInstanceCurrentHarvestHealth(UInstancedStaticMeshComponent*,int)"), FromISMC, WithHitBodyIndex); }

	BitFieldValue<bool, unsigned __int32> bSetOwnerHealthToHarvestHealth() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalHarvestingComponent.bSetOwnerHealthToHarvestHealth")}; }
	BitFieldValue<bool, unsigned __int32> bUsableHarvesting() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalHarvestingComponent.bUsableHarvesting")}; }
	BitFieldValue<bool, unsigned __int32> bAllowForcedRepopulation() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalHarvestingComponent.bAllowForcedRepopulation")}; }
	BitFieldValue<bool, unsigned __int32> bAllowHarvestHealthScaling() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalHarvestingComponent.bAllowHarvestHealthScaling")}; }
	BitFieldValue<bool, unsigned __int32> bUsableAllowHarvestHealthScaling() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalHarvestingComponent.bUsableAllowHarvestHealthScaling")}; }
	BitFieldValue<bool, unsigned __int32> bNonBlockingUsableHarvesting() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalHarvestingComponent.bNonBlockingUsableHarvesting")}; }
	BitFieldValue<bool, unsigned __int32> bClampResourceHarvestDamage() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalHarvestingComponent.bClampResourceHarvestDamage")}; }
	BitFieldValue<bool, unsigned __int32> bIsDefaultHarvestingComponent() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalHarvestingComponent.bIsDefaultHarvestingComponent")}; }
	BitFieldValue<bool, unsigned __int32> bIsSingleUnitHarvest() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalHarvestingComponent.bIsSingleUnitHarvest")}; }
	BitFieldValue<bool, unsigned __int32> bAssignedToTribeHarvestOnly() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalHarvestingComponent.bAssignedToTribeHarvestOnly")}; }
	BitFieldValue<bool, unsigned __int32> bUseBPRecieveComponentDamage() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalHarvestingComponent.bUseBPRecieveComponentDamage")}; }
	BitFieldValue<bool, unsigned __int32> bEnforceSingleInstantHarvest() { return { this, ASAAPI_CACHED_BITFIELD("UPrimalHarvestingComponent.bEnforceSingleInstantHarvest")}; }

	USoundBase*& HarvestDestructionSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.HarvestDestructionSound")); }

	FString& DescriptiveNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.DescriptiveName")); }
	FString& UseHarvestStringField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.UseHarvestString")); }
	FOnItemHarvested& OnItemHarvestedField() { return *GetNativePointerField<FOnItemHarvested*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.OnItemHarvested")); }
	FAttachedInstancedHarvestingElement*& ActiveInstancedElementField() { return *GetNativePointerField<FAttachedInstancedHarvestingElement**>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.ActiveInstancedElement")); }
	TArray<FName, TSizedDefaultAllocator<32> >& PendingMilestoneUpdatesField() { return *GetNativePointerField<TArray<FName, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.PendingMilestoneUpdates")); }
	TWeakObjectPtr<AShooterPlayerController, FWeakObjectPtr>& LastHarvesterPCField() { return *GetNativePointerField<TWeakObjectPtr<AShooterPlayerController, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UPrimalHarvestingComponent.LastHarvesterPC")); }
	void BPRecieveComponentDamage(float Damage, const FDamageEvent& DamageEvent, AController* EventInstigator, AActor* DamageCauser) { NativeCall<void, float, const FDamageEvent&, AController*, AActor*>(this, ASAAPI_CACHED_FUNCTION("UPrimalHarvestingComponent.BPRecieveComponentDamage(float,FDamageEvent&,AController*,AActor*)"), Damage, DamageEvent, EventInstigator, DamageCauser); }
	FAttachedInstanced* AllocateAttachment(UActorComponent* Parent, FAttachedInstancedHelper& WithHelper, int MaxInstances) { return NativeCall<FAttachedInstanced*, UActorComponent*, FAttachedInstancedHelper&, int>(this, ASAAPI_CACHED_FUNCTION("UPrimalHarvestingComponent.AllocateAttachment(UActorComponent*,FAttachedInstancedHelper&,int)"), Parent, WithHelper, MaxInstances); }
};
