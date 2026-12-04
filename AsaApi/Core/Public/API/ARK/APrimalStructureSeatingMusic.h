#pragma once


struct APrimalStructureSeatingMusic : APrimalStructureSeating
{
    // Fields

    UStaticMeshComponent*& StickMesh1Field() { return *GetNativePointerField<UStaticMeshComponent**>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeatingMusic.StickMesh1")); }
    UStaticMeshComponent*& StickMesh2Field() { return *GetNativePointerField<UStaticMeshComponent**>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeatingMusic.StickMesh2")); }
    FName& StickMeshAttachPoint1Field() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeatingMusic.StickMeshAttachPoint1")); }
    FName& StickMeshAttachPoint2Field() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeatingMusic.StickMeshAttachPoint2")); }
    TArray<USoundBase*, TSizedDefaultAllocator<32> >& InstrumentSoundsField() { return *GetNativePointerField<TArray<USoundBase*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeatingMusic.InstrumentSounds")); }
    TArray<UAnimMontage*, TSizedDefaultAllocator<32> >& InstrumentPawnAnimationsField() { return *GetNativePointerField<TArray<UAnimMontage*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeatingMusic.InstrumentPawnAnimations")); }
    float& MinimumTimeBetweenPlaysField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeatingMusic.MinimumTimeBetweenPlays")); }
    TArray<double, TSizedDefaultAllocator<32> >& LastPlayInstrumentTimeField() { return *GetNativePointerField<TArray<double, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalStructureSeatingMusic.LastPlayInstrumentTime")); }

    // Bitfields


    // Functions

    // Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static UClass* StaticClass();
	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalStructureSeatingMusic"); }
    void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeatingMusic.PostInitializeComponents()")); }
    void Control(AShooterCharacter* ShooterCharacter, int SeatNumber, bool bLockedToSeat) { NativeCall<void, AShooterCharacter*, int, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeatingMusic.Control(AShooterCharacter*,int,bool)"), ShooterCharacter, SeatNumber, bLockedToSeat); }
    void Release(AShooterCharacter* ShooterCharacter) { NativeCall<void, AShooterCharacter*>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeatingMusic.Release(AShooterCharacter*)"), ShooterCharacter); }
    void OnPrimaryFire() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeatingMusic.OnPrimaryFire()")); }
    void OnAltFire() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeatingMusic.OnAltFire()")); }
    void OnUseKey(int Index) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeatingMusic.OnUseKey(int)"), Index); }
    void LocalSeatingStructureAction(unsigned __int8 ActionNumber) { NativeCall<void, unsigned __int8>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeatingMusic.LocalSeatingStructureAction(unsignedchar)"), ActionNumber); }
    void ServerSeatingStructureAction(unsigned __int8 ActionNumber) { NativeCall<void, unsigned __int8>(this, ASAAPI_CACHED_FUNCTION("APrimalStructureSeatingMusic.ServerSeatingStructureAction(unsignedchar)"), ActionNumber); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalStructureSeatingMusic"); }
};