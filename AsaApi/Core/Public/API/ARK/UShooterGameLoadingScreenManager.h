#pragma once
#include "BulkForward.h"
#include "UEngineSubsystem.h"

struct UShooterGameLoadingScreenManager : public UEngineSubsystem
{
public:
	UShooterGameLoadingScreenManager() = delete;
	~UShooterGameLoadingScreenManager() = delete;
	UShooterGameLoadingScreenManager(const UShooterGameLoadingScreenManager&) = delete;
	UShooterGameLoadingScreenManager& operator=(const UShooterGameLoadingScreenManager&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UShooterGameLoadingScreenManager"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UShooterGameLoadingScreenManager"); }

	bool& bMovieWasPlayingField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameLoadingScreenManager.bMovieWasPlaying")); }
	void EndStreamingPause() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameLoadingScreenManager.EndStreamingPause()")); }
	void SetupLoadingScreen() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameLoadingScreenManager.SetupLoadingScreen()")); }
	void Initialize(FSubsystemCollectionBase& Collection) { NativeCall<void, FSubsystemCollectionBase&>(this, ASAAPI_CACHED_FUNCTION("UShooterGameLoadingScreenManager.Initialize(FSubsystemCollectionBase&)"), Collection); }
	void BeginStreamingPause(FViewport* Viewport) { NativeCall<void, FViewport*>(this, ASAAPI_CACHED_FUNCTION("UShooterGameLoadingScreenManager.BeginStreamingPause(FViewport*)"), Viewport); }
};
