#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct AGameplayDebuggerPlayerManager : public AActor
{
public:
	AGameplayDebuggerPlayerManager() = delete;
	~AGameplayDebuggerPlayerManager() = delete;
	AGameplayDebuggerPlayerManager(const AGameplayDebuggerPlayerManager&) = delete;
	AGameplayDebuggerPlayerManager& operator=(const AGameplayDebuggerPlayerManager&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("AGameplayDebuggerPlayerManager"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("AGameplayDebuggerPlayerManager"); }

	BitFieldValue<bool, unsigned char> bEditorTimeTick() { return { this, ASAAPI_CACHED_BITFIELD("AGameplayDebuggerPlayerManager.bEditorTimeTick")}; }
	BitFieldValue<bool, unsigned __int32> bHasAuthority() { return { this, ASAAPI_CACHED_BITFIELD("AGameplayDebuggerPlayerManager.bHasAuthority")}; }
	BitFieldValue<bool, unsigned __int32> bIsLocal() { return { this, ASAAPI_CACHED_BITFIELD("AGameplayDebuggerPlayerManager.bIsLocal")}; }
	BitFieldValue<bool, unsigned __int32> bInitialized() { return { this, ASAAPI_CACHED_BITFIELD("AGameplayDebuggerPlayerManager.bInitialized")}; }
	UGameplayDebuggerLocalController* GetLocalController(const APlayerController& OwnerPC) { return NativeCall<UGameplayDebuggerLocalController*, const APlayerController&>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerPlayerManager.GetLocalController(APlayerController&)"), OwnerPC); }
	ETickableTickType GetTickableTickType() { return NativeCall<ETickableTickType>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerPlayerManager.GetTickableTickType()")); }
	void Tick(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerPlayerManager.Tick(float)"), DeltaTime); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerPlayerManager.PostInitProperties()")); }
	void BeginDestroy() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerPlayerManager.BeginDestroy()")); }
	bool IsTickableInEditor() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerPlayerManager.IsTickableInEditor()")); }
	void UpdateAuthReplicators() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerPlayerManager.UpdateAuthReplicators()")); }
	void BeginPlay() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerPlayerManager.BeginPlay()")); }
	void OnReplayScrubTeardown(UWorld* InWorld) { NativeCall<void, UWorld*>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerPlayerManager.OnReplayScrubTeardown(UWorld*)"), InWorld); }
	void TickActor(float DeltaTime, ELevelTick TickType, FActorTickFunction& ThisTickFunction) { NativeCall<void, float, ELevelTick, FActorTickFunction&>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerPlayerManager.TickActor(float,ELevelTick,FActorTickFunction&)"), DeltaTime, TickType, ThisTickFunction); }
	UWorld* GetTickableGameObjectWorld() { return NativeCall<UWorld*>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerPlayerManager.GetTickableGameObjectWorld()")); }
	void OnGameModeLogout(AGameModeBase* GameMode, AController* Exiting) { NativeCall<void, AGameModeBase*, AController*>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerPlayerManager.OnGameModeLogout(AGameModeBase*,AController*)"), GameMode, Exiting); }
	void EndPlay(EEndPlayReason::Type Reason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerPlayerManager.EndPlay(EEndPlayReason::Type)"), Reason); }
	bool IsTickable() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerPlayerManager.IsTickable()")); }
	static AGameplayDebuggerPlayerManager& GetCurrent(UWorld* World) { return NativeCall<AGameplayDebuggerPlayerManager&, UWorld*>(nullptr, ASAAPI_CACHED_FUNCTION("AGameplayDebuggerPlayerManager.GetCurrent(UWorld*)"), World); }
};
