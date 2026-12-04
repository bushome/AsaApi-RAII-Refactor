#pragma once
#include "BulkForward.h"
#include "AActor.h"

struct ASOTFNotificationDisplay : public AActor
{
public:
	ASOTFNotificationDisplay() = delete;
	~ASOTFNotificationDisplay() = delete;
	ASOTFNotificationDisplay(const ASOTFNotificationDisplay&) = delete;
	ASOTFNotificationDisplay& operator=(const ASOTFNotificationDisplay&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ASOTFNotificationDisplay"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ASOTFNotificationDisplay"); }

	ASOTFNotification*& NotificationSystemField() { return *GetNativePointerField<ASOTFNotification**>(this, ASAAPI_CACHED_FIELD("ASOTFNotificationDisplay.NotificationSystem")); }
	FBannerTextInfo& BannerTextField() { return *GetNativePointerField<FBannerTextInfo*>(this, ASAAPI_CACHED_FIELD("ASOTFNotificationDisplay.BannerText")); }
	double& LastScrollingTextActivationTimeField() { return *GetNativePointerField<double*>(this, ASAAPI_CACHED_FIELD("ASOTFNotificationDisplay.LastScrollingTextActivationTime")); }
	TArray<FPlayerPreviewImage*, TSizedDefaultAllocator<32> >& PlayerImagesField() { return *GetNativePointerField<TArray<FPlayerPreviewImage*, TSizedDefaultAllocator<32> >*>(this, ASAAPI_CACHED_FIELD("ASOTFNotificationDisplay.PlayerImages")); }
	void EndPlay(EEndPlayReason::Type EndPlayReason) { NativeCall<void, EEndPlayReason::Type>(this, ASAAPI_CACHED_FUNCTION("ASOTFNotificationDisplay.EndPlay(EEndPlayReason::Type)"), EndPlayReason); }
	void Stop() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ASOTFNotificationDisplay.Stop()")); }
	void CleanUp() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ASOTFNotificationDisplay.CleanUp()")); }
	void Tick(float DeltaSeconds) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ASOTFNotificationDisplay.Tick(float)"), DeltaSeconds); }
	void Play() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ASOTFNotificationDisplay.Play()")); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ASOTFNotificationDisplay.PostInitializeComponents()")); }
};
