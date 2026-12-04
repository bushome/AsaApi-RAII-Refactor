#pragma once
#include "BulkForward.h"
#include "UPrimalUserWidget.h"

struct UDiscordNotificationEntryWidget : public UPrimalUserWidget
{
public:
	UDiscordNotificationEntryWidget() = delete;
	~UDiscordNotificationEntryWidget() = delete;
	UDiscordNotificationEntryWidget(const UDiscordNotificationEntryWidget&) = delete;
	UDiscordNotificationEntryWidget& operator=(const UDiscordNotificationEntryWidget&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("UDiscordNotificationEntryWidget"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("UDiscordNotificationEntryWidget"); }

	UWidgetAnimation* FindAnimationByName(FName AnimationName) { return NativeCall<UWidgetAnimation*, FName>(this, ASAAPI_CACHED_FUNCTION("UDiscordNotificationEntryWidget.FindAnimationByName(FName)"), AnimationName); }
	float GetExitAnimationDuration() { return NativeCall<float>(this, ASAAPI_CACHED_FUNCTION("UDiscordNotificationEntryWidget.GetExitAnimationDuration()")); }
	void PlayExitAnimation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDiscordNotificationEntryWidget.PlayExitAnimation()")); }
	void PlayEnterAnimation() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("UDiscordNotificationEntryWidget.PlayEnterAnimation()")); }
	void SetNotificationDisplay(const FText& InDisplayText, int InNotificationCount) { NativeCall<void, const FText&, int>(this, ASAAPI_CACHED_FUNCTION("UDiscordNotificationEntryWidget.SetNotificationDisplay(FText&,int)"), InDisplayText, InNotificationCount); }
};
