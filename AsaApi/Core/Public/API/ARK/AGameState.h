#pragma once
#include "BulkForward.h"


struct AGameState : AGameStateBase
{
	// Fields

	FName& MatchStateField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AGameState.MatchState")); }
	FName& PreviousMatchStateField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("AGameState.PreviousMatchState")); }
	int& ElapsedTimeField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("AGameState.ElapsedTime")); }
	FTimerHandle& TimerHandle_DefaultTimerField() { return *GetNativePointerField<FTimerHandle*>(this, ASAAPI_CACHED_FIELD("AGameState.TimerHandle_DefaultTimer")); }

	// Bitfields


	// Functions

	static UClass* StaticClass() { return AsaApi::ResolveClass("AGameState"); }
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// static void StaticRegisterNativesAGameState();
	// Unavailable in UE 5.8.3: no matching current declaration with a supported runtime key
	// void ValidateGeneratedRepEnums(const TArray<FRepRecord, TSizedDefaultAllocator<32> >* ClassReps);
	void ReceivedGameModeClass() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameState.ReceivedGameModeClass()")); }
	void DefaultTimer() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameState.DefaultTimer()")); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameState.PostInitializeComponents()")); }
	void HandleMatchIsWaitingToStart() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameState.HandleMatchIsWaitingToStart()")); }
	void HandleMatchHasStarted() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameState.HandleMatchHasStarted()")); }
	bool HasMatchStarted() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AGameState.HasMatchStarted()")); }
	bool IsMatchInProgress() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AGameState.IsMatchInProgress()")); }
	bool HasMatchEnded() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AGameState.HasMatchEnded()")); }
	void OnRep_MatchState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameState.OnRep_MatchState()")); }
	float GetPlayerStartTime(AController* Controller) { return NativeCall<float, AController*>(this, ASAAPI_CACHED_FUNCTION("AGameState.GetPlayerStartTime(AController*)"), Controller); }
	float GetPlayerRespawnDelay(AController* Controller) { return NativeCall<float, AController*>(this, ASAAPI_CACHED_FUNCTION("AGameState.GetPlayerRespawnDelay(AController*)"), Controller); }
	void GetLifetimeReplicatedProps(TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >* OutLifetimeProps) { NativeCall<void, TArray<FLifetimeProperty, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("AGameState.GetLifetimeReplicatedProps(TArray<FLifetimeProperty,TSizedDefaultAllocator<32>>&)"), OutLifetimeProps); }

	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AGameState"); }

	void HandleMatchHasEnded() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameState.HandleMatchHasEnded()")); }
	void OnRep_ElapsedTime() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameState.OnRep_ElapsedTime()")); }
	void HandleLeavingMap() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameState.HandleLeavingMap()")); }
	void HandleBeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameState.HandleBeginPlay()")); }
	void SetMatchState(FName NewState) { NativeCall<void, FName>(this, ASAAPI_CACHED_FUNCTION("AGameState.SetMatchState(FName)"), NewState); }
};