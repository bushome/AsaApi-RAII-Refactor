#pragma once
#include "BulkForward.h"
#include "GameplayForward.h"
#include "../Types/UUserWidget.h"

struct UPrimalUserWidget : UUserWidget
{
public:
	UPrimalUserWidget() = delete;
	~UPrimalUserWidget() = delete;
	UPrimalUserWidget(const UPrimalUserWidget&) = delete;
	UPrimalUserWidget& operator=(const UPrimalUserWidget&) = delete;
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UPrimalUserWidget"); }

	int& ViewportZOrderField() { return *GetNativePointerField<int*>(this, ASAAPI_CACHED_FIELD("UPrimalUserWidget.ViewportZOrder")); }
	float& DPIScalerField() { return *GetNativePointerField<float*>(this, ASAAPI_CACHED_FIELD("UPrimalUserWidget.DPIScaler")); }

	void AddToScreen(ULocalPlayer* LocalPlayer, int ZOrder) { NativeCall<void, ULocalPlayer*, int>(this, ASAAPI_CACHED_FUNCTION("UPrimalUserWidget.AddToScreen(ULocalPlayer*,int)"), LocalPlayer, ZOrder); }
	void RemoveFromViewport() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUserWidget.RemoveFromViewport()")); }
	void WidgetRemovedFromViewport() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUserWidget.WidgetRemovedFromViewport()")); }
	bool IsAddedToViewport() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUserWidget.IsAddedToViewport()")); }
	void OnWidgetGamepadActiveChangedBP(bool bIsGamepadActive) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUserWidget.OnWidgetGamepadActiveChangedBP(bool)"), bIsGamepadActive); }
	void SetZOrderInViewport(int ZOrder) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UPrimalUserWidget.SetZOrderInViewport(int)"), ZOrder); }
	void AddToViewport(int ZOrder) { NativeCall<void, int>(this, ASAAPI_CACHED_FUNCTION("UPrimalUserWidget.AddToViewport(int)"), ZOrder); }
	bool HandleVirtualBack() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUserWidget.HandleVirtualBack()")); }
	void RemoveFromParent() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUserWidget.RemoveFromParent()")); }
	void WidgetAddedToViewport() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UPrimalUserWidget.WidgetAddedToViewport()")); }
	UWidget* GetOverrideHighligteableWidgetBP() { return NativeCall<UWidget*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUserWidget.GetOverrideHighligteableWidgetBP()")); }
	void OnWidgetGamepadActiveChanged(bool bIsGamepadActive) { NativeCall<void, bool>(this, ASAAPI_CACHED_FUNCTION("UPrimalUserWidget.OnWidgetGamepadActiveChanged(bool)"), bIsGamepadActive); }
	static UClass* StaticClass() { return AsaApi::ResolveClass("UPrimalUserWidget"); }
	UObject* _getUObject() { return NativeCall<UObject*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUserWidget._getUObject()")); }

	bool PlayAnimationByName(const wchar_t* Name) { return NativeCall<bool, const wchar_t*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUserWidget.PlayAnimationByName(wchar_t*)"), Name); }
	void BPExecutedCommandForPrimalUI(FName CommandName, const FBPNetExecParams& ExecParams) { NativeCall<void, FName, const FBPNetExecParams&>(this, ASAAPI_CACHED_FUNCTION("UPrimalUserWidget.BPExecutedCommandForPrimalUI(FName,FBPNetExecParams&)"), CommandName, ExecParams); }
	void ExecuteCommandForPrimalUI(FName CommandName, const FBPNetExecParams& ExecParams) { NativeCall<void, FName, const FBPNetExecParams&>(this, ASAAPI_CACHED_FUNCTION("UPrimalUserWidget.ExecuteCommandForPrimalUI(FName,FBPNetExecParams&)"), CommandName, ExecParams); }
	bool PlayAnimationByString(const FString& Name) { return NativeCall<bool, const FString&>(this, ASAAPI_CACHED_FUNCTION("UPrimalUserWidget.PlayAnimationByString(FString&)"), Name); }
	FString* NumCharactersThatFit(FString* result, const FString& theString, float widthThreshold, UFont* theFont) { return NativeCall<FString*, FString*, const FString&, float, UFont*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUserWidget.NumCharactersThatFit(FString&,float,UFont*)"), result, theString, widthThreshold, theFont); }
	void StopAnimationByString(const FString& Name) { NativeCall<void, const FString&>(this, ASAAPI_CACHED_FUNCTION("UPrimalUserWidget.StopAnimationByString(FString&)"), Name); }
	void StopAnimationByName(const wchar_t* Name) { NativeCall<void, const wchar_t*>(this, ASAAPI_CACHED_FUNCTION("UPrimalUserWidget.StopAnimationByName(wchar_t*)"), Name); }
	TArray<UWidget*, TSizedDefaultAllocator<32> >* GetHandlesFromNamePrefix(TArray<UWidget*, TSizedDefaultAllocator<32> >* result, const FString& Name) { return NativeCall<TArray<UWidget*, TSizedDefaultAllocator<32> >*, TArray<UWidget*, TSizedDefaultAllocator<32> >*, const FString&>(this, ASAAPI_CACHED_FUNCTION("UPrimalUserWidget.GetHandlesFromNamePrefix(FString&)"), result, Name); }
};
