#pragma once
#include "BulkForward.h"
#include "ULocalPlayer.h"

struct UShooterLocalPlayer : public ULocalPlayer
{
public:
	UShooterLocalPlayer() = delete;
	~UShooterLocalPlayer() = delete;
	UShooterLocalPlayer(const UShooterLocalPlayer&) = delete;
	UShooterLocalPlayer& operator=(const UShooterLocalPlayer&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UShooterLocalPlayer"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UShooterLocalPlayer"); }

	UOnlineSession*& OnlineSessionField() { return *GetNativePointerField<UOnlineSession**>(this, ASAAPI_CACHED_FIELD("UShooterLocalPlayer.OnlineSession")); }
	UShooterPersistentUser*& PersistentUserField() { return *GetNativePointerField<UShooterPersistentUser**>(this, ASAAPI_CACHED_FIELD("UShooterLocalPlayer.PersistentUser")); }
	FPrimalTriggerEffect& CachedTriggerEffectField() { return *GetNativePointerField<FPrimalTriggerEffect*>(this, ASAAPI_CACHED_FIELD("UShooterLocalPlayer.CachedTriggerEffect")); }
	int& LastCursorFrameField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UShooterLocalPlayer.LastCursorFrame")); }
	TWeakObjectPtr<UWidget, FWeakObjectPtr>& LastHighlightedWidgetField() { return *GetNativePointerField<TWeakObjectPtr<UWidget, FWeakObjectPtr>*>(this, ASAAPI_CACHED_FIELD("UShooterLocalPlayer.LastHighlightedWidget")); }
	FLastFocusEvent& LastFocusEventField() { return *GetNativePointerField<FLastFocusEvent*>(this, ASAAPI_CACHED_FIELD("UShooterLocalPlayer.LastFocusEvent")); }
	double& LastNavTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UShooterLocalPlayer.LastNavTime")); }
	double& LastHapticsTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("UShooterLocalPlayer.LastHapticsTime")); }
	void SetControllerId(int NewControllerId) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UShooterLocalPlayer.SetControllerId(int)"), NewControllerId); }
	void ClearUITick(UPrimalUI* ForUI) { NativeCall<void, UPrimalUI*>(this, ASAAPI_CACHED_FUNCTION("UShooterLocalPlayer.ClearUITick(UPrimalUI*)"), ForUI); }
	void UpdateUserPrivilige(EUserPrivileges::Type Privilege, unsigned int Result) { NativeCall<void, EUserPrivileges::Type, unsigned int>(this, ASAAPI_CACHED_FUNCTION("UShooterLocalPlayer.UpdateUserPrivilige(EUserPrivileges::Type,unsignedint)"), Privilege, Result); }
	void OnConnectionFailed(const FString& reason) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UShooterLocalPlayer.OnConnectionFailed(FString&)"), reason); }
	FSceneView* GetSceneView(FSceneViewFamily* ViewFamily, UE::Math::TVector<double>& OutViewLocation, UE::Math::TRotator<double>& OutViewRotation, FViewport* Viewport, FViewElementDrawer* ViewDrawer, int StereoViewIndex, bool bIsNotForDraw, bool bForProjectionOnly) { return NativeCall<FSceneView*, FSceneViewFamily*, UE::Math::TVector<double>&, UE::Math::TRotator<double>&, FViewport*, FViewElementDrawer*, int, bool, bool>(this, ASAAPI_CACHED_FUNCTION("UShooterLocalPlayer.GetSceneView(FSceneViewFamily*,UE::Math::TVector<double>&,UE::Math::TRotator<double>&,FViewport*,FViewElementDrawer*,int,bool,bool)"), ViewFamily, OutViewLocation, OutViewRotation, Viewport, ViewDrawer, StereoViewIndex, bIsNotForDraw, bForProjectionOnly); }
	FString* GetNickname(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterLocalPlayer.GetNickname()"), result); }
	void TickUI(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("UShooterLocalPlayer.TickUI(float)"), DeltaTime); }
	UShooterPersistentUser* GetPersistentUser() { return NativeCall<UShooterPersistentUser*>(this, ASAAPI_CACHED_FUNCTION("UShooterLocalPlayer.GetPersistentUser()")); }
	FString* GetGameLoginOptions(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterLocalPlayer.GetGameLoginOptions()"), result); }
	void PlayerRemoved() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterLocalPlayer.PlayerRemoved()")); }
	bool CalcSceneViewInitOptions(FSceneViewInitOptions& OutInitOptions, FViewport* Viewport, FViewElementDrawer* ViewDrawer, int StereoViewIndex) { return NativeCall<bool, FSceneViewInitOptions&, FViewport*, FViewElementDrawer*, int>(this, ASAAPI_CACHED_FUNCTION("UShooterLocalPlayer.CalcSceneViewInitOptions(FSceneViewInitOptions&,FViewport*,FViewElementDrawer*,int)"), OutInitOptions, Viewport, ViewDrawer, StereoViewIndex); }
	bool LocalPlayerCameraIsBasedOnDynamic() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UShooterLocalPlayer.LocalPlayerCameraIsBasedOnDynamic()")); }
	void LoadPersistentUser() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UShooterLocalPlayer.LoadPersistentUser()")); }
	FString* GetSaveSlotName(FString* result) { return NativeCall<FString*, FString*>(this, ASAAPI_CACHED_FUNCTION("UShooterLocalPlayer.GetSaveSlotName()"), result); }
	bool Exec(UWorld* InWorld, const wchar_t* Cmd, FOutputDevice& Ar) { return NativeCall<bool, UWorld*, const wchar_t*, FOutputDevice&>(this, ASAAPI_CACHED_FUNCTION("UShooterLocalPlayer.Exec(UWorld*,wchar_t*,FOutputDevice&)"), InWorld, Cmd, Ar); }
};
