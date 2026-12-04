#pragma once
#include "BulkForward.h"


struct ABaseBoxTrigger : AActor
{
	// Fields

	USceneComponent*& SceneCompField() { return *GetNativePointerField<USceneComponent**>(this, ASAAPI_CACHED_FIELD("ABaseBoxTrigger.SceneComp")); }
	UBoxComponent*& TriggerBoxField() { return *GetNativePointerField<UBoxComponent**>(this, ASAAPI_CACHED_FIELD("ABaseBoxTrigger.TriggerBox")); }

	// Bitfields

	BitFieldValue<bool, unsigned __int32> bUseBPOnTriggerBeginOverlap() { return { this, ASAAPI_CACHED_BITFIELD("ABaseBoxTrigger.bUseBPOnTriggerBeginOverlap") }; }
	BitFieldValue<bool, unsigned __int32> bUseBPOnTriggerEndOverlap() { return { this, ASAAPI_CACHED_BITFIELD("ABaseBoxTrigger.bUseBPOnTriggerEndOverlap") }; }

	// Functions

	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesABaseBoxTrigger();
	static UClass* StaticClass() { return AsaApi::ResolveClass("ABaseBoxTrigger"); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ABaseBoxTrigger.BeginPlay()")); }
	void OnTriggerBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int OtherBodyIndex, bool bFromSweep, const FHitResult* SweepResult) { NativeCall<void, UPrimitiveComponent*, AActor*, UPrimitiveComponent*, int, bool, const FHitResult*>(this, ASAAPI_CACHED_FUNCTION("ABaseBoxTrigger.OnTriggerBeginOverlap(UPrimitiveComponent*,AActor*,UPrimitiveComponent*,int,bool,FHitResult&)"), OverlappedComponent, OtherActor, OtherComp, OtherBodyIndex, bFromSweep, SweepResult); }
	void OnTriggerEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int OtherBodyIndex) { NativeCall<void, UPrimitiveComponent*, AActor*, UPrimitiveComponent*, int>(this, ASAAPI_CACHED_FUNCTION("ABaseBoxTrigger.OnTriggerEndOverlap(UPrimitiveComponent*,AActor*,UPrimitiveComponent*,int)"), OverlappedComponent, OtherActor, OtherComp, OtherBodyIndex); }

	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ABaseBoxTrigger"); }

	void BPOnTriggerEndOverlap(AActor* OtherActor, UPrimitiveComponent* OtherComp, int OtherBodyIndex) { NativeCall<void, AActor*, UPrimitiveComponent*, int>(this, ASAAPI_CACHED_FUNCTION("ABaseBoxTrigger.BPOnTriggerEndOverlap(AActor*,UPrimitiveComponent*,int)"), OtherActor, OtherComp, OtherBodyIndex); }
	bool IsCharacterTouchingTrigger(APrimalCharacter* Character) { return NativeCall<bool, APrimalCharacter*>(this, ASAAPI_CACHED_FUNCTION("ABaseBoxTrigger.IsCharacterTouchingTrigger(APrimalCharacter*)"), Character); }
	void GetAllCharactersTouchingTrigger(TArray<APrimalCharacter*, TSizedDefaultAllocator<32> >& OutCharacters) { NativeCall<void, TArray<APrimalCharacter*, TSizedDefaultAllocator<32> >&>(this, ASAAPI_CACHED_FUNCTION("ABaseBoxTrigger.GetAllCharactersTouchingTrigger(TArray<APrimalCharacter*,TSizedDefaultAllocator<32>>&)"), OutCharacters); }
	void BPOnTriggerBeginOverlap(AActor* OtherActor, UPrimitiveComponent* OtherComp, int OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) { NativeCall<void, AActor*, UPrimitiveComponent*, int, bool, const FHitResult&>(this, ASAAPI_CACHED_FUNCTION("ABaseBoxTrigger.BPOnTriggerBeginOverlap(AActor*,UPrimitiveComponent*,int,bool,FHitResult&)"), OtherActor, OtherComp, OtherBodyIndex, bFromSweep, SweepResult); }
};