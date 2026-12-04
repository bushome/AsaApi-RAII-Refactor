#pragma once
#include "BulkForward.h"
#include "ACameraActor.h"

struct ACineCameraActor : public ACameraActor
{
public:
	ACineCameraActor() = delete;
	~ACineCameraActor() = delete;
	ACineCameraActor(const ACineCameraActor&) = delete;
	ACineCameraActor& operator=(const ACineCameraActor&) = delete;
	static UClass* StaticClass() { return AsaApi::ResolveClass("ACineCameraActor"); }
	static UClass* GetPrivateStaticClass() { return AsaApi::ResolveClass("ACineCameraActor"); }

	FCameraLookatTrackingSettings& LookatTrackingSettingsField() { return *GetNativePointerField<FCameraLookatTrackingSettings*>(this, ASAAPI_CACHED_FIELD("ACineCameraActor.LookatTrackingSettings")); }
	UCineCameraComponent*& CineCameraComponentField() { return *GetNativePointerField<UCineCameraComponent**>(this, ASAAPI_CACHED_FIELD("ACineCameraActor.CineCameraComponent")); }
	BitFieldValue<bool, unsigned char> bResetInterplation() { return { this, ASAAPI_CACHED_BITFIELD("ACineCameraActor.bResetInterplation")}; }
	void Tick(float DeltaTime) { NativeCall<void, float>(this, ASAAPI_CACHED_FUNCTION("ACineCameraActor.Tick(float)"), DeltaTime); }
	void PostInitializeComponents() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACineCameraActor.PostInitializeComponents()")); }
	void NotifyCameraCut() { NativeCall<void>(this, ASAAPI_CACHED_FUNCTION("ACineCameraActor.NotifyCameraCut()")); }
	bool ShouldTickIfViewportsOnly() { return NativeCall<bool>(this, ASAAPI_CACHED_FUNCTION("ACineCameraActor.ShouldTickIfViewportsOnly()")); }
	UE::Math::TVector<double>* GetLookatLocation(UE::Math::TVector<double>* result) { return NativeCall<UE::Math::TVector<double>*, UE::Math::TVector<double>*>(this, ASAAPI_CACHED_FUNCTION("ACineCameraActor.GetLookatLocation()"), result); }
};
