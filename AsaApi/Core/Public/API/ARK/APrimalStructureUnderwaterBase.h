#pragma once
#include "BulkForward.h"


struct APrimalStructureUnderwaterBase : APrimalStructureItemContainer
{
    // Fields

    TArray<FPorthole, TSizedDefaultAllocator<32> >& PortholesField() { return *GetNativePointerField<TArray<FPorthole, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureUnderwaterBase.Portholes")); }
    TArray<int, TSizedDefaultAllocator<32> >& PortholeStateField() { return *GetNativePointerField<TArray<int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureUnderwaterBase.PortholeState")); }
    TArray<int, TSizedDefaultAllocator<32> >& PortholeSaveStateField() { return *GetNativePointerField<TArray<int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureUnderwaterBase.PortholeSaveState")); }
    TArray<APrimalStructureUnderwaterBase*, TSizedDefaultAllocator<32> >& PortholeLinksField() { return *GetNativePointerField<TArray<APrimalStructureUnderwaterBase*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureUnderwaterBase.PortholeLinks")); }
    TSubclassOf<APrimalEmitterSpawnable>& FloodedEmitterField() { return *GetNativePointerField<TSubclassOf<APrimalEmitterSpawnable>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureUnderwaterBase.FloodedEmitter")); }
    TSubclassOf<APrimalEmitterSpawnable>& UnfloodedEmitterField() { return *GetNativePointerField<TSubclassOf<APrimalEmitterSpawnable>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureUnderwaterBase.UnfloodedEmitter")); }
    USoundBase*& OpenPortholeSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("APrimalStructureUnderwaterBase.OpenPortholeSound")); }
    USoundBase*& ClosePortholeSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("APrimalStructureUnderwaterBase.ClosePortholeSound")); }
    USoundBase*& FreezePortholeSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("APrimalStructureUnderwaterBase.FreezePortholeSound")); }
    USoundBase*& UnfreezePortholeSoundField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("APrimalStructureUnderwaterBase.UnfreezePortholeSound")); }
    TArray<unsigned int, TSizedDefaultAllocator<32> >& CurrentPinCodesField() { return *GetNativePointerField<TArray<unsigned int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureUnderwaterBase.CurrentPinCodes")); }
    TArray<FString, TSizedDefaultAllocator<32> >& PortholeNameOverridesField() { return *GetNativePointerField<TArray<FString, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureUnderwaterBase.PortholeNameOverrides")); }
    TArray<FColor, TSizedDefaultAllocator<32> >& PortholeNameIconColorOverridesField() { return *GetNativePointerField<TArray<FColor, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureUnderwaterBase.PortholeNameIconColorOverrides")); }
    TMap<APlayerController*, UPrimitiveComponent*, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<APlayerController*, UPrimitiveComponent*, 0> >& ClientsViewingPortholesField() { return *GetNativePointerField<TMap<APlayerController*, UPrimitiveComponent*, FDefaultSetAllocator, TDefaultMapHashableKeyFuncs<APlayerController*, UPrimitiveComponent*, 0> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureUnderwaterBase.ClientsViewingPortholes")); }
    UBoxComponent*& InteriorBoxField() { return *GetNativePointerField<UBoxComponent**>(this, ASAAPI_CACHED_FIELD("APrimalStructureUnderwaterBase.InteriorBox")); }
    long double& LastTogglePortholeStateTimeField() { return *GetNativePointerField<long double*>(this, ASAAPI_CACHED_FIELD("APrimalStructureUnderwaterBase.LastTogglePortholeStateTime")); }
    TObjectPtr<UTexture2D>& DrainCompartmentIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureUnderwaterBase.DrainCompartmentIcon")); }
    TObjectPtr<UTexture2D>& FloodCompartmentIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureUnderwaterBase.FloodCompartmentIcon")); }
    TObjectPtr<UTexture2D>& DrainAllConnectedIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureUnderwaterBase.DrainAllConnectedIcon")); }
    TObjectPtr<UTexture2D>& FloodAllConnectedIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureUnderwaterBase.FloodAllConnectedIcon")); }
    TObjectPtr<UTexture2D>& OpenIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureUnderwaterBase.OpenIcon")); }
    TObjectPtr<UTexture2D>& OpenWindowIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureUnderwaterBase.OpenWindowIcon")); }
    TObjectPtr<UTexture2D>& CloseIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureUnderwaterBase.CloseIcon")); }
    TObjectPtr<UTexture2D>& ShowFrameIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureUnderwaterBase.ShowFrameIcon")); }
    TObjectPtr<UTexture2D>& HideFrameIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureUnderwaterBase.HideFrameIcon")); }
    TObjectPtr<UTexture2D>& ShowConnectedFramesIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureUnderwaterBase.ShowConnectedFramesIcon")); }
    TObjectPtr<UTexture2D>& HideConnectedFramesIconField() { return *GetNativePointerField<TObjectPtr<UTexture2D>*>(this, ASAAPI_CACHED_FIELD("APrimalStructureUnderwaterBase.HideConnectedFramesIcon")); }

    // Bitfields

    BitFieldValue<bool, unsigned __int32> bIsFlooded() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureUnderwaterBase.bIsFlooded") }; }
    BitFieldValue<bool, unsigned __int32> bIsFrameHidden() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureUnderwaterBase.bIsFrameHidden") }; }

    // Functions

    static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalStructureUnderwaterBase"); }
    void SetPortholeState(int index, int NewState) { NativeCall<void, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureUnderwaterBase.SetPortholeState(int,int)"), index, NewState); }
    // Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAPrimalStructureUnderwaterBase();
    // Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void ValidateGeneratedRepEnums(const TArray<FRepRecord, TSizedDefaultAllocator<32> >* ClassReps);
    void GetLifetimeReplicatedProps(TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >* OutLifetimeProps) { NativeCall<void, TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureUnderwaterBase.GetLifetimeReplicatedProps(TArray<FLifetimeProperty,TSizedDefaultAllocator<32>>&)"), OutLifetimeProps); }
    void OnRep_IsFlooded() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureUnderwaterBase.OnRep_IsFlooded()")); }
    void OnRep_IsFrameHidden() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureUnderwaterBase.OnRep_IsFrameHidden()")); }
//     bool IsInsideBase(const UE::Math::TVector<double>* AtPoint) { return NativeCall<bool, const UE::Math::TVector<double>*>(this, "APrimalStructureUnderwaterBase.IsInsideBase(UE::Math::TVector<double>&)", AtPoint); }
// FUNCTION MISSING: APrimalStructureUnderwaterBase.IsInsideBase(UE::Math::TVector<double>&)
    void AddedLinkedStructure(APrimalStructure* Structure) { NativeCall<void, APrimalStructure*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureUnderwaterBase.AddedLinkedStructure(APrimalStructure*)"), Structure); }
    void RemovedLinkedStructure(APrimalStructure* Structure, APlayerController* Controller) { NativeCall<void, APrimalStructure*, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureUnderwaterBase.RemovedLinkedStructure(APrimalStructure*,APlayerController*)"), Structure, Controller); }
    void PreInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureUnderwaterBase.PreInitializeComponents()")); }
    void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureUnderwaterBase.BeginPlay()")); }
    void GetMultiUseEntries(APlayerController* ForPC, TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >* MultiUseEntries, int hitBodyIndex) { NativeCall<void, APlayerController*, TArray<FMultiUseEntry, TSizedDefaultAllocator<32> >*, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureUnderwaterBase.GetMultiUseEntries(APlayerController*,TArray<FMultiUseEntry,TSizedDefaultAllocator<32>>&,int)"), ForPC, MultiUseEntries, hitBodyIndex); }
    bool TryMultiUse(APlayerController* ForPC, int UseIndex, int hitBodyIndex) { return NativeCall<bool, APlayerController*, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureUnderwaterBase.TryMultiUse(APlayerController*,int,int)"), ForPC, UseIndex, hitBodyIndex); }
    void ClientMultiUse(APlayerController* ForPC, int UseIndex, int hitBodyIndex) { NativeCall<void, APlayerController*, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureUnderwaterBase.ClientMultiUse(APlayerController*,int,int)"), ForPC, UseIndex, hitBodyIndex); }
    void SetCurrentViewingPorthole(APlayerController* ForPC) { NativeCall<void, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureUnderwaterBase.SetCurrentViewingPorthole(APlayerController*)"), ForPC); }
    void SetStructureCollisionChannels() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureUnderwaterBase.SetStructureCollisionChannels(bool)")); }
    void PopulatePortholes() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureUnderwaterBase.PopulatePortholes()")); }
    void SetPortholeState_Implementation(int index, int NewState) { NativeCall<void, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureUnderwaterBase.SetPortholeState_Implementation(int,int)"), index, NewState); }
    void DoSetPortholeState(int index, int NewState) { NativeCall<void, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureUnderwaterBase.DoSetPortholeState(int,int)"), index, NewState); }
    void RefreshLinkedPorthole(const FPorthole* porthole) { NativeCall<void, const FPorthole*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureUnderwaterBase.RefreshLinkedPorthole(FPorthole&)"), porthole); }
    void RefreshPortholeLinks() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureUnderwaterBase.RefreshPortholeLinks()")); }
    APrimalStructureUnderwaterBase* GetLinkedBaseByPortholeIndex(int PortholeIndex, int* LinkedPortholeIndex) { return NativeCall<APrimalStructureUnderwaterBase*, int, int*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureUnderwaterBase.GetLinkedBaseByPortholeIndex(int,int&)"), PortholeIndex, LinkedPortholeIndex); }
    bool CanOpenPorthole(const FPorthole* porthole) { return NativeCall<bool, const FPorthole*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureUnderwaterBase.CanOpenPorthole(FPorthole&)"), porthole); }
    bool IsPortholeObstructed(const FPorthole* porthole, bool CheckForPawns) { return NativeCall<bool, const FPorthole*, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureUnderwaterBase.IsPortholeObstructed(FPorthole&,bool)"), porthole, CheckForPawns); }
    bool AreBasesOpenToEachOther(APrimalStructureUnderwaterBase* OtherBase, int MyPortholeIndex, int OtherPortholeIndex) { return NativeCall<bool, APrimalStructureUnderwaterBase*, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureUnderwaterBase.AreBasesOpenToEachOther(APrimalStructureUnderwaterBase*,int,int)"), OtherBase, MyPortholeIndex, OtherPortholeIndex); }
    void UpdateFloodState(APlayerController* PC, bool DoFlood, bool bDontIncrementTagger) { NativeCall<void, APlayerController*, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureUnderwaterBase.UpdateFloodState(APlayerController*,bool,bool)"), PC, DoFlood, bDontIncrementTagger); }
    void UpdateFrameState(APlayerController* PC, bool HideFrame, bool bDontIncrementTagger) { NativeCall<void, APlayerController*, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureUnderwaterBase.UpdateFrameState(APlayerController*,bool,bool)"), PC, HideFrame, bDontIncrementTagger); }
    void UpdateLockState(APlayerController* PC, bool DoLock, bool bDontIncrementTagger) { NativeCall<void, APlayerController*, bool, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureUnderwaterBase.UpdateLockState(APlayerController*,bool,bool)"), PC, DoLock, bDontIncrementTagger); }
    bool ApplyPinCode(AShooterPlayerController* ForPC, int appledPinCode, bool bIsSetting, int TheCustomIndex) { return NativeCall<bool, AShooterPlayerController*, int, bool, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureUnderwaterBase.ApplyPinCode(AShooterPlayerController*,int,bool,int)"), ForPC, appledPinCode, bIsSetting, TheCustomIndex); }

	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalStructureUnderwaterBase"); }

	BitFieldValue<bool, unsigned char> bPreventAddingPortholeMUEntries() { return { this, ASAAPI_CACHED_BITFIELD("APrimalStructureUnderwaterBase.bPreventAddingPortholeMUEntries")}; }
	bool IsInsideBase_Implementation(const UE::Math::TVector<double>& AtPoint) { return NativeCall<bool, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureUnderwaterBase.IsInsideBase_Implementation(UE::Math::TVector<double>&)"), AtPoint); }
	bool IsUnderwaterBase_Implementation() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureUnderwaterBase.IsUnderwaterBase_Implementation()")); }
	float GetInstanceWaterPlacementMinimumWaterHeight() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureUnderwaterBase.GetInstanceWaterPlacementMinimumWaterHeight()")); }
	void ChangedCompartmentFloodState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureUnderwaterBase.ChangedCompartmentFloodState()")); }
	void BPSetPortholeState(int PortholeIndex, int NewState) { NativeCall<void, int, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureUnderwaterBase.BPSetPortholeState(int,int)"), PortholeIndex, NewState); }
};