#pragma once
#include "BulkForward.h"
#include "UGameViewportClient.h"

struct UShooterGameViewportClient : public UGameViewportClient
{
public:
	UShooterGameViewportClient() = delete;
	~UShooterGameViewportClient() = delete;
	UShooterGameViewportClient(const UShooterGameViewportClient&) = delete;
	UShooterGameViewportClient& operator=(const UShooterGameViewportClient&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UShooterGameViewportClient"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UShooterGameViewportClient"); }

	TArray<UObject*, TSizedDefaultAllocator<32> >& ViewPortWidgetsField() { return *GetNativePointerField<TArray<UObject*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.ViewPortWidgets")); }
	USoundBase*& LoadingMusicField() { return *GetNativePointerField<USoundBase**>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.LoadingMusic")); }
	UFont*& InfoFontField() { return *GetNativePointerField<UFont**>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.InfoFont")); }
	bool& bDisplayedStartupTutorialField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.bDisplayedStartupTutorial")); }
	bool& bActiveScreenFadeField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.bActiveScreenFade")); }
	double& LastTimeLocalPlayerRemovedField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.LastTimeLocalPlayerRemoved")); }
	int& NumInventoryOpensWithoutGCField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.NumInventoryOpensWithoutGC")); }
	float& LastGarbageCollectionTimeField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.LastGarbageCollectionTime")); }
	UPrimalUI_Toast*& UpdatingModsUIField() { return *GetNativePointerField<UPrimalUI_Toast**>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.UpdatingModsUI")); }
	int& UpdatingModsNumField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.UpdatingModsNum")); }
	int& IncrementedUpdatingModsField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.IncrementedUpdatingMods")); }
	bool& bSettingModsCounterField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.bSettingModsCounter")); }
	bool& VideoReplayEnabledField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.VideoReplayEnabled")); }
	int& NumReplaySecondsToStoreField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.NumReplaySecondsToStore")); }
	IConsoleVariable*& FrameGenerationCVarField() { return *GetNativePointerField<IConsoleVariable**>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.FrameGenerationCVar")); }
	bool& DidShowOnDeadSplitscreenDialogField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.DidShowOnDeadSplitscreenDialog")); }
	UAudioComponent*& LoadingMusicInstanceField() { return *GetNativePointerField<UAudioComponent**>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.LoadingMusicInstance")); }
	TArray<UCustomCanvasWidget*, TSizedDefaultAllocator<32> >& CustomCanvasWidgetsField() { return *GetNativePointerField<TArray<UCustomCanvasWidget*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.CustomCanvasWidgets")); }
	bool& IsForgroundField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.IsForground")); }
	int& CachedControllerIDField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.CachedControllerID")); }
	bool& bSpawningNewPlayerField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.bSpawningNewPlayer")); }
	bool& bGamepadActive_LastCheckField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.bGamepadActive_LastCheck")); }
	TWeakObjectPtr<UPrimalUI, FWeakObjectPtr>& PreviousTopUIField() { return *GetNativePointerField<TWeakObjectPtr<UPrimalUI, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.PreviousTopUI")); }
	FString& RequestedPNTNameField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.RequestedPNTName")); }
	FString& RequestedPNTTypeField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.RequestedPNTType")); }
	FString& RequestedPNTScreenshotField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.RequestedPNTScreenshot")); }
	bool& bHasReceivedNewsMessageField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.bHasReceivedNewsMessage")); }
	bool& bHasReceivedSPNewsMessageField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.bHasReceivedSPNewsMessage")); }
	bool& bHasReceivedMPNewsMessageField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.bHasReceivedMPNewsMessage")); }
	bool& bChangedViewDistanceScaleField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.bChangedViewDistanceScale")); }
	float& lastLeftXDeltaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.lastLeftXDelta")); }
	float& lastLeftYDeltaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.lastLeftYDelta")); }
	float& lastRightXDeltaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.lastRightXDelta")); }
	float& lastRightYDeltaField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.lastRightYDelta")); }
	FName& LastLockedInputTopUINameField() { return *GetNativePointerField<FName*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.LastLockedInputTopUIName")); }
	int& CurrentIndexIntoCompressedTimedReplayFramesField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.CurrentIndexIntoCompressedTimedReplayFrames")); }
	TArray<unsigned char, TSizedDefaultAllocator<32> >& ReplayFrameColorBufferField() { return *GetNativePointerField<TArray<unsigned char, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.ReplayFrameColorBuffer")); }
	FRenderCommandFence& ReplayFrameRequestFenceField() { return *GetNativePointerField<FRenderCommandFence*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.ReplayFrameRequestFence")); }
	bool& bInitiatedReplayBufferField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.bInitiatedReplayBuffer")); }
	bool& bRequestedReplayFrameField() { return *GetNativePointerField<bool*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.bRequestedReplayFrame")); }
	int& ReplayBufferCompressionQualityField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.ReplayBufferCompressionQuality")); }
	FString& ReplayBufferCompressionImageFileFormatField() { return *GetNativePointerField<FString*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.ReplayBufferCompressionImageFileFormat")); }
	double& LastTimeAddedReplayFrameField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.LastTimeAddedReplayFrame")); }
	int& DisableFrameInterpolationCounterField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.DisableFrameInterpolationCounter")); }
	int& TestBuildWatermarkCLField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterGameViewportClient.TestBuildWatermarkCL")); }
	bool AddLocalPlayer(int ControllerId) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.AddLocalPlayer(int)"), ControllerId); }
	void PreWorldTick(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.PreWorldTick(float)"), DeltaTime); }
	void LostFocus(FViewport* InViewport) { NativeCall<void, FViewport*>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.LostFocus(FViewport*)"), InViewport); }
	bool IsHubUIOpen() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.IsHubUIOpen()")); }
	UPrimalUI* GetTopUI(int ControllerId) { return NativeCall<UPrimalUI*, int>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.GetTopUI(int)"), ControllerId); }
	bool IsFinalCreditsShowing() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.IsFinalCreditsShowing()")); }
	bool AnyNonInventoryScenesWithMouseCapture(AShooterPlayerController* ForPC) { return NativeCall<bool, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.AnyNonInventoryScenesWithMouseCapture(AShooterPlayerController*)"), ForPC); }
	void RemoveAllExistingWidgets() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.RemoveAllExistingWidgets()")); }
	void SetVideoReplayEnabled(bool ShouldEnabled) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.SetVideoReplayEnabled(bool)"), ShouldEnabled); }
	UPrimalUI* GetTopUI(APlayerController* ForController) { return NativeCall<UPrimalUI*, APlayerController*>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.GetTopUI(APlayerController*)"), ForController); }
	UPrimalUI* GetTopUI(ULocalPlayer* LocalPlayer) { return NativeCall<UPrimalUI*, ULocalPlayer*>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.GetTopUI(ULocalPlayer*)"), LocalPlayer); }
	void HideLoadingScreen() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.HideLoadingScreen()")); }
	void NotifyPlayerAdded(int PlayerIndex, ULocalPlayer* AddedPlayer) { NativeCall<void, int, ULocalPlayer*>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.NotifyPlayerAdded(int,ULocalPlayer*)"), PlayerIndex, AddedPlayer); }
	void NotifyInventoryPrimalItemAdded(UPrimalInventoryComponent* inventoryComp, UPrimalItem* theItem, bool bEquippedItem) { NativeCall<void, UPrimalInventoryComponent*, UPrimalItem*, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.NotifyInventoryPrimalItemAdded(UPrimalInventoryComponent*,UPrimalItem*,bool)"), inventoryComp, theItem, bEquippedItem); }
	void PostRender_Impl(UCanvas* Canvas) { NativeCall<void, UCanvas*>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.PostRender_Impl(UCanvas*)"), Canvas); }
	bool IsSplitscreenAllowed() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.IsSplitscreenAllowed()")); }
	static UWorld* GetGameWorld() { return NativeCall<UWorld*>(nullptr, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.GetGameWorld()")); }
	ULocalPlayer* GetFirstLocalPlayer() { return NativeCall<ULocalPlayer*>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.GetFirstLocalPlayer()")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.Tick(float)"), DeltaSeconds); }
	void PostInitProperties() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.PostInitProperties()")); }
	bool IsUnderwaterPostprocess(APostProcessVolume* forVolume, const UE::Math::TVector<double>& AtViewLocation) { return NativeCall<bool, APostProcessVolume*, const UE::Math::TVector<double>&>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.IsUnderwaterPostprocess(APostProcessVolume*,UE::Math::TVector<double>&)"), forVolume, AtViewLocation); }
	void PostRender(UCanvas* Canvas) { NativeCall<void, UCanvas*>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.PostRender(UCanvas*)"), Canvas); }
	void OnLocalPlayerAddedOrRemoved() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.OnLocalPlayerAddedOrRemoved()")); }
	bool InputKey(const FInputKeyEventArgs& EventArgs) { return NativeCall<bool, const FInputKeyEventArgs&>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.InputKey(FInputKeyEventArgs&)"), EventArgs); }
	TArray<UPrimalUI*, TSizedDefaultAllocator<32> >* GetOpenedScenes(TArray<UPrimalUI*, TSizedDefaultAllocator<32> >* result) { return NativeCall<TArray<UPrimalUI*, TSizedDefaultAllocator<32> >*, TArray<UPrimalUI*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.GetOpenedScenes()"), result); }
	bool ProcessScreenShots(FViewport* InViewport) { return NativeCall<bool, FViewport*>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.ProcessScreenShots(FViewport*)"), InViewport); }
	void ReAdjustUI() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.ReAdjustUI()")); }
	void GetGameViewportSize(int& SizeX, int& SizeY) { NativeCall<void, int&, int&>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.GetGameViewportSize(int&,int&)"), SizeX, SizeY); }
	int GetNumScenes(bool bIncludeFooter) { return NativeCall<int, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.GetNumScenes(bool)"), bIncludeFooter); }
	void Shutdown() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.Shutdown()")); }
	FString* GetSuperResolutionQualityMode(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.GetSuperResolutionQualityMode()"), result); }
	FString* WriteVideoReplayBufferToDisk(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.WriteVideoReplayBufferToDisk()"), result); }
	bool ShouldHideFSRFrameInterpolationSensitiveBrushes() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.ShouldHideFSRFrameInterpolationSensitiveBrushes()")); }
	void HideDialog(ULocalPlayer* PlayerOwner) { NativeCall<void, ULocalPlayer*>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.HideDialog(ULocalPlayer*)"), PlayerOwner); }
	void RefreshTopUI(int ControllerId) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.RefreshTopUI(int)"), ControllerId); }
	void ValidateInput(ULocalPlayer* LocalPlayer, bool WindowBroughtToForeground, bool bForceSet, bool bAbsolutelyForceIsFromMapLoad) { NativeCall<void, ULocalPlayer*, bool, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.ValidateInput(ULocalPlayer*,bool,bool,bool)"), LocalPlayer, WindowBroughtToForeground, bForceSet, bAbsolutelyForceIsFromMapLoad); }
	void ValidateInput(float DeltaSeconds, bool bForceSet, bool bAbsolutelyForceIsFromMapLoad) { NativeCall<void, float, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.ValidateInput(float,bool,bool)"), DeltaSeconds, bForceSet, bAbsolutelyForceIsFromMapLoad); }
	void ShowLoadingScreen() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.ShowLoadingScreen()")); }
	void ResetSpawnFlag() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.ResetSpawnFlag()")); }
	void DetachViewportClient() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.DetachViewportClient()")); }
	bool IsDLCUIOpen() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.IsDLCUIOpen()")); }
	void UpdateFrameGenerationState() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.UpdateFrameGenerationState()")); }
	void CenterMouse(AShooterPlayerController* PC) { NativeCall<void, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.CenterMouse(AShooterPlayerController*)"), PC); }
	void SetCounterModsUI(int Num) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.SetCounterModsUI(int)"), Num); }
	bool UsingVirtualCursor(int controllerID) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.UsingVirtualCursor(int)"), controllerID); }
	bool InputAxis(const FInputKeyEventArgs& Args) { return NativeCall<bool, const FInputKeyEventArgs&>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.InputAxis(FInputKeyEventArgs&)"), Args); }
	bool IsInPlayingState() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.IsInPlayingState()")); }
	void RefreshTopUI(ULocalPlayer* ForPlayer) { NativeCall<void, ULocalPlayer*>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.RefreshTopUI(ULocalPlayer*)"), ForPlayer); }
	static UShooterGameViewportClient* GetViewportClient(UWorld* ForWorld) { return NativeCall<UShooterGameViewportClient*, UWorld*>(nullptr, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.GetViewportClient(UWorld*)"), ForWorld); }
	void SeReplayVideoQuality(int VideoQuality) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.SeReplayVideoQuality(int)"), VideoQuality); }
	bool AnyScenesWithMouseCapture() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.AnyScenesWithMouseCapture()")); }
	void ResetVideoReplayBuffers() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.ResetVideoReplayBuffers()")); }
	ULocalPlayer* SetupInitialLocalPlayer(FString& OutError) { return NativeCall<ULocalPlayer*, FString&>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.SetupInitialLocalPlayer(FString&)"), OutError); }
	void AddToUpdatingModsUI(bool DidError) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.AddToUpdatingModsUI(bool)"), DidError); }
	void SetNumReplaySecondsToStore(int NumSecondsToStore) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.SetNumReplaySecondsToStore(int)"), NumSecondsToStore); }
	void NotifyPlayerRemoved(int PlayerIndex, ULocalPlayer* RemovedPlayer) { NativeCall<void, int, ULocalPlayer*>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.NotifyPlayerRemoved(int,ULocalPlayer*)"), PlayerIndex, RemovedPlayer); }
	FString* WritePNTScreenshot(FString* result, const FString& filename) { return NativeCall<FString*, FString*, const FString&>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.WritePNTScreenshot(FString&)"), result, filename); }
	bool CloseAllUIsOnDie(AShooterPlayerController* SPC) { return NativeCall<bool, AShooterPlayerController*>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.CloseAllUIsOnDie(AShooterPlayerController*)"), SPC); }
	bool CanAddSplitscreenLocalPlayer(int ControllerId) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.CanAddSplitscreenLocalPlayer(int)"), ControllerId); }
	bool RemoveLocalPlayer(int ControllerId) { return NativeCall<bool, int>(this, ASAAPI_CACHED_FUNCTION("UShooterGameViewportClient.RemoveLocalPlayer(int)"), ControllerId); }
};
