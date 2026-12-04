#pragma once
#include "BulkForward.h"


struct APrimalGameMode : AGameMode
{
	// Fields

	TArray<APlayerStart*, TSizedDefaultAllocator<32> >& PlayerStartsField() { return *GetNativePointerField<TArray<APlayerStart*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalGameMode.PlayerStarts")); }
	TArray<APlayerStart*, TSizedDefaultAllocator<32> >& UsedPlayerStartsField() { return *GetNativePointerField<TArray<APlayerStart*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("APrimalGameMode.UsedPlayerStarts")); }

	// Bitfields


	// Functions

	static UClass* StaticClass() { return AsaApi::ResolveClass("APrimalGameMode"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("APrimalGameMode"); }
	//void ~APrimalGameMode() { NativeCall<void>(this, "APrimalGameMode.~APrimalGameMode()"); }
	void FinishRestartPlayer(AController* NewPlayer, const UE::Math::TRotator<double>* StartRotation) { NativeCall<void, AController*, const UE::Math::TRotator<double>*>(this, ASAAPI_CACHED_FUNCTION("APrimalGameMode.FinishRestartPlayer(AController*,UE::Math::TRotator<double>&)"), NewPlayer, StartRotation); }

	TArray<unsigned int, TSizedDefaultAllocator<32> >* GetSeamlessSublevelsUniqueIds(TArray<unsigned int, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<unsigned int, TSizedDefaultAllocator<32> >*, TArray<unsigned int, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("APrimalGameMode.GetSeamlessSublevelsUniqueIds()"), result); }
	void DDoSDetected() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalGameMode.DDoSDetected()")); }
	void ServerConstructedFoliageHiddenAttachedComponent(FAttachedInstanced* aComponent) { NativeCall<void, FAttachedInstanced*>(this, ASAAPI_CACHED_FUNCTION("APrimalGameMode.ServerConstructedFoliageHiddenAttachedComponent(FAttachedInstanced*)"), aComponent); }
	void PlayEnded() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalGameMode.PlayEnded()")); }
	void SerializeForSaveFile(int SaveVersion, FArchive& InArchive, bool bDataStoresAreSerialized) { NativeCall<void, int, FArchive&, bool>(this, ASAAPI_CACHED_FUNCTION("APrimalGameMode.SerializeForSaveFile(int,FArchive&,bool)"), SaveVersion, InArchive, bDataStoresAreSerialized); }
	void BeginUnloadingWorld() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalGameMode.BeginUnloadingWorld()")); }
	void SpawnedPawnFor(AController* PC, APawn* SpawnedPawn) { NativeCall<void, AController*, APawn*>(this, ASAAPI_CACHED_FUNCTION("APrimalGameMode.SpawnedPawnFor(AController*,APawn*)"), PC, SpawnedPawn); }
	void MoveInChractersOutOfBounds() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("APrimalGameMode.MoveInChractersOutOfBounds()")); }
	FString* GetCurrentServerConnectionString(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("APrimalGameMode.GetCurrentServerConnectionString()"), result); }
	bool IsPlayerAllowedToJoinNoCheck(const FUniqueNetId& PlayerId) { return NativeCall<bool, const FUniqueNetId&>(this, ASAAPI_CACHED_FUNCTION("APrimalGameMode.IsPlayerAllowedToJoinNoCheck(FUniqueNetId&)"), PlayerId); }
	TArray<FString, TSizedDefaultAllocator<32> >* GetSeamlessSublevelsNames(TArray<FString, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<FString, TSizedDefaultAllocator<32> >*, TArray<FString, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("APrimalGameMode.GetSeamlessSublevelsNames()"), result); }
	void SlowFrameDetected(float FrameTime, float SlowFrameThresholdSeconds) { NativeCall<void, float, float>(this, ASAAPI_CACHED_FUNCTION("APrimalGameMode.SlowFrameDetected(float,float)"), FrameTime, SlowFrameThresholdSeconds); }
	bool IsFirstPlayerSpawn(APlayerController* NewPlayer) { return NativeCall<bool, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("APrimalGameMode.IsFirstPlayerSpawn(APlayerController*)"), NewPlayer); }
};