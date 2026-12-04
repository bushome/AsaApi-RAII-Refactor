#pragma once
#include "BulkForward.h"


struct APrimalStructureWaterPipe : APrimalStructure
{
    // Fields

    float& AutoDestroyPeriodWhenUnconnectedToNonPipeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureWaterPipe.AutoDestroyPeriodWhenUnconnectedToNonPipe")); }
    UMaterialInterface*& HasWaterMaterialField() { return *GetNativePointerField<UMaterialInterface**>(this, ASAAPI_CACHED_FIELD("APrimalStructureWaterPipe.HasWaterMaterial")); }
    UMaterialInterface*& NoWaterMaterialField() { return *GetNativePointerField<UMaterialInterface**>(this, ASAAPI_CACHED_FIELD("APrimalStructureWaterPipe.NoWaterMaterial")); }
    int& WaterMaterialIndexField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("APrimalStructureWaterPipe.WaterMaterialIndex")); }

    // Bitfields

    BitFieldValue<bool, unsigned __int32> bAlwaysHasWater() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureWaterPipe.bAlwaysHasWater") }; }
    BitFieldValue<bool, unsigned __int32> bHasWater() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureWaterPipe.bHasWater") }; }
    BitFieldValue<bool, unsigned __int32> bIsMeshHidden() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureWaterPipe.bIsMeshHidden") }; }
    BitFieldValue<bool, unsigned __int32> bIsWaterPipe() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureWaterPipe.bIsWaterPipe") }; }
    BitFieldValue<bool, unsigned __int32> bConnectedToNonPipe() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureWaterPipe.bConnectedToNonPipe") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPOnRefreshPipeMaterials() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureWaterPipe.bUseBPOnRefreshPipeMaterials") }; }
    BitFieldValue<bool, unsigned __int32> bUseBPOnWaterStateChange() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureWaterPipe.bUseBPOnWaterStateChange") }; }
    BitFieldValue<bool, unsigned __int32> bCanHideMesh() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureWaterPipe.bCanHideMesh") }; }
    BitFieldValue<bool, unsigned __int32> bHasRefreshedConnectedToNonPipe() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureWaterPipe.bHasRefreshedConnectedToNonPipe") }; }

    // Functions

    // Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static UClass* StaticClass();
	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalStructureWaterPipe"); }
    // Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAPrimalStructureWaterPipe();
    // Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void ValidateGeneratedRepEnums(const TArray<FRepRecord, TSizedDefaultAllocator<32> >* ClassReps);
    void GetLifetimeReplicatedProps(TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >* OutLifetimeProps) { NativeCall<void, TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWaterPipe.GetLifetimeReplicatedProps(TArray<FLifetimeProperty,TSizedDefaultAllocator<32>>&)"), OutLifetimeProps); }
    void OnRep_IsMeshHidden() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWaterPipe.OnRep_IsMeshHidden()")); }
    void GetMultiUseEntries(APlayerController* ForPC, TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >* MultiUseEntries, int hitBodyIndex) { NativeCall<void, APlayerController*, TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWaterPipe.GetMultiUseEntries(APlayerController*,TArray<FMultiUseEntry,TSizedDefaultAllocator<32>>&,int)"), ForPC, MultiUseEntries, hitBodyIndex); }
    bool TryMultiUse(APlayerController* ForPC, int UseIndex, int hitBodyIndex) { return NativeCall<bool, APlayerController*, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWaterPipe.TryMultiUse(APlayerController*,int,int)"), ForPC, UseIndex, hitBodyIndex); }
    void SetHasWater(bool bNewHasWater) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWaterPipe.SetHasWater(bool)"), bNewHasWater); }
    void FinalLoadedFromSaveGame() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWaterPipe.FinalLoadedFromSaveGame()")); }
    void RemovedLinkedStructure(APrimalStructure* Structure, APlayerController* Controller) { NativeCall<void, APrimalStructure*, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWaterPipe.RemovedLinkedStructure(APrimalStructure*,APlayerController*)"), Structure, Controller); }
    void AddedLinkedStructure(APrimalStructure* Structure) { NativeCall<void, APrimalStructure*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWaterPipe.AddedLinkedStructure(APrimalStructure*)"), Structure); }
    void PreLinkedStructure() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWaterPipe.PreLinkedStructure()")); }
    void RefreshLinkedToNonPipeState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWaterPipe.RefreshLinkedToNonPipeState()")); }
    bool Internal_CheckForNonPipeLink() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWaterPipe.Internal_CheckForNonPipeLink()")); }
    void Internal_PushNonPipeLink(bool bHasLinkToNonPipe) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWaterPipe.Internal_PushNonPipeLink(bool)"), bHasLinkToNonPipe); }
    void Unstasis() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWaterPipe.Unstasis()")); }
    void RefreshWaterState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWaterPipe.RefreshWaterState()")); }
    void ParseGraphForWater(TArray<APrimalStructure*, TSizedDefaultAllocator<32> >* InContainerOverrideWaterSpots, TArray<APrimalStructure*, TSizedDefaultAllocator<32> >* InAlwaysWaterSpots, APrimalStructureWaterPipe* OriginalWaterPipe) { NativeCall<void, TArray<APrimalStructure*, TSizedDefaultAllocator<32> >*, TArray<APrimalStructure*, TSizedDefaultAllocator<32> >*, APrimalStructureWaterPipe*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWaterPipe.ParseGraphForWater(TArray<APrimalStructure*,TSizedDefaultAllocator<32>>&,TArray<APrimalStructure*,TSizedDefaultAllocator<32>>&,APrimalStructureWaterPipe*)"), InContainerOverrideWaterSpots, InAlwaysWaterSpots, OriginalWaterPipe); }
    void PushWaterState(bool bHasInContainerOverrideSpots, bool bHasAlwaysWaterSpots) { NativeCall<void, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWaterPipe.PushWaterState(bool,bool)"), bHasInContainerOverrideSpots, bHasAlwaysWaterSpots); }
    bool CheckForWater(TSet<APrimalStructure*, DefaultKeyFuncs<APrimalStructure*, 0>, FDefaultSetAllocator>* TestedStructures, bool bAllowWateredOverride, APrimalStructureWaterPipe* OriginalWaterPipe) { return NativeCall<bool, TSet<APrimalStructure*, DefaultKeyFuncs<APrimalStructure*, 0>, FDefaultSetAllocator>*, bool, APrimalStructureWaterPipe*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWaterPipe.CheckForWater(TSet<APrimalStructure*,DefaultKeyFuncs<APrimalStructure*,0>,FDefaultSetAllocator>&,bool,APrimalStructureWaterPipe*)"), TestedStructures, bAllowWateredOverride, OriginalWaterPipe); }
    void PlayDying(float KillingDamage, const FDamageEvent* DamageEvent, APawn* InstigatingPawn, AActor* DamageCauser) { NativeCall<void, float, const FDamageEvent*, APawn*, AActor*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWaterPipe.PlayDying(float,FDamageEvent&,APawn*,AActor*)"), KillingDamage, DamageEvent, InstigatingPawn, DamageCauser); }
    void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWaterPipe.PostInitializeComponents()")); }
    void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWaterPipe.BeginPlay()")); }
    void SubtractWaterFromConnections_Internal(float Amount, float* AmountRemoved, TArray<APrimalStructure*, TSizedDefaultAllocator<32> >* TestedStructures, bool bAllowNetworking) { NativeCall<void, float, float*, TArray<APrimalStructure*, TSizedDefaultAllocator<32> >*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWaterPipe.SubtractWaterFromConnections_Internal(float,float&,TArray<APrimalStructure*,TSizedDefaultAllocator<32>>&,bool)"), Amount, AmountRemoved, TestedStructures, bAllowNetworking); }
    void GetAllLinkedPipes(TArray<APrimalStructureWaterPipe*, TSizedDefaultAllocator<32> >* OutLinkedPipes) { NativeCall<void, TArray<APrimalStructureWaterPipe*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWaterPipe.GetAllLinkedPipes(TArray<APrimalStructureWaterPipe*,TSizedDefaultAllocator<32>>&)"), OutLinkedPipes); }

	void RefreshHasSourceMaterials() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWaterPipe.RefreshHasSourceMaterials()")); }
	void SubtractWaterFromConnections(float Amount, float& AmountRemoved, TArray<APrimalStructure*, TSizedDefaultAllocator<32> >& TestedStructures, bool bAllowNetworking) { NativeCall<void, float, float&, TArray<APrimalStructure*, TSizedDefaultAllocator<32> >&, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWaterPipe.SubtractWaterFromConnections(float,float&,TArray<APrimalStructure*,TSizedDefaultAllocator<32>>&,bool)"), Amount, AmountRemoved, TestedStructures, bAllowNetworking); }
	void BPOnWaterStateChange(bool bPipeHasWaterOrPower) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWaterPipe.BPOnWaterStateChange(bool)"), bPipeHasWaterOrPower); }
	void OnRep_HasWater(bool bPreviousHasWater) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureWaterPipe.OnRep_HasWater(bool)"), bPreviousHasWater); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalStructureWaterPipe"); }
};